cmake -S . -B build/ -DCMAKE_BUILD_TYPE=$Debug
pushd build/$TARGET
cmake --build .
popd