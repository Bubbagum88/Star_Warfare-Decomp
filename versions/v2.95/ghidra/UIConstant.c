// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// bool UIConstant__Is16By9 (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23eb5c

undefined4 UIConstant::Is16By9(void)

{
  int iVar1;
  
  iVar1 = UnityEngine.Screen::get_width(0,0);
  if ((iVar1 == 0x470) || (iVar1 = UnityEngine.Screen::get_width(0,0), iVar1 == 0x536)) {
    return 1;
  }
  iVar1 = UnityEngine.Screen::get_width(0,0);
  if (iVar1 == 0x780) {
    return 1;
  }
  return 0;
}



// System_String_o* UIConstant__GetMessage (Il2CppObject* __this, int32_t index, const MethodInfo* method);
// RVA 0x23ecc0

uint UIConstant::GetMessage(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int extraout_r2;
  int iVar8;
  undefined4 unaff_r8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141edc0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edc0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 0x50) + 0x2b0);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(uint *)(iVar2 + param_2 * 4 + 0x10);
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141eaac == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141eaac = '\x01';
  }
  if (*(int *)(iVar2 + 0x30) == 0) {
    return 0;
  }
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  iVar4 = GetMessage(iVar4,0x27);
  if (iVar4 != 0) {
    unaff_r8 = System.String::Replace
                         (iVar4,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    puVar1 = PTR_DAT_0127e7f0;
    iVar8 = *(int *)(iVar2 + 0x30);
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if ((iVar8 != 0) &&
       (MessageBoxUI::CreateConfirm
                  (iVar8,unaff_r8,*(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x2c),
                   *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x1a)), *(int *)(iVar2 + 0x30) != 0)) {
      func_0x00e97d5c(&uStack_30,0xe);
      uVar5 = (*(code *)*puStack_2c)(uStack_30);
      return uVar5;
    }
  }
  uVar10 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uStack_50 = unaff_r8;
  if (cRam0141eab0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
    cRam0141eab0 = '\x01';
  }
  uVar6 = *(uint *)(iVar2 + 0x38);
  bVar9 = uVar5 == uVar6;
  if (!bVar9) {
    uVar6 = *(uint *)(iVar2 + 0x3c);
  }
  if (bVar9 || uVar5 == uVar6) {
    return uVar6;
  }
  uVar6 = *(uint *)(iVar2 + 0x30);
  if (uVar5 != uVar6) {
    return uVar6;
  }
  if (uVar6 != 0) {
    uVar5 = MessageBoxUI::GetEventID(uVar6,0);
    piVar7 = (int *)PTR_DAT_0127e7f0;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *piVar7;
    }
    uVar10 = CONCAT44(*(int *)(iVar4 + 0x50),iVar4);
    if (uVar5 == *(byte *)(*(int *)(iVar4 + 0x50) + 0x17)) {
      piVar7 = (int *)AudioManager::GetInstance(0,0);
      puVar1 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (piVar7 == (int *)0x0) goto LAB_00242fca;
      uVar6 = AudioManager::PlaySound(piVar7,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (extraout_r2 != 9) {
        return uVar6;
      }
      if (*(int *)(iVar2 + 0x30) != 0) goto LAB_00242fb2;
      uVar10 = func_0x00e899f0();
    }
    iVar4 = (int)((ulonglong)uVar10 >> 0x20);
    if (((*(byte *)((int)uVar10 + 0xad) & 1) != 0) && (*(int *)((int)uVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*piVar7 + 0x50);
    }
    if (uVar5 != *(byte *)(iVar4 + 0x1a)) {
      return (uint)*(byte *)(iVar4 + 0x1a);
    }
    iVar4 = AudioManager::GetInstance(0,0);
    puVar1 = PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (iVar4 != 0) {
      uVar5 = AudioManager::PlaySound(iVar4,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
      if (extraout_r2 != 9) {
        return uVar5;
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
LAB_00242fb2:
        func_0x00e97d5c(&uStack_58,0xd);
        uVar5 = (*(code *)*puStack_54)(uStack_58);
        return uVar5;
      }
    }
  }
LAB_00242fca:
  uVar10 = func_0x00e899f0();
  iVar2 = (int)uVar10;
  if (cRam0141eab4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar4;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar3;
    uVar3 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar3;
    cRam0141ea9c = '\x01';
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127df04);
  *(undefined4 *)(iVar2 + 0x34) = uVar3;
  uVar5 = System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  return uVar5;
}



// System_String_o* UIConstant__FormatNum (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x241e14

void UIConstant::FormatNum(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  
  if (cRam0141eda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
  }
  uStack_18 = param_2;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format(0,*(undefined4 *)PTR_DAT_0127f0ac,uVar1,0);
  return;
}



// void UIConstant__GotoShopAndCustomize (Il2CppObject* __this, uint8_t curScene, uint8_t phase, const MethodInfo* method);
// RVA 0x2441f0

void UIConstant::GotoShopAndCustomize(undefined4 param_1,undefined1 param_2,undefined1 param_3)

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
  *(undefined1 *)(iVar1 + 0x2b5) = param_2;
  *(undefined1 *)(iVar1 + 0x2b4) = param_3;
  return;
}



// uint8_t UIConstant__GetInitPhase (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x260418

undefined1 UIConstant::GetInitPhase(void)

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
  return *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0x2b4);
}



// void UIConstant__InitScreenInfo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a4f0

