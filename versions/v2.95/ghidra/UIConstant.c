// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// bool UIConstant__Is16By9 (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23eb5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIConstant::Is16By9(void *__this,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar1 == 0x470) ||
     (iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar1 == 0x536)) {
    return true;
  }
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if (iVar1 == 0x780) {
    return true;
  }
  return false;
}



// System_String_o* UIConstant__GetMessage (Il2CppObject* __this, int32_t index, const MethodInfo* method);
// RVA 0x23ecc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetMessage(void *__this,int index,void *method)

{
  undefined *puVar1;
  byte bVar2;
  System_String *extraout_r0;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  MessageBoxUI *pMVar8;
  AudioManager *pAVar9;
  System_String *extraout_r0_00;
  System_String *extraout_r0_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar10;
  int extraout_r2_02;
  MessageBoxUI *pMVar11;
  System_String *unaff_r8;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStackY_58;
  undefined4 *puStackY_54;
  System_String *pSStackY_50;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141edc0 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc0 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 0x2b0);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(System_String **)(iVar3 + index * 4 + 0x10);
  }
  iVar3 = func_0x00e899f0();
  pvVar10 = extraout_r2;
  if (cRam0141eaac == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar4;
    cRam0141eaac = '\x01';
    pvVar10 = extraout_r2_00;
  }
  if (*(int *)(iVar3 + 0x30) == 0) {
    return (System_String *)0x0;
  }
  pvVar5 = *(void **)PTR_DAT_0127ccd8;
  if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
    pvVar5 = (void *)func_0x00e97f1c();
    pvVar10 = extraout_r2_01;
  }
  pSVar6 = GetMessage(pvVar5,0x27,pvVar10);
  if (pSVar6 != (System_String *)0x0) {
    unaff_r8 = System.String::Replace
                         (pSVar6,*(System_String **)PTR_DAT_0127f0c8,
                          *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    puVar1 = PTR_DAT_0127e7f0;
    pMVar11 = *(MessageBoxUI **)(iVar3 + 0x30);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    if ((pMVar11 != (MessageBoxUI *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pMVar11,unaff_r8,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2c),
                   *(byte *)(*(int *)(iVar7 + 0x50) + 0x1a),(void *)0x0),
       *(int *)(iVar3 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_30,0xe);
      pSVar6 = (System_String *)(*(code *)*puStack_2c)(uStack_30);
      return pSVar6;
    }
  }
  uVar13 = func_0x00e899f0();
  pMVar11 = (MessageBoxUI *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  pSStackY_50 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    cRam0141eab0 = '\x01';
  }
  pMVar8 = *(MessageBoxUI **)(iVar3 + 0x38);
  bVar12 = pMVar11 == pMVar8;
  if (!bVar12) {
    pMVar8 = *(MessageBoxUI **)(iVar3 + 0x3c);
  }
  if (bVar12 || pMVar11 == pMVar8) {
    return (System_String *)pMVar8;
  }
  pMVar8 = *(MessageBoxUI **)(iVar3 + 0x30);
  if (pMVar11 != pMVar8) {
    return (System_String *)pMVar8;
  }
  if (pMVar8 != (MessageBoxUI *)0x0) {
    bVar2 = MessageBoxUI::GetEventID(pMVar8,(void *)0x0);
    pAVar9 = (AudioManager *)PTR_DAT_0127e7f0;
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)pAVar9;
    }
    uVar13 = CONCAT44(*(int *)(iVar7 + 0x50),iVar7);
    if ((System_String *)(uint)bVar2 ==
        (System_String *)(uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x17)) {
      pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pAVar9 == (AudioManager *)0x0) goto LAB_00242fca;
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_02 != 9) {
        return extraout_r0_00;
      }
      if (*(int *)(iVar3 + 0x30) != 0) goto LAB_00242fb2;
      uVar13 = func_0x00e899f0();
    }
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if (((*(byte *)((int)uVar13 + 0xad) & 1) != 0) && (*(int *)((int)uVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)((int)pAVar9->klass + 0x50);
    }
    if ((System_String *)(uint)bVar2 != (System_String *)(uint)*(byte *)(iVar7 + 0x1a)) {
      return (System_String *)(uint)*(byte *)(iVar7 + 0x1a);
    }
    pAVar9 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar9 != (AudioManager *)0x0) {
      AudioManager::PlaySound
                (pAVar9,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
      if (extraout_r2_02 != 9) {
        return extraout_r0_01;
      }
      if (*(int *)(iVar3 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStackY_58,0xd);
        pSVar6 = (System_String *)(*(code *)*puStackY_54)(uStackY_58);
        return pSVar6;
      }
    }
  }
LAB_00242fca:
  uVar13 = func_0x00e899f0();
  pvVar10 = (void *)uVar13;
  if (cRam0141eab4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar3;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar4 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar4;
    uVar4 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar4;
    cRam0141ea9c = '\x01';
  }
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127df04);
  *(void **)((int)pvVar10 + 0x34) = pvVar5;
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(int *)((int)pvVar10 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar10 + 0x2c) = 0;
  return extraout_r0;
}



// System_String_o* UIConstant__FormatNum (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x241e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::FormatNum(void *__this,int val,void *method)

{
  undefined4 uVar1;
  void *arg0;
  System_String *pSVar2;
  int iStack_18;
  
  if (cRam0141eda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
  }
  iStack_18 = val;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return pSVar2;
}



// void UIConstant__GotoShopAndCustomize (Il2CppObject* __this, uint8_t curScene, uint8_t phase, const MethodInfo* method);
// RVA 0x2441f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::GotoShopAndCustomize(void *__this,byte curScene,byte phase,void *method)

{
  int iVar1;
  
  if (cRam0141edac == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(byte *)(iVar1 + 0x2b5) = curScene;
  *(byte *)(iVar1 + 0x2b4) = phase;
  return;
}



// uint8_t UIConstant__GetInitPhase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x260418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetInitPhase(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141edb0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edb0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  return *(byte *)(*(int *)(iVar1 + 0x50) + 0x2b4);
}



// void UIConstant__InitScreenInfo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a4f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitScreenInfo(void *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  void *__this_00;
  int iVar4;
  void *method_00;
  void *extraout_r1;
  float *pfVar5;
  float fVar6;
  undefined8 uVar7;
  
  if (cRam0141edc4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc4 = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar3 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
    method_00 = extraout_r1;
  }
  __this_00 = *(void **)(iVar3 + 0x50);
  *(undefined4 *)((int)__this_00 + 8) = 0x44700000;
  *(undefined4 *)((int)__this_00 + 0xc) = 0x44200000;
  bVar2 = Is16By9(__this_00,method_00);
  if (bVar2) {
    UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  }
  else {
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (0x3ff < iVar3) {
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar4 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      pfVar5 = *(float **)(iVar4 + 0x50);
      uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      fVar6 = (float)uVar7 / pfVar5[2];
      *pfVar5 = fVar6;
      pfVar5[1] = fVar6;
      return;
    }
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  pfVar5 = *(float **)(*(int *)puVar1 + 0x50);
  *pfVar5 = (float)uVar7 / pfVar5[2];
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  *(float *)(iVar3 + 4) = (float)uVar7 / *(float *)(iVar3 + 0xc);
  return;
}



// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitMessage(void *__this,void *method)

