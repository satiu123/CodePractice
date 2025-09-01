# src/CMakeLists.txt

# 1. 创建一个库目标
add_library(codepractice SHARED)

# 2. 收集所有模块接口文件 (.cppm)
file(GLOB_RECURSE CODEPRACTICE_MODULE_INTERFACES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cppm"
)

# 3. 收集所有源文件 (.cpp)
file(GLOB_RECURSE CODEPRACTICE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
)

# 4. 添加模块接口文件和源文件到目标
target_sources(codepractice
    PUBLIC
        FILE_SET CXX_MODULES FILES
            ${CODEPRACTICE_MODULE_INTERFACES}
    PRIVATE
            ${CODEPRACTICE_SOURCES}
)

# 5. 设置模块编译属性
set_target_properties(codepractice PROPERTIES
    CXX_SCAN_FOR_MODULES ON
)

# 6. 链接标准库模块
target_link_libraries(codepractice
    PRIVATE
        std-cxx-modules
)

# 7. 安装规则
install(TARGETS codepractice
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
    RUNTIME DESTINATION bin
    FILE_SET Modules DESTINATION include
)
