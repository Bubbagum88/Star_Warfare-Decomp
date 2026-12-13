// AndroidIAPPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidIAPPluginScript__DoPurchase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e459c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidIAPPluginScript::DoPurchase(void *__this,void *method)

{
  System_String *pSVar1;
  bool bVar2;
  code *__this_00;
  CurrentActivity *pCVar3;
  void *args;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  System_String *signature;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *method_00;
  ushort uVar11;
  UnityEngine_AndroidJavaObject *pUVar12;
  UnityEngine_GlobalJavaObjectRef *pUVar13;
  void *pvVar14;
  ulonglong uVar15;
  void *pvVar16;
  void *in_stack_ffffffe4;
  
  __this_00 = (code *)(uint)bRam00e72cc6;
  if (__this_00 == (code *)0x0) {
    func_0x00b9583c(0xa6);
    __this_00 = System.Collections.ObjectModel.Collection<Vector3>::Add + 6;
    method = (void *)0x1;
    bRam00e72cc6 = 1;
  }
  bVar2 = IsPC(__this_00,method);
  if (!bVar2) {
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar3 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar3 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    pUVar12 = pCVar3->JavaObject;
    if (pUVar12 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = _DAT_00e70af0;
    uVar4 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (void *)func_0x00bd28a4(uVar4,0);
    pvVar6 = (void *)(uint)bRam00e749a3;
    pvVar7 = args;
    if (pvVar6 == (void *)0x0) {
      func_0x00b9583c(0xb0,pSVar1,args,0);
      pvVar6 = (void *)0x56672f;
      bRam00e749a3 = 1;
      pvVar7 = extraout_r2_05;
    }
    uVar4 = _DAT_00e63614;
    if (args == (void *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      pvVar6 = (void *)func_0x00bd28a4(uVar4,1);
      pvVar7 = extraout_r2_06;
      args = pvVar6;
    }
    pUVar13 = pUVar12->m_jclass;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar6 = (void *)func_0x00bbf674();
      pvVar7 = extraout_r2_07;
    }
    pvVar14 = pUVar13->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(pvVar6,args,pvVar7);
    pvVar16 = (void *)0x0;
    pvVar6 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar14,pSVar1,signature,false,in_stack_ffffffe4);
    pvVar14 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar6,args,method_00);
    pUVar13 = pUVar12->m_jobject;
    pvVar7 = pvVar14;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar7,pUVar13->m_jobject,pvVar6,pvVar14,pvVar16);
    pvVar7 = pvVar14;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar7 = extraout_r2;
    }
    pvVar6 = (void *)0x0;
    do {
      if (args == (void *)0x0) {
        func_0x00bbf674();
        pvVar7 = extraout_r2_00;
      }
      if ((int)*(void **)((int)args + 0xc) <= (int)pvVar6) {
        return;
      }
      if (*(void **)((int)args + 0xc) <= pvVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar7 = extraout_r2_01;
      }
      piVar8 = *(int **)((int)args + (int)pvVar6 * 4 + 0x10);
      if (piVar8 != (int *)0x0) {
        iVar5 = *piVar8;
        iVar9 = _DAT_00e6359c;
        if (iVar5 != _DAT_00e6359c) {
          iVar9 = _DAT_00e64354;
        }
        if (iVar5 != _DAT_00e6359c && iVar5 != iVar9) {
          pvVar7 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar5 + 0xac) < pvVar7) ||
             (*(int *)(*(int *)(iVar5 + 0x58) + (int)pvVar7 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
          pvVar7 = extraout_r2_02;
        }
        pvVar16 = *(void **)((int)pvVar14 + 0xc);
        if (pvVar16 <= pvVar6) {
          uVar4 = func_0x00bc04b4();
          pvVar16 = (void *)func_0x00bbf534(uVar4,0);
          pvVar7 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar16,*(void **)((int)pvVar14 + (int)pvVar6 * 8 + 0x10),pvVar7);
        pvVar7 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar6 = (void *)((int)pvVar6 + 1);
    } while( true );
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70af0;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70af0,0);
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
