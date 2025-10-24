#include <jni.h>
#include <string>

extern "C" JNIEXPORT jstring
Java_com_example_myndkapplication_MainActivityKt_stringFromJNI(
        JNIEnv* env,
        jobject /* this */) {
    std::string hello = "Hello from C++ in MyNdkApplication!";
    return env->NewStringUTF(hello.c_str());
}