{
  System_TimeSpan SVar1;
  bool bVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  int iVar7;
  AchievementState *__this_00;
  GameApp *pGVar8;
  UserState *pUVar9;
  StartMenuScript *__this_01;
  WWWManager *__this_02;
  int iVar10;
  void *__this_03;
  void *method_00;
  UnitUI *pUVar11;
  uint uVar12;
  int extraout_r2;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar13;
  SwBackgroundLoginRequest *__this_04;
  undefined4 unaff_r5;
  UIImage *__this_05;
  UnitUI *ui;
  float unaff_r11;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  System_DateTime __this_06;
  undefined4 uStackY_cc;
  undefined4 *puStackY_c8;
  int iStackY_c4;
  UIImage *pUStackY_c0;
  UnitUI *pUStackY_bc;
  int ****ppppiStackY_b8;
  undefined4 uStackY_b4;
  void *pvStack_a8;
  undefined4 uStack_a4;
  void *apvStack_a0 [4];
  undefined1 auStack_90 [36];
  AchievementState *pAStack_6c;
  UnitUI *pUStack_68;
  int ***pppiStack_64;
  float fStack_60;
  System_DateTime SStack_5c;
  longlong lStack_50;
  int iStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  pvVar13 = (void *)0x141edbc;
  if (cRam0141edbc == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141edbc = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar6 != (Res2DManager *)0x0) &&
     (pvVar13 = Res2DManager::GetGameText(pRVar6,(void *)0x0), pvVar13 != (void *)0x0)) {
    if (*(int *)((int)pvVar13 + 0xc) < 5) {
      return;
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = 0;
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar13 = Res2DManager::SplitString
                          (pRVar6,*(System_String **)((int)pvVar13 + 0x20),(void *)0x0);
      puVar3 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar3;
      }
      *(void **)(*(int *)(iVar7 + 0x50) + 0x2b0) = pvVar13;
      return;
    }
  }
  __this_00 = (AchievementState *)func_0x00e899f0();
  iStack_14 = 0x26e8c1;
  pvStack_24 = pvVar13;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)(auStack_90 + 0x88);
  if (cRam0141ed6c == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar5;
    cRam0141ed6c = '\x01';
  }
  ui = (UnitUI *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
    if (pUVar9->bInit != false) {
      return;
    }
    if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 != (GameApp *)0x0) {
      bVar4 = GameApp::Load(pGVar8,(void *)0x0);
      *(byte *)((int)&__this_00[1].levelComplete + 1) = bVar4;
      if (bVar4 != 0) {
        UserState::Init(pUVar9,(void *)0x0);
      }
      UserState::InitProps(pUVar9,(void *)0x0);
      UserState::InitArmorRewards(pUVar9,(void *)0x0);
      UserState::InitRank(pUVar9,(void *)0x0);
      UserState::UnLockEquip(pUVar9,(void *)0x0);
      UserState::InitCompletedLevel(pUVar9,(void *)0x0);
      __this_00 = UserState::get_Achievement(pUVar9,(void *)0x0);
      iVar7 = UserState::OwnedSuitCount(pUVar9,(void *)0x0);
      if (__this_00 != (AchievementState *)0x0) {
        AchievementState::GotNewAvatar(__this_00,iVar7,(void *)0x0);
        pUVar9->bInit = true;
        if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          GameApp::StartHttpRequestThread(pGVar8,(void *)0x0);
          StartMenuScript::LoginBackground(__this_01,method_00);
          bVar4 = UserState::GetRewardStatus(pUVar9,(void *)0x0);
          if (bVar4 != 1) {
LAB_0026ea36:
            puVar3 = PTR_DAT_0127e7fc;
            iVar7 = *(int *)PTR_DAT_0127e7fc;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar3;
            }
            *(undefined1 *)(*(int *)(iVar7 + 0x50) + 1) = 1;
            return;
          }
          UserState::SetRewardStatus(pUVar9,2,(void *)0x0);
          if (((*(byte *)(*(int *)ui + 0xad) & 1) != 0) && (*(int *)(*(int *)ui + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            GameApp::Save(pGVar8,(void *)0x0);
            goto LAB_0026ea36;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x26ea65;
  __this_04 = (SwBackgroundLoginRequest *)0x141ed90;
  ppiStack_2c = &piStack_18;
  if (cRam0141ed90 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0x461);
    *(undefined4 *)PTR_DAT_0127f51c = uVar5;
    cRam0141ed90 = '\x01';
  }
  puVar3 = PTR_DAT_0127cb14;
  lStack_50 = 0;
  iStack_48 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
    lVar14 = UserState::GetLastLoginTicks(pUVar9,(void *)0x0);
    unaff_r11 = (float)((ulonglong)lVar14 >> 0x20);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
      lVar15 = UserState::GetNextLoginInterval(pUVar9,(void *)0x0);
      ui = (UnitUI *)((ulonglong)lVar15 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_5c,(void *)0x0,(void *)0x0);
      iStack_48 = SStack_5c.kind;
      lStack_50 = SStack_5c.ticks._ticks;
      SVar1._ticks._4_4_ = 0;
      SVar1._ticks._0_4_ = &lStack_50;
      __this_06.kind = extraout_r2;
      __this_06.ticks._ticks = SVar1._ticks;
      lVar16 = System.DateTime::get_Ticks(__this_06,method_01);
      pUVar11 = (UnitUI *)((ulonglong)(lVar16 - lVar14) >> 0x20);
      bVar2 = (uint)(lVar16 - lVar14) <= (uint)lVar15;
      if (pUVar11 != ui) {
        bVar2 = (int)pUVar11 <= (int)ui;
      }
      if (bVar2) {
        return;
      }
      __this_04 = (SwBackgroundLoginRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(__this_04,(void *)0x0);
      iVar7 = *(int *)puVar3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      __this_00 = (AchievementState *)0x0;
      if ((pGVar8 != (GameApp *)0x0) &&
         (__this_02 = GameApp::GetWWWManager(pGVar8,(void *)0x0), __this_02 != (WWWManager *)0x0)) {
        WWWManager::SendRequest(__this_02,(WWWRequest *)__this_04,(void *)0x0);
        return;
      }
    }
  }
  iVar7 = func_0x00e899f0();
  fStack_60 = 3.574377e-39;
  auStack_90._24_4_ = puVar3;
  __this_05 = (UIImage *)0x141ed70;
  auStack_90._28_4_ = unaff_r11;
  auStack_90._32_4_ = __this_04;
  pAStack_6c = __this_00;
  pUStack_68 = ui;
  pppiStack_64 = &ppiStack_2c;
  if (cRam0141ed70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141ed70 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar6,1,true,(void *)0x0);
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar6,2,true,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,0x18,true,(void *)0x0);
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar6,8,true,(void *)0x0);
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar6,7,true,(void *)0x0);
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar6,0x11,true,(void *)0x0);
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar6,0x15,true,(void *)0x0);
                if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                  UIManager::Destory(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                  if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                    UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                    if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar6 != (Res2DManager *)0x0) {
                          __this_05 = pRVar6->vUI;
                        }
                        if (pRVar6 != (Res2DManager *)0x0 && __this_05 != (UIImage *)0x0) {
                          if ((uint)__this_05->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = (UnitUI *)__this_05[1].m_ClipRect.m_Width;
                          __this_05 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_05,(void *)0x0);
                          if (__this_05 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_05,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)auStack_90,__this_05);
                            UIImage::set_Rect(__this_05,value,(void *)auStack_90._0_4_);
                            color = UnityEngine.Color::get_black(apvStack_a0,(void *)0x0);
                            UIImage::SetColor(__this_05,color,apvStack_a0[0]);
                            ui = (UnitUI *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_a4 = 0;
                            pvStack_a8 = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_a8);
                            UIImage::SetSize(__this_05,color._0_8_,pvStack_a8);
                            if (*(int *)(iVar7 + 0x24) != 0) {
                              func_0x00e97d5c(auStack_90 + 0x10,6);
                              (**(code **)auStack_90._20_4_)(auStack_90._16_4_,__this_05);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar17 = func_0x00e899f0();
  uVar12 = (uint)(uVar17 >> 0x20);
  iVar10 = (int)uVar17;
  uStackY_b4 = 0x26ee07;
  iStackY_c4 = iVar7;
  pUStackY_c0 = __this_05;
  pUStackY_bc = ui;
  ppppiStackY_b8 = &pppiStack_64;
  if (cRam0141ed74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ed74 = '\x01';
  }
  if (uVar17 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar12 * 2) * 2))();
    return;
  }
  if ((uVar12 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar12 == 8) {
    iVar7 = *(int *)(iVar10 + 0x4c);
  }
  else {
    if (uVar12 == 10) {
      if (*(int *)(iVar10 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar12 != 0xb) {
      return;
    }
    iVar7 = *(int *)(iVar10 + 0x50);
  }
  if (((iVar7 == 0) && (func_0x00e899f0(), *(int *)(iVar10 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar10 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_03 = *(void **)PTR_DAT_0127ccd8;
    pvVar13 = extraout_r3;
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) && (*(int *)((int)__this_03 + 0x60) == 0)) {
      __this_03 = (void *)func_0x00e97f1c();
      pvVar13 = extraout_r3_00;
    }
    GotoShopAndCustomize(__this_03,0,3,pvVar13);
    func_0x00e97d5c(&uStackY_cc,7,iVar10);
    (*(code *)*puStackY_c8)(uStackY_cc);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_cc,5);
  (*(code *)*puStackY_c8)(uStackY_cc);
  return;
}



// void UIConstant___ctor (UIConstant_o* __this, const MethodInfo* method);
// RVA 0x26bf44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::_ctor(UIConstant *__this,void *method)

{
  return;
}



// void UIConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26bf4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined4 uVar24;
  int iVar25;
  System_Array *pSVar26;
  int *piVar27;
  uint uVar28;
  undefined4 uVar29;
  undefined4 *puVar30;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Color __this_00;
  float extraout_s0_01;
  undefined1 extraout_var_04 [12];
  UnityEngine_Color __this_01;
  float extraout_s0_02;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color __this_02;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color UVar31;
  undefined1 extraout_var_16 [12];
  UnityEngine_Color __this_03;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float r;
  float r_00;
  float r_01;
  float r_02;
  float r_03;
  float r_04;
  float r_05;
  float r_06;
  float r_07;
  float r_08;
  float r_09;
  float r_10;
  float r_11;
  float r_12;
  float r_13;
  float r_14;
  float r_15;
  float r_16;
  float r_17;
  float r_18;
  float r_19;
  float r_20;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float extraout_s4_14;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float extraout_s4_18;
  float extraout_s4_19;
  float extraout_s4_20;
  float extraout_s4_21;
  float extraout_s4_22;
  float r_21;
  float r_22;
  float r_23;
  float extraout_s4_23;
  float extraout_s4_24;
  float extraout_s4_25;
  float extraout_s4_26;
  float extraout_s4_27;
  float extraout_s4_28;
  float extraout_s4_29;
  float extraout_s4_30;
  float fVar32;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float g;
  float g_00;
  float g_01;
  float g_02;
  float g_03;
  float g_04;
  float g_05;
  float g_06;
  float g_07;
  float g_08;
  float g_09;
  float g_10;
  float g_11;
  float g_12;
  float g_13;
  float g_14;
  float g_15;
  float g_16;
  float g_17;
  float g_18;
  float g_19;
  float g_20;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  float g_21;
  float g_22;
  float g_23;
  float extraout_s5_23;
  float extraout_s5_24;
  float extraout_s5_25;
  float extraout_s5_26;
  float extraout_s5_27;
  float extraout_s5_28;
  float extraout_s5_29;
  float extraout_s5_30;
  float fVar33;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float b;
  float b_00;
  float b_01;
  float b_02;
  float b_03;
  float b_04;
  float b_05;
  float b_06;
  float b_07;
  float b_08;
  float b_09;
  float b_10;
  float b_11;
  float b_12;
  float b_13;
  float b_14;
  float b_15;
  float b_16;
  float b_17;
  float b_18;
  float b_19;
  float b_20;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s6_07;
  float extraout_s6_08;
  float extraout_s6_09;
  float extraout_s6_10;
  float extraout_s6_11;
  float extraout_s6_12;
  float extraout_s6_13;
  float extraout_s6_14;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float extraout_s6_18;
  float extraout_s6_19;
  float extraout_s6_20;
  float extraout_s6_21;
  float extraout_s6_22;
  float b_21;
  float b_22;
  float b_23;
  float extraout_s6_23;
  float extraout_s6_24;
  float extraout_s6_25;
  float extraout_s6_26;
  float extraout_s6_27;
  float extraout_s6_28;
  float extraout_s6_29;
  float extraout_s6_30;
  float fVar34;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float a;
  float a_00;
  float a_01;
  float a_02;
  float a_03;
  float a_04;
  float a_05;
  float a_06;
  float a_07;
  float a_08;
  float a_09;
  float a_10;
  float a_11;
  float a_12;
  float a_13;
  float a_14;
  float a_15;
  float a_16;
  float a_17;
  float a_18;
  float a_19;
  float a_20;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  float extraout_s7_07;
  float extraout_s7_08;
  float extraout_s7_09;
  float extraout_s7_10;
  float extraout_s7_11;
  float extraout_s7_12;
  float extraout_s7_13;
  float extraout_s7_14;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  float extraout_s7_18;
  float extraout_s7_19;
  float extraout_s7_20;
  float extraout_s7_21;
  float extraout_s7_22;
  float a_21;
  float a_22;
  float a_23;
  float extraout_s7_23;
  float extraout_s7_24;
  float extraout_s7_25;
  float extraout_s7_26;
  float extraout_s7_27;
  float extraout_s7_28;
  float extraout_s7_29;
  float extraout_s7_30;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141eda4 == '\0') {
    uVar24 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar24;
    uVar24 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar24;
    uVar24 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar24;
    uVar24 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar24;
    uVar24 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar24;
    uVar24 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar24;
    uVar24 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar24;
    uVar24 = func_0x00e8e7f8(0x463);
    *(undefined4 *)PTR_DAT_0127f50c = uVar24;
    uVar24 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar24;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f550 = *(int *)(iVar25 + 0x30) + 0x294;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f554 = *(int *)(iVar25 + 0x30) + 0x2a8;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f558 = *(int *)(iVar25 + 0x30) + 700;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f55c = *(int *)(iVar25 + 0x30) + 0x2d0;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f560 = *(int *)(iVar25 + 0x30) + 0x2e4;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f564 = *(int *)(iVar25 + 0x30) + 0x2f8;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f568 = *(int *)(iVar25 + 0x30) + 0x30c;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f56c = *(int *)(iVar25 + 0x30) + 800;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f570 = *(int *)(iVar25 + 0x30) + 0x334;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f574 = *(int *)(iVar25 + 0x30) + 0x348;
    iVar25 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f578 = *(int *)(iVar25 + 0x30) + 0x35c;
    uVar24 = func_0x00e8f1d0(0x562);
    *(undefined4 *)PTR_DAT_0127f6c0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x563);
    *(undefined4 *)PTR_DAT_0127f6c4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x564);
    *(undefined4 *)PTR_DAT_0127f6c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x565);
    *(undefined4 *)PTR_DAT_0127f6cc = uVar24;
    uVar24 = func_0x00e8f1d0(0x566);
    *(undefined4 *)PTR_DAT_0127f6d0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x567);
    *(undefined4 *)PTR_DAT_0127f6d4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x568);
    *(undefined4 *)PTR_DAT_0127f6d8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x569);
    *(undefined4 *)PTR_DAT_0127f6dc = uVar24;
    uVar24 = func_0x00e8f1d0(0x56a);
    *(undefined4 *)PTR_DAT_0127f6e0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x56b);
    *(undefined4 *)PTR_DAT_0127f6e4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x56c);
    *(undefined4 *)PTR_DAT_0127f6e8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x56d);
    *(undefined4 *)PTR_DAT_0127f6ec = uVar24;
    uVar24 = func_0x00e8f1d0(0x56e);
    *(undefined4 *)PTR_DAT_0127f6f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x56f);
    *(undefined4 *)PTR_DAT_0127f6f4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x570);
    *(undefined4 *)PTR_DAT_0127f6f8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x571);
    *(undefined4 *)PTR_DAT_0127f6fc = uVar24;
    uVar24 = func_0x00e8f1d0(0x572);
    *(undefined4 *)PTR_DAT_0127f700 = uVar24;
    uVar24 = func_0x00e8f1d0(0x573);
    *(undefined4 *)PTR_DAT_0127f704 = uVar24;
    uVar24 = func_0x00e8f1d0(0x574);
    *(undefined4 *)PTR_DAT_0127f708 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar24;
    uVar24 = func_0x00e8f1d0(0x575);
    *(undefined4 *)PTR_DAT_0127f70c = uVar24;
    uVar24 = func_0x00e8f1d0(0x576);
    *(undefined4 *)PTR_DAT_0127f710 = uVar24;
    uVar24 = func_0x00e8f1d0(0x577);
    *(undefined4 *)PTR_DAT_0127f714 = uVar24;
    uVar24 = func_0x00e8f1d0(0x578);
    *(undefined4 *)PTR_DAT_0127f718 = uVar24;
    uVar24 = func_0x00e8f1d0(0x579);
    *(undefined4 *)PTR_DAT_0127f71c = uVar24;
    uVar24 = func_0x00e8f1d0(0x57a);
    *(undefined4 *)PTR_DAT_0127f720 = uVar24;
    uVar24 = func_0x00e8f1d0(0x57b);
    *(undefined4 *)PTR_DAT_0127f724 = uVar24;
    uVar24 = func_0x00e8f1d0(0x49c);
    *(undefined4 *)PTR_DAT_0127f058 = uVar24;
    uVar24 = func_0x00e8f1d0(0x57c);
    *(undefined4 *)PTR_DAT_0127f728 = uVar24;
    uVar24 = func_0x00e8f1d0(0x57d);
    *(undefined4 *)PTR_DAT_0127f72c = uVar24;
    uVar24 = func_0x00e8f1d0(0x57e);
    *(undefined4 *)PTR_DAT_0127f730 = uVar24;
    uVar24 = func_0x00e8f1d0(0x57f);
    *(undefined4 *)PTR_DAT_0127f734 = uVar24;
    uVar24 = func_0x00e8f1d0(0x580);
    *(undefined4 *)PTR_DAT_0127f738 = uVar24;
    uVar24 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar24;
    uVar24 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar24;
    uVar24 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar24;
    uVar24 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar24;
    uVar24 = func_0x00e8f1d0(0x582);
    *(undefined4 *)PTR_DAT_0127f73c = uVar24;
    uVar24 = func_0x00e8f1d0(0x583);
    *(undefined4 *)PTR_DAT_0127f740 = uVar24;
    uVar24 = func_0x00e8f1d0(0x584);
    *(undefined4 *)PTR_DAT_0127f744 = uVar24;
    uVar24 = func_0x00e8f1d0(0x585);
    *(undefined4 *)PTR_DAT_0127f748 = uVar24;
    uVar24 = func_0x00e8f1d0(0x586);
    *(undefined4 *)PTR_DAT_0127f74c = uVar24;
    uVar24 = func_0x00e8f1d0(0x161);
    *(undefined4 *)PTR_DAT_0127d044 = uVar24;
    uVar24 = func_0x00e8f1d0(0x587);
    *(undefined4 *)PTR_DAT_0127f750 = uVar24;
    uVar24 = func_0x00e8f1d0(0x588);
    *(undefined4 *)PTR_DAT_0127f754 = uVar24;
    uVar24 = func_0x00e8f1d0(0x589);
    *(undefined4 *)PTR_DAT_0127f758 = uVar24;
    uVar24 = func_0x00e8f1d0(0x58a);
    *(undefined4 *)PTR_DAT_0127f75c = uVar24;
    uVar24 = func_0x00e8f1d0(0x58b);
    *(undefined4 *)PTR_DAT_0127f760 = uVar24;
    uVar24 = func_0x00e8f1d0(0x58c);
    *(undefined4 *)PTR_DAT_0127f764 = uVar24;
    uVar24 = func_0x00e8f1d0(0x58d);
    *(undefined4 *)PTR_DAT_0127f768 = uVar24;
    uVar24 = func_0x00e8f1d0(0x58e);
    *(undefined4 *)PTR_DAT_0127f76c = uVar24;
    uVar24 = func_0x00e8f1d0(0x58f);
    *(undefined4 *)PTR_DAT_0127f770 = uVar24;
    uVar24 = func_0x00e8f1d0(0x590);
    *(undefined4 *)PTR_DAT_0127f774 = uVar24;
    uVar24 = func_0x00e8f1d0(0x591);
    *(undefined4 *)PTR_DAT_0127f778 = uVar24;
    uVar24 = func_0x00e8f1d0(0x592);
    *(undefined4 *)PTR_DAT_0127f77c = uVar24;
    uVar24 = func_0x00e8f1d0(0x593);
    *(undefined4 *)PTR_DAT_0127f780 = uVar24;
    uVar24 = func_0x00e8f1d0(0x594);
    *(undefined4 *)PTR_DAT_0127f784 = uVar24;
    uVar24 = func_0x00e8f1d0(0x595);
    *(undefined4 *)PTR_DAT_0127f788 = uVar24;
    uVar24 = func_0x00e8f1d0(0x596);
    *(undefined4 *)PTR_DAT_0127f78c = uVar24;
    uVar24 = func_0x00e8f1d0(0x597);
    *(undefined4 *)PTR_DAT_0127f790 = uVar24;
    uVar24 = func_0x00e8f1d0(0x598);
    *(undefined4 *)PTR_DAT_0127f794 = uVar24;
    uVar24 = func_0x00e8f1d0(0x599);
    *(undefined4 *)PTR_DAT_0127f798 = uVar24;
    uVar24 = func_0x00e8f1d0(0x59a);
    *(undefined4 *)PTR_DAT_0127f79c = uVar24;
    uVar24 = func_0x00e8f1d0(0x59b);
    *(undefined4 *)PTR_DAT_0127f7a0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x59c);
    *(undefined4 *)PTR_DAT_0127f7a4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x59d);
    *(undefined4 *)PTR_DAT_0127f7a8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x59e);
    *(undefined4 *)PTR_DAT_0127f7ac = uVar24;
    uVar24 = func_0x00e8f1d0(0x59f);
    *(undefined4 *)PTR_DAT_0127f7b0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a0);
    *(undefined4 *)PTR_DAT_0127f7b4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a1);
    *(undefined4 *)PTR_DAT_0127f7b8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a2);
    *(undefined4 *)PTR_DAT_0127f7bc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a3);
    *(undefined4 *)PTR_DAT_0127f7c0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a4);
    *(undefined4 *)PTR_DAT_0127f7c4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a5);
    *(undefined4 *)PTR_DAT_0127f7c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a6);
    *(undefined4 *)PTR_DAT_0127f7cc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a7);
    *(undefined4 *)PTR_DAT_0127f7d0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x4a5);
    *(undefined4 *)PTR_DAT_0127f078 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a8);
    *(undefined4 *)PTR_DAT_0127f7d4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5a9);
    *(undefined4 *)PTR_DAT_0127f7d8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5aa);
    *(undefined4 *)PTR_DAT_0127f7dc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ab);
    *(undefined4 *)PTR_DAT_0127f7e0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ac);
    *(undefined4 *)PTR_DAT_0127f7e4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ad);
    *(undefined4 *)PTR_DAT_0127f7e8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ae);
    *(undefined4 *)PTR_DAT_0127f7ec = uVar24;
    uVar24 = func_0x00e8f1d0(0x5af);
    *(undefined4 *)PTR_DAT_0127f7f0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b0);
    *(undefined4 *)PTR_DAT_0127f7f4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b1);
    *(undefined4 *)PTR_DAT_0127f7f8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b2);
    *(undefined4 *)PTR_DAT_0127f7fc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b3);
    *(undefined4 *)PTR_DAT_0127f800 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b4);
    *(undefined4 *)PTR_DAT_0127f804 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b5);
    *(undefined4 *)PTR_DAT_0127f808 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b6);
    *(undefined4 *)PTR_DAT_0127f80c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b7);
    *(undefined4 *)PTR_DAT_0127f810 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b8);
    *(undefined4 *)PTR_DAT_0127f814 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5b9);
    *(undefined4 *)PTR_DAT_0127f818 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ba);
    *(undefined4 *)PTR_DAT_0127f81c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5bb);
    *(undefined4 *)PTR_DAT_0127f820 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5bc);
    *(undefined4 *)PTR_DAT_0127f824 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5bd);
    *(undefined4 *)PTR_DAT_0127f828 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5be);
    *(undefined4 *)PTR_DAT_0127f82c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5bf);
    *(undefined4 *)PTR_DAT_0127f830 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c0);
    *(undefined4 *)PTR_DAT_0127f834 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c1);
    *(undefined4 *)PTR_DAT_0127f838 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c2);
    *(undefined4 *)PTR_DAT_0127f83c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c3);
    *(undefined4 *)PTR_DAT_0127f840 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c4);
    *(undefined4 *)PTR_DAT_0127f844 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c5);
    *(undefined4 *)PTR_DAT_0127f848 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c6);
    *(undefined4 *)PTR_DAT_0127f84c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c7);
    *(undefined4 *)PTR_DAT_0127f850 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c8);
    *(undefined4 *)PTR_DAT_0127f854 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5c9);
    *(undefined4 *)PTR_DAT_0127f858 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ca);
    *(undefined4 *)PTR_DAT_0127f85c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5cb);
    *(undefined4 *)PTR_DAT_0127f860 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5cc);
    *(undefined4 *)PTR_DAT_0127f864 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5cd);
    *(undefined4 *)PTR_DAT_0127f868 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ce);
    *(undefined4 *)PTR_DAT_0127f86c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5cf);
    *(undefined4 *)PTR_DAT_0127f870 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d0);
    *(undefined4 *)PTR_DAT_0127f874 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d1);
    *(undefined4 *)PTR_DAT_0127f878 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d2);
    *(undefined4 *)PTR_DAT_0127f87c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d3);
    *(undefined4 *)PTR_DAT_0127f880 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d4);
    *(undefined4 *)PTR_DAT_0127f884 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d5);
    *(undefined4 *)PTR_DAT_0127f888 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d6);
    *(undefined4 *)PTR_DAT_0127f88c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d7);
    *(undefined4 *)PTR_DAT_0127f890 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d8);
    *(undefined4 *)PTR_DAT_0127f894 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5d9);
    *(undefined4 *)PTR_DAT_0127f898 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5da);
    *(undefined4 *)PTR_DAT_0127f89c = uVar24;
    uVar24 = func_0x00e8f1d0(0x5db);
    *(undefined4 *)PTR_DAT_0127f8a0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5dc);
    *(undefined4 *)PTR_DAT_0127f8a4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5dd);
    *(undefined4 *)PTR_DAT_0127f8a8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5de);
    *(undefined4 *)PTR_DAT_0127f8ac = uVar24;
    uVar24 = func_0x00e8f1d0(0x5df);
    *(undefined4 *)PTR_DAT_0127f8b0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e0);
    *(undefined4 *)PTR_DAT_0127f8b4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e1);
    *(undefined4 *)PTR_DAT_0127f8b8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e2);
    *(undefined4 *)PTR_DAT_0127f8bc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e3);
    *(undefined4 *)PTR_DAT_0127f8c0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e4);
    *(undefined4 *)PTR_DAT_0127f8c4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e5);
    *(undefined4 *)PTR_DAT_0127f8c8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e6);
    *(undefined4 *)PTR_DAT_0127f8cc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e7);
    *(undefined4 *)PTR_DAT_0127f8d0 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e8);
    *(undefined4 *)PTR_DAT_0127f8d4 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5e9);
    *(undefined4 *)PTR_DAT_0127f8d8 = uVar24;
    uVar24 = func_0x00e8f1d0(0x5ea);
    *(undefined4 *)PTR_DAT_0127f8dc = uVar24;
    uVar24 = func_0x00e8f1d0(0x5eb);
    cRam0141eda4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f8e0 = uVar24;
  }
  puVar5 = PTR_DAT_0127ccd8;
  puVar3 = PTR_DAT_0127c75c;
  iVar25 = *(int *)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  *(undefined4 *)(iVar25 + 8) = 0x44700000;
  *(undefined4 *)(iVar25 + 0xc) = 0x44200000;
  *(undefined1 *)(iVar25 + 0x10) = 0;
  uVar24 = *(undefined4 *)puVar3;
  func_0x00e87108(uVar24);
  pSVar26 = (System_Array *)func_0x00e860a0(uVar24,9);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f550,(void *)0x0);
  puVar4 = PTR_DAT_0127cc94;
  *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x14) = pSVar26;
  uVar24 = *(undefined4 *)puVar4;
  func_0x00e87108(uVar24);
  pSVar26 = (System_Array *)func_0x00e860a0(uVar24,9);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f554,(void *)0x0);
  puVar1 = PTR_DAT_0127c37c;
  *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x18) = pSVar26;
  uVar24 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar24);
  piVar27 = (int *)func_0x00e860a0(uVar24,9);
  if (piVar27 == (int *)0x0) goto LAB_00274e20;
  if (piVar27[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar2 = PTR_DAT_0127f6c0;
  if (*(undefined4 **)PTR_DAT_0127f6c0 == (undefined4 *)0x0) {
    iVar25 = 0;
LAB_00270ee6:
    piVar27[4] = iVar25;
    if ((uint)piVar27[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127f6c4;
    if (*(undefined4 **)PTR_DAT_0127f6c4 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6c4);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar6;
    }
    piVar27[5] = iVar25;
    if ((uint)piVar27[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(undefined4 **)puVar2 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar2);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[6] = iVar25;
    if ((uint)piVar27[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6c8;
    if (*(undefined4 **)PTR_DAT_0127f6c8 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6c8);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[7] = iVar25;
    if ((uint)piVar27[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6cc;
    if (*(undefined4 **)PTR_DAT_0127f6cc == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6cc);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[8] = iVar25;
    if ((uint)piVar27[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d0;
    if (*(undefined4 **)PTR_DAT_0127f6d0 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6d0);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[9] = iVar25;
    if ((uint)piVar27[3] < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d4;
    if (*(undefined4 **)PTR_DAT_0127f6d4 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6d4);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[10] = iVar25;
    if ((uint)piVar27[3] < 8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d8;
    if (*(undefined4 **)PTR_DAT_0127f6d8 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6d8);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[0xb] = iVar25;
    if ((uint)piVar27[3] < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6dc;
    if (*(undefined4 **)PTR_DAT_0127f6dc == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6dc);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar27[0xc] = iVar25;
    *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x1c) = piVar27;
    uVar24 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar24);
    piVar27 = (int *)func_0x00e860a0(uVar24,9);
    puVar2 = PTR_DAT_0127c380;
    iVar25 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    if (piVar27 == (int *)0x0) goto LAB_00274e20;
    puVar30 = (undefined4 *)**(undefined4 **)(iVar25 + 0x50);
    if (piVar27[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar30 == (undefined4 *)0x0) ||
       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0)) {
      piVar27[4] = (int)puVar30;
      puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
      if ((uint)piVar27[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar30 == (undefined4 *)0x0) ||
         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0)) {
        piVar27[5] = (int)puVar30;
        puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
        if ((uint)piVar27[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar30 == (undefined4 *)0x0) ||
           (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0)) {
          piVar27[6] = (int)puVar30;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e0;
          if (*(undefined4 **)PTR_DAT_0127f6e0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e4;
          if (*(undefined4 **)PTR_DAT_0127f6e4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[8] = iVar25;
          if ((uint)piVar27[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e8;
          if (*(undefined4 **)PTR_DAT_0127f6e8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[9] = iVar25;
          if ((uint)piVar27[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6ec;
          if (*(undefined4 **)PTR_DAT_0127f6ec == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6ec);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[10] = iVar25;
          if ((uint)piVar27[3] < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6f0;
          if (*(undefined4 **)PTR_DAT_0127f6f0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[0xb] = iVar25;
          if ((uint)piVar27[3] < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6f4;
          if (*(undefined4 **)PTR_DAT_0127f6f4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[0xc] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x20) = piVar27;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar24,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f558,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x24) = pSVar26;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar24,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f55c,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x28) = pSVar26;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar24,8);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f560,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x2c) = pSVar26;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar24,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f564,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x30) = pSVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f6f8;
          if (*(undefined4 **)PTR_DAT_0127f6f8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f6fc;
          if (*(undefined4 **)PTR_DAT_0127f6fc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6fc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f700;
          if (*(undefined4 **)PTR_DAT_0127f700 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f700);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x34) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f704;
          if (*(undefined4 **)PTR_DAT_0127f704 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f704);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f708;
          if (*(undefined4 **)PTR_DAT_0127f708 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f708);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f148;
          if (*(undefined4 **)PTR_DAT_0127f148 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f148);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar27[6] = iVar25;
          puVar3 = PTR_DAT_0127ca38;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x38) = piVar27;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar24,0xc);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f568,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0x3c) = pSVar26;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x40) = *(undefined4 *)PTR_DAT_0127f70c;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x44) = *(undefined4 *)PTR_DAT_0127f710;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x48) = *(undefined4 *)PTR_DAT_0127f714;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x4c) = *(undefined4 *)PTR_DAT_0127f718;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x50) = *(undefined4 *)PTR_DAT_0127f71c;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x54) = *(undefined4 *)PTR_DAT_0127f720;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x58) = *(undefined4 *)PTR_DAT_0127f724;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x5c) = *(undefined4 *)PTR_DAT_0127f058;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,6);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f728;
          if (*(undefined4 **)PTR_DAT_0127f728 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f728);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f72c;
          if (*(undefined4 **)PTR_DAT_0127f72c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f72c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f730;
          if (*(undefined4 **)PTR_DAT_0127f730 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f730);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f734;
          if (*(undefined4 **)PTR_DAT_0127f734 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f734);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f738;
          if (*(undefined4 **)PTR_DAT_0127f738 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f738);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[8] = iVar25;
          if ((uint)piVar27[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127d5b0;
          if (*(undefined4 **)PTR_DAT_0127d5b0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127d5b0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[9] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x60) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf28;
          if (*(undefined4 **)PTR_DAT_0127cf28 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf28);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf24;
          if (*(undefined4 **)PTR_DAT_0127cf24 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf24);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf2c;
          if (*(undefined4 **)PTR_DAT_0127cf2c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf2c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf30;
          if (*(undefined4 **)PTR_DAT_0127cf30 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf30);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f73c;
          if (*(undefined4 **)PTR_DAT_0127f73c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f73c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 100) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f740;
          if (*(undefined4 **)PTR_DAT_0127f740 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f740);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f744;
          if (*(undefined4 **)PTR_DAT_0127f744 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f744);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f748;
          if (*(undefined4 **)PTR_DAT_0127f748 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f748);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f74c;
          if (*(undefined4 **)PTR_DAT_0127f74c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f74c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127d044;
          if (*(undefined4 **)PTR_DAT_0127d044 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127d044);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x68) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f750;
          if (*(undefined4 **)PTR_DAT_0127f750 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f750);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f754;
          if (*(undefined4 **)PTR_DAT_0127f754 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f754);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f758;
          if (*(undefined4 **)PTR_DAT_0127f758 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f758);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f75c;
          if (*(undefined4 **)PTR_DAT_0127f75c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f75c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f760;
          if (*(undefined4 **)PTR_DAT_0127f760 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f760);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,2);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f764;
          if (*(undefined4 **)PTR_DAT_0127f764 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f764);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar7 = PTR_DAT_0127f768;
          if (*(undefined4 **)PTR_DAT_0127f768 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f768);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar7;
          }
          piVar27[5] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x70) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,6);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar8 = PTR_DAT_0127f76c;
          if (*(undefined4 **)PTR_DAT_0127f76c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f76c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar8;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = PTR_DAT_0127f770;
          if (*(undefined4 **)PTR_DAT_0127f770 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f770);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = PTR_DAT_0127f774;
          if (*(undefined4 **)PTR_DAT_0127f774 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f774);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar10 = PTR_DAT_0127f778;
          if (*(undefined4 **)PTR_DAT_0127f778 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f778);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar10;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar11 = PTR_DAT_0127f77c;
          if (*(undefined4 **)PTR_DAT_0127f77c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f77c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar11;
          }
          piVar27[8] = iVar25;
          if ((uint)piVar27[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar12 = PTR_DAT_0127f780;
          if (*(undefined4 **)PTR_DAT_0127f780 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f780);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar12;
          }
          piVar27[9] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x74) = piVar27;
          puVar13 = PTR_DAT_0127f784;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(undefined1 *)(iVar25 + 0x78) = 2;
          *(undefined4 *)(iVar25 + 0x7c) = *(undefined4 *)puVar13;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x80) = *(undefined4 *)PTR_DAT_0127f788;
          *(undefined1 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x84) = 3;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar13 = PTR_DAT_0127f78c;
          if (*(undefined4 **)PTR_DAT_0127f78c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f78c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar13 = PTR_DAT_0127f790;
          if (*(undefined4 **)PTR_DAT_0127f790 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f790);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar14 = PTR_DAT_0127f794;
          if (*(undefined4 **)PTR_DAT_0127f794 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f794);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar14;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x88) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,1);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f798;
          if (*(undefined4 **)PTR_DAT_0127f798 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f798);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar27[4] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x8c) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,1);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f79c;
          if (*(undefined4 **)PTR_DAT_0127f79c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f79c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar27[4] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x90) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,2);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f7a0;
          if (*(undefined4 **)PTR_DAT_0127f7a0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar16 = PTR_DAT_0127f7a4;
          if (*(undefined4 **)PTR_DAT_0127f7a4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar16;
          }
          piVar27[5] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x94) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127f7a8;
          if (*(undefined4 **)PTR_DAT_0127f7a8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar17;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = PTR_DAT_0127f7ac;
          if (*(undefined4 **)PTR_DAT_0127f7ac == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7ac);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar18;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar19 = PTR_DAT_0127f7b0;
          if (*(undefined4 **)PTR_DAT_0127f7b0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar19;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x98) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar20 = PTR_DAT_0127f7b4;
          if (*(undefined4 **)PTR_DAT_0127f7b4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar20;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar21 = PTR_DAT_0127f7b8;
          if (*(undefined4 **)PTR_DAT_0127f7b8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar21;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127f7bc;
          if (*(undefined4 **)PTR_DAT_0127f7bc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7bc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar22;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x9c) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar23 = PTR_DAT_0127f7c0;
          if (*(undefined4 **)PTR_DAT_0127f7c0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar7 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar7);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar7;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar6 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar6);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa0) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,7);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar9 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar9);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar10 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar10);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar10;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar11 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar11);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar11;
          }
          piVar27[7] = iVar25;
          if ((uint)piVar27[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar12 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar12);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar12;
          }
          piVar27[8] = iVar25;
          if ((uint)piVar27[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f7c4;
          if (*(undefined4 **)PTR_DAT_0127f7c4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar27[9] = iVar25;
          if ((uint)piVar27[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar8;
          }
          piVar27[10] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa4) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar13 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar13);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar14 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar14);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar14;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa8) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar15 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar15);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar16 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar16);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar16;
          }
          piVar27[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xac) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,4);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar17 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar17);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar17;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar18 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar18);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar18;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar19 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar19);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar19;
          }
          piVar27[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xb0) = piVar27;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar27 = (int *)func_0x00e860a0(uVar24,4);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar20 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar20);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar20;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar21 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar21);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar21;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar22 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)puVar22);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar22;
          }
          piVar27[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xb4) = piVar27;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,1);
          if (iVar25 == 0) goto LAB_00274e20;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar25 + 0x10) = 8;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xb8) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,3);
          if (iVar25 == 0) goto LAB_00274e20;
          uVar28 = *(uint *)(iVar25 + 0xc);
          if (uVar28 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined1 *)(iVar25 + 0x11) = 2;
          if (uVar28 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar25 + 0x12) = 3;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xbc) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,3);
          if (iVar25 == 0) goto LAB_00274e20;
          uVar28 = *(uint *)(iVar25 + 0xc);
          if (uVar28 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined1 *)(iVar25 + 0x10) = 100;
          if (uVar28 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar25 + 0x11) = 1;
          puVar3 = PTR_DAT_0127d7c4;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc0) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,4);
          if (iVar25 == 0) goto LAB_00274e20;
          uVar28 = *(uint *)(iVar25 + 0xc);
          if (uVar28 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x12) = 500;
          if (uVar28 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x14) = 1000;
          if (uVar28 < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)(iVar25 + 0x16) = 0x5dc;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc4) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,4);
          UVar31.g = (float)extraout_var._0_4_;
          UVar31.b = (float)extraout_var._4_4_;
          UVar31.a = (float)extraout_var._8_4_;
          UVar31.r = extraout_s0;
          if (iVar25 == 0) goto LAB_00274e20;
          uVar28 = *(uint *)(iVar25 + 0xc);
          fVar32 = extraout_s4;
          fVar33 = extraout_s5;
          fVar34 = extraout_s6;
          fVar35 = extraout_s7;
          if (uVar28 < 2) {
            func_0x00e89b48();
            UVar31.r = (float)func_0x00e89944();
            UVar31.g = (float)extraout_var_00._0_4_;
            UVar31.b = (float)extraout_var_00._4_4_;
            UVar31.a = (float)extraout_var_00._8_4_;
            uVar28 = *(uint *)(iVar25 + 0xc);
            fVar32 = extraout_s4_00;
            fVar33 = extraout_s5_00;
            fVar34 = extraout_s6_00;
            fVar35 = extraout_s7_00;
          }
          *(undefined2 *)(iVar25 + 0x12) = 5;
          if (uVar28 < 3) {
            func_0x00e89b48();
            UVar31.r = (float)func_0x00e89944();
            UVar31.g = (float)extraout_var_01._0_4_;
            UVar31.b = (float)extraout_var_01._4_4_;
            UVar31.a = (float)extraout_var_01._8_4_;
            uVar28 = *(uint *)(iVar25 + 0xc);
            fVar32 = extraout_s4_01;
            fVar33 = extraout_s5_01;
            fVar34 = extraout_s6_01;
            fVar35 = extraout_s7_01;
          }
          *(undefined2 *)(iVar25 + 0x14) = 10;
          if (uVar28 < 4) {
            func_0x00e89b48();
            UVar31.r = (float)func_0x00e89944();
            UVar31.g = (float)extraout_var_02._0_4_;
            UVar31.b = (float)extraout_var_02._4_4_;
            UVar31.a = (float)extraout_var_02._8_4_;
            fVar32 = extraout_s4_02;
            fVar33 = extraout_s5_02;
            fVar34 = extraout_s6_02;
            fVar35 = extraout_s7_02;
          }
          uVar24 = 0;
          uVar36 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar37 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined2 *)(iVar25 + 0x16) = 0xf;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 200) = iVar25;
          uStack_40 = 0;
          uStack_3c = uVar36;
          uStack_38 = uVar37;
          uStack_34 = uVar38;
          UnityEngine.Color::_ctor(UVar31,fVar32,fVar33,fVar34,fVar35,&uStack_40);
          puVar3 = PTR_DAT_0127f50c;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0xcc) = CONCAT44(uStack_3c,uStack_40);
          *(ulonglong *)(iVar25 + 0xd4) = CONCAT44(uStack_34,uStack_38);
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          pSVar26 = (System_Array *)func_0x00e86138(uVar29,0x19,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f56c,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0xdc) = pSVar26;
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          piVar27 = (int *)func_0x00e86138(uVar29,0x19,3);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(*piVar27 + 0x80) * (*(int *)(piVar27[2] + 8) * 0xf + 1) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) << 4 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x11 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x12 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x13 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x14 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x15 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x16 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x17 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x18 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xe0) = piVar27;
          uVar29 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar29);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar29,0x2f);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f570,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0xe4) = pSVar26;
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          pSVar26 = (System_Array *)func_0x00e86138(uVar29,0x2f,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f574,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0xe8) = pSVar26;
          uVar29 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar29);
          pSVar26 = (System_Array *)func_0x00e860a0(uVar29,0x2f);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,pSVar26,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f578,
                     (void *)0x0);
          *(System_Array **)(*(int *)(*(int *)puVar5 + 0x50) + 0xec) = pSVar26;
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          piVar27 = (int *)func_0x00e86138(uVar29,0x2f,3);
          __this_00.g = (float)extraout_var_03._0_4_;
          __this_00.b = (float)extraout_var_03._4_4_;
          __this_00.a = (float)extraout_var_03._8_4_;
          __this_00.r = extraout_s0_00;
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x16 + 0x10) =
               0x3eb33333;
          piVar27[*(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 6 + 4] = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x18 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x19 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x19 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x1b + 0x10) =
               0xbecccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x1b + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0xbf000000;
          piVar27[*(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 7 + 4] = -0x41333333;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x1c | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3e800000;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x1f + 0x10) =
               0xbe99999a;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x1f + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x21 + 0x10) =
               0xbe99999a;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x21 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0xbf19999a;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x22 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x23 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x23 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3e4ccccd;
          piVar27[*(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 9 + 4] = -0x42333333;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(*piVar27 + 0x80) * (*(int *)(piVar27[2] + 8) * 0x24 | 1U) + 0x10
           ) = 0xbe4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x25 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(*piVar27 + 0x80) * (*(int *)(piVar27[2] + 8) * 0x25 + 1) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x26 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x26 | 1U) * *(int *)(*piVar27 + 0x80) + 0x10
           ) = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x27 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar27 + (*(int *)(piVar27[2] + 8) * 0x27 + 1) * *(int *)(*piVar27 + 0x80) + 0x10)
               = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x2d + 0x10) =
               0xbe4ccccd;
          *(undefined4 *)
           ((int)piVar27 + *(int *)(piVar27[2] + 8) * *(int *)(*piVar27 + 0x80) * 0x2e + 0x10) =
               0xbdcccccd;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xf0) = piVar27;
          uStack_50 = uVar24;
          uStack_4c = uVar36;
          uStack_48 = uVar37;
          uStack_44 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r,g,b,a,&uStack_50);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0xf4) = CONCAT44(uStack_4c,uStack_50);
          *(ulonglong *)(iVar25 + 0xfc) = CONCAT44(uStack_44,uStack_48);
          uStack_60 = uVar24;
          uStack_5c = uVar36;
          uStack_58 = uVar37;
          uStack_54 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_00,g_00,b_00,a_00,&uStack_60);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x104) = CONCAT44(uStack_5c,uStack_60);
          *(ulonglong *)(iVar25 + 0x10c) = CONCAT44(uStack_54,uStack_58);
          uStack_70 = uVar24;
          uStack_6c = uVar36;
          uStack_68 = uVar37;
          uStack_64 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_01,g_01,b_01,a_01,&uStack_70);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x114) = CONCAT44(uStack_6c,uStack_70);
          *(ulonglong *)(iVar25 + 0x11c) = CONCAT44(uStack_64,uStack_68);
          uStack_80 = uVar24;
          uStack_7c = uVar36;
          uStack_78 = uVar37;
          uStack_74 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_02,g_02,b_02,a_02,&uStack_80);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x124) = CONCAT44(uStack_7c,uStack_80);
          *(ulonglong *)(iVar25 + 300) = CONCAT44(uStack_74,uStack_78);
          uStack_90 = uVar24;
          uStack_8c = uVar36;
          uStack_88 = uVar37;
          uStack_84 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_03,g_03,b_03,a_03,&uStack_90);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x134) = CONCAT44(uStack_8c,uStack_90);
          *(ulonglong *)(iVar25 + 0x13c) = CONCAT44(uStack_84,uStack_88);
          uStack_a0 = uVar24;
          uStack_9c = uVar36;
          uStack_98 = uVar37;
          uStack_94 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_04,g_04,b_04,a_04,&uStack_a0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x144) = CONCAT44(uStack_9c,uStack_a0);
          *(ulonglong *)(iVar25 + 0x14c) = CONCAT44(uStack_94,uStack_98);
          uStack_b0 = uVar24;
          uStack_ac = uVar36;
          uStack_a8 = uVar37;
          uStack_a4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_05,g_05,b_05,a_05,&uStack_b0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x154) = CONCAT44(uStack_ac,uStack_b0);
          *(ulonglong *)(iVar25 + 0x15c) = CONCAT44(uStack_a4,uStack_a8);
          uStack_c0 = uVar24;
          uStack_bc = uVar36;
          uStack_b8 = uVar37;
          uStack_b4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_06,g_06,b_06,a_06,&uStack_c0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x164) = CONCAT44(uStack_bc,uStack_c0);
          *(ulonglong *)(iVar25 + 0x16c) = CONCAT44(uStack_b4,uStack_b8);
          uStack_d0 = uVar24;
          uStack_cc = uVar36;
          uStack_c8 = uVar37;
          uStack_c4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_07,g_07,b_07,a_07,&uStack_d0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x174) = CONCAT44(uStack_cc,uStack_d0);
          *(ulonglong *)(iVar25 + 0x17c) = CONCAT44(uStack_c4,uStack_c8);
          uStack_e0 = uVar24;
          uStack_dc = uVar36;
          uStack_d8 = uVar37;
          uStack_d4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_08,g_08,b_08,a_08,&uStack_e0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x184) = CONCAT44(uStack_dc,uStack_e0);
          *(ulonglong *)(iVar25 + 0x18c) = CONCAT44(uStack_d4,uStack_d8);
          uStack_f0 = uVar24;
          uStack_ec = uVar36;
          uStack_e8 = uVar37;
          uStack_e4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_09,g_09,b_09,a_09,&uStack_f0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x194) = CONCAT44(uStack_ec,uStack_f0);
          *(ulonglong *)(iVar25 + 0x19c) = CONCAT44(uStack_e4,uStack_e8);
          uStack_100 = uVar24;
          uStack_fc = uVar36;
          uStack_f8 = uVar37;
          uStack_f4 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_10,g_10,b_10,a_10,&uStack_100);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1a4) = CONCAT44(uStack_fc,uStack_100);
          *(ulonglong *)(iVar25 + 0x1ac) = CONCAT44(uStack_f4,uStack_f8);
          uStack_110 = uVar24;
          uStack_10c = uVar36;
          uStack_108 = uVar37;
          uStack_104 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_11,g_11,b_11,a_11,&uStack_110);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1b4) = CONCAT44(uStack_10c,uStack_110);
          *(ulonglong *)(iVar25 + 0x1bc) = CONCAT44(uStack_104,uStack_108);
          uStack_120 = uVar24;
          uStack_11c = uVar36;
          uStack_118 = uVar37;
          uStack_114 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_12,g_12,b_12,a_12,&uStack_120);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1c4) = CONCAT44(uStack_11c,uStack_120);
          *(ulonglong *)(iVar25 + 0x1cc) = CONCAT44(uStack_114,uStack_118);
          uStack_130 = uVar24;
          uStack_12c = uVar36;
          uStack_128 = uVar37;
          uStack_124 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_13,g_13,b_13,a_13,&uStack_130);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1d4) = CONCAT44(uStack_12c,uStack_130);
          *(ulonglong *)(iVar25 + 0x1dc) = CONCAT44(uStack_124,uStack_128);
          uStack_140 = uVar24;
          uStack_13c = uVar36;
          uStack_138 = uVar37;
          uStack_134 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_14,g_14,b_14,a_14,&uStack_140);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1e4) = CONCAT44(uStack_13c,uStack_140);
          *(ulonglong *)(iVar25 + 0x1ec) = CONCAT44(uStack_134,uStack_138);
          uStack_150 = uVar24;
          uStack_14c = uVar36;
          uStack_148 = uVar37;
          uStack_144 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_15,g_15,b_15,a_15,&uStack_150);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 500) = CONCAT44(uStack_14c,uStack_150);
          *(ulonglong *)(iVar25 + 0x1fc) = CONCAT44(uStack_144,uStack_148);
          uStack_160 = uVar24;
          uStack_15c = uVar36;
          uStack_158 = uVar37;
          uStack_154 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_16,g_16,b_16,a_16,&uStack_160);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x204) = CONCAT44(uStack_15c,uStack_160);
          *(ulonglong *)(iVar25 + 0x20c) = CONCAT44(uStack_154,uStack_158);
          uStack_170 = uVar24;
          uStack_16c = uVar36;
          uStack_168 = uVar37;
          uStack_164 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_17,g_17,b_17,a_17,&uStack_170);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x214) = CONCAT44(uStack_16c,uStack_170);
          *(ulonglong *)(iVar25 + 0x21c) = CONCAT44(uStack_164,uStack_168);
          uStack_180 = uVar24;
          uStack_17c = uVar36;
          uStack_178 = uVar37;
          uStack_174 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_18,g_18,b_18,a_18,&uStack_180);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x224) = CONCAT44(uStack_17c,uStack_180);
          *(ulonglong *)(iVar25 + 0x22c) = CONCAT44(uStack_174,uStack_178);
          uStack_190 = uVar24;
          uStack_18c = uVar36;
          uStack_188 = uVar37;
          uStack_184 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_19,g_19,b_19,a_19,&uStack_190);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x234) = CONCAT44(uStack_18c,uStack_190);
          *(ulonglong *)(iVar25 + 0x23c) = CONCAT44(uStack_184,uStack_188);
          uStack_1a0 = uVar24;
          uStack_19c = uVar36;
          uStack_198 = uVar37;
          uStack_194 = uVar38;
          UnityEngine.Color::_ctor(__this_00,r_20,g_20,b_20,a_20,&uStack_1a0);
          puVar3 = PTR_DAT_0127c644;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x244) = CONCAT44(uStack_19c,uStack_1a0);
          *(ulonglong *)(iVar25 + 0x24c) = CONCAT44(uStack_194,uStack_198);
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          iVar25 = func_0x00e860a0(uVar29,8);
          __this_01.g = (float)extraout_var_04._0_4_;
          __this_01.b = (float)extraout_var_04._4_4_;
          __this_01.a = (float)extraout_var_04._8_4_;
          __this_01.r = extraout_s0_01;
          if (iVar25 == 0) goto LAB_00274e20;
          fVar32 = extraout_s4_03;
          fVar33 = extraout_s5_03;
          fVar34 = extraout_s6_03;
          fVar35 = extraout_s7_03;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_05._0_4_;
            __this_01.b = (float)extraout_var_05._4_4_;
            __this_01.a = (float)extraout_var_05._8_4_;
            fVar32 = extraout_s4_04;
            fVar33 = extraout_s5_04;
            fVar34 = extraout_s6_04;
            fVar35 = extraout_s7_04;
          }
          uStack_1b0 = uVar24;
          uStack_1ac = uVar36;
          uStack_1a8 = uVar37;
          uStack_1a4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_1b0);
          *(ulonglong *)(iVar25 + 0x10) = CONCAT44(uStack_1ac,uStack_1b0);
          *(ulonglong *)(iVar25 + 0x18) = CONCAT44(uStack_1a4,uStack_1a8);
          fVar32 = extraout_s4_05;
          fVar33 = extraout_s5_05;
          fVar34 = extraout_s6_05;
          fVar35 = extraout_s7_05;
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_06._0_4_;
            __this_01.b = (float)extraout_var_06._4_4_;
            __this_01.a = (float)extraout_var_06._8_4_;
            fVar32 = extraout_s4_06;
            fVar33 = extraout_s5_06;
            fVar34 = extraout_s6_06;
            fVar35 = extraout_s7_06;
          }
          uStack_1c0 = uVar24;
          uStack_1bc = uVar36;
          uStack_1b8 = uVar37;
          uStack_1b4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_1c0);
          *(ulonglong *)(iVar25 + 0x20) = CONCAT44(uStack_1bc,uStack_1c0);
          *(ulonglong *)(iVar25 + 0x28) = CONCAT44(uStack_1b4,uStack_1b8);
          fVar32 = extraout_s4_07;
          fVar33 = extraout_s5_07;
          fVar34 = extraout_s6_07;
          fVar35 = extraout_s7_07;
          if (*(uint *)(iVar25 + 0xc) < 3) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_07._0_4_;
            __this_01.b = (float)extraout_var_07._4_4_;
            __this_01.a = (float)extraout_var_07._8_4_;
            fVar32 = extraout_s4_08;
            fVar33 = extraout_s5_08;
            fVar34 = extraout_s6_08;
            fVar35 = extraout_s7_08;
          }
          uStack_1d0 = uVar24;
          uStack_1cc = uVar36;
          uStack_1c8 = uVar37;
          uStack_1c4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_1d0);
          *(ulonglong *)(iVar25 + 0x30) = CONCAT44(uStack_1cc,uStack_1d0);
          *(ulonglong *)(iVar25 + 0x38) = CONCAT44(uStack_1c4,uStack_1c8);
          fVar32 = extraout_s4_09;
          fVar33 = extraout_s5_09;
          fVar34 = extraout_s6_09;
          fVar35 = extraout_s7_09;
          if (*(uint *)(iVar25 + 0xc) < 4) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_08._0_4_;
            __this_01.b = (float)extraout_var_08._4_4_;
            __this_01.a = (float)extraout_var_08._8_4_;
            fVar32 = extraout_s4_10;
            fVar33 = extraout_s5_10;
            fVar34 = extraout_s6_10;
            fVar35 = extraout_s7_10;
          }
          uStack_1e0 = uVar24;
          uStack_1dc = uVar36;
          uStack_1d8 = uVar37;
          uStack_1d4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_1e0);
          *(ulonglong *)(iVar25 + 0x40) = CONCAT44(uStack_1dc,uStack_1e0);
          *(ulonglong *)(iVar25 + 0x48) = CONCAT44(uStack_1d4,uStack_1d8);
          fVar32 = extraout_s4_11;
          fVar33 = extraout_s5_11;
          fVar34 = extraout_s6_11;
          fVar35 = extraout_s7_11;
          if (*(uint *)(iVar25 + 0xc) < 5) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_09._0_4_;
            __this_01.b = (float)extraout_var_09._4_4_;
            __this_01.a = (float)extraout_var_09._8_4_;
            fVar32 = extraout_s4_12;
            fVar33 = extraout_s5_12;
            fVar34 = extraout_s6_12;
            fVar35 = extraout_s7_12;
          }
          uStack_1f0 = uVar24;
          uStack_1ec = uVar36;
          uStack_1e8 = uVar37;
          uStack_1e4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_1f0);
          *(ulonglong *)(iVar25 + 0x50) = CONCAT44(uStack_1ec,uStack_1f0);
          *(ulonglong *)(iVar25 + 0x58) = CONCAT44(uStack_1e4,uStack_1e8);
          fVar32 = extraout_s4_13;
          fVar33 = extraout_s5_13;
          fVar34 = extraout_s6_13;
          fVar35 = extraout_s7_13;
          if (*(uint *)(iVar25 + 0xc) < 6) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_10._0_4_;
            __this_01.b = (float)extraout_var_10._4_4_;
            __this_01.a = (float)extraout_var_10._8_4_;
            fVar32 = extraout_s4_14;
            fVar33 = extraout_s5_14;
            fVar34 = extraout_s6_14;
            fVar35 = extraout_s7_14;
          }
          uStack_200 = uVar24;
          uStack_1fc = uVar36;
          uStack_1f8 = uVar37;
          uStack_1f4 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_200);
          *(ulonglong *)(iVar25 + 0x60) = CONCAT44(uStack_1fc,uStack_200);
          *(ulonglong *)(iVar25 + 0x68) = CONCAT44(uStack_1f4,uStack_1f8);
          fVar32 = extraout_s4_15;
          fVar33 = extraout_s5_15;
          fVar34 = extraout_s6_15;
          fVar35 = extraout_s7_15;
          if (*(uint *)(iVar25 + 0xc) < 7) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_11._0_4_;
            __this_01.b = (float)extraout_var_11._4_4_;
            __this_01.a = (float)extraout_var_11._8_4_;
            fVar32 = extraout_s4_16;
            fVar33 = extraout_s5_16;
            fVar34 = extraout_s6_16;
            fVar35 = extraout_s7_16;
          }
          uStack_210 = uVar24;
          uStack_20c = uVar36;
          uStack_208 = uVar37;
          uStack_204 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_210);
          *(ulonglong *)(iVar25 + 0x70) = CONCAT44(uStack_20c,uStack_210);
          *(ulonglong *)(iVar25 + 0x78) = CONCAT44(uStack_204,uStack_208);
          fVar32 = extraout_s4_17;
          fVar33 = extraout_s5_17;
          fVar34 = extraout_s6_17;
          fVar35 = extraout_s7_17;
          if (*(uint *)(iVar25 + 0xc) < 8) {
            func_0x00e89b48();
            __this_01.r = (float)func_0x00e89944();
            __this_01.g = (float)extraout_var_12._0_4_;
            __this_01.b = (float)extraout_var_12._4_4_;
            __this_01.a = (float)extraout_var_12._8_4_;
            fVar32 = extraout_s4_18;
            fVar33 = extraout_s5_18;
            fVar34 = extraout_s6_18;
            fVar35 = extraout_s7_18;
          }
          uStack_220 = uVar24;
          uStack_21c = uVar36;
          uStack_218 = uVar37;
          uStack_214 = uVar38;
          UnityEngine.Color::_ctor(__this_01,fVar32,fVar33,fVar34,fVar35,&uStack_220);
          *(ulonglong *)(iVar25 + 0x80) = CONCAT44(uStack_21c,uStack_220);
          *(ulonglong *)(iVar25 + 0x88) = CONCAT44(uStack_214,uStack_218);
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x254) = iVar25;
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          iVar25 = func_0x00e860a0(uVar29,2);
          __this_02.g = (float)extraout_var_13._0_4_;
          __this_02.b = (float)extraout_var_13._4_4_;
          __this_02.a = (float)extraout_var_13._8_4_;
          __this_02.r = extraout_s0_02;
          if (iVar25 == 0) goto LAB_00274e20;
          fVar32 = extraout_s4_19;
          fVar33 = extraout_s5_19;
          fVar34 = extraout_s6_19;
          fVar35 = extraout_s7_19;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            __this_02.r = (float)func_0x00e89944();
            __this_02.g = (float)extraout_var_14._0_4_;
            __this_02.b = (float)extraout_var_14._4_4_;
            __this_02.a = (float)extraout_var_14._8_4_;
            fVar32 = extraout_s4_20;
            fVar33 = extraout_s5_20;
            fVar34 = extraout_s6_20;
            fVar35 = extraout_s7_20;
          }
          uStack_230 = uVar24;
          uStack_22c = uVar36;
          uStack_228 = uVar37;
          uStack_224 = uVar38;
          UnityEngine.Color::_ctor(__this_02,fVar32,fVar33,fVar34,fVar35,&uStack_230);
          *(ulonglong *)(iVar25 + 0x10) = CONCAT44(uStack_22c,uStack_230);
          *(ulonglong *)(iVar25 + 0x18) = CONCAT44(uStack_224,uStack_228);
          fVar32 = extraout_s4_21;
          fVar33 = extraout_s5_21;
          fVar34 = extraout_s6_21;
          fVar35 = extraout_s7_21;
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            __this_02.r = (float)func_0x00e89944();
            __this_02.g = (float)extraout_var_15._0_4_;
            __this_02.b = (float)extraout_var_15._4_4_;
            __this_02.a = (float)extraout_var_15._8_4_;
            fVar32 = extraout_s4_22;
            fVar33 = extraout_s5_22;
            fVar34 = extraout_s6_22;
            fVar35 = extraout_s7_22;
          }
          uStack_240 = uVar24;
          uStack_23c = uVar36;
          uStack_238 = uVar37;
          uStack_234 = uVar38;
          UnityEngine.Color::_ctor(__this_02,fVar32,fVar33,fVar34,fVar35,&uStack_240);
          *(ulonglong *)(iVar25 + 0x20) = CONCAT44(uStack_23c,uStack_240);
          *(ulonglong *)(iVar25 + 0x28) = CONCAT44(uStack_234,uStack_238);
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 600) = iVar25;
          uVar29 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar29);
          iVar25 = func_0x00e860a0(uVar29,2);
          if (iVar25 == 0) goto LAB_00274e20;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Color::get_blue(&uStack_250,(void *)0x0);
          *(undefined8 *)(iVar25 + 0x10) = uStack_250;
          *(undefined8 *)(iVar25 + 0x18) = uStack_248;
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UVar31 = UnityEngine.Color::get_red(&uStack_260,(void *)0x0);
          *(undefined8 *)(iVar25 + 0x20) = uStack_260;
          *(undefined8 *)(iVar25 + 0x28) = uStack_258;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x25c) = iVar25;
          uStack_270 = uVar24;
          uStack_26c = uVar36;
          uStack_268 = uVar37;
          uStack_264 = uVar38;
          UnityEngine.Color::_ctor(UVar31,r_21,g_21,b_21,a_21,&uStack_270);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x260) = CONCAT44(uStack_26c,uStack_270);
          *(ulonglong *)(iVar25 + 0x268) = CONCAT44(uStack_264,uStack_268);
          uStack_280 = uVar24;
          uStack_27c = uVar36;
          uStack_278 = uVar37;
          uStack_274 = uVar38;
          UnityEngine.Color::_ctor(UVar31,r_22,g_22,b_22,a_22,&uStack_280);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x270) = CONCAT44(uStack_27c,uStack_280);
          *(ulonglong *)(iVar25 + 0x278) = CONCAT44(uStack_274,uStack_278);
          uStack_290 = uVar24;
          uStack_28c = uVar36;
          uStack_288 = uVar37;
          uStack_284 = uVar38;
          UnityEngine.Color::_ctor(UVar31,r_23,g_23,b_23,a_23,&uStack_290);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x280) = CONCAT44(uStack_28c,uStack_290);
          *(ulonglong *)(iVar25 + 0x288) = CONCAT44(uStack_284,uStack_288);
          uVar29 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar29);
          piVar27 = (int *)func_0x00e860a0(uVar29,4);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7c8;
          if (*(undefined4 **)PTR_DAT_0127f7c8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar27[4] = iVar25;
          if ((uint)piVar27[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7cc;
          if (*(undefined4 **)PTR_DAT_0127f7cc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7cc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar27[5] = iVar25;
          if ((uint)piVar27[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7d0;
          if (*(undefined4 **)PTR_DAT_0127f7d0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7d0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar27[6] = iVar25;
          if ((uint)piVar27[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f078;
          if (*(undefined4 **)PTR_DAT_0127f078 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f078);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar27[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x290) = piVar27;
          uVar29 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar29);
          piVar27 = (int *)func_0x00e860a0(uVar29,0x2f);
          if (piVar27 == (int *)0x0) goto LAB_00274e20;
          puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          if (piVar27[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar30 == (undefined4 *)0x0) ||
             (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0)) {
            piVar27[4] = (int)puVar30;
            puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
            if ((uint)piVar27[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar30 == (undefined4 *)0x0) ||
               (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0)) {
              piVar27[5] = (int)puVar30;
              puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
              if ((uint)piVar27[3] < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar30 == (undefined4 *)0x0) ||
                 (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0))
              {
                piVar27[6] = (int)puVar30;
                puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                if ((uint)piVar27[3] < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar30 == (undefined4 *)0x0) ||
                   (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30), iVar25 != 0
                   )) {
                  piVar27[7] = (int)puVar30;
                  puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                  if ((uint)piVar27[3] < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar30 == (undefined4 *)0x0) ||
                     (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                     iVar25 != 0)) {
                    piVar27[8] = (int)puVar30;
                    puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                    if ((uint)piVar27[3] < 6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar30 == (undefined4 *)0x0) ||
                       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                       iVar25 != 0)) {
                      piVar27[9] = (int)puVar30;
                      puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                      if ((uint)piVar27[3] < 7) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar30 == (undefined4 *)0x0) ||
                         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                         iVar25 != 0)) {
                        piVar27[10] = (int)puVar30;
                        puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                        if ((uint)piVar27[3] < 8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar30 == (undefined4 *)0x0) ||
                           (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                           iVar25 != 0)) {
                          piVar27[0xb] = (int)puVar30;
                          puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                          if ((uint)piVar27[3] < 9) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((puVar30 == (undefined4 *)0x0) ||
                             (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                             iVar25 != 0)) {
                            piVar27[0xc] = (int)puVar30;
                            puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                            if ((uint)piVar27[3] < 10) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((puVar30 == (undefined4 *)0x0) ||
                               (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30),
                               iVar25 != 0)) {
                              piVar27[0xd] = (int)puVar30;
                              puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                              if ((uint)piVar27[3] < 0xb) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((puVar30 == (undefined4 *)0x0) ||
                                 (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),*puVar30
                                                          ), iVar25 != 0)) {
                                piVar27[0xe] = (int)puVar30;
                                puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                                if ((uint)piVar27[3] < 0xc) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((puVar30 == (undefined4 *)0x0) ||
                                   (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                                             *puVar30), iVar25 != 0)) {
                                  piVar27[0xf] = (int)puVar30;
                                  puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                                  if ((uint)piVar27[3] < 0xd) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if ((puVar30 == (undefined4 *)0x0) ||
                                     (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                                               *puVar30), iVar25 != 0)) {
                                    piVar27[0x10] = (int)puVar30;
                                    puVar30 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50)
                                    ;
                                    if ((uint)piVar27[3] < 0xe) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if ((puVar30 == (undefined4 *)0x0) ||
                                       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                                                 *puVar30), iVar25 != 0)) {
                                      piVar27[0x11] = (int)puVar30;
                                      puVar30 = (undefined4 *)
                                                **(undefined4 **)(*(int *)puVar2 + 0x50);
                                      if ((uint)piVar27[3] < 0xf) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar30 == (undefined4 *)0x0) ||
                                         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),
                                                                   *puVar30), iVar25 != 0)) {
                                        piVar27[0x12] = (int)puVar30;
                                        puVar30 = (undefined4 *)
                                                  **(undefined4 **)(*(int *)puVar2 + 0x50);
                                        if ((uint)piVar27[3] < 0x10) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if ((puVar30 == (undefined4 *)0x0) ||
                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                      (*piVar27 + 0x18),*puVar30),
                                           iVar25 != 0)) {
                                          piVar27[0x13] = (int)puVar30;
                                          puVar30 = (undefined4 *)
                                                    **(undefined4 **)(*(int *)puVar2 + 0x50);
                                          if ((uint)piVar27[3] < 0x11) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          if ((puVar30 == (undefined4 *)0x0) ||
                                             (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                        (*piVar27 + 0x18),*puVar30),
                                             iVar25 != 0)) {
                                            piVar27[0x14] = (int)puVar30;
                                            puVar30 = (undefined4 *)
                                                      **(undefined4 **)(*(int *)puVar2 + 0x50);
                                            if ((uint)piVar27[3] < 0x12) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((puVar30 == (undefined4 *)0x0) ||
                                               (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                          (*piVar27 + 0x18),*puVar30
                                                                        ), iVar25 != 0)) {
                                              piVar27[0x15] = (int)puVar30;
                                              puVar30 = (undefined4 *)
                                                        **(undefined4 **)(*(int *)puVar2 + 0x50);
                                              if ((uint)piVar27[3] < 0x13) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if ((puVar30 == (undefined4 *)0x0) ||
                                                 (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                            (*piVar27 + 0x18),
                                                                           *puVar30), iVar25 != 0))
                                              {
                                                piVar27[0x16] = (int)puVar30;
                                                puVar30 = (undefined4 *)
                                                          **(undefined4 **)(*(int *)puVar2 + 0x50);
                                                if ((uint)piVar27[3] < 0x14) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((puVar30 == (undefined4 *)0x0) ||
                                                   (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar27 + 0x18),
                                                                             *puVar30), iVar25 != 0)
                                                   ) {
                                                  piVar27[0x17] = (int)puVar30;
                                                  puVar30 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar27[3] < 0x15) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar30 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               *puVar30),
                                                     iVar25 != 0)) {
                                                    piVar27[0x18] = (int)puVar30;
                                                    puVar30 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar27[3] < 0x16) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar30 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar27 + 0x18),
                                                                                 *puVar30),
                                                       iVar25 != 0)) {
                                                      piVar27[0x19] = (int)puVar30;
                                                      puVar30 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar27[3] < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar30 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar27 + 0x18
                                                                                    ),*puVar30),
                                                         iVar25 != 0)) {
                                                        piVar27[0x1a] = (int)puVar30;
                                                        puVar30 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar27[3] < 0x18) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar30 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),*puVar30
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar27[0x1b] = (int)puVar30;
                                                          puVar30 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar27[3] < 0x19) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar30 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar27
                                                                                           + 0x18),
                                                                                       *puVar30),
                                                             iVar25 != 0)) {
                                                            piVar27[0x1c] = (int)puVar30;
                                                            puVar30 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar27[3] < 0x1a) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar30 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar27 + 0x18),*puVar30),
                                                  iVar25 != 0)) {
                                                    piVar27[0x1d] = (int)puVar30;
                                                    puVar30 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar27[3] < 0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar30 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar27 + 0x18),
                                                                                 *puVar30),
                                                       iVar25 != 0)) {
                                                      piVar27[0x1e] = (int)puVar30;
                                                      puVar30 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar27[3] < 0x1c) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar30 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar27 + 0x18
                                                                                    ),*puVar30),
                                                         iVar25 != 0)) {
                                                        piVar27[0x1f] = (int)puVar30;
                                                        puVar30 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar27[3] < 0x1d) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar30 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),*puVar30
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar27[0x20] = (int)puVar30;
                                                          if ((uint)piVar27[3] < 0x1e) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          puVar4 = PTR_DAT_0127f7d4;
                                                          if (*(undefined4 **)PTR_DAT_0127f7d4 ==
                                                              (undefined4 *)0x0) {
                                                            iVar25 = 0;
                                                          }
                                                          else {
                                                            iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),**(
                                                  undefined4 **)PTR_DAT_0127f7d4);
                                                  if (iVar25 != 1) goto LAB_00274e18;
                                                  iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar27[0x21] = iVar25;
                                                  if ((uint)piVar27[3] < 0x1f) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (*(undefined4 **)puVar4 == (undefined4 *)0x0) {
                                                    iVar25 = 0;
                                                  }
                                                  else {
                                                    iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar27 + 0x18),
                                                                             **(undefined4 **)puVar4
                                                                            );
                                                    if (iVar25 != 1) goto LAB_00274e18;
                                                    iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar27[0x22] = iVar25;
                                                  puVar30 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar27[3] < 0x20) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar30 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               *puVar30),
                                                     iVar25 != 0)) {
                                                    piVar27[0x23] = (int)puVar30;
                                                    puVar30 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar27[3] < 0x21) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar30 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar27 + 0x18),
                                                                                 *puVar30),
                                                       iVar25 != 0)) {
                                                      piVar27[0x24] = (int)puVar30;
                                                      puVar30 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar27[3] < 0x22) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar30 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar27 + 0x18
                                                                                    ),*puVar30),
                                                         iVar25 != 0)) {
                                                        piVar27[0x25] = (int)puVar30;
                                                        puVar30 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar27[3] < 0x23) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar30 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),*puVar30
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar27[0x26] = (int)puVar30;
                                                          puVar30 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar27[3] < 0x24) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar30 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar27
                                                                                           + 0x18),
                                                                                       *puVar30),
                                                             iVar25 != 0)) {
                                                            piVar27[0x27] = (int)puVar30;
                                                            puVar30 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar27[3] < 0x25) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar30 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar27 + 0x18),*puVar30),
                                                  iVar25 != 0)) {
                                                    piVar27[0x28] = (int)puVar30;
                                                    puVar30 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar27[3] < 0x26) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar30 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar27 + 0x18),
                                                                                 *puVar30),
                                                       iVar25 != 0)) {
                                                      piVar27[0x29] = (int)puVar30;
                                                      puVar30 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar27[3] < 0x27) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar30 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar27 + 0x18
                                                                                    ),*puVar30),
                                                         iVar25 != 0)) {
                                                        piVar27[0x2a] = (int)puVar30;
                                                        puVar30 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar27[3] < 0x28) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar30 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),*puVar30
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar27[0x2b] = (int)puVar30;
                                                          puVar30 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar27[3] < 0x29) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar30 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar27
                                                                                           + 0x18),
                                                                                       *puVar30),
                                                             iVar25 != 0)) {
                                                            piVar27[0x2c] = (int)puVar30;
                                                            puVar30 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar27[3] < 0x2a) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar30 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar27 + 0x18),*puVar30),
                                                  iVar25 != 0)) {
                                                    piVar27[0x2d] = (int)puVar30;
                                                    puVar30 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar27[3] < 0x2b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar30 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar27 + 0x18),
                                                                                 *puVar30),
                                                       iVar25 != 0)) {
                                                      piVar27[0x2e] = (int)puVar30;
                                                      puVar30 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar27[3] < 0x2c) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar30 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar27 + 0x18
                                                                                    ),*puVar30),
                                                         iVar25 != 0)) {
                                                        piVar27[0x2f] = (int)puVar30;
                                                        puVar30 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar27[3] < 0x2d) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar30 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),*puVar30
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar27[0x30] = (int)puVar30;
                                                          if ((uint)piVar27[3] < 0x2e) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          puVar4 = PTR_DAT_0127f7d8;
                                                          if (*(undefined4 **)PTR_DAT_0127f7d8 ==
                                                              (undefined4 *)0x0) {
                                                            iVar25 = 0;
                                                          }
                                                          else {
                                                            iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar27 +
                                                                                      0x18),**(
                                                  undefined4 **)PTR_DAT_0127f7d8);
                                                  if (iVar25 != 1) goto LAB_00274e18;
                                                  iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar27[0x31] = iVar25;
                                                  puVar30 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar27[3] < 0x2f) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar30 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               *puVar30),
                                                     iVar25 != 0)) {
                                                    piVar27[0x32] = (int)puVar30;
                                                    *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                             0x294) = piVar27;
                                                    uVar29 = *(undefined4 *)puVar3;
                                                    func_0x00e87108(uVar29);
                                                    iVar25 = func_0x00e860a0(uVar29,4);
                                                    __this_03.g = (float)extraout_var_16._0_4_;
                                                    __this_03.b = (float)extraout_var_16._4_4_;
                                                    __this_03.a = (float)extraout_var_16._8_4_;
                                                    __this_03.r = extraout_s0_03;
                                                    if (iVar25 == 0) goto LAB_00274e20;
                                                    fVar32 = extraout_s4_23;
                                                    fVar33 = extraout_s5_23;
                                                    fVar34 = extraout_s6_23;
                                                    fVar35 = extraout_s7_23;
                                                    if (*(int *)(iVar25 + 0xc) == 0) {
                                                      func_0x00e89b48();
                                                      __this_03.r = (float)func_0x00e89944();
                                                      __this_03.g = (float)extraout_var_17._0_4_;
                                                      __this_03.b = (float)extraout_var_17._4_4_;
                                                      __this_03.a = (float)extraout_var_17._8_4_;
                                                      fVar32 = extraout_s4_24;
                                                      fVar33 = extraout_s5_24;
                                                      fVar34 = extraout_s6_24;
                                                      fVar35 = extraout_s7_24;
                                                    }
                                                    uStack_2a0 = uVar24;
                                                    uStack_29c = uVar36;
                                                    uStack_298 = uVar37;
                                                    uStack_294 = uVar38;
                                                    UnityEngine.Color::_ctor
                                                              (__this_03,fVar32,fVar33,fVar34,fVar35
                                                               ,&uStack_2a0);
                                                    *(ulonglong *)(iVar25 + 0x10) =
                                                         CONCAT44(uStack_29c,uStack_2a0);
                                                    *(ulonglong *)(iVar25 + 0x18) =
                                                         CONCAT44(uStack_294,uStack_298);
                                                    fVar32 = extraout_s4_25;
                                                    fVar33 = extraout_s5_25;
                                                    fVar34 = extraout_s6_25;
                                                    fVar35 = extraout_s7_25;
                                                    if (*(uint *)(iVar25 + 0xc) < 2) {
                                                      func_0x00e89b48();
                                                      __this_03.r = (float)func_0x00e89944();
                                                      __this_03.g = (float)extraout_var_18._0_4_;
                                                      __this_03.b = (float)extraout_var_18._4_4_;
                                                      __this_03.a = (float)extraout_var_18._8_4_;
                                                      fVar32 = extraout_s4_26;
                                                      fVar33 = extraout_s5_26;
                                                      fVar34 = extraout_s6_26;
                                                      fVar35 = extraout_s7_26;
                                                    }
                                                    uStack_2b0 = uVar24;
                                                    uStack_2ac = uVar36;
                                                    uStack_2a8 = uVar37;
                                                    uStack_2a4 = uVar38;
                                                    UnityEngine.Color::_ctor
                                                              (__this_03,fVar32,fVar33,fVar34,fVar35
                                                               ,&uStack_2b0);
                                                    *(ulonglong *)(iVar25 + 0x20) =
                                                         CONCAT44(uStack_2ac,uStack_2b0);
                                                    *(ulonglong *)(iVar25 + 0x28) =
                                                         CONCAT44(uStack_2a4,uStack_2a8);
                                                    fVar32 = extraout_s4_27;
                                                    fVar33 = extraout_s5_27;
                                                    fVar34 = extraout_s6_27;
                                                    fVar35 = extraout_s7_27;
                                                    if (*(uint *)(iVar25 + 0xc) < 3) {
                                                      func_0x00e89b48();
                                                      __this_03.r = (float)func_0x00e89944();
                                                      __this_03.g = (float)extraout_var_19._0_4_;
                                                      __this_03.b = (float)extraout_var_19._4_4_;
                                                      __this_03.a = (float)extraout_var_19._8_4_;
                                                      fVar32 = extraout_s4_28;
                                                      fVar33 = extraout_s5_28;
                                                      fVar34 = extraout_s6_28;
                                                      fVar35 = extraout_s7_28;
                                                    }
                                                    uStack_2c0 = uVar24;
                                                    uStack_2bc = uVar36;
                                                    uStack_2b8 = uVar37;
                                                    uStack_2b4 = uVar38;
                                                    UnityEngine.Color::_ctor
                                                              (__this_03,fVar32,fVar33,fVar34,fVar35
                                                               ,&uStack_2c0);
                                                    *(ulonglong *)(iVar25 + 0x30) =
                                                         CONCAT44(uStack_2bc,uStack_2c0);
                                                    *(ulonglong *)(iVar25 + 0x38) =
                                                         CONCAT44(uStack_2b4,uStack_2b8);
                                                    fVar32 = extraout_s4_29;
                                                    fVar33 = extraout_s5_29;
                                                    fVar34 = extraout_s6_29;
                                                    fVar35 = extraout_s7_29;
                                                    if (*(uint *)(iVar25 + 0xc) < 4) {
                                                      func_0x00e89b48();
                                                      __this_03.r = (float)func_0x00e89944();
                                                      __this_03.g = (float)extraout_var_20._0_4_;
                                                      __this_03.b = (float)extraout_var_20._4_4_;
                                                      __this_03.a = (float)extraout_var_20._8_4_;
                                                      fVar32 = extraout_s4_30;
                                                      fVar33 = extraout_s5_30;
                                                      fVar34 = extraout_s6_30;
                                                      fVar35 = extraout_s7_30;
                                                    }
                                                    uStack_2d0 = uVar24;
                                                    uStack_2cc = uVar36;
                                                    uStack_2c8 = uVar37;
                                                    uStack_2c4 = uVar38;
                                                    UnityEngine.Color::_ctor
                                                              (__this_03,fVar32,fVar33,fVar34,fVar35
                                                               ,&uStack_2d0);
                                                    *(ulonglong *)(iVar25 + 0x40) =
                                                         CONCAT44(uStack_2cc,uStack_2d0);
                                                    *(ulonglong *)(iVar25 + 0x48) =
                                                         CONCAT44(uStack_2c4,uStack_2c8);
                                                    *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x298
                                                            ) = iVar25;
                                                    puVar3 = PTR_DAT_0127f7dc;
                                                    *(undefined4 *)
                                                     (*(int *)(*(int *)puVar5 + 0x50) + 0x29c) =
                                                         *(undefined4 *)PTR_DAT_0127f7dc;
                                                    uVar24 = *(undefined4 *)puVar1;
                                                    func_0x00e87108(uVar24);
                                                    piVar27 = (int *)func_0x00e860a0(uVar24,0x3a);
                                                    if (piVar27 == (int *)0x0) goto LAB_00274e20;
                                                    if (piVar27[3] == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar4 = PTR_DAT_0127f7e0;
                                                    if (*(undefined4 **)PTR_DAT_0127f7e0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar4;
                                                    }
                                                    piVar27[4] = iVar25;
                                                    if ((uint)piVar27[3] < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar2 = PTR_DAT_0127f7e4;
                                                    if (*(undefined4 **)PTR_DAT_0127f7e4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar2;
                                                    }
                                                    piVar27[5] = iVar25;
                                                    if ((uint)piVar27[3] < 3) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar6 = PTR_DAT_0127f7e8;
                                                    if (*(undefined4 **)PTR_DAT_0127f7e8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar6;
                                                    }
                                                    piVar27[6] = iVar25;
                                                    if ((uint)piVar27[3] < 4) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f7ec;
                                                    if (*(undefined4 **)PTR_DAT_0127f7ec ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7ec);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[7] = iVar25;
                                                    if ((uint)piVar27[3] < 5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f7f0;
                                                    if (*(undefined4 **)PTR_DAT_0127f7f0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[8] = iVar25;
                                                    if ((uint)piVar27[3] < 6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f7f4;
                                                    if (*(undefined4 **)PTR_DAT_0127f7f4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[9] = iVar25;
                                                    if ((uint)piVar27[3] < 7) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f7f8;
                                                    if (*(undefined4 **)PTR_DAT_0127f7f8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[10] = iVar25;
                                                    if ((uint)piVar27[3] < 8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f7fc;
                                                    if (*(undefined4 **)PTR_DAT_0127f7fc ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7fc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[0xb] = iVar25;
                                                    if ((uint)piVar27[3] < 9) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar7 = PTR_DAT_0127f800;
                                                    if (*(undefined4 **)PTR_DAT_0127f800 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f800);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[0xc] = iVar25;
                                                    if ((uint)piVar27[3] < 10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f804;
                                                    if (*(undefined4 **)PTR_DAT_0127f804 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f804);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0xd] = iVar25;
                                                    if ((uint)piVar27[3] < 0xb) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f808;
                                                    if (*(undefined4 **)PTR_DAT_0127f808 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f808);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0xe] = iVar25;
                                                    if ((uint)piVar27[3] < 0xc) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f80c;
                                                    if (*(undefined4 **)PTR_DAT_0127f80c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f80c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0xf] = iVar25;
                                                    if ((uint)piVar27[3] < 0xd) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f810;
                                                    if (*(undefined4 **)PTR_DAT_0127f810 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f810);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x10] = iVar25;
                                                    if ((uint)piVar27[3] < 0xe) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f814;
                                                    if (*(undefined4 **)PTR_DAT_0127f814 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f814);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x11] = iVar25;
                                                    if ((uint)piVar27[3] < 0xf) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f818;
                                                    if (*(undefined4 **)PTR_DAT_0127f818 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f818);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x12] = iVar25;
                                                    if ((uint)piVar27[3] < 0x10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f81c;
                                                    if (*(undefined4 **)PTR_DAT_0127f81c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f81c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x13] = iVar25;
                                                    if ((uint)piVar27[3] < 0x11) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f820;
                                                    if (*(undefined4 **)PTR_DAT_0127f820 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f820);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x14] = iVar25;
                                                    if ((uint)piVar27[3] < 0x12) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f824;
                                                    if (*(undefined4 **)PTR_DAT_0127f824 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f824);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x15] = iVar25;
                                                    if ((uint)piVar27[3] < 0x13) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f828;
                                                    if (*(undefined4 **)PTR_DAT_0127f828 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f828);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x16] = iVar25;
                                                    if ((uint)piVar27[3] < 0x14) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f82c;
                                                    if (*(undefined4 **)PTR_DAT_0127f82c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f82c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x17] = iVar25;
                                                    if ((uint)piVar27[3] < 0x15) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f830;
                                                    if (*(undefined4 **)PTR_DAT_0127f830 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f830);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x18] = iVar25;
                                                    if ((uint)piVar27[3] < 0x16) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f834;
                                                    if (*(undefined4 **)PTR_DAT_0127f834 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f834);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x19] = iVar25;
                                                    if ((uint)piVar27[3] < 0x17) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f838;
                                                    if (*(undefined4 **)PTR_DAT_0127f838 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f838);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1a] = iVar25;
                                                    if ((uint)piVar27[3] < 0x18) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f83c;
                                                    if (*(undefined4 **)PTR_DAT_0127f83c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f83c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1b] = iVar25;
                                                    if ((uint)piVar27[3] < 0x19) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f840;
                                                    if (*(undefined4 **)PTR_DAT_0127f840 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f840);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1c] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1a) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f844;
                                                    if (*(undefined4 **)PTR_DAT_0127f844 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f844);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1d] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f848;
                                                    if (*(undefined4 **)PTR_DAT_0127f848 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f848);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1e] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1c) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f84c;
                                                    if (*(undefined4 **)PTR_DAT_0127f84c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f84c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x1f] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1d) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f850;
                                                    if (*(undefined4 **)PTR_DAT_0127f850 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f850);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x20] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1e) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f854;
                                                    if (*(undefined4 **)PTR_DAT_0127f854 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f854);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x21] = iVar25;
                                                    if ((uint)piVar27[3] < 0x1f) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f858;
                                                    if (*(undefined4 **)PTR_DAT_0127f858 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f858);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x22] = iVar25;
                                                    if ((uint)piVar27[3] < 0x20) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f85c;
                                                    if (*(undefined4 **)PTR_DAT_0127f85c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f85c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x23] = iVar25;
                                                    if ((uint)piVar27[3] < 0x21) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f860;
                                                    if (*(undefined4 **)PTR_DAT_0127f860 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f860);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x24] = iVar25;
                                                    if ((uint)piVar27[3] < 0x22) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f864;
                                                    if (*(undefined4 **)PTR_DAT_0127f864 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f864);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x25] = iVar25;
                                                    if ((uint)piVar27[3] < 0x23) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f868;
                                                    if (*(undefined4 **)PTR_DAT_0127f868 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f868);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x26] = iVar25;
                                                    if ((uint)piVar27[3] < 0x24) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f86c;
                                                    if (*(undefined4 **)PTR_DAT_0127f86c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f86c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x27] = iVar25;
                                                    if ((uint)piVar27[3] < 0x25) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f870;
                                                    if (*(undefined4 **)PTR_DAT_0127f870 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f870);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x28] = iVar25;
                                                    if ((uint)piVar27[3] < 0x26) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f874;
                                                    if (*(undefined4 **)PTR_DAT_0127f874 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f874);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x29] = iVar25;
                                                    if ((uint)piVar27[3] < 0x27) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f878;
                                                    if (*(undefined4 **)PTR_DAT_0127f878 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f878);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2a] = iVar25;
                                                    if ((uint)piVar27[3] < 0x28) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f87c;
                                                    if (*(undefined4 **)PTR_DAT_0127f87c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f87c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2b] = iVar25;
                                                    if ((uint)piVar27[3] < 0x29) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f880;
                                                    if (*(undefined4 **)PTR_DAT_0127f880 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f880);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2c] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2a) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f884;
                                                    if (*(undefined4 **)PTR_DAT_0127f884 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f884);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2d] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f888;
                                                    if (*(undefined4 **)PTR_DAT_0127f888 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f888);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2e] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2c) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f88c;
                                                    if (*(undefined4 **)PTR_DAT_0127f88c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f88c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x2f] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2d) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f890;
                                                    if (*(undefined4 **)PTR_DAT_0127f890 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f890);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x30] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2e) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f894;
                                                    if (*(undefined4 **)PTR_DAT_0127f894 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f894);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x31] = iVar25;
                                                    if ((uint)piVar27[3] < 0x2f) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f898;
                                                    if (*(undefined4 **)PTR_DAT_0127f898 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f898);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x32] = iVar25;
                                                    if ((uint)piVar27[3] < 0x30) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f89c;
                                                    if (*(undefined4 **)PTR_DAT_0127f89c ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f89c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x33] = iVar25;
                                                    if ((uint)piVar27[3] < 0x31) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8a0;
                                                    if (*(undefined4 **)PTR_DAT_0127f8a0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x34] = iVar25;
                                                    if ((uint)piVar27[3] < 0x32) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8a4;
                                                    if (*(undefined4 **)PTR_DAT_0127f8a4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x35] = iVar25;
                                                    if ((uint)piVar27[3] < 0x33) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8a8;
                                                    if (*(undefined4 **)PTR_DAT_0127f8a8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x36] = iVar25;
                                                    if ((uint)piVar27[3] < 0x34) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8ac;
                                                    if (*(undefined4 **)PTR_DAT_0127f8ac ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8ac);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x37] = iVar25;
                                                    if ((uint)piVar27[3] < 0x35) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8b0;
                                                    if (*(undefined4 **)PTR_DAT_0127f8b0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x38] = iVar25;
                                                    if ((uint)piVar27[3] < 0x36) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8b4;
                                                    if (*(undefined4 **)PTR_DAT_0127f8b4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x39] = iVar25;
                                                    if ((uint)piVar27[3] < 0x37) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar8 = PTR_DAT_0127f8b8;
                                                    if (*(undefined4 **)PTR_DAT_0127f8b8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar27[0x3a] = iVar25;
                                                    if ((uint)piVar27[3] < 0x38) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar30 = *(undefined4 **)puVar3;
                                                    if (puVar30 == (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               *puVar30);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar27[0x3b] = iVar25;
                                                    if ((uint)piVar27[3] < 0x39) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar3 = PTR_DAT_0127f8bc;
                                                    if (*(undefined4 **)PTR_DAT_0127f8bc ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8bc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar27[0x3c] = iVar25;
                                                    if ((uint)piVar27[3] < 0x3a) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar3 = PTR_DAT_0127f8c0;
                                                    if (*(undefined4 **)PTR_DAT_0127f8c0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar27[0x3d] = iVar25;
                                                    *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                             0x2a0) = piVar27;
                                                    uVar24 = *(undefined4 *)puVar1;
                                                    func_0x00e87108(uVar24);
                                                    piVar27 = (int *)func_0x00e860a0(uVar24,10);
                                                    if (piVar27 == (int *)0x0) goto LAB_00274e20;
                                                    if (piVar27[3] == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar4 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar4;
                                                    }
                                                    piVar27[4] = iVar25;
                                                    if ((uint)piVar27[3] < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar2 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar2);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar2;
                                                    }
                                                    piVar27[5] = iVar25;
                                                    if ((uint)piVar27[3] < 3) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar6 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar6);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar6;
                                                    }
                                                    piVar27[6] = iVar25;
                                                    if ((uint)piVar27[3] < 4) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8c4;
                                                    if (*(undefined4 **)PTR_DAT_0127f8c4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar27[7] = iVar25;
                                                    if ((uint)piVar27[3] < 5) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8c8;
                                                    if (*(undefined4 **)PTR_DAT_0127f8c8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar27[8] = iVar25;
                                                    if ((uint)piVar27[3] < 6) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8cc;
                                                    if (*(undefined4 **)PTR_DAT_0127f8cc ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8cc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar27[9] = iVar25;
                                                    if ((uint)piVar27[3] < 7) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar7 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar7);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar27[10] = iVar25;
                                                    if ((uint)piVar27[3] < 8) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8d0;
                                                    if (*(undefined4 **)PTR_DAT_0127f8d0 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8d0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar27[0xb] = iVar25;
                                                    if ((uint)piVar27[3] < 9) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8d4;
                                                    if (*(undefined4 **)PTR_DAT_0127f8d4 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar27 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8d4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar27[0xc] = iVar25;
                                                    if ((uint)piVar27[3] < 10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8d8;
                                                    if (*(undefined4 **)PTR_DAT_0127f8d8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
LAB_00274dd0:
                                                      piVar27[0xd] = iVar25;
                                                      *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                               0x2a4) = piVar27;
                                                      *(undefined4 *)
                                                       (*(int *)(*(int *)puVar5 + 0x50) + 0x2a8) =
                                                           *(undefined4 *)PTR_DAT_0127f8dc;
                                                      *(undefined4 *)
                                                       (*(int *)(*(int *)puVar5 + 0x50) + 0x2ac) =
                                                           *(undefined4 *)PTR_DAT_0127f8e0;
                                                      return;
                                                    }
                                                    iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar27 + 0x18),
                                                                             **(undefined4 **)
                                                                               PTR_DAT_0127f8d8);
                                                    if (iVar25 == 1) {
                                                      iVar25 = *(int *)puVar1;
                                                      goto LAB_00274dd0;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar25 = func_0x00e87760(*(undefined4 *)(*piVar27 + 0x18),**(undefined4 **)PTR_DAT_0127f6c0);
    if (iVar25 == 1) {
      iVar25 = *(int *)puVar2;
      goto LAB_00270ee6;
    }
  }
LAB_00274e18:
  func_0x00e89c8c();
  func_0x00237844();
LAB_00274e20:
  func_0x00e899f0();
  if (cRam0141edb4 == '\x01') {
    iVar25 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar25 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar25;
    cRam0141edb4 = '\x01';
  }
  if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}



// uint8_t UIConstant__GetCurrentScene (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIConstant::GetCurrentScene(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141edb4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edb4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  return *(byte *)(*(int *)(iVar1 + 0x50) + 0x2b5);
}



