#include <jni.h>
#include <windows.h>
#include <time.h>
#include <stdio.h>
#include "SystemInfoJNI.h"

JNIEXPORT jstring JNICALL Java_SystemInfoJNI_getSystemTime(JNIEnv *env, jobject obj) {
    SYSTEMTIME st;
    GetLocalTime(&st);
    char buffer[100];
    sprintf(buffer, "%04d-%02d-%02d %02d:%02d:%02d",
            st.wYear, st.wMonth, st.wDay,
            st.wHour, st.wMinute, st.wSecond);
    return (*env)->NewStringUTF(env, buffer);
}

JNIEXPORT jstring JNICALL Java_SystemInfoJNI_getCPUInfo(JNIEnv *env, jobject obj) {
    SYSTEM_INFO sysInfo;
    GetSystemInfo(&sysInfo);

    char buffer[256];
    sprintf(buffer, "Processors: %u, Architecture: %u",
            sysInfo.dwNumberOfProcessors, sysInfo.wProcessorArchitecture);

    return (*env)->NewStringUTF(env, buffer);
}
