

# Additional Setup
```
tar -xzf cmake-3.28.3.tar.gz
cd cmake-3.28.3
./bootstrap --prefix=/usr/local
make -j$(nproc)
sudo make install
```

```sudo dnf install   libX11-devel libXrandr-devel libXcursor-devel libXi-devel   libXinerama-devel mesa-libGL-devel   systemd-devel freetype-devel openal-soft-devel flac-devel libvorbis-devel```