// void UIConstant__ExitShopAndCustomize (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::ExitShopAndCustomize(void *__this,void *method)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  
  if (cRam0141edb8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    cRam0141edb8 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  cVar1 = *(char *)(*(int *)(iVar4 + 0x50) + 0x2b5);
  if (cVar1 == '\x02') {
    ppuVar5 = &PTR_DAT_0127ea10;
  }
  else if (cVar1 == '\x01') {
    ppuVar5 = &PTR_DAT_0127f040;
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    ppuVar5 = &PTR_DAT_0127e700;
  }
  uVar3 = *(undefined4 *)*ppuVar5;
  if (pcRam01424900 == (code *)0x0) {
    pcRam01424900 =
         (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                 ,uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424900)(uVar3,0xffffffff,0,1);
  return;
}



// UnityEngine_Rect_o UIConstant__GetRectForScreenAdaptived (Il2CppObject* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x270f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIConstant::GetRectForScreenAdaptived(void *__this,UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined *puVar2;
  int iVar3;
  undefined4 extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  int iVar5;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  float extraout_s3_05;
  float width;
  float height;
  float fVar6;
  undefined8 uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined8 unaff_d9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auStack_70 [16];
  
  if (cRam0141edc8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar3 = func_0x00e8e7f8(rct.m_XMin,0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar3;
    cRam0141edc8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127ccd8;
  }
  fVar11 = *(float *)(*(int *)(iVar3 + 0x50) + 8);
  fVar6 = *(float *)(*(int *)(iVar3 + 0x50) + 0xc);
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  UnityEngine.Rect::get_xMin(__this_00,auStack_70);
  puVar2 = PTR_DAT_0127ccd8;
  uVar10 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar9 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)extraout_s0_00;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  UnityEngine.Rect::get_xMax(__this_01,auStack_70);
  uVar7 = FixedToFP(CONCAT44(extraout_s1_01,(int)(longlong)(fVar6 * 0.5)),0,0,0,0x20);
  uVar12 = **(undefined4 **)(*(int *)puVar2 + 0x50);
  uVar15 = FixedToFP(CONCAT44(extraout_s3_01,(int)(longlong)(fVar11 * 0.5)),0,0,0,0x20);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar14 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),uVar15,2,0x20);
  __this_02.m_YMin = (float)extraout_s1_02;
  __this_02.m_XMin = (float)extraout_s0_01;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_yMin(__this_02,auStack_70);
  uVar15 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),uVar15,2,0x20);
  dVar17 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  uVar13 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar7,2,0x20);
  dVar16 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar12),2,0x20);
  uVar15 = FloatVectorMult(uVar15,CONCAT44(uVar10,uVar9),2,0x20);
  uVar9 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar10,uVar9),2,0x20);
  dVar8 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  __this_03.m_YMin = (float)iVar3;
  __this_03.m_XMin = (float)iVar3;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_yMax(__this_03,auStack_70);
  uVar7 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),uVar7,2,0x20);
  dVar18 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = (int)(longlong)(dVar16 * 0.5 + (double)(float)uVar15);
  uVar15 = FloatVectorMult(uVar7,CONCAT44(iVar5,*(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4)
                                         ),2,0x20);
  iVar4 = (int)(longlong)(dVar18 * 0.5 + (double)(float)uVar13);
  iVar5 = (int)(longlong)(dVar17 * 0.5 + (double)(float)uVar14) - iVar3;
  uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
  uVar7 = FixedToFP(CONCAT44(extraout_s3_04,iVar3),0,0,0,0x20);
  FixedToFP(CONCAT44((int)((ulonglong)uVar15 >> 0x20),iVar4),0,0,0,0x20);
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)__this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)__this + 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = (int)(longlong)(dVar8 * 0.5 + (double)(float)uVar15) - iVar4;
  uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  __this_04.m_Width = (float)(int)uVar7;
  __this_04.m_XMin = (float)(int)uVar14;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar14 >> 0x20);
  __this_04.m_Height = (float)((ulonglong)uVar7 >> 0x20);
  UnityEngine.Rect::_ctor
            (__this_04,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),width,height,__this);
  UVar1.m_YMin = (float)extraout_s1_03;
  UVar1.m_XMin = (float)extraout_s0_02;
  UVar1.m_Width = (float)extraout_s2_03;
  UVar1.m_Height = extraout_s3_05;
  return UVar1;
}



