add_executable(sfml_demo
    main.cc
)

target_link_libraries(sfml_demo
    PRIVATE
        SFML::Graphics
        SFML::Window
        SFML::System
)