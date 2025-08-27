garbage=(build.ninja CMakeCache.txt CMakeFiles cmake_install.cmake)

dirs=("app" "external")

for file in "${garbage[@]}"
do
    rm -rf "$file"
    for dir in "${dirs[@]}"
    do
        find "$dir" -name "$file" -exec rm -rf {} +
    done
done