void UIConstant::InitScreenInfo(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  undefined8 uVar6;
  
  if (cRam0141edc4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edc4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  *(undefined4 *)(iVar2 + 8) = 0x44700000;
  *(undefined4 *)(iVar2 + 0xc) = 0x44200000;
  iVar2 = Is16By9();
  if (iVar2 == 1) {
    UnityEngine.Screen::get_height(0,0);
  }
  else {
    iVar2 = UnityEngine.Screen::get_width(0,0);
    if (0x3ff < iVar2) {
      uVar3 = UnityEngine.Screen::get_width(0,0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar2 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      pfVar4 = *(float **)(iVar2 + 0x50);
      uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      fVar5 = (float)uVar6 / pfVar4[2];
      *pfVar4 = fVar5;
      pfVar4[1] = fVar5;
      return;
    }
  }
  puVar1 = PTR_DAT_0127ccd8;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = UnityEngine.Screen::get_width(0,0);
  uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  pfVar4 = *(float **)(*(int *)puVar1 + 0x50);
  *pfVar4 = (float)uVar6 / pfVar4[2];
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar6 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  iVar2 = *(int *)(*(int *)puVar1 + 0x50);
  *(float *)(iVar2 + 4) = (float)uVar6 / *(float *)(iVar2 + 0xc);
  return;
}



// void UIConstant__InitMessage (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26a824

void UIConstant::InitMessage(void)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r5;
  undefined *puVar10;
  undefined4 unaff_r11;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined *puStack_bc;
  int ****ppppiStack_b8;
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
  undefined4 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined *puStack_68;
  int ***pppiStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  iVar9 = 0x141edbc;
  if (cRam0141edbc == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141edbc = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if ((iVar4 != 0) && (iVar9 = Res2DManager::GetGameText(iVar4,0), iVar9 != 0)) {
    if (*(int *)(iVar9 + 0xc) < 5) {
      return;
    }
    iVar4 = Res2DManager::GetInstance(0,0);
    if (*(uint *)(iVar9 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = 0;
    if (iVar4 != 0) {
      uVar3 = Res2DManager::SplitString(iVar4,*(undefined4 *)(iVar9 + 0x20),0);
      puVar10 = PTR_DAT_0127ccd8;
      iVar9 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar10;
      }
      *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x2b0) = uVar3;
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x26e8c1;
  iStack_24 = iVar9;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141ed6c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar3;
    cRam0141ed6c = '\x01';
  }
  puVar10 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
    if (*(char *)(iVar9 + 0x20) != '\0') {
      return;
    }
    if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar5 = GameApp::GetInstance(0,0);
    if (iVar5 != 0) {
      iVar5 = GameApp::Load(iVar5,0);
      *(char *)(iVar4 + 0x69) = (char)iVar5;
      if (iVar5 != 0) {
        UserState::Init(iVar9,0);
      }
      UserState::InitProps(iVar9,0);
      UserState::InitArmorRewards(iVar9,0);
      UserState::InitRank(iVar9,0);
      UserState::UnLockEquip(iVar9,0);
      UserState::InitCompletedLevel(iVar9,0);
      iVar4 = UserState::get_Achievement(iVar9,0);
      uVar3 = UserState::OwnedSuitCount(iVar9,0);
      if (iVar4 != 0) {
        AchievementState::GotNewAvatar(iVar4,uVar3,0);
        *(undefined1 *)(iVar9 + 0x20) = 1;
        if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar5 = GameApp::GetInstance(0,0);
        if (iVar5 != 0) {
          GameApp::StartHttpRequestThread(iVar5,0);
          StartMenuScript::LoginBackground();
          iVar5 = UserState::GetRewardStatus(iVar9,0);
          if (iVar5 != 1) {
LAB_0026ea36:
            puVar10 = PTR_DAT_0127e7fc;
            iVar9 = *(int *)PTR_DAT_0127e7fc;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar10;
            }
            *(undefined1 *)(*(int *)(iVar9 + 0x50) + 1) = 1;
            return;
          }
          UserState::SetRewardStatus(iVar9,2,0);
          if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            GameApp::Save(iVar9,0);
            goto LAB_0026ea36;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  uStack_28 = 0x26ea65;
  uVar3 = 0x141ed90;
  ppiStack_2c = &piStack_18;
  if (cRam0141ed90 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0x461);
    *(undefined4 *)PTR_DAT_0127f51c = uVar6;
    cRam0141ed90 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_50 = 0;
  uStack_48 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
    lVar11 = UserState::GetLastLoginTicks(iVar9,0);
    unaff_r11 = (undefined4)((ulonglong)lVar11 >> 0x20);
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
      uVar12 = UserState::GetNextLoginInterval(iVar9,0);
      puVar10 = (undefined *)((ulonglong)uVar12 >> 0x20);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&uStack_5c,0,0);
      uStack_48 = uStack_54;
      uStack_50 = uStack_5c;
      lVar13 = System.DateTime::get_Ticks(&uStack_50,0);
      puVar7 = (undefined *)((ulonglong)(lVar13 - lVar11) >> 0x20);
      bVar1 = (uint)(lVar13 - lVar11) <= (uint)uVar12;
      if (puVar7 != puVar10) {
        bVar1 = (int)puVar7 <= (int)puVar10;
      }
      if (bVar1) {
        return;
      }
      uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f51c);
      SwBackgroundLoginRequest::_ctor(uVar3,0);
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      iVar4 = 0;
      if ((iVar9 != 0) && (iVar9 = GameApp::GetWWWManager(iVar9,0), iVar9 != 0)) {
        WWWManager::SendRequest(iVar9,uVar3,0);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_60 = 0x26ebe9;
  puStack_78 = puVar2;
  iVar9 = 0x141ed70;
  uStack_74 = unaff_r11;
  uStack_70 = uVar3;
  iStack_6c = iVar4;
  puStack_68 = puVar10;
  pppiStack_64 = &ppiStack_2c;
  if (cRam0141ed70 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141ed70 = '\x01';
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    Res2DManager::FreeUI(iVar4,1,1,0);
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      Res2DManager::FreeUI(iVar4,2,1,0);
      iVar4 = Res2DManager::GetInstance(0,0);
      if (iVar4 != 0) {
        Res2DManager::FreeUI(iVar4,0x18,1,0);
        iVar4 = Res2DManager::GetInstance(0,0);
        if (iVar4 != 0) {
          Res2DManager::FreeUI(iVar4,8,1,0);
          iVar4 = Res2DManager::GetInstance(0,0);
          if (iVar4 != 0) {
            Res2DManager::FreeUI(iVar4,7,1,0);
            iVar4 = Res2DManager::GetInstance(0,0);
            if (iVar4 != 0) {
              Res2DManager::FreeUI(iVar4,0x11,1,0);
              iVar4 = Res2DManager::GetInstance(0,0);
              if (iVar4 != 0) {
                Res2DManager::FreeUI(iVar4,0x15,1,0);
                if (*(int *)(iVar5 + 0x24) != 0) {
                  UIManager::Destory(*(int *)(iVar5 + 0x24),0);
                  if (*(int *)(iVar5 + 0x24) != 0) {
                    UIManager::RemoveAll(*(int *)(iVar5 + 0x24),0);
                    if (*(int *)(iVar5 + 0x28) != 0) {
                      UIManager::Destory(*(int *)(iVar5 + 0x28),0);
                      if (*(int *)(iVar5 + 0x28) != 0) {
                        UIManager::RemoveAll(*(int *)(iVar5 + 0x28),0);
                        iVar4 = Res2DManager::GetInstance(0,0);
                        if (iVar4 != 0) {
                          iVar9 = *(int *)(iVar4 + 0x1c);
                        }
                        if (iVar4 != 0 && iVar9 != 0) {
                          if (*(uint *)(iVar9 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          puVar10 = *(undefined **)(iVar9 + 0x68);
                          iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(iVar9,0);
                          if (iVar9 != 0) {
                            uStack_b0 = 0;
                            UIImage::AddObject(iVar9,puVar10,0,0);
                            UIImage::GetObjectRect(&uStack_90,iVar9,0);
                            uStack_b0 = uStack_84;
                            uStack_ac = 0;
                            UIImage::set_Rect(iVar9,uStack_90,uStack_8c,uStack_88);
                            UnityEngine.Color::get_black(&uStack_a0,0,0);
                            uStack_b0 = uStack_94;
                            uStack_ac = 0;
                            UIImage::SetColor(iVar9,uStack_a0,uStack_9c,uStack_98);
                            puVar10 = PTR_DAT_0127ccd8;
                            iVar4 = *(int *)PTR_DAT_0127ccd8;
                            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar4 = *(int *)puVar10;
                            }
                            uStack_a4 = 0;
                            uStack_a8 = 0;
                            UnityEngine.Vector2::_ctor
                                      (&uStack_a8,*(undefined4 *)(*(int *)(iVar4 + 0x50) + 8),
                                       *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc),0);
                            UIImage::SetSize(iVar9,uStack_a8,uStack_a4,0);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&uStack_80,6);
                              (*(code *)*puStack_7c)(uStack_80,iVar9);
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
  uVar14 = func_0x00e899f0();
  uVar8 = (uint)(uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStack_b4 = 0x26ee07;
  iStack_c4 = iVar5;
  iStack_c0 = iVar9;
  puStack_bc = puVar10;
  ppppiStack_b8 = &pppiStack_64;
  if (cRam0141ed74 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    cRam0141ed74 = '\x01';
  }
  if (uVar14 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar8 * 2) * 2))();
    return;
  }
  if ((uVar8 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar8 == 8) {
    iVar9 = *(int *)(iVar4 + 0x4c);
  }
  else {
    if (uVar8 == 10) {
      if (*(int *)(iVar4 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar8 != 0xb) {
      return;
    }
    iVar9 = *(int *)(iVar4 + 0x50);
  }
  if (((iVar9 == 0) && (func_0x00e899f0(), *(int *)(iVar4 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar4 + 0x3c) == 0)) {
    func_0x00e899f0();
    iVar9 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      iVar9 = func_0x00e97f1c();
    }
    GotoShopAndCustomize(iVar9,0,3);
    func_0x00e97d5c(&uStack_cc,7,iVar4);
    (*(code *)*puStack_c8)(uStack_cc);
    UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e698,0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStack_cc,5);
  (*(code *)*puStack_c8)(uStack_cc);
  return;
}



// void UIConstant___ctor (UIConstant_o* __this, const MethodInfo* method);
// RVA 0x26bf44

void UIConstant::_ctor(void)

{
  return;
}



// void UIConstant___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x26bf4c

uint UIConstant::_cctor(void)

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
  int *piVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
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
  uVar24 = func_0x00e860a0(uVar24,9);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar24,*(undefined4 *)PTR_DAT_0127f550,0);
  puVar4 = PTR_DAT_0127cc94;
  *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14) = uVar24;
  uVar24 = *(undefined4 *)puVar4;
  func_0x00e87108(uVar24);
  uVar24 = func_0x00e860a0(uVar24,9);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,uVar24,*(undefined4 *)PTR_DAT_0127f554,0);
  puVar1 = PTR_DAT_0127c37c;
  *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x18) = uVar24;
  uVar24 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar24);
  piVar26 = (int *)func_0x00e860a0(uVar24,9);
  if (piVar26 == (int *)0x0) goto LAB_00274e20;
  if (piVar26[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar2 = PTR_DAT_0127f6c0;
  if (*(undefined4 **)PTR_DAT_0127f6c0 == (undefined4 *)0x0) {
    iVar25 = 0;
LAB_00270ee6:
    piVar26[4] = iVar25;
    if ((uint)piVar26[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127f6c4;
    if (*(undefined4 **)PTR_DAT_0127f6c4 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6c4);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar6;
    }
    piVar26[5] = iVar25;
    if ((uint)piVar26[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(undefined4 **)puVar2 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar2);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[6] = iVar25;
    if ((uint)piVar26[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6c8;
    if (*(undefined4 **)PTR_DAT_0127f6c8 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6c8);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[7] = iVar25;
    if ((uint)piVar26[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6cc;
    if (*(undefined4 **)PTR_DAT_0127f6cc == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6cc);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[8] = iVar25;
    if ((uint)piVar26[3] < 6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d0;
    if (*(undefined4 **)PTR_DAT_0127f6d0 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6d0);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[9] = iVar25;
    if ((uint)piVar26[3] < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d4;
    if (*(undefined4 **)PTR_DAT_0127f6d4 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6d4);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[10] = iVar25;
    if ((uint)piVar26[3] < 8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6d8;
    if (*(undefined4 **)PTR_DAT_0127f6d8 == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6d8);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[0xb] = iVar25;
    if ((uint)piVar26[3] < 9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127f6dc;
    if (*(undefined4 **)PTR_DAT_0127f6dc == (undefined4 *)0x0) {
      iVar25 = 0;
    }
    else {
      iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6dc);
      if (iVar25 != 1) goto LAB_00274e18;
      iVar25 = *(int *)puVar2;
    }
    piVar26[0xc] = iVar25;
    *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x1c) = piVar26;
    uVar24 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar24);
    piVar26 = (int *)func_0x00e860a0(uVar24,9);
    puVar2 = PTR_DAT_0127c380;
    iVar25 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar25 = *(int *)puVar2;
    }
    if (piVar26 == (int *)0x0) goto LAB_00274e20;
    puVar29 = (undefined4 *)**(undefined4 **)(iVar25 + 0x50);
    if (piVar26[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar29 == (undefined4 *)0x0) ||
       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0)) {
      piVar26[4] = (int)puVar29;
      puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
      if ((uint)piVar26[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar29 == (undefined4 *)0x0) ||
         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0)) {
        piVar26[5] = (int)puVar29;
        puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
        if ((uint)piVar26[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar29 == (undefined4 *)0x0) ||
           (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0)) {
          piVar26[6] = (int)puVar29;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e0;
          if (*(undefined4 **)PTR_DAT_0127f6e0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e4;
          if (*(undefined4 **)PTR_DAT_0127f6e4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[8] = iVar25;
          if ((uint)piVar26[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6e8;
          if (*(undefined4 **)PTR_DAT_0127f6e8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6e8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[9] = iVar25;
          if ((uint)piVar26[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6ec;
          if (*(undefined4 **)PTR_DAT_0127f6ec == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6ec);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[10] = iVar25;
          if ((uint)piVar26[3] < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6f0;
          if (*(undefined4 **)PTR_DAT_0127f6f0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[0xb] = iVar25;
          if ((uint)piVar26[3] < 9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f6f4;
          if (*(undefined4 **)PTR_DAT_0127f6f4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[0xc] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x20) = piVar26;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          uVar24 = func_0x00e860a0(uVar24,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar24,*(undefined4 *)PTR_DAT_0127f558,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x24) = uVar24;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          uVar24 = func_0x00e860a0(uVar24,6);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar24,*(undefined4 *)PTR_DAT_0127f55c,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x28) = uVar24;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          uVar24 = func_0x00e860a0(uVar24,8);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar24,*(undefined4 *)PTR_DAT_0127f560,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x2c) = uVar24;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          uVar24 = func_0x00e860a0(uVar24,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar24,*(undefined4 *)PTR_DAT_0127f564,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x30) = uVar24;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f6f8;
          if (*(undefined4 **)PTR_DAT_0127f6f8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6f8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f6fc;
          if (*(undefined4 **)PTR_DAT_0127f6fc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f6fc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f700;
          if (*(undefined4 **)PTR_DAT_0127f700 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f700);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x34) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f704;
          if (*(undefined4 **)PTR_DAT_0127f704 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f704);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f708;
          if (*(undefined4 **)PTR_DAT_0127f708 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f708);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar3 = PTR_DAT_0127f148;
          if (*(undefined4 **)PTR_DAT_0127f148 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f148);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar3;
          }
          piVar26[6] = iVar25;
          puVar3 = PTR_DAT_0127ca38;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x38) = piVar26;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          uVar24 = func_0x00e860a0(uVar24,0xc);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar24,*(undefined4 *)PTR_DAT_0127f568,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x3c) = uVar24;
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
          piVar26 = (int *)func_0x00e860a0(uVar24,6);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f728;
          if (*(undefined4 **)PTR_DAT_0127f728 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f728);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f72c;
          if (*(undefined4 **)PTR_DAT_0127f72c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f72c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f730;
          if (*(undefined4 **)PTR_DAT_0127f730 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f730);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f734;
          if (*(undefined4 **)PTR_DAT_0127f734 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f734);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f738;
          if (*(undefined4 **)PTR_DAT_0127f738 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f738);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[8] = iVar25;
          if ((uint)piVar26[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127d5b0;
          if (*(undefined4 **)PTR_DAT_0127d5b0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127d5b0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[9] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x60) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf28;
          if (*(undefined4 **)PTR_DAT_0127cf28 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf28);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf24;
          if (*(undefined4 **)PTR_DAT_0127cf24 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf24);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf2c;
          if (*(undefined4 **)PTR_DAT_0127cf2c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf2c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127cf30;
          if (*(undefined4 **)PTR_DAT_0127cf30 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127cf30);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f73c;
          if (*(undefined4 **)PTR_DAT_0127f73c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f73c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 100) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f740;
          if (*(undefined4 **)PTR_DAT_0127f740 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f740);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f744;
          if (*(undefined4 **)PTR_DAT_0127f744 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f744);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f748;
          if (*(undefined4 **)PTR_DAT_0127f748 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f748);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f74c;
          if (*(undefined4 **)PTR_DAT_0127f74c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f74c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127d044;
          if (*(undefined4 **)PTR_DAT_0127d044 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127d044);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x68) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,5);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f750;
          if (*(undefined4 **)PTR_DAT_0127f750 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f750);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f754;
          if (*(undefined4 **)PTR_DAT_0127f754 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f754);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f758;
          if (*(undefined4 **)PTR_DAT_0127f758 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f758);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f75c;
          if (*(undefined4 **)PTR_DAT_0127f75c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f75c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f760;
          if (*(undefined4 **)PTR_DAT_0127f760 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f760);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[8] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x6c) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,2);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f764;
          if (*(undefined4 **)PTR_DAT_0127f764 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f764);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar7 = PTR_DAT_0127f768;
          if (*(undefined4 **)PTR_DAT_0127f768 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f768);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar7;
          }
          piVar26[5] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x70) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,6);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar8 = PTR_DAT_0127f76c;
          if (*(undefined4 **)PTR_DAT_0127f76c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f76c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar8;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = PTR_DAT_0127f770;
          if (*(undefined4 **)PTR_DAT_0127f770 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f770);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar9 = PTR_DAT_0127f774;
          if (*(undefined4 **)PTR_DAT_0127f774 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f774);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar10 = PTR_DAT_0127f778;
          if (*(undefined4 **)PTR_DAT_0127f778 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f778);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar10;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar11 = PTR_DAT_0127f77c;
          if (*(undefined4 **)PTR_DAT_0127f77c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f77c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar11;
          }
          piVar26[8] = iVar25;
          if ((uint)piVar26[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar12 = PTR_DAT_0127f780;
          if (*(undefined4 **)PTR_DAT_0127f780 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f780);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar12;
          }
          piVar26[9] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x74) = piVar26;
          puVar13 = PTR_DAT_0127f784;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(undefined1 *)(iVar25 + 0x78) = 2;
          *(undefined4 *)(iVar25 + 0x7c) = *(undefined4 *)puVar13;
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x80) = *(undefined4 *)PTR_DAT_0127f788;
          *(undefined1 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x84) = 3;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar13 = PTR_DAT_0127f78c;
          if (*(undefined4 **)PTR_DAT_0127f78c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f78c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar13 = PTR_DAT_0127f790;
          if (*(undefined4 **)PTR_DAT_0127f790 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f790);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar14 = PTR_DAT_0127f794;
          if (*(undefined4 **)PTR_DAT_0127f794 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f794);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar14;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x88) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,1);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f798;
          if (*(undefined4 **)PTR_DAT_0127f798 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f798);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar26[4] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x8c) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,1);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f79c;
          if (*(undefined4 **)PTR_DAT_0127f79c == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f79c);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar26[4] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x90) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,2);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar15 = PTR_DAT_0127f7a0;
          if (*(undefined4 **)PTR_DAT_0127f7a0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar16 = PTR_DAT_0127f7a4;
          if (*(undefined4 **)PTR_DAT_0127f7a4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar16;
          }
          piVar26[5] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x94) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar17 = PTR_DAT_0127f7a8;
          if (*(undefined4 **)PTR_DAT_0127f7a8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7a8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar17;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar18 = PTR_DAT_0127f7ac;
          if (*(undefined4 **)PTR_DAT_0127f7ac == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7ac);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar18;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar19 = PTR_DAT_0127f7b0;
          if (*(undefined4 **)PTR_DAT_0127f7b0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar19;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x98) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar20 = PTR_DAT_0127f7b4;
          if (*(undefined4 **)PTR_DAT_0127f7b4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar20;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar21 = PTR_DAT_0127f7b8;
          if (*(undefined4 **)PTR_DAT_0127f7b8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7b8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar21;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127f7bc;
          if (*(undefined4 **)PTR_DAT_0127f7bc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7bc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar22;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x9c) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar23 = PTR_DAT_0127f7c0;
          if (*(undefined4 **)PTR_DAT_0127f7c0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar7 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar7);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar7;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar6 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar6);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa0) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,7);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar9 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar9);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar9;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar10 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar10);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar10;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar11 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar11);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar11;
          }
          piVar26[7] = iVar25;
          if ((uint)piVar26[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar12 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar12);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar12;
          }
          piVar26[8] = iVar25;
          if ((uint)piVar26[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar6 = PTR_DAT_0127f7c4;
          if (*(undefined4 **)PTR_DAT_0127f7c4 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c4);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar6;
          }
          piVar26[9] = iVar25;
          if ((uint)piVar26[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar8;
          }
          piVar26[10] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa4) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar13 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar13);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar13;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar14 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar14);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar14;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xa8) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar15 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar15);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar15;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar16 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar16);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar16;
          }
          piVar26[6] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xac) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,4);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar17 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar17);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar17;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar18 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar18);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar18;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar19 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar19);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar19;
          }
          piVar26[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xb0) = piVar26;
          uVar24 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar24);
          piVar26 = (int *)func_0x00e860a0(uVar24,4);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar23 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar23);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar23;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar20 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar20);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar20;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar21 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar21);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar21;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar22 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)puVar22);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar22;
          }
          piVar26[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xb4) = piVar26;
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
          uVar27 = *(uint *)(iVar25 + 0xc);
          if (uVar27 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined1 *)(iVar25 + 0x11) = 2;
          if (uVar27 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar25 + 0x12) = 3;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xbc) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,3);
          if (iVar25 == 0) goto LAB_00274e20;
          uVar27 = *(uint *)(iVar25 + 0xc);
          if (uVar27 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined1 *)(iVar25 + 0x10) = 100;
          if (uVar27 < 2) {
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
          uVar27 = *(uint *)(iVar25 + 0xc);
          if (uVar27 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x12) = 500;
          if (uVar27 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x14) = 1000;
          if (uVar27 < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)(iVar25 + 0x16) = 0x5dc;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc4) = iVar25;
          uVar24 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar24);
          iVar25 = func_0x00e860a0(uVar24,4);
          if (iVar25 == 0) goto LAB_00274e20;
          uVar27 = *(uint *)(iVar25 + 0xc);
          if (uVar27 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x12) = 5;
          if (uVar27 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar27 = *(uint *)(iVar25 + 0xc);
          }
          *(undefined2 *)(iVar25 + 0x14) = 10;
          if (uVar27 < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar24 = 0;
          uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar32 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined2 *)(iVar25 + 0x16) = 0xf;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 200) = iVar25;
          uStack_40 = 0;
          uStack_3c = uVar30;
          uStack_38 = uVar31;
          uStack_34 = uVar32;
          UnityEngine.Color::_ctor(&uStack_40,0,0,0,0x3f800000,0);
          puVar3 = PTR_DAT_0127f50c;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0xcc) = CONCAT44(uStack_3c,uStack_40);
          *(ulonglong *)(iVar25 + 0xd4) = CONCAT44(uStack_34,uStack_38);
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          uVar28 = func_0x00e86138(uVar28,0x19,5);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar28,*(undefined4 *)PTR_DAT_0127f56c,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xdc) = uVar28;
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          piVar26 = (int *)func_0x00e86138(uVar28,0x19,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(*piVar26 + 0x80) * (*(int *)(piVar26[2] + 8) * 0xf + 1) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) << 4 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x11 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x12 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x13 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x14 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x15 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x16 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x17 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x18 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xe0) = piVar26;
          uVar28 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar28);
          uVar28 = func_0x00e860a0(uVar28,0x2f);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar28,*(undefined4 *)PTR_DAT_0127f570,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xe4) = uVar28;
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          uVar28 = func_0x00e86138(uVar28,0x2f,2);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar28,*(undefined4 *)PTR_DAT_0127f574,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xe8) = uVar28;
          uVar28 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar28);
          uVar28 = func_0x00e860a0(uVar28,0x2f);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    (0,uVar28,*(undefined4 *)PTR_DAT_0127f578,0);
          *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xec) = uVar28;
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          piVar26 = (int *)func_0x00e86138(uVar28,0x2f,3);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x16 + 0x10) =
               0x3eb33333;
          piVar26[*(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 6 + 4] = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x18 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x19 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x19 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x1b + 0x10) =
               0xbecccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x1b + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0xbf000000;
          piVar26[*(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 7 + 4] = -0x41333333;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x1c | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3e800000;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x1f + 0x10) =
               0xbe99999a;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x1f + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x21 + 0x10) =
               0xbe99999a;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x21 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0xbf19999a;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x22 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3dcccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x23 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x23 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3e4ccccd;
          piVar26[*(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 9 + 4] = -0x42333333;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(*piVar26 + 0x80) * (*(int *)(piVar26[2] + 8) * 0x24 | 1U) + 0x10
           ) = 0xbe4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x25 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(*piVar26 + 0x80) * (*(int *)(piVar26[2] + 8) * 0x25 + 1) + 0x10)
               = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x26 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x26 | 1U) * *(int *)(*piVar26 + 0x80) + 0x10
           ) = 0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x27 + 0x10) =
               0x3e4ccccd;
          *(undefined4 *)
           ((int)piVar26 + (*(int *)(piVar26[2] + 8) * 0x27 + 1) * *(int *)(*piVar26 + 0x80) + 0x10)
               = 0x3ecccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x2d + 0x10) =
               0xbe4ccccd;
          *(undefined4 *)
           ((int)piVar26 + *(int *)(piVar26[2] + 8) * *(int *)(*piVar26 + 0x80) * 0x2e + 0x10) =
               0xbdcccccd;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0xf0) = piVar26;
          uStack_50 = uVar24;
          uStack_4c = uVar30;
          uStack_48 = uVar31;
          uStack_44 = uVar32;
          UnityEngine.Color::_ctor(&uStack_50,0x3ecccccd,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0xf4) = CONCAT44(uStack_4c,uStack_50);
          *(ulonglong *)(iVar25 + 0xfc) = CONCAT44(uStack_44,uStack_48);
          uStack_60 = uVar24;
          uStack_5c = uVar30;
          uStack_58 = uVar31;
          uStack_54 = uVar32;
          UnityEngine.Color::_ctor(&uStack_60,0x3e70f0f1,0x3e70f0f1,0x3e70f0f1,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x104) = CONCAT44(uStack_5c,uStack_60);
          *(ulonglong *)(iVar25 + 0x10c) = CONCAT44(uStack_54,uStack_58);
          uStack_70 = uVar24;
          uStack_6c = uVar30;
          uStack_68 = uVar31;
          uStack_64 = uVar32;
          UnityEngine.Color::_ctor(&uStack_70,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x114) = CONCAT44(uStack_6c,uStack_70);
          *(ulonglong *)(iVar25 + 0x11c) = CONCAT44(uStack_64,uStack_68);
          uStack_80 = uVar24;
          uStack_7c = uVar30;
          uStack_78 = uVar31;
          uStack_74 = uVar32;
          UnityEngine.Color::_ctor(&uStack_80,0x3e70f0f1,0x3e70f0f1,0x3e70f0f1,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x124) = CONCAT44(uStack_7c,uStack_80);
          *(ulonglong *)(iVar25 + 300) = CONCAT44(uStack_74,uStack_78);
          uStack_90 = uVar24;
          uStack_8c = uVar30;
          uStack_88 = uVar31;
          uStack_84 = uVar32;
          UnityEngine.Color::_ctor(&uStack_90,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x134) = CONCAT44(uStack_8c,uStack_90);
          *(ulonglong *)(iVar25 + 0x13c) = CONCAT44(uStack_84,uStack_88);
          uStack_a0 = uVar24;
          uStack_9c = uVar30;
          uStack_98 = uVar31;
          uStack_94 = uVar32;
          UnityEngine.Color::_ctor(&uStack_a0,0x3df8f8f9,0x3f2dadae,0x3f3cbcbd,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x144) = CONCAT44(uStack_9c,uStack_a0);
          *(ulonglong *)(iVar25 + 0x14c) = CONCAT44(uStack_94,uStack_98);
          uStack_b0 = uVar24;
          uStack_ac = uVar30;
          uStack_a8 = uVar31;
          uStack_a4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_b0,0x3de8e8e9,0x3f3ababb,0x3f28a8a9,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x154) = CONCAT44(uStack_ac,uStack_b0);
          *(ulonglong *)(iVar25 + 0x15c) = CONCAT44(uStack_a4,uStack_a8);
          uStack_c0 = uVar24;
          uStack_bc = uVar30;
          uStack_b8 = uVar31;
          uStack_b4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_c0,0x3ecccccd,0x3ecccccd,0x3ecccccd,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x164) = CONCAT44(uStack_bc,uStack_c0);
          *(ulonglong *)(iVar25 + 0x16c) = CONCAT44(uStack_b4,uStack_b8);
          uStack_d0 = uVar24;
          uStack_cc = uVar30;
          uStack_c8 = uVar31;
          uStack_c4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_d0,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x174) = CONCAT44(uStack_cc,uStack_d0);
          *(ulonglong *)(iVar25 + 0x17c) = CONCAT44(uStack_c4,uStack_c8);
          uStack_e0 = uVar24;
          uStack_dc = uVar30;
          uStack_d8 = uVar31;
          uStack_d4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_e0,0x3de8e8e9,0x3f3ababb,0x3f28a8a9,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x184) = CONCAT44(uStack_dc,uStack_e0);
          *(ulonglong *)(iVar25 + 0x18c) = CONCAT44(uStack_d4,uStack_d8);
          uStack_f0 = uVar24;
          uStack_ec = uVar30;
          uStack_e8 = uVar31;
          uStack_e4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_f0,0,0x3f800000,0x3f800000,0x3f4ccccd,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x194) = CONCAT44(uStack_ec,uStack_f0);
          *(ulonglong *)(iVar25 + 0x19c) = CONCAT44(uStack_e4,uStack_e8);
          uStack_100 = uVar24;
          uStack_fc = uVar30;
          uStack_f8 = uVar31;
          uStack_f4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_100,0x3f800000,0x3f63e3e4,0x3f129293,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1a4) = CONCAT44(uStack_fc,uStack_100);
          *(ulonglong *)(iVar25 + 0x1ac) = CONCAT44(uStack_f4,uStack_f8);
          uStack_110 = uVar24;
          uStack_10c = uVar30;
          uStack_108 = uVar31;
          uStack_104 = uVar32;
          UnityEngine.Color::_ctor(&uStack_110,0x3f800000,0x3f31b1b2,0x3d40c0c1,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1b4) = CONCAT44(uStack_10c,uStack_110);
          *(ulonglong *)(iVar25 + 0x1bc) = CONCAT44(uStack_104,uStack_108);
          uStack_120 = uVar24;
          uStack_11c = uVar30;
          uStack_118 = uVar31;
          uStack_114 = uVar32;
          UnityEngine.Color::_ctor(&uStack_120,0x3f800000,0,0,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1c4) = CONCAT44(uStack_11c,uStack_120);
          *(ulonglong *)(iVar25 + 0x1cc) = CONCAT44(uStack_114,uStack_118);
          uStack_130 = uVar24;
          uStack_12c = uVar30;
          uStack_128 = uVar31;
          uStack_124 = uVar32;
          UnityEngine.Color::_ctor(&uStack_130,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1d4) = CONCAT44(uStack_12c,uStack_130);
          *(ulonglong *)(iVar25 + 0x1dc) = CONCAT44(uStack_124,uStack_128);
          uStack_140 = uVar24;
          uStack_13c = uVar30;
          uStack_138 = uVar31;
          uStack_134 = uVar32;
          UnityEngine.Color::_ctor(&uStack_140,0x3f800000,0x3f25a5a6,0,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x1e4) = CONCAT44(uStack_13c,uStack_140);
          *(ulonglong *)(iVar25 + 0x1ec) = CONCAT44(uStack_134,uStack_138);
          uStack_150 = uVar24;
          uStack_14c = uVar30;
          uStack_148 = uVar31;
          uStack_144 = uVar32;
          UnityEngine.Color::_ctor(&uStack_150,0,0x3f1d9d9e,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 500) = CONCAT44(uStack_14c,uStack_150);
          *(ulonglong *)(iVar25 + 0x1fc) = CONCAT44(uStack_144,uStack_148);
          uStack_160 = uVar24;
          uStack_15c = uVar30;
          uStack_158 = uVar31;
          uStack_154 = uVar32;
          UnityEngine.Color::_ctor(&uStack_160,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x204) = CONCAT44(uStack_15c,uStack_160);
          *(ulonglong *)(iVar25 + 0x20c) = CONCAT44(uStack_154,uStack_158);
          uStack_170 = uVar24;
          uStack_16c = uVar30;
          uStack_168 = uVar31;
          uStack_164 = uVar32;
          UnityEngine.Color::_ctor(&uStack_170,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x214) = CONCAT44(uStack_16c,uStack_170);
          *(ulonglong *)(iVar25 + 0x21c) = CONCAT44(uStack_164,uStack_168);
          uStack_180 = uVar24;
          uStack_17c = uVar30;
          uStack_178 = uVar31;
          uStack_174 = uVar32;
          UnityEngine.Color::_ctor(&uStack_180,0x3e70f0f1,0x3e70f0f1,0x3e70f0f1,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x224) = CONCAT44(uStack_17c,uStack_180);
          *(ulonglong *)(iVar25 + 0x22c) = CONCAT44(uStack_174,uStack_178);
          uStack_190 = uVar24;
          uStack_18c = uVar30;
          uStack_188 = uVar31;
          uStack_184 = uVar32;
          UnityEngine.Color::_ctor(&uStack_190,0,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x234) = CONCAT44(uStack_18c,uStack_190);
          *(ulonglong *)(iVar25 + 0x23c) = CONCAT44(uStack_184,uStack_188);
          uStack_1a0 = uVar24;
          uStack_19c = uVar30;
          uStack_198 = uVar31;
          uStack_194 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1a0,0x3f800000,0x3f028283,0x3f028283,0x3f800000,0);
          puVar3 = PTR_DAT_0127c644;
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x244) = CONCAT44(uStack_19c,uStack_1a0);
          *(ulonglong *)(iVar25 + 0x24c) = CONCAT44(uStack_194,uStack_198);
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          iVar25 = func_0x00e860a0(uVar28,8);
          if (iVar25 == 0) goto LAB_00274e20;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1b0 = uVar24;
          uStack_1ac = uVar30;
          uStack_1a8 = uVar31;
          uStack_1a4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1b0,0x3f800000,0x3e4ccccd,0,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x10) = CONCAT44(uStack_1ac,uStack_1b0);
          *(ulonglong *)(iVar25 + 0x18) = CONCAT44(uStack_1a4,uStack_1a8);
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1c0 = uVar24;
          uStack_1bc = uVar30;
          uStack_1b8 = uVar31;
          uStack_1b4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1c0,0x3f800000,0x3f19999a,0,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x20) = CONCAT44(uStack_1bc,uStack_1c0);
          *(ulonglong *)(iVar25 + 0x28) = CONCAT44(uStack_1b4,uStack_1b8);
          if (*(uint *)(iVar25 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1d0 = uVar24;
          uStack_1cc = uVar30;
          uStack_1c8 = uVar31;
          uStack_1c4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1d0,0x3f800000,0x3f800000,0,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x30) = CONCAT44(uStack_1cc,uStack_1d0);
          *(ulonglong *)(iVar25 + 0x38) = CONCAT44(uStack_1c4,uStack_1c8);
          if (*(uint *)(iVar25 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1e0 = uVar24;
          uStack_1dc = uVar30;
          uStack_1d8 = uVar31;
          uStack_1d4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1e0,0x3e4ccccd,0x3f800000,0,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x40) = CONCAT44(uStack_1dc,uStack_1e0);
          *(ulonglong *)(iVar25 + 0x48) = CONCAT44(uStack_1d4,uStack_1d8);
          if (*(uint *)(iVar25 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_1f0 = uVar24;
          uStack_1ec = uVar30;
          uStack_1e8 = uVar31;
          uStack_1e4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_1f0,0,0x3f800000,0x3f800000,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x50) = CONCAT44(uStack_1ec,uStack_1f0);
          *(ulonglong *)(iVar25 + 0x58) = CONCAT44(uStack_1e4,uStack_1e8);
          if (*(uint *)(iVar25 + 0xc) < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_200 = uVar24;
          uStack_1fc = uVar30;
          uStack_1f8 = uVar31;
          uStack_1f4 = uVar32;
          UnityEngine.Color::_ctor(&uStack_200,0,0x3f19999a,0x3f800000,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x60) = CONCAT44(uStack_1fc,uStack_200);
          *(ulonglong *)(iVar25 + 0x68) = CONCAT44(uStack_1f4,uStack_1f8);
          if (*(uint *)(iVar25 + 0xc) < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_210 = uVar24;
          uStack_20c = uVar30;
          uStack_208 = uVar31;
          uStack_204 = uVar32;
          UnityEngine.Color::_ctor(&uStack_210,0,0x3e4ccccd,0x3f800000,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x70) = CONCAT44(uStack_20c,uStack_210);
          *(ulonglong *)(iVar25 + 0x78) = CONCAT44(uStack_204,uStack_208);
          if (*(uint *)(iVar25 + 0xc) < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_220 = uVar24;
          uStack_21c = uVar30;
          uStack_218 = uVar31;
          uStack_214 = uVar32;
          UnityEngine.Color::_ctor(&uStack_220,0x3f19999a,0,0x3f800000,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x80) = CONCAT44(uStack_21c,uStack_220);
          *(ulonglong *)(iVar25 + 0x88) = CONCAT44(uStack_214,uStack_218);
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x254) = iVar25;
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          iVar25 = func_0x00e860a0(uVar28,2);
          if (iVar25 == 0) goto LAB_00274e20;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_230 = uVar24;
          uStack_22c = uVar30;
          uStack_228 = uVar31;
          uStack_224 = uVar32;
          UnityEngine.Color::_ctor(&uStack_230,0,0x3f33b3b4,0x3f800000,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x10) = CONCAT44(uStack_22c,uStack_230);
          *(ulonglong *)(iVar25 + 0x18) = CONCAT44(uStack_224,uStack_228);
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_240 = uVar24;
          uStack_23c = uVar30;
          uStack_238 = uVar31;
          uStack_234 = uVar32;
          UnityEngine.Color::_ctor(&uStack_240,0x3f800000,0,0x3f078788,0x3f800000,0);
          *(ulonglong *)(iVar25 + 0x20) = CONCAT44(uStack_23c,uStack_240);
          *(ulonglong *)(iVar25 + 0x28) = CONCAT44(uStack_234,uStack_238);
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 600) = iVar25;
          uVar28 = *(undefined4 *)puVar3;
          func_0x00e87108(uVar28);
          iVar25 = func_0x00e860a0(uVar28,2);
          if (iVar25 == 0) goto LAB_00274e20;
          if (*(int *)(iVar25 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Color::get_blue(&uStack_250,0,0);
          *(undefined8 *)(iVar25 + 0x10) = uStack_250;
          *(undefined8 *)(iVar25 + 0x18) = uStack_248;
          if (*(uint *)(iVar25 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Color::get_red(&uStack_260,0,0);
          *(undefined8 *)(iVar25 + 0x20) = uStack_260;
          *(undefined8 *)(iVar25 + 0x28) = uStack_258;
          *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 0x25c) = iVar25;
          uStack_270 = uVar24;
          uStack_26c = uVar30;
          uStack_268 = uVar31;
          uStack_264 = uVar32;
          UnityEngine.Color::_ctor(&uStack_270,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x260) = CONCAT44(uStack_26c,uStack_270);
          *(ulonglong *)(iVar25 + 0x268) = CONCAT44(uStack_264,uStack_268);
          uStack_280 = uVar24;
          uStack_27c = uVar30;
          uStack_278 = uVar31;
          uStack_274 = uVar32;
          UnityEngine.Color::_ctor(&uStack_280,0x3f800000,0,0,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x270) = CONCAT44(uStack_27c,uStack_280);
          *(ulonglong *)(iVar25 + 0x278) = CONCAT44(uStack_274,uStack_278);
          uStack_290 = uVar24;
          uStack_28c = uVar30;
          uStack_288 = uVar31;
          uStack_284 = uVar32;
          UnityEngine.Color::_ctor(&uStack_290,0,0x3f33b3b4,0x3f800000,0x3f800000,0);
          iVar25 = *(int *)(*(int *)puVar5 + 0x50);
          *(ulonglong *)(iVar25 + 0x280) = CONCAT44(uStack_28c,uStack_290);
          *(ulonglong *)(iVar25 + 0x288) = CONCAT44(uStack_284,uStack_288);
          uVar28 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar28);
          piVar26 = (int *)func_0x00e860a0(uVar28,4);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7c8;
          if (*(undefined4 **)PTR_DAT_0127f7c8 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7c8);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar26[4] = iVar25;
          if ((uint)piVar26[3] < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7cc;
          if (*(undefined4 **)PTR_DAT_0127f7cc == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7cc);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar26[5] = iVar25;
          if ((uint)piVar26[3] < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f7d0;
          if (*(undefined4 **)PTR_DAT_0127f7d0 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f7d0);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar26[6] = iVar25;
          if ((uint)piVar26[3] < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar4 = PTR_DAT_0127f078;
          if (*(undefined4 **)PTR_DAT_0127f078 == (undefined4 *)0x0) {
            iVar25 = 0;
          }
          else {
            iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                     **(undefined4 **)PTR_DAT_0127f078);
            if (iVar25 != 1) goto LAB_00274e18;
            iVar25 = *(int *)puVar4;
          }
          piVar26[7] = iVar25;
          *(int **)(*(int *)(*(int *)puVar5 + 0x50) + 0x290) = piVar26;
          uVar28 = *(undefined4 *)puVar1;
          func_0x00e87108(uVar28);
          piVar26 = (int *)func_0x00e860a0(uVar28,0x2f);
          if (piVar26 == (int *)0x0) goto LAB_00274e20;
          puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          if (piVar26[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar29 == (undefined4 *)0x0) ||
             (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0)) {
            piVar26[4] = (int)puVar29;
            puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
            if ((uint)piVar26[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar29 == (undefined4 *)0x0) ||
               (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0)) {
              piVar26[5] = (int)puVar29;
              puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
              if ((uint)piVar26[3] < 3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar29 == (undefined4 *)0x0) ||
                 (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0))
              {
                piVar26[6] = (int)puVar29;
                puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                if ((uint)piVar26[3] < 4) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar29 == (undefined4 *)0x0) ||
                   (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29), iVar25 != 0
                   )) {
                  piVar26[7] = (int)puVar29;
                  puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                  if ((uint)piVar26[3] < 5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((puVar29 == (undefined4 *)0x0) ||
                     (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                     iVar25 != 0)) {
                    piVar26[8] = (int)puVar29;
                    puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                    if ((uint)piVar26[3] < 6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if ((puVar29 == (undefined4 *)0x0) ||
                       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                       iVar25 != 0)) {
                      piVar26[9] = (int)puVar29;
                      puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                      if ((uint)piVar26[3] < 7) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((puVar29 == (undefined4 *)0x0) ||
                         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                         iVar25 != 0)) {
                        piVar26[10] = (int)puVar29;
                        puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                        if ((uint)piVar26[3] < 8) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((puVar29 == (undefined4 *)0x0) ||
                           (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                           iVar25 != 0)) {
                          piVar26[0xb] = (int)puVar29;
                          puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                          if ((uint)piVar26[3] < 9) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((puVar29 == (undefined4 *)0x0) ||
                             (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                             iVar25 != 0)) {
                            piVar26[0xc] = (int)puVar29;
                            puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                            if ((uint)piVar26[3] < 10) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((puVar29 == (undefined4 *)0x0) ||
                               (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29),
                               iVar25 != 0)) {
                              piVar26[0xd] = (int)puVar29;
                              puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                              if ((uint)piVar26[3] < 0xb) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((puVar29 == (undefined4 *)0x0) ||
                                 (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),*puVar29
                                                          ), iVar25 != 0)) {
                                piVar26[0xe] = (int)puVar29;
                                puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                                if ((uint)piVar26[3] < 0xc) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((puVar29 == (undefined4 *)0x0) ||
                                   (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                                             *puVar29), iVar25 != 0)) {
                                  piVar26[0xf] = (int)puVar29;
                                  puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50);
                                  if ((uint)piVar26[3] < 0xd) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if ((puVar29 == (undefined4 *)0x0) ||
                                     (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                                               *puVar29), iVar25 != 0)) {
                                    piVar26[0x10] = (int)puVar29;
                                    puVar29 = (undefined4 *)**(undefined4 **)(*(int *)puVar2 + 0x50)
                                    ;
                                    if ((uint)piVar26[3] < 0xe) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    if ((puVar29 == (undefined4 *)0x0) ||
                                       (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                                                 *puVar29), iVar25 != 0)) {
                                      piVar26[0x11] = (int)puVar29;
                                      puVar29 = (undefined4 *)
                                                **(undefined4 **)(*(int *)puVar2 + 0x50);
                                      if ((uint)piVar26[3] < 0xf) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((puVar29 == (undefined4 *)0x0) ||
                                         (iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),
                                                                   *puVar29), iVar25 != 0)) {
                                        piVar26[0x12] = (int)puVar29;
                                        puVar29 = (undefined4 *)
                                                  **(undefined4 **)(*(int *)puVar2 + 0x50);
                                        if ((uint)piVar26[3] < 0x10) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        if ((puVar29 == (undefined4 *)0x0) ||
                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                      (*piVar26 + 0x18),*puVar29),
                                           iVar25 != 0)) {
                                          piVar26[0x13] = (int)puVar29;
                                          puVar29 = (undefined4 *)
                                                    **(undefined4 **)(*(int *)puVar2 + 0x50);
                                          if ((uint)piVar26[3] < 0x11) {
                                            func_0x00e89b48();
                                            func_0x00e89944();
                                          }
                                          if ((puVar29 == (undefined4 *)0x0) ||
                                             (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                        (*piVar26 + 0x18),*puVar29),
                                             iVar25 != 0)) {
                                            piVar26[0x14] = (int)puVar29;
                                            puVar29 = (undefined4 *)
                                                      **(undefined4 **)(*(int *)puVar2 + 0x50);
                                            if ((uint)piVar26[3] < 0x12) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if ((puVar29 == (undefined4 *)0x0) ||
                                               (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                          (*piVar26 + 0x18),*puVar29
                                                                        ), iVar25 != 0)) {
                                              piVar26[0x15] = (int)puVar29;
                                              puVar29 = (undefined4 *)
                                                        **(undefined4 **)(*(int *)puVar2 + 0x50);
                                              if ((uint)piVar26[3] < 0x13) {
                                                func_0x00e89b48();
                                                func_0x00e89944();
                                              }
                                              if ((puVar29 == (undefined4 *)0x0) ||
                                                 (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                            (*piVar26 + 0x18),
                                                                           *puVar29), iVar25 != 0))
                                              {
                                                piVar26[0x16] = (int)puVar29;
                                                puVar29 = (undefined4 *)
                                                          **(undefined4 **)(*(int *)puVar2 + 0x50);
                                                if ((uint)piVar26[3] < 0x14) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((puVar29 == (undefined4 *)0x0) ||
                                                   (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar26 + 0x18),
                                                                             *puVar29), iVar25 != 0)
                                                   ) {
                                                  piVar26[0x17] = (int)puVar29;
                                                  puVar29 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar26[3] < 0x15) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar29 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               *puVar29),
                                                     iVar25 != 0)) {
                                                    piVar26[0x18] = (int)puVar29;
                                                    puVar29 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar26[3] < 0x16) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar29 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar26 + 0x18),
                                                                                 *puVar29),
                                                       iVar25 != 0)) {
                                                      piVar26[0x19] = (int)puVar29;
                                                      puVar29 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar26[3] < 0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar29 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar26 + 0x18
                                                                                    ),*puVar29),
                                                         iVar25 != 0)) {
                                                        piVar26[0x1a] = (int)puVar29;
                                                        puVar29 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar26[3] < 0x18) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar29 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar26 +
                                                                                      0x18),*puVar29
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar26[0x1b] = (int)puVar29;
                                                          puVar29 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar26[3] < 0x19) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar29 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar26
                                                                                           + 0x18),
                                                                                       *puVar29),
                                                             iVar25 != 0)) {
                                                            piVar26[0x1c] = (int)puVar29;
                                                            puVar29 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar26[3] < 0x1a) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar29 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar26 + 0x18),*puVar29),
                                                  iVar25 != 0)) {
                                                    piVar26[0x1d] = (int)puVar29;
                                                    puVar29 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar26[3] < 0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar29 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar26 + 0x18),
                                                                                 *puVar29),
                                                       iVar25 != 0)) {
                                                      piVar26[0x1e] = (int)puVar29;
                                                      puVar29 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar26[3] < 0x1c) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar29 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar26 + 0x18
                                                                                    ),*puVar29),
                                                         iVar25 != 0)) {
                                                        piVar26[0x1f] = (int)puVar29;
                                                        puVar29 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar26[3] < 0x1d) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar29 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar26 +
                                                                                      0x18),*puVar29
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar26[0x20] = (int)puVar29;
                                                          if ((uint)piVar26[3] < 0x1e) {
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
                                                                                      (*piVar26 +
                                                                                      0x18),**(
                                                  undefined4 **)PTR_DAT_0127f7d4);
                                                  if (iVar25 != 1) goto LAB_00274e18;
                                                  iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar26[0x21] = iVar25;
                                                  if ((uint)piVar26[3] < 0x1f) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (*(undefined4 **)puVar4 == (undefined4 *)0x0) {
                                                    iVar25 = 0;
                                                  }
                                                  else {
                                                    iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar26 + 0x18),
                                                                             **(undefined4 **)puVar4
                                                                            );
                                                    if (iVar25 != 1) goto LAB_00274e18;
                                                    iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar26[0x22] = iVar25;
                                                  puVar29 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar26[3] < 0x20) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar29 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               *puVar29),
                                                     iVar25 != 0)) {
                                                    piVar26[0x23] = (int)puVar29;
                                                    puVar29 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar26[3] < 0x21) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar29 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar26 + 0x18),
                                                                                 *puVar29),
                                                       iVar25 != 0)) {
                                                      piVar26[0x24] = (int)puVar29;
                                                      puVar29 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar26[3] < 0x22) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar29 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar26 + 0x18
                                                                                    ),*puVar29),
                                                         iVar25 != 0)) {
                                                        piVar26[0x25] = (int)puVar29;
                                                        puVar29 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar26[3] < 0x23) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar29 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar26 +
                                                                                      0x18),*puVar29
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar26[0x26] = (int)puVar29;
                                                          puVar29 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar26[3] < 0x24) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar29 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar26
                                                                                           + 0x18),
                                                                                       *puVar29),
                                                             iVar25 != 0)) {
                                                            piVar26[0x27] = (int)puVar29;
                                                            puVar29 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar26[3] < 0x25) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar29 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar26 + 0x18),*puVar29),
                                                  iVar25 != 0)) {
                                                    piVar26[0x28] = (int)puVar29;
                                                    puVar29 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar26[3] < 0x26) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar29 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar26 + 0x18),
                                                                                 *puVar29),
                                                       iVar25 != 0)) {
                                                      piVar26[0x29] = (int)puVar29;
                                                      puVar29 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar26[3] < 0x27) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar29 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar26 + 0x18
                                                                                    ),*puVar29),
                                                         iVar25 != 0)) {
                                                        piVar26[0x2a] = (int)puVar29;
                                                        puVar29 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar26[3] < 0x28) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar29 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar26 +
                                                                                      0x18),*puVar29
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar26[0x2b] = (int)puVar29;
                                                          puVar29 = (undefined4 *)
                                                                    **(undefined4 **)
                                                                      (*(int *)puVar2 + 0x50);
                                                          if ((uint)piVar26[3] < 0x29) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((puVar29 == (undefined4 *)0x0) ||
                                                             (iVar25 = func_0x00e87760(*(undefined4
                                                                                         *)(*piVar26
                                                                                           + 0x18),
                                                                                       *puVar29),
                                                             iVar25 != 0)) {
                                                            piVar26[0x2c] = (int)puVar29;
                                                            puVar29 = (undefined4 *)
                                                                      **(undefined4 **)
                                                                        (*(int *)puVar2 + 0x50);
                                                            if ((uint)piVar26[3] < 0x2a) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            if ((puVar29 == (undefined4 *)0x0) ||
                                                               (iVar25 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar26 + 0x18),*puVar29),
                                                  iVar25 != 0)) {
                                                    piVar26[0x2d] = (int)puVar29;
                                                    puVar29 = (undefined4 *)
                                                              **(undefined4 **)
                                                                (*(int *)puVar2 + 0x50);
                                                    if ((uint)piVar26[3] < 0x2b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if ((puVar29 == (undefined4 *)0x0) ||
                                                       (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                  (*piVar26 + 0x18),
                                                                                 *puVar29),
                                                       iVar25 != 0)) {
                                                      piVar26[0x2e] = (int)puVar29;
                                                      puVar29 = (undefined4 *)
                                                                **(undefined4 **)
                                                                  (*(int *)puVar2 + 0x50);
                                                      if ((uint)piVar26[3] < 0x2c) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      if ((puVar29 == (undefined4 *)0x0) ||
                                                         (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                    (*piVar26 + 0x18
                                                                                    ),*puVar29),
                                                         iVar25 != 0)) {
                                                        piVar26[0x2f] = (int)puVar29;
                                                        puVar29 = (undefined4 *)
                                                                  **(undefined4 **)
                                                                    (*(int *)puVar2 + 0x50);
                                                        if ((uint)piVar26[3] < 0x2d) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                        }
                                                        if ((puVar29 == (undefined4 *)0x0) ||
                                                           (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                      (*piVar26 +
                                                                                      0x18),*puVar29
                                                                                    ), iVar25 != 0))
                                                        {
                                                          piVar26[0x30] = (int)puVar29;
                                                          if ((uint)piVar26[3] < 0x2e) {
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
                                                                                      (*piVar26 +
                                                                                      0x18),**(
                                                  undefined4 **)PTR_DAT_0127f7d8);
                                                  if (iVar25 != 1) goto LAB_00274e18;
                                                  iVar25 = *(int *)puVar4;
                                                  }
                                                  piVar26[0x31] = iVar25;
                                                  puVar29 = (undefined4 *)
                                                            **(undefined4 **)(*(int *)puVar2 + 0x50)
                                                  ;
                                                  if ((uint)piVar26[3] < 0x2f) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((puVar29 == (undefined4 *)0x0) ||
                                                     (iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               *puVar29),
                                                     iVar25 != 0)) {
                                                    piVar26[0x32] = (int)puVar29;
                                                    *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                             0x294) = piVar26;
                                                    uVar28 = *(undefined4 *)puVar3;
                                                    func_0x00e87108(uVar28);
                                                    iVar25 = func_0x00e860a0(uVar28,4);
                                                    if (iVar25 == 0) goto LAB_00274e20;
                                                    if (*(int *)(iVar25 + 0xc) == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uStack_2a0 = uVar24;
                                                    uStack_29c = uVar30;
                                                    uStack_298 = uVar31;
                                                    uStack_294 = uVar32;
                                                    UnityEngine.Color::_ctor
                                                              (&uStack_2a0,0,0x3f1f9fa0,0x3f800000,
                                                               0x3f800000,0);
                                                    *(ulonglong *)(iVar25 + 0x10) =
                                                         CONCAT44(uStack_29c,uStack_2a0);
                                                    *(ulonglong *)(iVar25 + 0x18) =
                                                         CONCAT44(uStack_294,uStack_298);
                                                    if (*(uint *)(iVar25 + 0xc) < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uStack_2b0 = uVar24;
                                                    uStack_2ac = uVar30;
                                                    uStack_2a8 = uVar31;
                                                    uStack_2a4 = uVar32;
                                                    UnityEngine.Color::_ctor
                                                              (&uStack_2b0,0x3f800000,0x3f25a5a6,0,
                                                               0x3f800000,0);
                                                    *(ulonglong *)(iVar25 + 0x20) =
                                                         CONCAT44(uStack_2ac,uStack_2b0);
                                                    *(ulonglong *)(iVar25 + 0x28) =
                                                         CONCAT44(uStack_2a4,uStack_2a8);
                                                    if (*(uint *)(iVar25 + 0xc) < 3) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uStack_2c0 = uVar24;
                                                    uStack_2bc = uVar30;
                                                    uStack_2b8 = uVar31;
                                                    uStack_2b4 = uVar32;
                                                    UnityEngine.Color::_ctor
                                                              (&uStack_2c0,0x3d20a0a1,0x3f008081,0,
                                                               0x3f800000,0);
                                                    *(ulonglong *)(iVar25 + 0x30) =
                                                         CONCAT44(uStack_2bc,uStack_2c0);
                                                    *(ulonglong *)(iVar25 + 0x38) =
                                                         CONCAT44(uStack_2b4,uStack_2b8);
                                                    if (*(uint *)(iVar25 + 0xc) < 4) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    uStack_2d0 = uVar24;
                                                    uStack_2cc = uVar30;
                                                    uStack_2c8 = uVar31;
                                                    uStack_2c4 = uVar32;
                                                    UnityEngine.Color::_ctor
                                                              (&uStack_2d0,0x3f800000,0x3f800000,
                                                               0x3d40c0c1,0x3f800000,0);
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
                                                    piVar26 = (int *)func_0x00e860a0(uVar24,0x3a);
                                                    if (piVar26 == (int *)0x0) goto LAB_00274e20;
                                                    if (piVar26[3] == 0) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar4;
                                                    }
                                                    piVar26[4] = iVar25;
                                                    if ((uint)piVar26[3] < 2) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar2;
                                                    }
                                                    piVar26[5] = iVar25;
                                                    if ((uint)piVar26[3] < 3) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7e8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar6;
                                                    }
                                                    piVar26[6] = iVar25;
                                                    if ((uint)piVar26[3] < 4) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7ec);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[7] = iVar25;
                                                    if ((uint)piVar26[3] < 5) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[8] = iVar25;
                                                    if ((uint)piVar26[3] < 6) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[9] = iVar25;
                                                    if ((uint)piVar26[3] < 7) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7f8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[10] = iVar25;
                                                    if ((uint)piVar26[3] < 8) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f7fc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[0xb] = iVar25;
                                                    if ((uint)piVar26[3] < 9) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f800);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[0xc] = iVar25;
                                                    if ((uint)piVar26[3] < 10) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f804);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0xd] = iVar25;
                                                    if ((uint)piVar26[3] < 0xb) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f808);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0xe] = iVar25;
                                                    if ((uint)piVar26[3] < 0xc) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f80c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0xf] = iVar25;
                                                    if ((uint)piVar26[3] < 0xd) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f810);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x10] = iVar25;
                                                    if ((uint)piVar26[3] < 0xe) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f814);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x11] = iVar25;
                                                    if ((uint)piVar26[3] < 0xf) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f818);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x12] = iVar25;
                                                    if ((uint)piVar26[3] < 0x10) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f81c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x13] = iVar25;
                                                    if ((uint)piVar26[3] < 0x11) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f820);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x14] = iVar25;
                                                    if ((uint)piVar26[3] < 0x12) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f824);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x15] = iVar25;
                                                    if ((uint)piVar26[3] < 0x13) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f828);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x16] = iVar25;
                                                    if ((uint)piVar26[3] < 0x14) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f82c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x17] = iVar25;
                                                    if ((uint)piVar26[3] < 0x15) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f830);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x18] = iVar25;
                                                    if ((uint)piVar26[3] < 0x16) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f834);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x19] = iVar25;
                                                    if ((uint)piVar26[3] < 0x17) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f838);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1a] = iVar25;
                                                    if ((uint)piVar26[3] < 0x18) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f83c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1b] = iVar25;
                                                    if ((uint)piVar26[3] < 0x19) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f840);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1c] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1a) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f844);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1d] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1b) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f848);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1e] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1c) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f84c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x1f] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1d) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f850);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x20] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1e) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f854);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x21] = iVar25;
                                                    if ((uint)piVar26[3] < 0x1f) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f858);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x22] = iVar25;
                                                    if ((uint)piVar26[3] < 0x20) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f85c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x23] = iVar25;
                                                    if ((uint)piVar26[3] < 0x21) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f860);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x24] = iVar25;
                                                    if ((uint)piVar26[3] < 0x22) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f864);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x25] = iVar25;
                                                    if ((uint)piVar26[3] < 0x23) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f868);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x26] = iVar25;
                                                    if ((uint)piVar26[3] < 0x24) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f86c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x27] = iVar25;
                                                    if ((uint)piVar26[3] < 0x25) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f870);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x28] = iVar25;
                                                    if ((uint)piVar26[3] < 0x26) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f874);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x29] = iVar25;
                                                    if ((uint)piVar26[3] < 0x27) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f878);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2a] = iVar25;
                                                    if ((uint)piVar26[3] < 0x28) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f87c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2b] = iVar25;
                                                    if ((uint)piVar26[3] < 0x29) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f880);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2c] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2a) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f884);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2d] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2b) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f888);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2e] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2c) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f88c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x2f] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2d) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f890);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x30] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2e) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f894);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x31] = iVar25;
                                                    if ((uint)piVar26[3] < 0x2f) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f898);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x32] = iVar25;
                                                    if ((uint)piVar26[3] < 0x30) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f89c);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x33] = iVar25;
                                                    if ((uint)piVar26[3] < 0x31) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x34] = iVar25;
                                                    if ((uint)piVar26[3] < 0x32) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x35] = iVar25;
                                                    if ((uint)piVar26[3] < 0x33) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8a8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x36] = iVar25;
                                                    if ((uint)piVar26[3] < 0x34) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8ac);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x37] = iVar25;
                                                    if ((uint)piVar26[3] < 0x35) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x38] = iVar25;
                                                    if ((uint)piVar26[3] < 0x36) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x39] = iVar25;
                                                    if ((uint)piVar26[3] < 0x37) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8b8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar8;
                                                    }
                                                    piVar26[0x3a] = iVar25;
                                                    if ((uint)piVar26[3] < 0x38) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar29 = *(undefined4 **)puVar3;
                                                    if (puVar29 == (undefined4 *)0x0) {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               *puVar29);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar26[0x3b] = iVar25;
                                                    if ((uint)piVar26[3] < 0x39) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8bc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar26[0x3c] = iVar25;
                                                    if ((uint)piVar26[3] < 0x3a) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar3;
                                                    }
                                                    piVar26[0x3d] = iVar25;
                                                    *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                             0x2a0) = piVar26;
                                                    uVar24 = *(undefined4 *)puVar1;
                                                    func_0x00e87108(uVar24);
                                                    piVar26 = (int *)func_0x00e860a0(uVar24,10);
                                                    if (piVar26 == (int *)0x0) goto LAB_00274e20;
                                                    if (piVar26[3] == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar4 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar4;
                                                    }
                                                    piVar26[4] = iVar25;
                                                    if ((uint)piVar26[3] < 2) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar2 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar2);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar2;
                                                    }
                                                    piVar26[5] = iVar25;
                                                    if ((uint)piVar26[3] < 3) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar6 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar6);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar6;
                                                    }
                                                    piVar26[6] = iVar25;
                                                    if ((uint)piVar26[3] < 4) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar26[7] = iVar25;
                                                    if ((uint)piVar26[3] < 5) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8c8);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar26[8] = iVar25;
                                                    if ((uint)piVar26[3] < 6) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8cc);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar26[9] = iVar25;
                                                    if ((uint)piVar26[3] < 7) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    if (*(undefined4 **)puVar7 == (undefined4 *)0x0)
                                                    {
                                                      iVar25 = 0;
                                                    }
                                                    else {
                                                      iVar25 = func_0x00e87760(*(undefined4 *)
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 puVar7);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar7;
                                                    }
                                                    piVar26[10] = iVar25;
                                                    if ((uint)piVar26[3] < 8) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8d0);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar26[0xb] = iVar25;
                                                    if ((uint)piVar26[3] < 9) {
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
                                                                                (*piVar26 + 0x18),
                                                                               **(undefined4 **)
                                                                                 PTR_DAT_0127f8d4);
                                                      if (iVar25 != 1) goto LAB_00274e18;
                                                      iVar25 = *(int *)puVar1;
                                                    }
                                                    piVar26[0xc] = iVar25;
                                                    if ((uint)piVar26[3] < 10) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    puVar1 = PTR_DAT_0127f8d8;
                                                    if (*(undefined4 **)PTR_DAT_0127f8d8 ==
                                                        (undefined4 *)0x0) {
                                                      iVar25 = 0;
LAB_00274dd0:
                                                      piVar26[0xd] = iVar25;
                                                      *(int **)(*(int *)(*(int *)puVar5 + 0x50) +
                                                               0x2a4) = piVar26;
                                                      *(undefined4 *)
                                                       (*(int *)(*(int *)puVar5 + 0x50) + 0x2a8) =
                                                           *(undefined4 *)PTR_DAT_0127f8dc;
                                                      uVar27 = *(uint *)(*(int *)puVar5 + 0x50);
                                                      *(undefined4 *)(uVar27 + 0x2ac) =
                                                           *(undefined4 *)PTR_DAT_0127f8e0;
                                                      return uVar27;
                                                    }
                                                    iVar25 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar26 + 0x18),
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
    iVar25 = func_0x00e87760(*(undefined4 *)(*piVar26 + 0x18),**(undefined4 **)PTR_DAT_0127f6c0);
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
    iVar25 = *(int *)PTR_DAT_0127ccd8;
  }
  return (uint)*(byte *)(*(int *)(iVar25 + 0x50) + 0x2b5);
}