// int32_t UIConstant__GetWidthForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x27119c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetWidthForScreenAdaptived(void *__this,int v,void *method)

{
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141edcc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edcc = '\x01';
    uVar2 = extraout_s1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1_00;
  }
  uVar3 = FixedToFP(CONCAT44(v,v),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,**(undefined4 **)(iVar1 + 0x50)),2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}



// int32_t UIConstant__GetHeightForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x271218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetHeightForScreenAdaptived(void *__this,int v,void *method)

{
  int iVar1;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (cRam0141edd0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141edd0 = '\x01';
    uVar2 = extraout_s1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
    uVar2 = extraout_s1_00;
  }
  uVar3 = FixedToFP(CONCAT44(v,v),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 4)),2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}



// UnityEngine_Vector2_o UIConstant__GetPosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x271294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetPosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 in_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float extraout_s0;
  undefined4 uVar3;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  float fVar4;
  undefined4 uVar5;
  undefined8 unaff_d9;
  double dVar6;
  undefined8 unaff_d11;
  double dVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  fVar4 = v.x;
  if (cRam0141edd4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edd4 = '\x01';
    fVar4 = extraout_s0;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c(fVar4);
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  puVar1 = PTR_DAT_0127ccd8;
  fVar4 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  dVar6 = (double)*(float *)(*(int *)(iVar2 + 0x50) + 8) * 0.5;
  iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  uVar5 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  dVar7 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)dVar6 >> 0x20),(int)(longlong)dVar6),0,0,0,0x20);
  dVar6 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),(int)(longlong)(fVar4 * 0.5)),0,0,
                     0,0x20);
  uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  *(undefined4 *)__this = 0;
  uVar8 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar9,2,0x20);
  *(undefined4 *)((int)__this + 4) = 0;
  uVar9 = FloatVectorSub(CONCAT44(in_r3,in_r3),uVar10,2,0x20);
  uVar8 = FloatVectorMult(uVar8,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar5),2,0x20);
  uVar9 = FloatVectorMult(uVar9,CONCAT44(iVar2,uVar3),2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FixedToFP(CONCAT44((int)((ulonglong)uVar9 >> 0x20),
                                 (int)(longlong)(dVar7 * 0.5 + (double)(float)uVar8)),0,0,0,0x20);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)uVar8 >> 0x20),
                             (int)(longlong)(dVar6 * 0.5 + (double)(float)uVar9)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),__this);
  return extraout_d0;
}



