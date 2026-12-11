// AndroidIAPPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AndroidIAPPluginScript___ctor (AndroidIAPPluginScript_o* __this, const MethodInfo* method);
// RVA 0x3e4118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::_ctor(AndroidIAPPluginScript *__this,void *method)

{
  return;
}



// void AndroidIAPPluginScript__CallPurchaseProduct (Il2CppObject* __this, System_String_o* productId, const MethodInfo* method);
// RVA 0x3e4120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::CallPurchaseProduct(void *__this,System_String *productId,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AndroidIAPPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e42fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidIAPPluginScript::IsPC(void *__this,void *method)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  bVar2 = true;
  if ((iVar1 != 0) &&
     (iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar1 != 2)) {
    iVar1 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    bVar2 = iVar1 == 7;
  }
  return bVar2;
}



// int32_t AndroidIAPPluginScript__GetPurchaseStatus (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e4354

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AndroidIAPPluginScript::GetPurchaseStatus(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidIAPPluginScript__InitPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e445c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::InitPurchase(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidIAPPluginScript__DoPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e459c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::DoPurchase(void *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r7;
  
  do {
    *(undefined2 *)(unaff_r7 + 0x40) = in_r2;
    unaff_r7 = unaff_r7 + 0x14;
  } while( true );
}



// void AndroidIAPPluginScript__FailPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e46dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::FailPurchase(void *__this,void *method)

{
  System_String *pSVar1;
  bool bVar2;
  undefined *puVar3;
  CurrentActivity *pCVar4;
  undefined *args;
  undefined4 uVar5;
  int iVar6;
  undefined *__this_00;
  System_String *signature;
  void *pvVar7;
  void *args_00;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  undefined *extraout_r2_05;
  undefined *extraout_r2_06;
  undefined *extraout_r2_07;
  void *method_00;
  ushort uVar11;
  UnityEngine_AndroidJavaObject *pUVar12;
  UnityEngine_GlobalJavaObjectRef *pUVar13;
  void *pvVar14;
  ulonglong uVar15;
  void *pvVar16;
  void *in_stack_ffffffe4;
  
  puVar3 = (undefined *)(uint)bRam00e72cc7;
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0xa7);
    puVar3 = &UNK_00a7e5af;
    method = (void *)0x1;
    bRam00e72cc7 = 1;
  }
  bVar2 = IsPC(puVar3,method);
  if (!bVar2) {
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar4 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar4 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pCVar4->JavaObject;
    if (pUVar12 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = _DAT_00e70af4;
    uVar5 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (undefined *)func_0x00bd28a4(uVar5,0);
    __this_00 = (undefined *)(uint)bRam00e749a3;
    puVar3 = args;
    if (__this_00 == (undefined *)0x0) {
      func_0x00b9583c(0xb0,pSVar1,args,0);
      __this_00 = &UNK_0056672f;
      bRam00e749a3 = 1;
      puVar3 = extraout_r2_05;
    }
    uVar5 = _DAT_00e63614;
    if (args == (undefined *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      __this_00 = (undefined *)func_0x00bd28a4(uVar5,1);
      puVar3 = extraout_r2_06;
      args = __this_00;
    }
    pUVar13 = pUVar12->m_jclass;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      __this_00 = (undefined *)func_0x00bbf674();
      puVar3 = extraout_r2_07;
    }
    pvVar14 = pUVar13->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(__this_00,args,puVar3);
    pvVar16 = (void *)0x0;
    pvVar7 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar14,pSVar1,signature,false,in_stack_ffffffe4);
    args_00 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar7,args,method_00);
    pUVar13 = pUVar12->m_jobject;
    pvVar14 = args_00;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar14 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar14,pUVar13->m_jobject,pvVar7,args_00,pvVar16);
    pvVar14 = args_00;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar14 = extraout_r2;
    }
    pvVar7 = (void *)0x0;
    do {
      if (args == (undefined *)0x0) {
        func_0x00bbf674();
        pvVar14 = extraout_r2_00;
      }
      if ((int)*(void **)(args + 0xc) <= (int)pvVar7) {
        return;
      }
      if (*(void **)(args + 0xc) <= pvVar7) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        pvVar14 = extraout_r2_01;
      }
      if (*(int **)(args + (int)pvVar7 * 4 + 0x10) != (int *)0x0) {
        iVar6 = **(int **)(args + (int)pvVar7 * 4 + 0x10);
        iVar9 = _DAT_00e6359c;
        if (iVar6 != _DAT_00e6359c) {
          iVar9 = _DAT_00e64354;
        }
        if (iVar6 != _DAT_00e6359c && iVar6 != iVar9) {
          pvVar14 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar6 + 0xac) < pvVar14) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (int)pvVar14 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (args_00 == (void *)0x0) {
          func_0x00bbf674();
          pvVar14 = extraout_r2_02;
        }
        pvVar16 = *(void **)((int)args_00 + 0xc);
        if (pvVar16 <= pvVar7) {
          uVar5 = func_0x00bc04b4();
          pvVar16 = (void *)func_0x00bbf534(uVar5,0);
          pvVar14 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar16,*(void **)((int)args_00 + (int)pvVar7 * 8 + 0x10),pvVar14);
        pvVar14 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar7 = (void *)((int)pvVar7 + 1);
    } while( true );
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70af4;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70af4,0);
    cRam00e74d88 = '\x01';
  }
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  piVar8 = UnityEngine.Debug::get_unityLogger((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar9 = *piVar8;
  if (*(ushort *)(iVar9 + 0xaa) != 0) {
    uVar11 = 0;
    do {
      if (*(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar11 * 8) == _DAT_00e643d0) {
        puVar10 = (undefined4 *)
                  (iVar9 + *(int *)(*(int *)(iVar9 + 0x4c) + (uint)uVar11 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(ushort *)(iVar9 + 0xaa));
  }
  puVar10 = (undefined4 *)func_0x00b8bcb4(piVar8,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar10)(piVar8,3,pSVar1,puVar10[1]);
  return;
}



// void AndroidIAPPluginScript__CheckIap (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e481c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::CheckIap(void *__this,void *method)

{
  undefined8 in_d20;
  
  VectorAdd(in_d20,in_d20,4,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AndroidIAPPluginScript__GetRestorePurchse (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e495c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::GetRestorePurchse(void *__this,void *method)

{
  int in_r3;
  
  *(void **)(in_r3 + 0x6c) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



