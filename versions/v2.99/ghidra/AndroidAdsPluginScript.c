// AndroidAdsPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidAdsPluginScript___ctor (AndroidAdsPluginScript_o* __this, const MethodInfo* method);
// RVA 0x3e384c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidAdsPluginScript::_ctor(AndroidAdsPluginScript *__this,void *method)

{
  int iVar1;
  System_String *methodName;
  CurrentActivity *pCVar2;
  undefined *args;
  undefined4 uVar3;
  int iVar4;
  undefined *__this_00;
  System_String *signature;
  void *pvVar5;
  void *args_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined *extraout_r2_05;
  undefined *extraout_r2_06;
  undefined *extraout_r2_07;
  undefined *method_00;
  void *method_01;
  int in_r3;
  UnityEngine_AndroidJavaObject *pUVar6;
  UnityEngine_GlobalJavaObjectRef *pUVar7;
  void *pvVar8;
  void *pvVar9;
  void *in_stack_fffffffc;
  
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
  *(short *)(in_r3 * 2) = (short)((int)__this >> 0x1f) + 0x33;
  func_0x00ba83b8(0);
  pCVar2 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
  if (pCVar2 == (CurrentActivity *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pCVar2->JavaObject;
  if (pUVar6 == (UnityEngine_AndroidJavaObject *)0x0) {
    func_0x00bbf674();
  }
  methodName = _DAT_00e70af4;
  uVar3 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  args = (undefined *)func_0x00bd28a4(uVar3,0);
  __this_00 = (undefined *)(uint)bRam00e749a3;
  method_00 = args;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0xb0,methodName,args,0);
    __this_00 = &UNK_0056672f;
    bRam00e749a3 = 1;
    method_00 = extraout_r2_05;
  }
  uVar3 = _DAT_00e63614;
  if (args == (undefined *)0x0) {
    func_0x00b89484(_DAT_00e63614);
    __this_00 = (undefined *)func_0x00bd28a4(uVar3,1);
    method_00 = extraout_r2_06;
    args = __this_00;
  }
  pUVar7 = pUVar6->m_jclass;
  if (pUVar7 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
    __this_00 = (undefined *)func_0x00bbf674();
    method_00 = extraout_r2_07;
  }
  pvVar8 = pUVar7->m_jobject;
  signature = UnityEngine._AndroidJNIHelper::GetSignature(__this_00,args,method_00);
  pvVar9 = (void *)0x0;
  pvVar5 = UnityEngine._AndroidJNIHelper::GetMethodID
                     (signature,pvVar8,methodName,signature,false,in_stack_fffffffc);
  args_00 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar5,args,method_01);
  pUVar7 = pUVar6->m_jobject;
  pvVar8 = args_00;
  if (pUVar7 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
    pvVar8 = (void *)func_0x00bbf674();
  }
  UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar8,pUVar7->m_jobject,pvVar5,args_00,pvVar9);
  pvVar8 = args_00;
  if (cRam00e74993 == '\0') {
    func_0x00b9583c(0xf);
    cRam00e74993 = '\x01';
    pvVar8 = extraout_r2;
  }
  pvVar5 = (void *)0x0;
  do {
    if (args == (undefined *)0x0) {
      func_0x00bbf674();
      pvVar8 = extraout_r2_00;
    }
    if ((int)*(void **)(args + 0xc) <= (int)pvVar5) {
      return;
    }
    if (*(void **)(args + 0xc) <= pvVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pvVar8 = extraout_r2_01;
    }
    if (*(int **)(args + (int)pvVar5 * 4 + 0x10) != (int *)0x0) {
      iVar4 = **(int **)(args + (int)pvVar5 * 4 + 0x10);
      iVar1 = _DAT_00e6359c;
      if (iVar4 != _DAT_00e6359c) {
        iVar1 = _DAT_00e64354;
      }
      if (iVar4 != _DAT_00e6359c && iVar4 != iVar1) {
        pvVar8 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
        if (((void *)(uint)*(byte *)(iVar4 + 0xac) < pvVar8) ||
           (*(int *)(*(int *)(iVar4 + 0x58) + (int)pvVar8 * 4 + -4) != _DAT_00e637ac))
        goto LAB_0090b1b0;
      }
      if (args_00 == (void *)0x0) {
        func_0x00bbf674();
        pvVar8 = extraout_r2_02;
      }
      pvVar9 = *(void **)((int)args_00 + 0xc);
      if (pvVar9 <= pvVar5) {
        uVar3 = func_0x00bc04b4();
        pvVar9 = (void *)func_0x00bbf534(uVar3,0);
        pvVar8 = extraout_r2_03;
      }
      UnityEngine.AndroidJNISafe::DeleteLocalRef
                (pvVar9,*(void **)((int)args_00 + (int)pvVar5 * 8 + 0x10),pvVar8);
      pvVar8 = extraout_r2_04;
    }
LAB_0090b1b0:
    pvVar5 = (void *)((int)pvVar5 + 1);
  } while( true );
}



// bool AndroidAdsPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e3854

/* WARNING: Removing unreachable block (ram,0x003f4344) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidAdsPluginScript::IsPC(void *__this,void *method)

{
  undefined1 unaff_r5;
  
  return (bool)unaff_r5;
}



