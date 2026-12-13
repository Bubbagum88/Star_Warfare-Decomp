// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__SetGameStart (GameApp_o* __this, const MethodInfo* method);
// RVA 0x14e280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::SetGameStart(GameApp *__this,void *method)

{
  System_String *pSVar1;
  void *pvVar2;
  CurrentActivity *pCVar3;
  void *args;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  System_String *signature;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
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
  ushort uVar10;
  UnityEngine_AndroidJavaObject *pUVar11;
  UnityEngine_GlobalJavaObjectRef *pUVar12;
  void *pvVar13;
  bool bVar14;
  ulonglong uVar15;
  void *pvVar16;
  void *in_stack_ffffffe4;
  
  __this->GameStart = true;
  pvVar2 = (void *)(uint)bRam00e72cd0;
  bVar14 = pvVar2 == (void *)0x0;
  if (bVar14) {
    func_0x00b9583c(0xe6);
    pvVar2 = (void *)0xa7d950;
    bRam00e72cd0 = 1;
  }
  bVar14 = AndroidPluginScript::IsPC(pvVar2,(void *)(uint)bVar14);
  if (!bVar14) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b24,(void *)0x0);
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar3 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar3 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pCVar3->JavaObject;
    if (pUVar11 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = _DAT_00e70b24;
    uVar4 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (void *)func_0x00bd28a4(uVar4,0);
    pvVar6 = (void *)(uint)bRam00e749a3;
    pvVar2 = args;
    if (pvVar6 == (void *)0x0) {
      func_0x00b9583c(0xb0,pSVar1,args,0);
      pvVar6 = (void *)0x56672f;
      bRam00e749a3 = 1;
      pvVar2 = extraout_r2_05;
    }
    uVar4 = _DAT_00e63614;
    if (args == (void *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      pvVar6 = (void *)func_0x00bd28a4(uVar4,1);
      pvVar2 = extraout_r2_06;
      args = pvVar6;
    }
    pUVar12 = pUVar11->m_jclass;
    if (pUVar12 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar6 = (void *)func_0x00bbf674();
      pvVar2 = extraout_r2_07;
    }
    pvVar13 = pUVar12->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(pvVar6,args,pvVar2);
    pvVar16 = (void *)0x0;
    pvVar6 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar13,pSVar1,signature,false,in_stack_ffffffe4);
    pvVar13 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar6,args,method_00);
    pUVar12 = pUVar11->m_jobject;
    pvVar2 = pvVar13;
    if (pUVar12 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar2 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar2,pUVar12->m_jobject,pvVar6,pvVar13,pvVar16);
    pvVar2 = pvVar13;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar2 = extraout_r2;
    }
    pvVar6 = (void *)0x0;
    do {
      if (args == (void *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r2_00;
      }
      if ((int)*(void **)((int)args + 0xc) <= (int)pvVar6) {
        return;
      }
      if (*(void **)((int)args + 0xc) <= pvVar6) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
        pvVar2 = extraout_r2_01;
      }
      piVar7 = *(int **)((int)args + (int)pvVar6 * 4 + 0x10);
      if (piVar7 != (int *)0x0) {
        iVar5 = *piVar7;
        iVar8 = _DAT_00e6359c;
        if (iVar5 != _DAT_00e6359c) {
          iVar8 = _DAT_00e64354;
        }
        if (iVar5 != _DAT_00e6359c && iVar5 != iVar8) {
          pvVar2 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar5 + 0xac) < pvVar2) ||
             (*(int *)(*(int *)(iVar5 + 0x58) + (int)pvVar2 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (pvVar13 == (void *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r2_02;
        }
        pvVar16 = *(void **)((int)pvVar13 + 0xc);
        if (pvVar16 <= pvVar6) {
          uVar4 = func_0x00bc04b4();
          pvVar16 = (void *)func_0x00bbf534(uVar4,0);
          pvVar2 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar16,*(void **)((int)pvVar13 + (int)pvVar6 * 8 + 0x10),pvVar2);
        pvVar2 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar6 = (void *)((int)pvVar6 + 1);
    } while( true );
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70b24;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70b24,0);
    cRam00e74d88 = '\x01';
  }
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  piVar7 = UnityEngine.Debug::get_unityLogger((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (piVar7 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = *piVar7;
  if (*(ushort *)(iVar8 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e643d0) {
        puVar9 = (undefined4 *)
                 (iVar8 + *(int *)(*(int *)(iVar8 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar8 + 0xaa));
  }
  puVar9 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar9)(piVar7,3,pSVar1,puVar9[1]);
  return;
}
