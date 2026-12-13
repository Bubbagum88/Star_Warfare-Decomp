// UIAds - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAds__OnTouch (UIAds_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x19e3a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAds::OnTouch(UIAds *__this,GameUITouchEvent *touchEvent,void *method)

{
  System_String *pSVar1;
  int iVar2;
  GameUIManager *pGVar3;
  CurrentActivity *pCVar4;
  void *args;
  void *pvVar5;
  System_String *signature;
  int *piVar6;
  undefined4 uVar7;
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
  undefined4 *puVar8;
  code *pcVar9;
  ushort uVar10;
  undefined4 unaff_r4;
  UnityEngine_AndroidJavaObject *pUVar11;
  void *pvVar12;
  undefined4 unaff_r5;
  int iVar13;
  int iVar14;
  UnityEngine_GlobalJavaObjectRef *pUVar15;
  void *pvVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  ulonglong uVar20;
  void *pvVar21;
  void *in_stack_ffffffe4;
  
  if (cRam00e7235d == '\0') {
    func_0x00b9583c(0x2b8f);
    cRam00e7235d = '\x01';
  }
  if (touchEvent == (GameUITouchEvent *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = GameUITouchEvent::get_EventID(touchEvent,(void *)0x0);
  if (iVar2 != 0xc) {
    if (iVar2 != 0xb) {
      return;
    }
    AndroidPluginScript::OpenURL((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameUIManager *)0x0) {
      func_0x00bbf674();
    }
    if (__this == (UIAds *)0x0) {
      func_0x00bbf674(pGVar3,0,0);
    }
    iVar2 = __this->mUIStatus;
    if (cRam00e63015 == '\0') {
      func_0x00b9583c(0x12f5);
      cRam00e63015 = '\x01';
    }
    pvVar12 = pGVar3->mRemovedStatusList;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = _DAT_00e68da4;
    iVar13 = *(int *)((int)pvVar12 + 8);
    iVar17 = *(int *)((int)pvVar12 + 0xc);
    if (iVar13 == 0) {
      func_0x00bbf674();
    }
    if (iVar17 == *(int *)(iVar13 + 0xc)) {
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      puVar8 = *(undefined4 **)(*(int *)(*(int *)(iVar14 + 0xc) + 0x54) + 0x44);
      pcVar9 = (code *)*puVar8;
      (*pcVar9)(pvVar12,1,puVar8,pcVar9,unaff_r4,unaff_r5);
    }
    iVar14 = *(int *)((int)pvVar12 + 8);
    uVar18 = *(uint *)((int)pvVar12 + 0xc);
    *(uint *)((int)pvVar12 + 0xc) = uVar18 + 1;
    if (iVar14 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar14 + 0xc) <= uVar18) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    *(int *)(iVar14 + uVar18 * 4 + 0x10) = iVar2;
    *(int *)((int)pvVar12 + 0x10) = *(int *)((int)pvVar12 + 0x10) + 1;
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71d68,(void *)0x0);
  if (((*(byte *)(_DAT_00e650cc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650cc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameUIManager *)0x0) {
    func_0x00bbf674();
  }
  GameUIManager::RemoveUI(pGVar3,(GameUI *)__this,(void *)0x0);
  pvVar12 = (void *)(uint)bRam00e72cd6;
  bVar19 = pvVar12 == (void *)0x0;
  if (bVar19) {
    func_0x00b9583c(0xd9);
    pvVar12 = (void *)0xa7cda6;
    bRam00e72cd6 = 1;
  }
  bVar19 = AndroidPluginScript::IsPC(pvVar12,(void *)(uint)bVar19);
  if (!bVar19) {
    if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b44,(void *)0x0);
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar4 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar4 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = pCVar4->JavaObject;
    if (pUVar11 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = _DAT_00e70b44;
    uVar7 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (void *)func_0x00bd28a4(uVar7,0);
    pvVar5 = (void *)(uint)bRam00e749a3;
    pvVar12 = args;
    if (pvVar5 == (void *)0x0) {
      func_0x00b9583c(0xb0,pSVar1,args,0);
      pvVar5 = (void *)0x56672f;
      bRam00e749a3 = 1;
      pvVar12 = extraout_r2_05;
    }
    uVar7 = _DAT_00e63614;
    if (args == (void *)0x0) {
      func_0x00b89484(_DAT_00e63614);
      pvVar5 = (void *)func_0x00bd28a4(uVar7,1);
      pvVar12 = extraout_r2_06;
      args = pvVar5;
    }
    pUVar15 = pUVar11->m_jclass;
    if (pUVar15 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar5 = (void *)func_0x00bbf674();
      pvVar12 = extraout_r2_07;
    }
    pvVar16 = pUVar15->m_jobject;
    signature = UnityEngine._AndroidJNIHelper::GetSignature(pvVar5,args,pvVar12);
    pvVar21 = (void *)0x0;
    pvVar5 = UnityEngine._AndroidJNIHelper::GetMethodID
                       (signature,pvVar16,pSVar1,signature,false,in_stack_ffffffe4);
    pvVar16 = UnityEngine._AndroidJNIHelper::CreateJNIArgArray(pvVar5,args,method_00);
    pUVar15 = pUVar11->m_jobject;
    pvVar12 = pvVar16;
    if (pUVar15 == (UnityEngine_GlobalJavaObjectRef *)0x0) {
      pvVar12 = (void *)func_0x00bbf674();
    }
    UnityEngine.AndroidJNISafe::CallVoidMethod(pvVar12,pUVar15->m_jobject,pvVar5,pvVar16,pvVar21);
    pvVar12 = pvVar16;
    if (cRam00e74993 == '\0') {
      func_0x00b9583c(0xf);
      cRam00e74993 = '\x01';
      pvVar12 = extraout_r2;
    }
    pvVar5 = (void *)0x0;
    do {
      if (args == (void *)0x0) {
        func_0x00bbf674();
        pvVar12 = extraout_r2_00;
      }
      if ((int)*(void **)((int)args + 0xc) <= (int)pvVar5) {
        return;
      }
      if (*(void **)((int)args + 0xc) <= pvVar5) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
        pvVar12 = extraout_r2_01;
      }
      piVar6 = *(int **)((int)args + (int)pvVar5 * 4 + 0x10);
      if (piVar6 != (int *)0x0) {
        iVar14 = *piVar6;
        iVar2 = _DAT_00e6359c;
        if (iVar14 != _DAT_00e6359c) {
          iVar2 = _DAT_00e64354;
        }
        if (iVar14 != _DAT_00e6359c && iVar14 != iVar2) {
          pvVar12 = (void *)(uint)*(byte *)(_DAT_00e637ac + 0xac);
          if (((void *)(uint)*(byte *)(iVar14 + 0xac) < pvVar12) ||
             (*(int *)(*(int *)(iVar14 + 0x58) + (int)pvVar12 * 4 + -4) != _DAT_00e637ac))
          goto LAB_0090b1b0;
        }
        if (pvVar16 == (void *)0x0) {
          func_0x00bbf674();
          pvVar12 = extraout_r2_02;
        }
        pvVar21 = *(void **)((int)pvVar16 + 0xc);
        if (pvVar21 <= pvVar5) {
          uVar7 = func_0x00bc04b4();
          pvVar21 = (void *)func_0x00bbf534(uVar7,0);
          pvVar12 = extraout_r2_03;
        }
        UnityEngine.AndroidJNISafe::DeleteLocalRef
                  (pvVar21,*(void **)((int)pvVar16 + (int)pvVar5 * 8 + 0x10),pvVar12);
        pvVar12 = extraout_r2_04;
      }
LAB_0090b1b0:
      pvVar5 = (void *)((int)pvVar5 + 1);
    } while( true );
  }
  if (((*(ushort *)(_DAT_00e64360 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70b44;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70b44,0);
    cRam00e74d88 = '\x01';
  }
  uVar20 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar20 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar20 = func_0x00ba83b8();
  }
  piVar6 = UnityEngine.Debug::get_unityLogger((void *)uVar20,(void *)(uVar20 >> 0x20));
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar6;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar10 * 8) == _DAT_00e643d0) {
        puVar8 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar10 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar8)(piVar6,3,pSVar1,puVar8[1]);
  return;
}