// UnityEngine_Vector2_o UIConstant__GetReversePosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x2713ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIConstant::GetReversePosForScreenAdaptived(void *__this,UnityEngine_Vector2 v,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 in_r2;
  undefined4 in_r3;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 extraout_d0;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  
  if (cRam0141edd8 == '\0') {
    uVar2 = func_0x00e8e7f8(v.x,0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141edd8 = '\x01';
  }
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar5 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pfVar6 = *(float **)(iVar5 + 0x50);
  dVar11 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = *pfVar6;
  fVar8 = pfVar6[1];
  fVar9 = pfVar6[2];
  fVar10 = pfVar6[3];
  *(undefined4 *)__this = 0;
  *(undefined4 *)((int)__this + 4) = 0;
  uVar14 = FixedToFP(((longlong)(dVar11 * 0.5) << 0x20) + ((longlong)(dVar11 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar12 = FixedToFP(((longlong)(dVar13 * 0.5) << 0x20) + ((longlong)(dVar13 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar14 = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar14,CONCAT44(iVar3,1.0 / fVar7),2,0x20);
  uVar12 = FloatVectorSub(CONCAT44(in_r3,in_r3),uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar12,CONCAT44(0x3f800000,1.0 / fVar8),2,0x20);
  __this_00 = (UnityEngine_Vector2)
              FixedToFP(CONCAT44((int)((ulonglong)uVar14 >> 0x20),
                                 (int)(longlong)(fVar9 * 0.5 + (float)uVar14)),0,0,0,0x20);
  uVar14 = FixedToFP(CONCAT44((int)((ulonglong)uVar12 >> 0x20),
                              (int)(longlong)(fVar10 * 0.5 + (float)uVar12)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(__this_00,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),__this);
  return extraout_d0;
}



// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27151c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIConstant::GetRankWeapon(void *__this,int rank,void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  System_Collections_ArrayList *__this_00;
  GameApp *__this_01;
  UserState *__this_02;
  void *pvVar4;
  int iVar5;
  Weapon *__this_03;
  undefined *puVar6;
  uint extraout_r1;
  System_String *__this_04;
  int iVar7;
  uint uVar8;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141eddc == '\0') {
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ec);
    *(undefined4 *)PTR_DAT_0127f8e4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ed);
    *(undefined4 *)PTR_DAT_0127f8e8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x5ee);
    *(undefined4 *)PTR_DAT_0127f8ec = uVar1;
    cRam0141eddc = '\x01';
  }
  if ((uint)rank < 4) {
    puVar2 = (undefined4 *)PTR_DAT_0127f8e4;
  }
  else {
    puVar2 = (undefined4 *)PTR_DAT_0127f8ec;
    if ((rank & 0xfffffffeU) == 4) {
      puVar2 = (undefined4 *)PTR_DAT_0127f8e8;
    }
  }
  __this_04 = (System_String *)*puVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  pvVar3 = (void *)func_0x00e860a0(uVar1,1);
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar3 + 0x10) = 0x2c;
    if (__this_04 != (System_String *)0x0) {
      pvVar3 = System.String::Split(__this_04,pvVar3,(void *)0x0);
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      puVar6 = PTR_DAT_0127c318;
      if (pvVar3 != (void *)0x0) {
        for (uVar8 = 0; (int)uVar8 < (int)*(uint *)((int)pvVar3 + 0xc); uVar8 = uVar8 + 1) {
          if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iStack_2c = System.Int32::Parse((void *)0x0,
                                          *(System_String **)((int)pvVar3 + uVar8 * 4 + 0x10),
                                          (void *)0x0);
          uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&iStack_2c);
          if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_00275810;
          func_0x00e97d5c(&uStack_28,0x1e,__this_00);
          (*(code *)*puStack_24)(uStack_28,uVar1);
        }
        pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar3,*(void **)PTR_DAT_0127e2d0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_01 != (GameApp *)0x0) &&
            (__this_02 = GameApp::GetUserState(__this_01,(void *)0x0), __this_02 != (UserState *)0x0
            )) && (pvVar4 = UserState::GetWeapons(__this_02,(void *)0x0), pvVar4 != (void *)0x0)) {
          iVar7 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_28,0x14,pvVar4);
            iVar5 = (*(code *)*puStack_24)(uStack_28);
            if (iVar5 <= iVar7) {
              return pvVar3;
            }
            func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
            __this_03 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar7);
            if (__this_03 == (Weapon *)0x0) break;
            iStack_30 = Weapon::get_GunID(__this_03,(void *)0x0);
            uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&iStack_30);
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_28,0x20);
            iVar5 = (*(code *)*puStack_24)(uStack_28,uVar1);
            if (iVar5 != 0) {
              func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
              uVar1 = (*(code *)*puStack_24)(uStack_28,iVar7);
              if (pvVar3 == (void *)0x0) break;
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar1);
            }
            iVar7 = iVar7 + 1;
          }
        }
      }
    }
  }
