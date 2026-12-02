
LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := GangConvoy

LOCAL_SRC_FILES := main.cpp

LOCAL_C_INCLUDES += $(LOCAL_PATH)

LOCAL_CFLAGS += -O2 -mfloat-abi=softfp -DNDEBUG -DAML32

LOCAL_CPPFLAGS += -std=c++17 -fno-exceptions -fno-rtti

LOCAL_LDLIBS += -llog

include $(BUILD_SHARED_LIBRARY)