// uint8_t UIConstant__GetCurrentScene (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e24

undefined1 UIConstant::GetCurrentScene(void)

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
  return *(undefined1 *)(*(int *)(iVar1 + 0x50) + 0x2b5);
}



// void UIConstant__ExitShopAndCustomize (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x270e8c

void UIConstant::ExitShopAndCustomize(void)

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

void UIConstant::GetRectForScreenAdaptived
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float fVar10;
  undefined8 uVar11;
  double dVar12;
  undefined4 uVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  uStack_68 = param_5;
  uStack_64 = param_6;
  uStack_70 = param_3;
  uStack_6c = param_4;
  if (cRam0141edc8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edc8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  fVar15 = *(float *)(*(int *)(iVar2 + 0x50) + 8);
  fVar10 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  uVar3 = UnityEngine.Screen::get_width(0,0);
  uVar4 = UnityEngine.Rect::get_xMin(&uStack_70,0);
  puVar1 = PTR_DAT_0127ccd8;
  uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar13 = **(undefined4 **)(*(int *)PTR_DAT_0127ccd8 + 0x50);
  uVar5 = UnityEngine.Screen::get_width(0,0);
  uVar6 = UnityEngine.Rect::get_xMax(&uStack_70,0);
  uVar11 = FixedToFP(CONCAT44(extraout_s1,(int)(longlong)(fVar10 * 0.5)),0,0,0,0x20);
  uVar16 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  uVar19 = FixedToFP(CONCAT44(extraout_s3,(int)(longlong)(fVar15 * 0.5)),0,0,0,0x20);
  uVar7 = UnityEngine.Screen::get_height(0,0);
  uVar18 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar19,2,0x20);
  uVar6 = UnityEngine.Rect::get_yMin(&uStack_70,0);
  uVar19 = FloatVectorSub(CONCAT44(uVar4,uVar4),uVar19,2,0x20);
  dVar21 = (double)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar17 = FloatVectorSub(CONCAT44(uVar6,uVar6),uVar11,2,0x20);
  dVar20 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar18 = FloatVectorMult(uVar18,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar16),2,0x20);
  uVar19 = FloatVectorMult(uVar19,CONCAT44(uVar14,uVar13),2,0x20);
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar17 = FloatVectorMult(uVar17,CONCAT44(uVar14,uVar4),2,0x20);
  dVar12 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = UnityEngine.Rect::get_yMax(&uStack_70,0);
  uVar11 = FloatVectorSub(CONCAT44(uVar3,uVar3),uVar11,2,0x20);
  dVar22 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = (int)(longlong)(dVar20 * 0.5 + (double)(float)uVar19);
  uVar19 = FloatVectorMult(uVar11,CONCAT44(uVar7,*(undefined4 *)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 4)),2,0x20);
  iVar9 = (int)(longlong)(dVar22 * 0.5 + (double)(float)uVar17);
  iVar8 = (int)(longlong)(dVar21 * 0.5 + (double)(float)uVar18) - iVar2;
  uVar17 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44(extraout_s3_00,iVar2),0,0,0,0x20);
  uVar18 = FixedToFP(CONCAT44((int)((ulonglong)uVar19 >> 0x20),iVar9),0,0,0,0x20);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = (int)(longlong)(dVar12 * 0.5 + (double)(float)uVar19) - iVar9;
  uVar19 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
  UnityEngine.Rect::_ctor((int)uVar19,param_1,(int)uVar11,(int)uVar18,(int)uVar17,(int)uVar19,0);
  return;
}



