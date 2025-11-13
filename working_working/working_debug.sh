cmake -B "/home/dasha/FeatureDesigner/workspace/working/build/working_debug" -G 'Eclipse CDT4 - Unix Makefiles' -DCMAKE_ECLIPSE_GENERATE_LINKED_RESOURCES=FALSE -DCMAKE_ECLIPSE_VERSION='4.5 (Mars)' -DCMAKE_ECLIPSE_MAKE_ARGUMENTS=-j$(nproc --ignore=1) -DCMAKE_INSTALL_PREFIX="/home/dasha/FeatureDesigner/workspace/working/install" -DCMAKE_PREFIX_PATH="/home/dasha/FeatureDesigner/workspace/.nevonex/dependencies/8.5.0.202510310549;/home/dasha/FeatureDesigner/workspace/working/build/working_debug/sdk" -DCMAKE_BUILD_TYPE=Debug && cd "/home/dasha/FeatureDesigner/workspace/working/build/working_debug" && make -j$(nproc --ignore=1) all
cd -
cp "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/sdk/lib/libworking-nevonex.so.8.5.0" "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/src-gen/libworking-nevonex.so"
rm -rf ./sdk/docs
mkdir -p "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/sdk/docs"
cp -r "/home/dasha/FeatureDesigner/workspace/working/build/sdk_release/docs/doxygen/*" "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/sdk/docs"
rm -rf "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/docs"
mkdir -p "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/docs"
cd "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/docs"
ln -s "/home/dasha/FeatureDesigner/workspace/working/build/working_debug/sdk/docs/html/index.html" working_cpp_sdk_doc.html