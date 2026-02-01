import os
import re
import shutil

def organize_cpp_png_files():
    # 获取当前目录
    current_dir = r'./'
    
    # 找到所有的.cpp和.png文件
    cpp_files = []
    png_files = []
    
    for file in os.listdir(current_dir):
        if file.endswith('.cpp'):
            cpp_files.append(file)
        elif file.endswith('.png'):
            png_files.append(file)
    
    # 提取序号
    cpp_numbers = set()
    png_numbers = set()
    
    for cpp_file in cpp_files:
        match = re.match(r'nku(\d+)\.cpp', cpp_file)
        if match:
            cpp_numbers.add(int(match.group(1)))
    
    for png_file in png_files:
        match = re.match(r'nku(\d+)\.png', png_file)
        if match:
            png_numbers.add(int(match.group(1)))
    
    # 创建结果目录
    if not os.path.exists(current_dir):
        os.makedirs(current_dir)
    
    # 找出三种情况：都有、只有cpp没有png、只有png没有cpp
    both_exist = cpp_numbers.intersection(png_numbers)
    cpp_only = cpp_numbers.difference(png_numbers)
    png_only = png_numbers.difference(cpp_numbers)
    
    # 处理都有cpp和png的文件
    for num in sorted(both_exist):
        folder_name = f'nku{num}'
        folder_path = os.path.join(current_dir, folder_name)
        
        # 创建子文件夹
        if not os.path.exists(folder_path):
            os.makedirs(folder_path)
        
        # 移动对应的.cpp和.png文件
        cpp_file = f'nku{num}.cpp'
        png_file = f'nku{num}.png'
        
        src_cpp = os.path.join(current_dir, cpp_file)
        src_png = os.path.join(current_dir, png_file)
        dst_cpp = os.path.join(folder_path, cpp_file)
        dst_png = os.path.join(folder_path, png_file)
        
        if os.path.exists(src_cpp):
            shutil.move(src_cpp, dst_cpp)
        if os.path.exists(src_png):
            shutil.move(src_png, dst_png)
        
        print(f'已将nku{num}.cpp和nku{num}.png放入文件夹nku{num}')
    
    # 报告只存在.cpp但没有.png的情况
    if cpp_only:
        print("\n以下序号有代码但缺少题目图片:")
        for num in sorted(cpp_only):
            print(f'nku{num}.cpp 缺少 nku{num}.png')
    
    # 报告只存在.png但没有.cpp的情况
    if png_only:
        print("\n以下序号有题目图片但缺少代码:")
        for num in sorted(png_only):
            print(f'nku{num}.png 缺少 nku{num}.cpp')

if __name__ == '__main__':
    organize_cpp_png_files()