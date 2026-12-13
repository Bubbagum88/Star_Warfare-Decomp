// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__isGoogleServiceReady (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::isGoogleServiceReady(void *__this,void *method)

{
  System_String *pSVar1;
  bool bVar2;
  void *pvVar3;
  CurrentActivity *pCVar4;
  void *args;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  System_String *signature;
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
  
  pvVar3 = (void *)(uint)bRam00e72cd5;
  if (pvVar3 == (void *)0x0) {
    func_0x00b9583c(0xe5);
    pvVar3 = (void *)0xa7cf29;
    method = (void *)0x1;
    bRam00e72cd5 = 1;
  }
  bVar2 = IsPC(pvVar3,method);
  if (!bVar2) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b40,(void *)0x0);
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
    pSVar1 = _DAT_00e70b40;
    uVar5 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (void *)func_0x00bd28a4(uVar5,0);
    pvVar7 = (void *)(uint)bRam00e749a3;
    pvVar3 = args;
    if (pvVar7 == (void *)0x0) {
      func_0x00b9583c(0xb0,pSVar1,args,0);
      pvVar7 = (void *)0x56672f;
      bRam00e749a3 = 1;
      pvVar3 = extraout_r2_05;
    }
    uVar5 = _DAT_00e63614;
    if (args == (void *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      pvVar7 = (void *)func_0x00bd28a4(uVar5,1);
      pvVar3 = extraout_r2_06;
      args = pvVar7;
    }
    pUVar13 = pUVar12->m_jclass;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
      pvVar3 = extraout_r2_07;
    }
    pvVar14 = pUVar13->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(pvVar7,args,pvVar3);
    pvVar16 = (void *)0x0;
    pvVar7 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar14,pSVar1,signature,false,in_stack_ffffffe4);
    pvVar14 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar7,args,method_00);
    pUVar13 = pUVar12->m_jobject;
    pvVar3 = pvVar14;
    if (pUVar13 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar3 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar3,pUVar13->m_jobject,pvVar7,pvVar14,pvVar16);
    pvVar3 = pvVar14;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar3 = extraout_r2;
    }
    pvVar7 = (void *)0x0;
    do {
      if (args == (void *)0x0) {
        func_0x00bbf674();
        pvVar3 = extraout_r2_00;
      }
      if ((int)*(void **)((int)args + 0xc) <= (int)pvVar7) {
        return;
      }
      if (*(void **)((int)args + 0xc) <= pvVar7) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        pvVar3 = extraout_r2_01;
      }
      piVar8 = *(int **)((int)args + (int)pvVar7 * 4 + 0x10);
      if (piVar8 != (int *)0x0) {
        iVar6 = *piVar8;
        iVar9 = _DAT_00e6359c;
        if (iVar6 != _DAT_00e6359c) {
          iVar9 = _DAT_00e64354;
        }
        if (iVar6 != _DAT_00e6359c && iVar6 != iVar9) {
          pvVar3 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar6 + 0xac) < pvVar3) ||
             (*(int *)(*(int *)(iVar6 + 0x58) + (int)pvVar3 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
          pvVar3 = extraout_r2_02;
        }
        pvVar16 = *(void **)((int)pvVar14 + 0xc);
        if (pvVar16 <= pvVar7) {
          uVar5 = func_0x00bc04b4();
          pvVar16 = (void *)func_0x00bbf534(uVar5,0);
          pvVar3 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar16,*(void **)((int)pvVar14 + (int)pvVar7 * 8 + 0x10),pvVar3);
        pvVar3 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar7 = (void *)((int)pvVar7 + 1);
    } while( true );
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70b40;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70b40,0);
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