// int32_t UIConstant__GetWidthForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x27119c

undefined4 UIConstant::GetWidthForScreenAdaptived(undefined4 param_1,undefined4 param_2)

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
  uVar3 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,**(undefined4 **)(iVar1 + 0x50)),2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}



// int32_t UIConstant__GetHeightForScreenAdaptived (Il2CppObject* __this, int32_t v, const MethodInfo* method);
// RVA 0x271218

undefined4 UIConstant::GetHeightForScreenAdaptived(undefined4 param_1,undefined4 param_2)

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
  uVar3 = FixedToFP(CONCAT44(param_2,param_2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x50) + 4)),2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  return (int)uVar3;
}



// UnityEngine_Vector2_o UIConstant__GetPosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x271294

void UIConstant::GetPosForScreenAdaptived
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 unaff_d9;
  double dVar7;
  undefined8 unaff_d11;
  double dVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (cRam0141edd4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edd4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  puVar1 = PTR_DAT_0127ccd8;
  fVar5 = *(float *)(*(int *)(iVar2 + 0x50) + 0xc);
  dVar7 = (double)*(float *)(*(int *)(iVar2 + 0x50) + 8) * 0.5;
  uVar3 = UnityEngine.Screen::get_width(0,0);
  uVar6 = **(undefined4 **)(*(int *)puVar1 + 0x50);
  dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)dVar7 >> 0x20),(int)(longlong)dVar7),0,0,0,0x20);
  dVar7 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  uVar11 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),(int)(longlong)(fVar5 * 0.5)),0,0,
                     0,0x20);
  uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
  *param_1 = 0;
  uVar9 = FloatVectorSub(CONCAT44(param_3,param_3),uVar10,2,0x20);
  param_1[1] = 0;
  uVar10 = FloatVectorSub(CONCAT44(param_4,param_4),uVar11,2,0x20);
  uVar11 = FloatVectorMult(uVar9,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar6),2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar3,uVar4),2,0x20);
  uVar9 = FixedToFP(CONCAT44((int)((ulonglong)uVar10 >> 0x20),
                             (int)(longlong)(dVar8 * 0.5 + (double)(float)uVar11)),0,0,0,0x20);
  uVar10 = FixedToFP(CONCAT44((int)((ulonglong)uVar11 >> 0x20),
                              (int)(longlong)(dVar7 * 0.5 + (double)(float)uVar10)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(param_1,(int)uVar9,(int)uVar10,0);
  return;
}



// UnityEngine_Vector2_o UIConstant__GetReversePosForScreenAdaptived (Il2CppObject* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x2713ec

void UIConstant::GetReversePosForScreenAdaptived
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  
  if (cRam0141edd8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141edd8 = '\x01';
  }
  uVar2 = UnityEngine.Screen::get_width(0,0);
  uVar3 = UnityEngine.Screen::get_height(0,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  pfVar5 = *(float **)(iVar4 + 0x50);
  dVar10 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar6 = *pfVar5;
  fVar7 = pfVar5[1];
  fVar8 = pfVar5[2];
  fVar9 = pfVar5[3];
  *param_1 = 0;
  param_1[1] = 0;
  uVar13 = FixedToFP(((longlong)(dVar10 * 0.5) << 0x20) + ((longlong)(dVar10 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar11 = FixedToFP(((longlong)(dVar12 * 0.5) << 0x20) + ((longlong)(dVar12 * 0.5) & 0xffffffffU),0
                     ,0,0,0x20);
  uVar13 = FloatVectorSub(CONCAT44(param_3,param_3),uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar13,CONCAT44(uVar2,1.0 / fVar6),2,0x20);
  uVar11 = FloatVectorSub(CONCAT44(param_4,param_4),uVar11,2,0x20);
  uVar11 = FloatVectorMult(uVar11,CONCAT44(0x3f800000,1.0 / fVar7),2,0x20);
  uVar13 = FixedToFP(CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                              (int)(longlong)(fVar8 * 0.5 + (float)uVar13)),0,0,0,0x20);
  uVar11 = FixedToFP(CONCAT44((int)((ulonglong)uVar11 >> 0x20),
                              (int)(longlong)(fVar9 * 0.5 + (float)uVar11)),0,0,0,0x20);
  UnityEngine.Vector2::_ctor(param_1,(int)uVar13,(int)uVar11,0);
  return;
}



// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27151c

undefined * UIConstant::GetRankWeapon(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  uint extraout_r1;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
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
  if (param_2 < 4) {
    piVar2 = (int *)PTR_DAT_0127f8e4;
  }
  else {
    piVar2 = (int *)PTR_DAT_0127f8ec;
    if ((param_2 & 0xfffffffe) == 4) {
      piVar2 = (int *)PTR_DAT_0127f8e8;
    }
  }
  iVar7 = *piVar2;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  iVar3 = func_0x00e860a0(uVar1,1);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)(iVar3 + 0x10) = 0x2c;
    if (iVar7 != 0) {
      iVar3 = System.String::Split(iVar7,iVar3,0);
      iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      System.Collections.ArrayList::_ctor(iVar7,0);
      puVar6 = PTR_DAT_0127c318;
      if (iVar3 != 0) {
        for (uVar9 = 0; (int)uVar9 < (int)*(uint *)(iVar3 + 0xc); uVar9 = uVar9 + 1) {
          if (*(uint *)(iVar3 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uStack_2c = System.Int32::Parse(0,*(undefined4 *)(iVar3 + 0x10 + uVar9 * 4),0);
          uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&uStack_2c);
          if (iVar7 == 0) goto LAB_00275810;
          func_0x00e97d5c(&uStack_28,0x1e,iVar7);
          (*(code *)*puStack_24)(uStack_28,uVar1);
        }
        puVar4 = (undefined *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
        System.Collections.Generic.List<Cookie>::_ctor(puVar4,*(undefined4 *)PTR_DAT_0127e2d0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if (((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) &&
           (iVar3 = UserState::GetWeapons(iVar3,0), iVar3 != 0)) {
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_28,0x14,iVar3);
            iVar5 = (*(code *)*puStack_24)(uStack_28);
            if (iVar5 <= iVar8) {
              return puVar4;
            }
            func_0x00e97d5c(&uStack_28,0x1f,iVar3);
            iVar5 = (*(code *)*puStack_24)(uStack_28,iVar8);
            if (iVar5 == 0) break;
            uStack_30 = Weapon::get_GunID(iVar5,0);
            uVar1 = func_0x00e91990(*(undefined4 *)puVar6,&uStack_30);
            if (iVar7 == 0) break;
            func_0x00e97d5c(&uStack_28,0x20);
            iVar5 = (*(code *)*puStack_24)(uStack_28,uVar1);
            if (iVar5 != 0) {
              func_0x00e97d5c(&uStack_28,0x1f,iVar3);
              uVar1 = (*(code *)*puStack_24)(uStack_28,iVar8);
              if (puVar4 == (undefined *)0x0) break;
              func_0x00e97d5c(&uStack_28,0x16);
              (*(code *)*puStack_24)(uStack_28,uVar1);
            }
            iVar8 = iVar8 + 1;
          }
        }
      }
    }
  }
LAB_00275810:
  func_0x00e899f0();
  if (extraout_r1 < 4) {
    return (undefined *)0xe10;
  }
  if ((extraout_r1 & 0xfffffffe) == 4) {
    return (undefined *)0x3840;
  }
  puVar6 = &UNK_0000a8c0;
  if (5 < extraout_r1 - 6) {
    puVar6 = (undefined *)0x0;
  }
  return puVar6;
}



// int32_t UIConstant__GetRankNeedTime (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x271814

undefined * UIConstant::GetRankNeedTime(undefined4 param_1,uint param_2)

{
  undefined *puVar1;
  
  if (param_2 < 4) {
    return (undefined *)0xe10;
  }
  if ((param_2 & 0xfffffffe) == 4) {
    return (undefined *)0x3840;
  }
  puVar1 = &UNK_0000a8c0;
  if (5 < param_2 - 6) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}



// int32_t UIConstant__GetRankNeedMithril (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27183c

undefined4 UIConstant::GetRankNeedMithril(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 4) {
    return 10;
  }
  if ((param_2 & 0xfffffffe) == 4) {
    return 0x55;
  }
  uVar1 = 100;
  if (5 < param_2 - 6) {
    uVar1 = 0;
  }
  return uVar1;
}



// float UIConstant__GetRankDisCount (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x27185c

undefined4 UIConstant::GetRankDisCount(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 4) {
    uVar1 = 0x3f000000;
  }
  else {
    if ((param_2 & 0xfffffffe) != 4) {
      uVar1 = 0x3f400000;
      if (5 < param_2 - 6) {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0x3f400000;
  }
  return uVar1;
}