LAB_00275810:
  func_0x00e899f0();
  if (extraout_r1 < 4) {
    return (void *)0xe10;
  }
  if ((extraout_r1 & 0xfffffffe) == 4) {
    return (void *)0x3840;
  }
  puVar6 = &UNK_0000a8c0;
  if (5 < extraout_r1 - 6) {
    puVar6 = (undefined *)0x0;
  }
  return puVar6;
}



// int32_t UIConstant__GetRankNeedTime (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x271814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedTime(void *__this,int rank,void *method)

{
  undefined *puVar1;
  
  if ((uint)rank < 4) {
    return 0xe10;
  }
  if ((rank & 0xfffffffeU) == 4) {
    return 0x3840;
  }
  puVar1 = &UNK_0000a8c0;
  if (5 < rank - 6U) {
    puVar1 = (undefined *)0x0;
  }
  return (int)puVar1;
}



// int32_t UIConstant__GetRankNeedMithril (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27183c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIConstant::GetRankNeedMithril(void *__this,int rank,void *method)

{
  int iVar1;
  
  if ((uint)rank < 4) {
    return 10;
  }
  if ((rank & 0xfffffffeU) == 4) {
    return 0x55;
  }
  iVar1 = 100;
  if (5 < rank - 6U) {
    iVar1 = 0;
  }
  return iVar1;
}



// float UIConstant__GetRankDisCount (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27185c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIConstant::GetRankDisCount(void *__this,int rank,void *method)

{
  float fVar1;
  
  if ((uint)rank < 4) {
    fVar1 = 0.5;
  }
  else {
    if ((rank & 0xfffffffeU) != 4) {
      return 0.0;
    }
    fVar1 = 0.75;
  }
  return fVar1;
}



