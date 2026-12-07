// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void VersusBattleHUD___ctor (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a67c

int VersusBattleHUD::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if (cRam0141e7ac == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar3;
    cRam0141e7ac = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141e6ac == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x3cf);
    *(undefined4 *)PTR_DAT_0127ee34 = uVar2;
    uVar2 = func_0x00e8e864(0x800001ee);
    *(undefined4 *)PTR_DAT_0127ee14 = uVar2;
    cRam0141e6ac = '\x01';
  }
  puVar1 = PTR_DAT_0127ccb4;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(uVar2,0,extraout_r2,extraout_r3,unaff_r4,unaff_r5);
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee34);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127ee14);
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  *(undefined4 *)(param_1 + 0x78) = 6;
  return param_1;
}



// bool VersusBattleHUD__CreateForTMDGift (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a778

uint VersusBattleHUD::CreateForTMDGift(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create();
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r4 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 == 0 || unaff_r4 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_10 = 0x21e7ad;
    iStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,uVar2);
    (*(code *)*puStack_1c)(uStack_20);
    uVar3 = BattleHUD::UpdateJoyStick(uVar2);
    return uVar3;
  }
  if (*(int *)(unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return (uint)(*(int *)(unaff_r4 + 0x10) != 0);
}



// void VersusBattleHUD__UpdateAllHUD (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7d0

void VersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void VersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a808

void VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x17,param_1);
  (*(code *)*puStack_10)(uStack_14);
  if (*(int *)(param_1 + 0x94) != 0) {
    WhoKillsWhoHUD::UpdateAlpha();
  }
  func_0x00e97d5c(&uStack_14,0x16,param_1);
  (*(code *)*puStack_10)(uStack_14);
  UpdateRebirthCountdownValue(param_1);
  return;
}



// void VersusBattleHUD__UpdateAllHUDWhenFinish (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21abd0

void VersusBattleHUD::UpdateAllHUDWhenFinish(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x17,param_1);
  (*(code *)*puStack_10)(uStack_14);
  func_0x00e97d5c(&uStack_14,0x16,param_1);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void VersusBattleHUD__AddWhoKillsWho (VersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ac20

void VersusBattleHUD::AddWhoKillsWho(int param_1)

{
  if (*(int *)(param_1 + 0x94) != 0) {
    WhoKillsWhoHUD::AddWhoKillsWho();
  }
  return;
}



// void VersusBattleHUD__Close (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b5f8

int VersusBattleHUD::Close(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  longlong *plVar10;
  undefined4 *unaff_r4;
  longlong *plVar11;
  longlong *plVar12;
  longlong *unaff_r11;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_194;
  longlong *plStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined8 uStack_184;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  longlong lStack_104;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  longlong lStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  longlong *plStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x24);
  }
  if (iVar2 != 0 && iVar3 != 0) {
    UIManager::RemoveAll(iVar3,0);
    iVar2 = *(int *)(param_1 + 8);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x28);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      if (*(int *)(iVar3 + 0x28) != 0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        iVar3 = (*(code *)*unaff_r4)(uStack_10);
        return iVar3;
      }
      iVar3 = func_0x00e899f0(iVar3,0);
      iStack_14 = 0x100e4f;
      iVar3 = *(int *)(iVar3 + 0x1c);
      if (iVar3 == 0) {
        iVar3 = func_0x00e899f0();
      }
      if (*(int *)(iVar3 + 0x1c) != 0) {
        func_0x00e97d5c(&puStack_24,0x1f);
        (*(code *)*puStack_20)(puStack_24);
        if ((*(int *)(iVar3 + 0x14) != 0) &&
           (iVar3 = UnityEngine.MeshFilter::get_mesh(*(int *)(iVar3 + 0x14),0), iVar3 != 0)) {
          iVar3 = UnityEngine.Mesh::Clear(iVar3,0);
          return iVar3;
        }
      }
      iVar3 = func_0x00e899f0();
      return *(int *)(iVar3 + 0x28);
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_10 = 0x21ae37;
  puStack_20 = (undefined4 *)param_1;
  iStack_14 = (int)register0x00000054 + -8;
  if (cRam0141e6b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    cRam0141e6b4 = '\x01';
  }
  iVar5 = *(int *)(iVar3 + 8);
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar2 != 0) {
    UIManager::RemoveAll(iVar2,0);
    iVar5 = *(int *)(iVar3 + 8);
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = *(int *)(iVar5 + 0x28);
    }
    if (iVar5 != 0 && iVar2 != 0) {
      UIManager::RemoveAll(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if (iVar2 != 0) {
        iVar2 = GameApp::GetGameWorld(iVar2,0);
        if (iVar2 != 0) {
          iVar2 = GameWorld::GetPlayer(iVar2,0);
          *(int *)(iVar3 + 0xc) = iVar2;
          if (iVar2 != 0) {
            iVar2 = Player::get_InputController(iVar2,0);
            if (iVar2 == 0) goto LAB_0021af36;
            InputController::set_BlockCamera(iVar2,0,0);
          }
        }
        uVar4 = *(undefined4 *)(iVar3 + 8);
        iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor(iVar2,0);
        *(undefined4 *)(iVar2 + 0x3c) = uVar4;
        *(int *)(iVar3 + 0x90) = iVar2;
        if ((iVar2 != 0) && (MessageBoxUI::Create(iVar2), *(int *)(iVar3 + 0x90) != 0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          return 1;
        }
      }
    }
  }
LAB_0021af36:
  plVar6 = (longlong *)func_0x00e899f0();
  uStack_2c = 0x21af3b;
  ppiStack_a4 = &piStack_30;
  puStack_9c = (undefined1 *)&uStack_1a0;
  iStack_a8 = iRam0021babc + 0x21af76;
  plVar11 = (longlong *)(uint)bRam0141e6b8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (uRam0021bac0 | 1) + 0x21af90;
  piStack_30 = &iStack_14;
  __Unwind_SjLj_Register(auStack_c4);
  if (plVar11 == (longlong *)0x0) {
    plVar11 = (longlong *)0xffffffff;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3ce);
    *(undefined4 *)PTR_DAT_0127eed4 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar4;
    plStack_c0 = (longlong *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar4;
    bRam0141e6b8 = 1;
  }
  uVar4 = 0;
  uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar10 = &lStack_e4;
  iVar3 = -1;
  uStack_f4 = 0;
  lStack_e4 = (ulonglong)uVar13 << 0x20;
  uStack_dc = CONCAT44(uVar15,uVar14);
  plStack_c0 = (longlong *)0xffffffff;
  uStack_f0 = uVar13;
  uStack_ec = uVar14;
  uStack_e8 = uVar15;
  iVar2 = Res2DManager::GetInstance(0,0);
  plVar12 = plVar6;
  if (iVar2 == 0) goto LAB_0021ba8a;
  iVar2 = *(int *)(iVar2 + 0x1c);
  iVar3 = 0;
  if (iVar2 == 0) {
LAB_0021ba80:
    plStack_c0 = (longlong *)0xffffffff;
    func_0x00e899f0();
LAB_0021ba8a:
    plStack_c0 = (longlong *)iVar3;
    func_0x00e899f0();
LAB_0021ba90:
    plStack_c0 = plVar11;
    func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar2 + 0xc) == 0) {
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e89b48();
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e89944();
    }
    plVar11 = (longlong *)0xffffffff;
    iVar3 = *(int *)(iVar2 + 0x10);
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_0021ba90;
    if (*(int *)(iVar2 + 0x1c) == 0) goto LAB_0021ba80;
    if (*(uint *)(*(int *)(iVar2 + 0x1c) + 0xc) < 0x12) {
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e89b48();
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e89944();
    }
    iVar2 = 0;
    if (iVar3 == 0) goto LAB_0021ba5a;
    plStack_c0 = (longlong *)0xffffffff;
    uStack_1a0 = 0x27;
    uStack_19c = 0;
    plVar11 = &lStack_104;
    UnitUI::GetModulePositionRect(plVar11,iVar3,0,*(undefined1 *)((int)plVar6 + 0x74));
    lStack_e4 = lStack_104;
    uStack_dc = uStack_fc;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97f1c();
    }
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = UIConstant::Is16By9(0,0);
    if (iVar2 == 1) {
      iVar3 = -1;
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Screen::get_width(0,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar8 = UnityEngine.Rect::get_width(&lStack_e4,0);
      uVar16 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar8,uVar8),2,0x20);
      plVar11 = (longlong *)UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      UnityEngine.Rect::_ctor(&lStack_e4,(int)uVar16,plVar11,uVar7);
    }
    plVar10 = &lStack_e4;
    unaff_r11 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    iStack_188 = 0;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x18,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,0,uVar1,0x29);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FloatVectorAdd(CONCAT44(uVar7,uVar7),0,2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_114 = uVar4;
      uStack_110 = uVar13;
      uStack_10c = uVar14;
      uStack_108 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_114,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_108;
      SkillUI::set_Rect(unaff_r11,uStack_114,uStack_110,uStack_10c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x19,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,1,uVar1,0x2b);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_124 = uVar4;
      uStack_120 = uVar13;
      uStack_11c = uVar14;
      uStack_118 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_124,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_118;
      SkillUI::set_Rect(unaff_r11,uStack_124,uStack_120,uStack_11c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x1e,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,2,uVar1,0x2d);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_134 = uVar4;
      uStack_130 = uVar13;
      uStack_12c = uVar14;
      uStack_128 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_134,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_128;
      SkillUI::set_Rect(unaff_r11,uStack_134,uStack_130,uStack_12c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x1f,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,3,uVar1,0x2f);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_144 = uVar4;
      uStack_140 = uVar13;
      uStack_13c = uVar14;
      uStack_138 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_144,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_138;
      SkillUI::set_Rect(unaff_r11,uStack_144,uStack_140,uStack_13c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x2f,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,4,uVar1,0x31);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_154 = uVar4;
      uStack_150 = uVar13;
      uStack_14c = uVar14;
      uStack_148 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_154,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_148;
      SkillUI::set_Rect(unaff_r11,uStack_154,uStack_150,uStack_14c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x30,0);
    if (fVar9 != 0.0) {
      iVar3 = -1;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      unaff_r11 = (longlong *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(unaff_r11,5,uVar1,0x33);
      plStack_c0 = (longlong *)0xffffffff;
      plVar10 = (longlong *)UnityEngine.Rect::get_x(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      plVar11 = (longlong *)UnityEngine.Rect::get_width(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(&lStack_e4,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_164 = uVar4;
      uStack_160 = uVar13;
      uStack_15c = uVar14;
      uStack_158 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_164,plVar10,(int)uVar16,plVar11);
      plVar12 = &lStack_e4;
      if (unaff_r11 == (longlong *)0x0) goto LAB_0021ba8a;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_158;
      SkillUI::set_Rect(unaff_r11,uStack_164,uStack_160,uStack_15c);
      plVar12 = plVar6;
      if (*(int *)((int)plVar6 + 0x5c) == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,unaff_r11);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_height(&lStack_e4,0);
      uVar16 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar16;
    }
    iVar3 = -1;
    plVar12 = plVar6;
    if (*(int *)((int)plVar6 + 0xc) == 0) goto LAB_0021ba80;
    iVar3 = -1;
    plStack_c0 = (longlong *)0xffffffff;
    iVar2 = Player::GetSkills(*(int *)((int)plVar6 + 0xc),0);
    if (iVar2 == 0) goto LAB_0021ba8a;
    plStack_c0 = (longlong *)0xffffffff;
    fVar9 = (float)PlayerSkill::GetSkill(iVar2,0x38,0);
    if (fVar9 != 0.0) {
      unaff_r11 = (longlong *)0xffffffff;
      uVar1 = *(undefined1 *)((int)plVar6 + 0x74);
      plStack_c0 = (longlong *)0xffffffff;
      iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      plStack_c0 = (longlong *)0xffffffff;
      SkillUI::_ctor(iVar3,8,uVar1,0x35);
      plVar12 = &lStack_e4;
      plStack_c0 = (longlong *)0xffffffff;
      puStack_18c = (undefined4 *)UnityEngine.Rect::get_x(plVar12,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar7 = UnityEngine.Rect::get_y(plVar12,0);
      plStack_c0 = (longlong *)0xffffffff;
      uVar16 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar7,uVar7),2);
      uVar7 = UnityEngine.Rect::get_width(plVar12,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = UnityEngine.Rect::get_height(plVar12,0);
      plStack_c0 = (longlong *)0xffffffff;
      uStack_19c = 0;
      uStack_174 = uVar4;
      uStack_170 = uVar13;
      uStack_16c = uVar14;
      uStack_168 = uVar15;
      UnityEngine.Rect::_ctor(&uStack_174,puStack_18c,(int)uVar16,uVar7);
      if (iVar3 == 0) goto LAB_0021bab2;
      plStack_c0 = (longlong *)0xffffffff;
      uStack_1a0 = uStack_168;
      SkillUI::set_Rect(iVar3,uStack_174,uStack_170,uStack_16c);
      plVar11 = (longlong *)((int)plVar6 + 0x5c);
      plVar10 = plVar6;
      if (*(int *)plVar11 == 0) goto LAB_0021ba80;
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d5c(&uStack_cc,0x16);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc,iVar3);
      plStack_c0 = (longlong *)0xffffffff;
      UnityEngine.Rect::get_height(&lStack_e4,0);
    }
    plVar11 = (longlong *)((int)plVar6 + 0x5c);
    plVar12 = plVar6;
    plStack_190 = plVar6;
    if (*(int *)plVar11 == 0) goto LAB_0021ba80;
    plStack_c0 = (longlong *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f4,*(int *)plVar11,*(undefined4 *)PTR_DAT_0127edf4);
    puStack_194 = (undefined4 *)PTR_DAT_0127ed30;
    puStack_18c = (undefined4 *)PTR_DAT_0127ed50;
    while( true ) {
      plStack_c0 = (longlong *)0x5;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f4,*puStack_194);
      if (iVar3 != 1) break;
      plStack_c0 = (longlong *)0x6;
      uVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f4,*puStack_18c);
      uVar16 = CONCAT44((int)plStack_190[1],uVar4);
      if ((int)plStack_190[1] == 0) {
        plStack_c0 = (longlong *)0x1;
        uVar16 = func_0x00e899f0();
      }
      iStack_188 = (int)uVar16;
      if (*(int *)((int)((ulonglong)uVar16 >> 0x20) + 0x24) == 0) {
        plStack_c0 = (longlong *)0x2;
        func_0x00e899f0();
      }
      plStack_c0 = (longlong *)0x3;
      func_0x00e97d5c(&uStack_d4,6);
      plStack_c0 = (longlong *)0x4;
      (*(code *)*puStack_d0)(uStack_d4,iStack_188);
    }
    plVar10 = (longlong *)0x0;
    uStack_184 = CONCAT44(uStack_f0,uStack_f4);
    uStack_17c = CONCAT44(uStack_e8,uStack_ec);
    plVar12 = (longlong *)0xffffffff;
    plStack_c0 = (longlong *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar3 != 0) {
      plStack_c0 = (longlong *)0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      plStack_c0 = (longlong *)0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      iVar2 = 1;
LAB_0021ba5a:
      __Unwind_SjLj_Unregister(auStack_c4);
      return iVar2;
    }
  }
  plStack_c0 = plVar12;
  func_0x00e899f0();
  plStack_c0 = (longlong *)0xffffffff;
  func_0x001c50f0(plVar10);
  plStack_c0 = (longlong *)0xffffffff;
  __Unwind_SjLj_Resume();
LAB_0021bab2:
  plStack_c0 = unaff_r11;
  iVar2 = func_0x00e899f0();
  *(undefined1 *)(iVar2 + 100) = 2;
  iVar5 = *(int *)(iVar2 + 8);
  iVar3 = 0;
  if (iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && iVar3 != 0) {
    UIManager::SetEnable(iVar3,1,0);
    iVar5 = *(int *)(iVar2 + 8);
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = *(int *)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && iVar3 != 0) {
      UIManager::SetUIHandler(iVar3,iVar2,0);
      iVar5 = *(int *)(iVar2 + 8);
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = *(int *)(iVar5 + 0x28);
      }
      if (iVar5 != 0 && iVar3 != 0) {
        *(int *)(iVar3 + 0x24) = iVar2;
        return iVar3;
      }
    }
  }
  func_0x00e899f0();
  return 0;
}



// bool VersusBattleHUD__CreateForCTF (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b698

uint VersusBattleHUD::CreateForCTF(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create();
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r4 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 == 0 || unaff_r4 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_10 = 0x21f6cd;
    iStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,uVar2);
    (*(code *)*puStack_1c)(uStack_20);
    uVar3 = BattleHUD::UpdateJoyStick(uVar2);
    return uVar3;
  }
  if (*(int *)(unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return (uint)(*(int *)(unaff_r4 + 0x10) != 0);
}



// bool VersusBattleHUD__Create (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecc4

undefined4 VersusBattleHUD::Create(void)

{
  BattleHUD::Create();
  return 1;
}



// bool VersusBattleHUD__CreateForVIP (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2214ac

uint VersusBattleHUD::CreateForVIP(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create();
  iVar1 = Res2DManager::GetInstance(0,0);
  if (iVar1 != 0) {
    unaff_r4 = *(int *)(iVar1 + 0x1c);
  }
  if (iVar1 == 0 || unaff_r4 == 0) {
    uVar2 = func_0x00e899f0();
    uStack_10 = 0x2254e1;
    iStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,uVar2);
    (*(code *)*puStack_1c)(uStack_20);
    uVar3 = BattleHUD::UpdateJoyStick(uVar2);
    return uVar3;
  }
  if (*(int *)(unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return (uint)(*(int *)(unaff_r4 + 0x10) != 0);
}



// void VersusBattleHUD__HandleEvent (VersusBattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x222680

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint VersusBattleHUD::HandleEvent(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined *puVar3;
  char cVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int extraout_r1;
  undefined4 uVar14;
  undefined4 uVar15;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  int unaff_r4;
  undefined4 uVar21;
  int unaff_r5;
  int iVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  int unaff_r6;
  undefined1 *unaff_r7;
  int *piVar25;
  undefined4 *puVar26;
  undefined4 unaff_r8;
  uint uVar27;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar28;
  undefined4 uVar29;
  undefined4 unaff_lr;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  uint uVar31;
  uint extraout_s0_02;
  ulonglong uVar32;
  undefined4 extraout_s5;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar35;
  undefined1 auStack_18 [8];
  
  puVar2 = auStack_18 + 0x10;
  puVar28 = auStack_18;
  uVar31 = BattleHUD::HandleEvent();
  iVar9 = *(int *)(param_1 + 0x98);
  if (param_2 != iVar9) {
    return uVar31;
  }
  if (iVar9 == 0) {
    unaff_lr = 0x2266ad;
    iVar9 = func_0x00e899f0();
  }
  else {
    param_2 = unaff_r4;
    param_1 = unaff_r5;
    puVar2 = unaff_r7;
    puVar28 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar28 + -4) = unaff_lr;
  *(undefined1 **)(puVar28 + -8) = puVar2;
  *(int *)(puVar28 + -0xc) = param_1;
  *(int *)(puVar28 + -0x10) = param_2;
  if (cRam0141e7c8 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e7c8 = '\x01';
  }
  *(undefined1 *)(iVar9 + 0x6c) = 1;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar35 = GameApp::GetInstance(0,0);
  uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
  if ((int)uVar35 == 0) {
LAB_0022672a:
    iVar10 = func_0x00e899f0(0,uVar7);
    *(undefined4 *)(puVar28 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar28 + -0x18) = puVar28 + -8;
    *(int *)(puVar28 + -0x1c) = iVar9;
    uVar31 = BattleHUD::HideUI();
    iVar9 = *(int *)(iVar10 + 0x98);
    if (iVar9 == 0) {
      return uVar31;
    }
    *(undefined4 *)(puVar28 + -0x14) = *(undefined4 *)(puVar28 + -0x14);
    *(int *)(puVar28 + -0x18) = *(int *)(puVar28 + -0x18);
    *(int *)(puVar28 + -0x1c) = *(int *)(puVar28 + -0x1c);
    *(undefined1 *)(iVar9 + 0x6d) = 0;
    if (*(int *)(iVar9 + 0x3c) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x3c),0,0);
    }
    if (*(int *)(iVar9 + 0x40) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x40),0,0);
    }
    if (*(int *)(iVar9 + 0x44) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x44),0,0);
    }
    if (*(int *)(iVar9 + 0x58) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x58),0,0);
    }
    if (*(int *)(iVar9 + 0x48) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x48),0,0);
    }
    if (*(int *)(iVar9 + 0x4c) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x4c),0,0);
    }
    if (*(int *)(iVar9 + 0x50) != 0) {
      uVar31 = UIControl::set_Visible(*(int *)(iVar9 + 0x50),0,0);
    }
    if (*(int *)(iVar9 + 0x54) != 0) {
      UIControl::set_Visible(*(int *)(iVar9 + 0x54),0,0);
      if (*(int *)(iVar9 + 0x54) == 0) {
        iVar10 = func_0x00e899f0();
        *(undefined4 *)(puVar28 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar28 + -0x24) = puVar28 + -0x18;
        *(int *)(puVar28 + -0x28) = iVar9;
        BattleHUD::HideUIWhenWaitingRebirth();
        if (*(int *)(iVar10 + 0x40) != 0) {
          func_0x00e97d5c(puVar28 + -0x30,0xd);
          uVar31 = (*(code *)**(undefined4 **)(puVar28 + -0x2c))(*(undefined4 *)(puVar28 + -0x30));
          return uVar31;
        }
        iVar9 = func_0x00e899f0();
        uVar32 = (ulonglong)extraout_s0_02;
        iVar9 = *(int *)(iVar9 + 0x94);
        if (iVar9 == 0) {
          return extraout_s0_02;
        }
        *(undefined4 *)(puVar28 + -0x34) = 0x226805;
        *(undefined1 **)(puVar28 + -0x38) = puVar28 + -0x24;
        *(int *)(puVar28 + -0x3c) = unaff_r6;
        *(char **)(puVar28 + -0x40) = &cRam0141e7c8;
        *(int *)(puVar28 + -0x44) = iVar10;
        *(undefined4 *)(puVar28 + -0x48) = unaff_r11;
        *(undefined4 *)(puVar28 + -0x4c) = unaff_r10;
        *(undefined4 *)(puVar28 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar28 + -0x58) = unaff_d14;
        puVar18 = (undefined8 *)((uint)(puVar28 + -0x80) & 0xfffffff0);
        *puVar18 = in_q4._0_8_;
        puVar18[1] = in_q4._8_8_;
        puVar18[2] = unaff_d10;
        puVar18[3] = unaff_d11;
        puVar18[4] = unaff_d12;
        uVar31 = extraout_s0_02;
        if (0 < *(int *)(iVar9 + 0x4c)) {
          uVar7 = 0;
          uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar10 = 4;
          do {
            iVar22 = *(int *)(iVar9 + 0x3c);
            if (iVar22 == 0) goto LAB_00227bdc;
            uVar31 = iVar10 - 4;
            if (*(uint *)(iVar22 + 0xc) <= uVar31) {
              func_0x00e89b48();
              uVar20 = func_0x00e89944();
              uVar32 = (ulonglong)uVar20;
            }
            if (*(int *)(iVar22 + iVar10 * 4) != 0) {
              iVar22 = *(int *)(iVar9 + 0x3c);
              if (iVar22 == 0) {
LAB_00227bdc:
                uVar31 = func_0x00e899f0();
                return uVar31;
              }
              if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar11 = *(int *)(iVar22 + iVar10 * 4);
              if (iVar11 != 0) {
                unaff_r6 = *(int *)(iVar9 + 0x3c);
              }
              if (iVar11 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
              if (*(float *)(iVar11 + 0x48) <= 0.0) {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(int *)(unaff_r6 + iVar10 * 4) == 0) goto LAB_00227bdc;
                uVar20 = KillInfoLineHUD::Destroy();
                iVar22 = *(int *)(iVar9 + 0x3c);
                if (iVar22 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  uVar20 = func_0x00e89944();
                }
                uVar32 = (ulonglong)uVar20;
                *(undefined4 *)(iVar22 + iVar10 * 4) = 0;
              }
              else {
                if (*(uint *)(unaff_r6 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(unaff_r6 + iVar10 * 4);
                if (iVar11 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar22 == 0) goto LAB_00227bdc;
                iVar11 = *(int *)(iVar11 + 0x3c);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar12 + 0x4c);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(iVar12 + 0x50);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar29 = *(undefined4 *)(iVar12 + 0x54);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar22 == 0) goto LAB_00227bdc;
                uVar14 = *(undefined4 *)(iVar22 + 0x48);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                *(undefined4 *)(puVar18 + -2) = uVar7;
                *(undefined4 *)((int)puVar18 - 0xc) = uVar13;
                *(undefined4 *)(puVar18 + -1) = uVar15;
                *(undefined4 *)((int)puVar18 - 4) = uVar17;
                *(undefined4 *)(puVar18 + -10) = uVar14;
                UnityEngine.Color::_ctor(uVar14,puVar18 + -2,uVar21,uVar24,uVar29);
                if (iVar11 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar18 + -2);
                uVar24 = *(undefined4 *)((int)puVar18 - 0xc);
                uVar29 = *(undefined4 *)(puVar18 + -1);
                *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((int)puVar18 - 4);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                UIImage::SetColor(iVar11,uVar21,uVar24,uVar29);
                iVar22 = *(int *)(iVar9 + 0x3c);
                if (iVar22 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar11 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar22 == 0) goto LAB_00227bdc;
                iVar11 = *(int *)(iVar11 + 0x40);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar12 + 0x5c);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar24 = *(undefined4 *)(iVar12 + 0x60);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar12 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar12 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar12 == 0 || iVar22 == 0) goto LAB_00227bdc;
                uVar29 = *(undefined4 *)(iVar12 + 100);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar22 == 0) goto LAB_00227bdc;
                uVar14 = *(undefined4 *)(iVar22 + 0x48);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                *(undefined4 *)(puVar18 + -4) = uVar7;
                *(undefined4 *)((int)puVar18 - 0x1c) = uVar13;
                *(undefined4 *)(puVar18 + -3) = uVar15;
                *(undefined4 *)((int)puVar18 - 0x14) = uVar17;
                *(undefined4 *)(puVar18 + -10) = uVar14;
                UnityEngine.Color::_ctor(uVar14,puVar18 + -4,uVar21,uVar24,uVar29);
                if (iVar11 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar18 + -4);
                uVar24 = *(undefined4 *)((int)puVar18 - 0x1c);
                uVar29 = *(undefined4 *)(puVar18 + -3);
                *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((int)puVar18 - 0x14);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                UIImage::SetColor(iVar11,uVar21,uVar24,uVar29);
                iVar22 = *(int *)(iVar9 + 0x3c);
                if (iVar22 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar11 != 0) {
                  iVar22 = *(int *)(iVar9 + 0x3c);
                }
                if (iVar11 == 0 || iVar22 == 0) goto LAB_00227bdc;
                iVar11 = *(int *)(iVar11 + 0x44);
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar22 = *(int *)(iVar22 + iVar10 * 4);
                if (iVar22 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(iVar22 + 0x48);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                *(undefined4 *)(puVar18 + -6) = uVar7;
                *(undefined4 *)((int)puVar18 - 0x2c) = uVar13;
                *(undefined4 *)(puVar18 + -5) = uVar15;
                *(undefined4 *)((int)puVar18 - 0x24) = uVar17;
                *(undefined4 *)(puVar18 + -10) = uVar21;
                UnityEngine.Color::_ctor(uVar21,puVar18 + -6,0x3f800000,0x3f800000,0x3f800000);
                if (iVar11 == 0) goto LAB_00227bdc;
                uVar21 = *(undefined4 *)(puVar18 + -6);
                uVar24 = *(undefined4 *)((int)puVar18 - 0x2c);
                uVar29 = *(undefined4 *)(puVar18 + -5);
                *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((int)puVar18 - 0x24);
                *(undefined4 *)((int)puVar18 - 0x4c) = 0;
                UIImage::SetColor(iVar11,uVar21,uVar24,uVar29);
                iVar22 = *(int *)(iVar9 + 0x3c);
                if (iVar22 == 0) goto LAB_00227bdc;
                if (*(uint *)(iVar22 + 0xc) <= uVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(iVar22 + iVar10 * 4);
                if (unaff_r6 == 0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar9 + 0x50));
                uVar21 = UnityEngine.Time::get_deltaTime(0,0);
                uVar35 = FloatVectorMult(unaff_d11,CONCAT44(uVar21,uVar21),2,0x20);
                uVar32 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar32;
              }
            }
            uVar31 = (uint)uVar32;
            iVar22 = iVar10 + -3;
            iVar10 = iVar10 + 1;
          } while (iVar22 < *(int *)(iVar9 + 0x4c));
        }
        return uVar31;
      }
      uVar31 = UIControl::set_Enable(*(int *)(iVar9 + 0x54),0,0);
    }
    if (*(int *)(iVar9 + 0x5c) == 0) {
      return uVar31;
    }
    *(undefined1 *)(*(int *)(iVar9 + 0x5c) + 0x20) = 0;
    return uVar31;
  }
  uVar35 = GameApp::GetGameWorld((int)uVar35,0);
  uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
  if ((int)uVar35 == 0) goto LAB_0022672a;
  uVar35 = GameWorld::GetPlayer((int)uVar35,0);
  uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
  if ((int)uVar35 == 0) goto LAB_0022672a;
  iVar9 = *(int *)(puVar28 + -0x10);
  iVar10 = *(int *)(puVar28 + -0xc);
  *(undefined4 *)(puVar28 + -4) = *(undefined4 *)(puVar28 + -4);
  *(undefined4 *)(puVar28 + -8) = *(undefined4 *)(puVar28 + -8);
  *(int *)(puVar28 + -0xc) = unaff_r6;
  *(int *)(puVar28 + -0x10) = iVar10;
  *(int *)(puVar28 + -0x14) = iVar9;
  *(undefined4 *)(puVar28 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar28 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar28 + -0x20) = unaff_r8;
  puVar18 = (undefined8 *)((uint)(puVar28 + -0x60) & 0xfffffff0);
  *puVar18 = in_q4._0_8_;
  puVar18[1] = in_q4._8_8_;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  puVar18[5] = unaff_d13;
  puVar18[6] = unaff_d14;
  puVar18[7] = unaff_d15;
  iVar9 = iRam00074338;
  *(int *)((int)puVar18 - 0x6c) = (int)uVar35;
  cVar4 = cRam0141c4d8;
  uVar31 = _DAT_00074344;
  *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar18 + -3) = iVar9 + 0x738b4;
  *(undefined1 **)((int)puVar18 - 0x14) = puVar28 + -8;
  *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0x3a;
  *(uint *)(puVar18 + -2) = (uVar31 | 1) + 0x738c8;
  func_0x00e0bfbc((int)puVar18 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar7;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar7;
  }
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar18 + -0x15) = 0;
  *(undefined4 *)((int)puVar18 - 0xa4) = uVar7;
  *(undefined4 *)(puVar18 + -0x14) = uVar13;
  *(undefined4 *)((int)puVar18 - 0x9c) = uVar15;
  *(undefined4 *)(puVar18 + -0x17) = 0;
  *(undefined4 *)((int)puVar18 - 0xb4) = uVar7;
  *(undefined4 *)(puVar18 + -0x16) = uVar13;
  *(undefined4 *)((int)puVar18 - 0xac) = uVar15;
  *(undefined4 *)((int)puVar18 - 0x8c) = 0;
  *(undefined4 *)(puVar18 + -0x12) = 0;
  *(undefined4 *)((int)puVar18 - 0x94) = 0;
  *(undefined4 *)((int)puVar18 - 0xc4) = 0;
  *(undefined4 *)(puVar18 + -0x18) = uVar7;
  *(undefined4 *)((int)puVar18 - 0xbc) = uVar13;
  *(undefined4 *)(puVar18 + -0x17) = uVar15;
  *(undefined4 *)((int)puVar18 - 0xdc) = 0;
  *(undefined4 *)(puVar18 + -0x1c) = 0;
  *(undefined4 *)((int)puVar18 - 0x84) = 0;
  *(undefined4 *)(puVar18 + -0x10) = uVar7;
  *(undefined4 *)((int)puVar18 - 0x7c) = uVar13;
  *(undefined4 *)(puVar18 + -0xf) = uVar15;
  *(undefined4 *)(puVar18 + -0x11) = 0;
  *(undefined4 *)(puVar18 + -0x13) = 0;
  *(undefined4 *)((int)puVar18 - 0xd4) = 0;
  *(undefined4 *)(puVar18 + -0x1a) = uVar7;
  *(undefined4 *)((int)puVar18 - 0xcc) = uVar13;
  *(undefined4 *)(puVar18 + -0x19) = uVar15;
  *(undefined4 *)(puVar18 + -0x1b) = 0;
  puVar3 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar18 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar9 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar9 = *(int *)puVar3;
  }
  puVar19 = (undefined4 *)0xffffffff;
  uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x14);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  uVar7 = UnityEngine.GameObject::FindGameObjectsWithTag(0,uVar7,0);
  *(undefined4 *)(puVar18 + -0xd) = uVar7;
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  iVar9 = GameApp::GetInstance(0,0);
  if (iVar9 != 0) {
    puVar19 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    iVar9 = GameApp::GetGameWorld(iVar9,0);
    if (iVar9 == 0) goto LAB_0007431a;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar7 = GameWorld::GetRemotePlayers(iVar9,0);
    *(undefined4 *)((int)puVar18 - 100) = uVar7;
    if (*(int *)(puVar18 + -0xd) != 0) {
      uVar7 = *(undefined4 *)(*(int *)(puVar18 + -0xd) + 0xc);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar7 = UnityEngine.Random::Range(0,0,uVar7,0);
      *(undefined4 *)(puVar18 + -0xc) = uVar7;
      uVar7 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar7 = func_0x00e919f4(uVar7);
      *(undefined4 *)((int)puVar18 - 0x5c) = uVar7;
      uVar13 = *(undefined4 *)PTR_DAT_0127cbac;
      uVar7 = *(undefined4 *)((int)puVar18 - 0x5c);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(uVar7,uVar13);
      for (puVar19 = *(undefined4 **)(puVar18 + -0xc);
          (int)puVar19 < (int)*(undefined4 **)(*(int *)(puVar18 + -0xd) + 0xc);
          puVar19 = (undefined4 *)((int)puVar19 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar18 + -0xd) + 0xc) <= puVar19) {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar18 - 0x5c) == 0) goto LAB_00074310;
        uVar7 = *(undefined4 *)((int)puVar18 - 0x5c);
        uVar13 = *(undefined4 *)(*(int *)(puVar18 + -0xd) + (int)puVar19 * 4 + 0x10);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar18 - 0x74,0x16,uVar7);
        uVar7 = *(undefined4 *)((int)puVar18 - 0x74);
        pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        (*pcVar16)(uVar7,uVar13);
      }
      if (*(int *)(puVar18 + -0xc) < 1) {
        *(undefined **)(puVar18 + -0x31) = puVar3;
        if (*(int *)((int)puVar18 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar18 + -0x31) = puVar3;
        iVar9 = *(int *)(puVar18 + -0xd);
        puVar19 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar18 + -0xd) + 0xc) <= puVar19) {
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar18 - 0x5c) == 0) goto LAB_00074310;
          uVar7 = *(undefined4 *)((int)puVar18 - 0x5c);
          uVar13 = *(undefined4 *)(iVar9 + 0x10 + (int)puVar19 * 4);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar18 - 0x74,0x16,uVar7);
          uVar7 = *(undefined4 *)((int)puVar18 - 0x74);
          pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          (*pcVar16)(uVar7,uVar13);
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        } while ((int)puVar19 < *(int *)(puVar18 + -0xc));
      }
      piVar25 = (int *)PTR_DAT_0127cc0c;
      uVar7 = _UNK_00073f84;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = in_q4._8_8_;
      auVar33 = auVar1 << 0x40;
      uVar13 = 0xffffffff;
      *(undefined **)((int)puVar18 - 0x16c) = PTR_DAT_0127cc0c;
      uVar15 = 0xffffffff;
      fVar30 = 0.0;
      puVar19 = (undefined4 *)0x0;
      *(undefined **)((int)puVar18 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar18 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar18 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar18 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar18 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar18 + -0x2d) = 0;
      *(undefined **)((int)puVar18 - 0x174) = PTR_DAT_0127c314;
      iVar9 = 0;
      while( true ) {
        iVar10 = (int)puVar18 - 0x74;
        *(int *)((int)puVar18 - 0x3c) = iVar9;
        *(undefined4 *)((int)puVar18 - 0x4c) = uVar13;
        *(undefined4 **)(puVar18 + -7) = puVar19;
        *(float *)(puVar18 + -8) = fVar30;
        *(int *)((int)puVar18 - 0x44) = auVar33._0_4_;
        *(undefined4 *)(puVar18 + -9) = uVar15;
        uVar13 = *(undefined4 *)((int)puVar18 - 0x5c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar30,iVar10,0x14,uVar13);
        uVar13 = *(undefined4 *)((int)puVar18 - 0x74);
        pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = (*pcVar16)(uVar13);
        puVar23 = (undefined4 *)0xffffffff;
        if (iVar9 <= *(int *)((int)puVar18 - 0x3c)) break;
        uVar13 = *(undefined4 *)((int)puVar18 - 0x5c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar10,0x1f,uVar13);
        uVar13 = *(undefined4 *)((int)puVar18 - 0x74);
        pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
        uVar15 = *(undefined4 *)((int)puVar18 - 0x3c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = (*pcVar16)(uVar13,uVar15);
        if (iVar9 == 0) goto LAB_00074310;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = UnityEngine.Object::get_name(iVar9,0);
        if (((*(byte *)(*piVar25 + 0xad) & 1) != 0) && (*(int *)(*piVar25 + 0x60) == 0)) {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        puVar19 = (undefined4 *)0x0;
        if (iVar9 == 0) goto LAB_00074310;
        uVar13 = *(undefined4 *)(*(int *)(*piVar25 + 0x50) + 8);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = System.String::StartsWith(iVar9,uVar13,0);
        uVar13 = *(undefined4 *)((int)puVar18 - 0x4c);
        uVar15 = *(undefined4 *)(puVar18 + -9);
        auVar34._4_12_ = auVar33._4_12_;
        auVar34._0_4_ = *(undefined4 *)((int)puVar18 - 0x44);
        fVar30 = *(float *)(puVar18 + -8);
        puVar19 = *(undefined4 **)(puVar18 + -7);
        auVar33 = auVar34;
        if (iVar9 == 1) {
          uVar13 = *(undefined4 *)((int)puVar18 - 0x5c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar10,0x1f,uVar13);
          uVar13 = *(undefined4 *)((int)puVar18 - 0x74);
          pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
          uVar15 = *(undefined4 *)((int)puVar18 - 0x3c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          iVar9 = (*pcVar16)(uVar13,uVar15);
          if (iVar9 != 0) {
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            iVar9 = UnityEngine.GameObject::get_transform(iVar9,0);
            if (iVar9 != 0) {
              iVar10 = *(int *)((int)puVar18 - 100);
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              UnityEngine.Transform::get_position((int)puVar18 - 0xec,iVar9,0);
              puVar19 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar18 - 0xf4) = 0;
              *(undefined4 *)(puVar18 + -0x1f) = 0;
              *(undefined4 *)(puVar18 + -0x1e) = 0;
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              *(undefined4 *)(puVar18 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(puVar18 + -0x1f,0,0x3f800000,0);
              uVar13 = *(undefined4 *)((int)puVar18 - 0xe4);
              uVar15 = *(undefined4 *)((int)puVar18 - 0xec);
              uVar17 = *(undefined4 *)(puVar18 + -0x1d);
              uVar24 = *(undefined4 *)((int)puVar18 - 0xf4);
              uVar21 = *(undefined4 *)(puVar18 + -0x1e);
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              *(undefined4 *)(puVar18 + -0x3a) = uVar13;
              *(undefined4 *)((int)puVar18 - 0x1cc) = *(undefined4 *)(puVar18 + -0x1f);
              *(undefined4 *)(puVar18 + -0x39) = uVar24;
              *(undefined4 *)((int)puVar18 - 0x1c4) = uVar21;
              *(undefined4 *)(puVar18 + -0x38) = 0;
              UnityEngine.Vector3::op_Addition((int)puVar18 - 0x104,0,uVar15,uVar17);
              if (iVar10 != 0) {
                uVar13 = *(undefined4 *)((int)puVar18 - 100);
                puVar19 = (undefined4 *)((int)puVar18 - 0x114);
                *(undefined4 *)(puVar18 + -0x2f) = *(undefined4 *)((int)puVar18 - 0x104);
                *(undefined4 *)((int)puVar18 - 0x17c) = *(undefined4 *)(puVar18 + -0x20);
                *(undefined4 *)(puVar18 + -0x30) = *(undefined4 *)((int)puVar18 - 0xfc);
                uVar15 = **(undefined4 **)((int)puVar18 - 0x164);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(puVar19,uVar13,uVar15);
                uVar13 = *(undefined4 *)(puVar18 + -0x22);
                uVar15 = *(undefined4 *)((int)puVar18 - 0x10c);
                uVar17 = *(undefined4 *)(puVar18 + -0x21);
                bVar5 = 0;
                *(undefined4 *)((int)puVar18 - 0x84) = *puVar19;
                *(undefined4 *)(puVar18 + -0x10) = uVar13;
                *(undefined4 *)((int)puVar18 - 0x7c) = uVar15;
                *(undefined4 *)(puVar18 + -0xf) = uVar17;
                uVar13 = uVar7;
                do {
                  *(byte *)((int)puVar18 - 0x54) = bVar5 & 1;
                  *(uint *)((int)puVar18 - 0x184) = *(byte *)((int)puVar18 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar18 + -10) = uVar13;
                    do {
                      do {
                        do {
                          uVar15 = **(undefined4 **)(puVar18 + -0x2b);
                          *(undefined4 *)(puVar18 + -6) = 0xe;
                          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(uVar13,(int)puVar18 - 0x84,uVar15);
                          auVar34._0_4_ = *(undefined4 *)(puVar18 + -10);
                          if (iVar9 != 1) {
                            piVar25 = *(int **)((int)puVar18 - 0x16c);
                            uVar13 = *(undefined4 *)(puVar18 + -0x10);
                            uVar15 = *(undefined4 *)((int)puVar18 - 0x7c);
                            uVar17 = *(undefined4 *)(puVar18 + -0xf);
                            uVar21 = **(undefined4 **)(puVar18 + -0x2e);
                            *(undefined4 *)((int)puVar18 - 0x154) =
                                 *(undefined4 *)((int)puVar18 - 0x84);
                            *(undefined4 *)(puVar18 + -0x2a) = uVar13;
                            *(undefined4 *)((int)puVar18 - 0x14c) = uVar15;
                            *(undefined4 *)(puVar18 + -0x29) = uVar17;
                            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                            iVar9 = func_0x00e91990(uVar21);
                            if (iVar9 == 0) goto LAB_00074310;
                            uVar13 = **(undefined4 **)((int)puVar18 - 0x174);
                            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar18 - 0x74,0,uVar13);
                            uVar13 = *(undefined4 *)((int)puVar18 - 0x74);
                            pcVar16 = (code *)**(undefined4 **)(puVar18 + -0xe);
                            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                            (*pcVar16)(uVar13);
                            puVar19 = (undefined4 *)0x0;
                            fVar8 = auVar34._0_4_;
                            if (*(char *)((int)puVar18 - 0x54) == '\x01') {
                              uVar13 = *(undefined4 *)((int)puVar18 - 0x4c);
                              uVar15 = *(undefined4 *)(puVar18 + -9);
                              uVar17 = *(undefined4 *)((int)puVar18 - 0x44);
                              fVar30 = *(float *)(puVar18 + -8);
                              if (*(float *)((int)puVar18 - 0x44) < fVar8) {
                                uVar15 = *(undefined4 *)(puVar18 + -9);
                                fVar30 = *(float *)(puVar18 + -8);
                                uVar13 = *(undefined4 *)((int)puVar18 - 0x3c);
                                auVar33 = auVar34;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar23 = *(undefined4 **)((int)puVar18 - 0x3c);
                              if (_UNK_00074340 <= fVar8) goto LAB_00074184;
                              uVar13 = *(undefined4 *)((int)puVar18 - 0x4c);
                              uVar15 = *(undefined4 *)(puVar18 + -9);
                              uVar17 = *(undefined4 *)((int)puVar18 - 0x44);
                              fVar30 = *(float *)(puVar18 + -8);
                              if (*(float *)(puVar18 + -8) < fVar8) {
                                uVar13 = *(undefined4 *)((int)puVar18 - 0x4c);
                                uVar17 = *(undefined4 *)((int)puVar18 - 0x44);
                                uVar15 = *(undefined4 *)((int)puVar18 - 0x3c);
                                fVar30 = fVar8;
                              }
                            }
                            auVar33._4_4_ = extraout_s5;
                            auVar33._0_4_ = uVar17;
                            auVar33._8_8_ = auVar34._8_8_;
                            goto LAB_00073cbc;
                          }
                          uVar13 = **(undefined4 **)((int)puVar18 - 0x15c);
                          *(undefined4 *)(puVar18 + -6) = 0xf;
                          iVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  get_Current((int)puVar18 - 0x84,uVar13);
                          uVar13 = extraout_s0;
                        } while (iVar9 == 0);
                        *(undefined4 *)(puVar18 + -6) = 1;
                        *(int *)(puVar18 + -0x2c) = iVar9;
                        iVar9 = Player::InPlayingState(iVar9);
                        uVar13 = extraout_s0_00;
                      } while (iVar9 != 1);
                      uVar13 = *(undefined4 *)((int)puVar18 - 0x6c);
                      *(undefined4 *)(puVar18 + -6) = 2;
                      iVar9 = Player::IsSameTeam(uVar13,*(undefined4 *)(puVar18 + -0x2c));
                      uVar13 = extraout_s0_01;
                    } while (iVar9 != 0);
                    iVar9 = *(int *)(*(int *)(puVar18 + -0x2c) + 0xc);
                    if (iVar9 == 0) {
                      *(undefined4 *)(puVar18 + -6) = 3;
                      func_0x00e899f0();
                      iVar9 = extraout_r1;
                    }
                    *(undefined4 *)(puVar18 + -6) = 4;
                    UnityEngine.Transform::get_position(puVar18 + -0x24,iVar9,0);
                    *(undefined4 *)(puVar18 + -0x25) = 0;
                    *(undefined4 *)((int)puVar18 - 300) = 0;
                    *(undefined4 *)((int)puVar18 - 0x124) = 0;
                    *(undefined4 *)(puVar18 + -6) = 5;
                    *(undefined4 *)(puVar18 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor((int)puVar18 - 300,0,0x3f800000,0);
                    puVar19 = (undefined4 *)0x6;
                    uVar15 = *(undefined4 *)(puVar18 + -0x24);
                    uVar17 = *(undefined4 *)((int)puVar18 - 0x11c);
                    uVar13 = *(undefined4 *)((int)puVar18 - 300);
                    uVar24 = *(undefined4 *)(puVar18 + -0x25);
                    uVar21 = *(undefined4 *)((int)puVar18 - 0x124);
                    *(undefined4 *)(puVar18 + -6) = 6;
                    *(undefined4 *)(puVar18 + -0x3a) = *(undefined4 *)(puVar18 + -0x23);
                    *(undefined4 *)((int)puVar18 - 0x1cc) = uVar13;
                    *(undefined4 *)(puVar18 + -0x39) = uVar24;
                    *(undefined4 *)((int)puVar18 - 0x1c4) = uVar21;
                    *(undefined4 *)(puVar18 + -0x38) = 0;
                    UnityEngine.Vector3::op_Addition(puVar18 + -0x27,0,uVar15,uVar17);
                    uVar13 = *(undefined4 *)(puVar18 + -0x27);
                    uVar15 = *(undefined4 *)((int)puVar18 - 0x134);
                    *(undefined4 *)(puVar18 + -6) = 7;
                    *(undefined4 *)(puVar18 + -0x3a) = *(undefined4 *)(puVar18 + -0x26);
                    *(undefined4 *)((int)puVar18 - 0x1cc) = *(undefined4 *)(puVar18 + -0x2f);
                    *(undefined4 *)(puVar18 + -0x39) = *(undefined4 *)((int)puVar18 - 0x17c);
                    *(undefined4 *)((int)puVar18 - 0x1c4) = *(undefined4 *)(puVar18 + -0x30);
                    *(undefined4 *)(puVar18 + -0x38) = 0;
                    UnityEngine.Vector3::op_Subtraction((int)puVar18 - 0x144,0,uVar13,uVar15);
                    uVar13 = *(undefined4 *)((int)puVar18 - 0x144);
                    *(undefined4 *)(puVar18 + -0x11) = *(undefined4 *)((int)puVar18 - 0x13c);
                    *(undefined4 *)(puVar18 + -0x12) = uVar13;
                    *(undefined4 *)((int)puVar18 - 0x8c) = *(undefined4 *)(puVar18 + -0x28);
                    *(undefined4 *)(puVar18 + -6) = 8;
                    *(undefined4 *)(puVar18 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor
                              (puVar18 + -0x1c,*(undefined4 *)(puVar18 + -0x12),0,
                               *(undefined4 *)(puVar18 + -0x11));
                    *(undefined4 *)(puVar18 + -6) = 9;
                    fVar8 = (float)UnityEngine.Vector3::get_sqrMagnitude(puVar18 + -0x1c,0);
                    fVar30 = *(float *)(puVar18 + -10);
                    if (fVar8 < *(float *)(puVar18 + -10)) {
                      fVar30 = fVar8;
                    }
                    *(float *)(puVar18 + -0xb) = fVar30;
                    uVar13 = *(undefined4 *)(puVar18 + -0xb);
                  } while (((uint)(fVar8 < _UNK_00073f88) & *(uint *)((int)puVar18 - 0x184)) == 0);
                  uVar13 = *(undefined4 *)((int)puVar18 - 0x8c);
                  uVar15 = *(undefined4 *)(puVar18 + -0x11);
                  *(undefined4 *)(puVar18 + -6) = 10;
                  *(undefined4 *)(puVar18 + -0x3a) = *(undefined4 *)(puVar18 + -0x12);
                  *(undefined4 *)((int)puVar18 - 0x1cc) = uVar13;
                  *(undefined4 *)(puVar18 + -0x39) = uVar15;
                  uVar13 = *(undefined4 *)(puVar18 + -0x2f);
                  uVar15 = *(undefined4 *)((int)puVar18 - 0x17c);
                  uVar17 = *(undefined4 *)(puVar18 + -0x30);
                  *(undefined4 *)((int)puVar18 - 0x1c4) = 0;
                  UnityEngine.Ray::_ctor(puVar18 + -0x15,uVar13,uVar15,uVar17);
                  *(undefined4 *)(puVar18 + -6) = 0xb;
                  uVar13 = UnityEngine.Vector3::get_magnitude(puVar18 + -0x12,0);
                  *(undefined4 *)(puVar18 + -0x2c) = uVar13;
                  uVar24 = *(undefined4 *)(puVar18 + -0x15);
                  iVar9 = **(int **)((int)puVar18 - 0x18c);
                  uVar13 = *(undefined4 *)((int)puVar18 - 0xa4);
                  uVar15 = *(undefined4 *)(puVar18 + -0x14);
                  uVar29 = *(undefined4 *)((int)puVar18 - 0x9c);
                  uVar17 = *(undefined4 *)((int)puVar18 - 0x94);
                  uVar21 = *(undefined4 *)(puVar18 + -0x13);
                  if ((*(byte *)(iVar9 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar18 + -0x34) = uVar17;
                    *(undefined4 *)((int)puVar18 - 0x19c) = uVar21;
                    *(undefined4 *)(puVar18 + -0x33) = uVar29;
                    iVar10 = *(int *)(iVar9 + 0x60);
                    *(undefined4 *)((int)puVar18 - 0x194) = uVar15;
                    *(undefined4 *)(puVar18 + -0x32) = uVar13;
                    *(undefined4 *)((int)puVar18 - 0x184) = uVar24;
                    if (iVar10 == 0) {
                      *(undefined4 *)(puVar18 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar9 = **(int **)((int)puVar18 - 0x18c);
                    }
                    uVar24 = *(undefined4 *)((int)puVar18 - 0x184);
                    uVar13 = *(undefined4 *)(puVar18 + -0x32);
                    uVar15 = *(undefined4 *)((int)puVar18 - 0x194);
                    uVar17 = *(undefined4 *)(puVar18 + -0x34);
                    uVar21 = *(undefined4 *)((int)puVar18 - 0x19c);
                    uVar29 = *(undefined4 *)(puVar18 + -0x33);
                  }
                  iVar9 = *(int *)(iVar9 + 0x50);
                  uVar14 = *(undefined4 *)(puVar18 + -0x2c);
                  uVar20 = *(uint *)(iVar9 + 4);
                  uVar27 = *(uint *)(iVar9 + 8);
                  uVar31 = *(uint *)(iVar9 + 0x10);
                  *(undefined4 *)(puVar18 + -6) = 0xd;
                  *(undefined4 *)(puVar18 + -0x37) = 0;
                  puVar19 = (undefined4 *)(1 << (uVar27 & 0x1f));
                  *(uint *)((int)puVar18 - 0x1bc) =
                       1 << (uVar31 & 0x1f) | 1 << (uVar20 & 0x1f) | (uint)puVar19;
                  *(undefined4 *)(puVar18 + -0x38) = uVar14;
                  *(uint *)((int)puVar18 - 0x1c4) = (int)puVar18 - 0xd4;
                  *(undefined4 *)(puVar18 + -0x39) = uVar17;
                  *(undefined4 *)((int)puVar18 - 0x1cc) = uVar21;
                  *(undefined4 *)(puVar18 + -0x3a) = uVar29;
                  bVar5 = UnityEngine.Physics::Raycast(uVar14,0,uVar24,uVar13,uVar15);
                  uVar13 = *(undefined4 *)(puVar18 + -0xb);
                  bVar5 = bVar5 ^ 1 | *(byte *)((int)puVar18 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar9 = *(int *)((int)puVar18 - 0x3c) + 1;
      }
LAB_00074184:
      puVar19 = *(undefined4 **)(puVar18 + -9);
      puVar26 = *(undefined4 **)((int)puVar18 - 0x4c);
      iVar9 = *(int *)(puVar18 + -0xc);
      uVar13 = *(undefined4 *)(*(int *)(puVar18 + -0xd) + 0xc);
      uVar7 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      uVar7 = func_0x00e919f4(uVar7);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      if (puVar23 != (undefined4 *)0xffffffff) {
        puVar19 = puVar23;
      }
      if (puVar19 == (undefined4 *)0xffffffff) {
        puVar19 = puVar26;
      }
      if (puVar19 != (undefined4 *)0xffffffff) {
        iVar9 = iVar9 + (int)puVar19;
      }
      uVar6 = func_0x00e0c25c(iVar9,uVar13);
      PlayerRebirthRequest::_ctor(uVar7,uVar6,0);
      if (((*(byte *)(**(int **)(puVar18 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar18 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        puVar19 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = GameApp::GetNetworkManager(iVar9,0);
        if (iVar9 == 0) goto LAB_0007431a;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        NetworkManager::SendRequest(iVar9,uVar7,0);
        puVar3 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar18 - 0x6c) + 0x140) = 1;
        uVar7 = *(undefined4 *)(*(int *)((int)puVar18 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        uVar13 = *(undefined4 *)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        uVar7 = System.String::Concat(0,uVar13,uVar7,0);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        UnityEngine.Debug::Log(0,uVar7,0);
        uVar7 = *(undefined4 *)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar9 = UnityEngine.GameObject::Find(0,uVar7,0);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        iVar10 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
        if (iVar10 != 1) goto LAB_000742f4;
        puVar19 = (undefined4 *)0x0;
        if (iVar9 != 0) {
          uVar7 = *(undefined4 *)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          iVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(iVar9,uVar7);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          iVar10 = UnityEngine.Object::op_Inequality(0,iVar9,0,0);
          if (iVar10 != 1) {
LAB_000742f4:
            uVar31 = func_0x00e0bfa4((int)puVar18 - 0x34);
            return uVar31;
          }
          puVar19 = (undefined4 *)0x0;
          if (iVar9 != 0) {
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(iVar9,0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar18 + -6) = puVar19;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar18 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar31 = (*UNRECOVERED_JUMPTABLE)();
  return uVar31;
}



// void VersusBattleHUD__HideUI (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222730

uint VersusBattleHUD::HideUI(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  uint extraout_s0;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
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
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  uVar6 = BattleHUD::HideUI();
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == 0) {
    return uVar6;
  }
  *(undefined1 *)(iVar1 + 0x6d) = 0;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x3c),0,0);
  }
  if (*(int *)(iVar1 + 0x40) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x40),0,0);
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x44),0,0);
  }
  if (*(int *)(iVar1 + 0x58) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x58),0,0);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x48),0,0);
  }
  if (*(int *)(iVar1 + 0x4c) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x4c),0,0);
  }
  if (*(int *)(iVar1 + 0x50) != 0) {
    uVar6 = UIControl::set_Visible(*(int *)(iVar1 + 0x50),0,0);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    UIControl::set_Visible(*(int *)(iVar1 + 0x54),0,0);
    if (*(int *)(iVar1 + 0x54) == 0) {
      iVar2 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      iStack_18 = iVar1;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth();
      if (*(int *)(iVar2 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,0xd);
        uVar6 = (*(code *)*puStack_1c)(uStack_20);
        return uVar6;
      }
      iVar1 = func_0x00e899f0();
      uVar9 = (ulonglong)extraout_s0;
      iVar1 = *(int *)(iVar1 + 0x94);
      if (iVar1 == 0) {
        return extraout_s0;
      }
      uVar6 = extraout_s0;
      if (0 < *(int *)(iVar1 + 0x4c)) {
        uVar10 = 0;
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar2 = 4;
        do {
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          uVar6 = iVar2 - 4;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar7 = func_0x00e89944();
            uVar9 = (ulonglong)uVar7;
          }
          if (*(int *)(iVar5 + iVar2 * 4) != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              uVar6 = func_0x00e899f0();
              return uVar6;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar5 + iVar2 * 4);
            if (iVar3 != 0) {
              unaff_r6 = *(int *)(iVar1 + 0x3c);
            }
            if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            if (*(float *)(iVar3 + 0x48) <= 0.0) {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(unaff_r6 + iVar2 * 4) == 0) goto LAB_00227bdc;
              uVar7 = KillInfoLineHUD::Destroy();
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                uVar7 = func_0x00e89944();
              }
              uVar9 = (ulonglong)uVar7;
              *(undefined4 *)(iVar5 + iVar2 * 4) = 0;
            }
            else {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x3c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar4 + 0x4c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar4 + 0x50);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar4 + 0x54);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_80 = uVar10, uStack_7c = uVar11,
                 uStack_78 = uVar12, uStack_74 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_80,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_80,uStack_7c,uStack_78,uStack_74,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x40);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar4 + 0x5c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar4 + 0x60);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar4 + 100);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_90 = uVar10, uStack_8c = uVar11,
                 uStack_88 = uVar12, uStack_84 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_90,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_90,uStack_8c,uStack_88,uStack_84,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar3 = *(int *)(iVar3 + 0x44);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (uVar14 = *(undefined4 *)(iVar5 + 0x48), uStack_a0 = uVar10, uStack_9c = uVar11,
                 uStack_98 = uVar12, uStack_94 = uVar13,
                 UnityEngine.Color::_ctor
                           (uVar14,&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar14,0), iVar3 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar3,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar2 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50)
                                  );
              uVar14 = UnityEngine.Time::get_deltaTime(0,0);
              uVar17 = FloatVectorMult(unaff_d11,CONCAT44(uVar14,uVar14),2,0x20);
              uVar9 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar9;
            }
          }
          uVar6 = (uint)uVar9;
          iVar5 = iVar2 + -3;
          iVar2 = iVar2 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0x4c));
      }
      return uVar6;
    }
    uVar6 = UIControl::set_Enable(*(int *)(iVar1 + 0x54),0,0);
  }
  if (*(int *)(iVar1 + 0x5c) == 0) {
    return uVar6;
  }
  *(undefined1 *)(*(int *)(iVar1 + 0x5c) + 0x20) = 0;
  return uVar6;
}



// void VersusBattleHUD__HideUIWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2227dc

uint VersusBattleHUD::HideUIWhenWaitingRebirth(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  uint extraout_s0;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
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
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  BattleHUD::HideUIWhenWaitingRebirth();
  if (*(int *)(param_1 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_14,0xd);
    uVar6 = (*(code *)*puStack_10)(uStack_14);
    return uVar6;
  }
  iVar1 = func_0x00e899f0();
  uVar9 = (ulonglong)extraout_s0;
  iVar1 = *(int *)(iVar1 + 0x94);
  if (iVar1 == 0) {
    return extraout_s0;
  }
  uVar6 = extraout_s0;
  if (0 < *(int *)(iVar1 + 0x4c)) {
    uVar10 = 0;
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = 4;
    do {
      iVar5 = *(int *)(iVar1 + 0x3c);
      if (iVar5 == 0) goto LAB_00227bdc;
      uVar6 = iVar2 - 4;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        uVar7 = func_0x00e89944();
        uVar9 = (ulonglong)uVar7;
      }
      if (*(int *)(iVar5 + iVar2 * 4) != 0) {
        iVar5 = *(int *)(iVar1 + 0x3c);
        if (iVar5 == 0) {
LAB_00227bdc:
          uVar6 = func_0x00e899f0();
          return uVar6;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar5 + iVar2 * 4);
        if (iVar3 != 0) {
          unaff_r6 = *(int *)(iVar1 + 0x3c);
        }
        if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
        if (*(float *)(iVar3 + 0x48) <= 0.0) {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(unaff_r6 + iVar2 * 4) == 0) goto LAB_00227bdc;
          uVar7 = KillInfoLineHUD::Destroy();
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar7 = func_0x00e89944();
          }
          uVar9 = (ulonglong)uVar7;
          *(undefined4 *)(iVar5 + iVar2 * 4) = 0;
        }
        else {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x3c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar14 = *(undefined4 *)(iVar4 + 0x4c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar15 = *(undefined4 *)(iVar4 + 0x50);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar16 = *(undefined4 *)(iVar4 + 0x54);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_80 = uVar10, uStack_7c = uVar11,
             uStack_78 = uVar12, uStack_74 = uVar13,
             UnityEngine.Color::_ctor(uVar8,&uStack_80,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_80,uStack_7c,uStack_78,uStack_74,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x40);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar14 = *(undefined4 *)(iVar4 + 0x5c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar15 = *(undefined4 *)(iVar4 + 0x60);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar16 = *(undefined4 *)(iVar4 + 100);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_90 = uVar10, uStack_8c = uVar11,
             uStack_88 = uVar12, uStack_84 = uVar13,
             UnityEngine.Color::_ctor(uVar8,&uStack_90,uVar14,uVar15,uVar16,uVar8,0), iVar3 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_90,uStack_8c,uStack_88,uStack_84,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x44);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar14 = *(undefined4 *)(iVar5 + 0x48), uStack_a0 = uVar10, uStack_9c = uVar11,
             uStack_98 = uVar12, uStack_94 = uVar13,
             UnityEngine.Color::_ctor(uVar14,&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar14,0),
             iVar3 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(int *)(iVar5 + iVar2 * 4);
          if (unaff_r6 == 0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(unaff_r6 + 0x48))
          ;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50));
          uVar14 = UnityEngine.Time::get_deltaTime(0,0);
          uVar17 = FloatVectorMult(unaff_d11,CONCAT44(uVar14,uVar14),2,0x20);
          uVar9 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
          *(int *)(unaff_r6 + 0x48) = (int)uVar9;
        }
      }
      uVar6 = (uint)uVar9;
      iVar5 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0x4c));
  }
  return uVar6;
}



// void VersusBattleHUD__UpdateKillInfo (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222804

void VersusBattleHUD::UpdateKillInfo(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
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
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    return;
  }
  if (0 < *(int *)(iVar1 + 0x4c)) {
    uVar8 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = 4;
    do {
      iVar5 = *(int *)(iVar1 + 0x3c);
      if (iVar5 == 0) goto LAB_00227bdc;
      uVar6 = iVar2 - 4;
      if (*(uint *)(iVar5 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar5 + iVar2 * 4) != 0) {
        iVar5 = *(int *)(iVar1 + 0x3c);
        if (iVar5 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(uint *)(iVar5 + 0xc) <= uVar6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar3 = *(int *)(iVar5 + iVar2 * 4);
        if (iVar3 != 0) {
          unaff_r6 = *(int *)(iVar1 + 0x3c);
        }
        if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
        if (*(float *)(iVar3 + 0x48) <= 0.0) {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(unaff_r6 + iVar2 * 4) == 0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy();
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)(iVar5 + iVar2 * 4) = 0;
        }
        else {
          if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x3c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar12 = *(undefined4 *)(iVar4 + 0x4c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar13 = *(undefined4 *)(iVar4 + 0x50);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar14 = *(undefined4 *)(iVar4 + 0x54);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar7 = *(undefined4 *)(iVar5 + 0x48), uStack_60 = uVar8, uStack_5c = uVar9,
             uStack_58 = uVar10, uStack_54 = uVar11,
             UnityEngine.Color::_ctor(uVar7,&uStack_60,uVar12,uVar13,uVar14,uVar7,0), iVar3 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_60,uStack_5c,uStack_58,uStack_54,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x40);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar12 = *(undefined4 *)(iVar4 + 0x5c);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar13 = *(undefined4 *)(iVar4 + 0x60);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar4 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
          uVar14 = *(undefined4 *)(iVar4 + 100);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar7 = *(undefined4 *)(iVar5 + 0x48), uStack_70 = uVar8, uStack_6c = uVar9,
             uStack_68 = uVar10, uStack_64 = uVar11,
             UnityEngine.Color::_ctor(uVar7,&uStack_70,uVar12,uVar13,uVar14,uVar7,0), iVar3 == 0))
          goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_70,uStack_6c,uStack_68,uStack_64,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar3 = *(int *)(iVar5 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
          iVar3 = *(int *)(iVar3 + 0x44);
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar5 = *(int *)(iVar5 + iVar2 * 4);
          if ((iVar5 == 0) ||
             (uVar12 = *(undefined4 *)(iVar5 + 0x48), uStack_80 = uVar8, uStack_7c = uVar9,
             uStack_78 = uVar10, uStack_74 = uVar11,
             UnityEngine.Color::_ctor(uVar12,&uStack_80,0x3f800000,0x3f800000,0x3f800000,uVar12,0),
             iVar3 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar3,uStack_80,uStack_7c,uStack_78,uStack_74,0);
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(int *)(iVar5 + iVar2 * 4);
          if (unaff_r6 == 0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(unaff_r6 + 0x48))
          ;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50));
          uVar12 = UnityEngine.Time::get_deltaTime(0,0);
          uVar15 = FloatVectorMult(unaff_d11,CONCAT44(uVar12,uVar12),2,0x20);
          uVar15 = FloatVectorSub(unaff_d10,uVar15,2,0x20);
          *(int *)(unaff_r6 + 0x48) = (int)uVar15;
        }
      }
      iVar5 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0x4c));
  }
  return;
}



// void VersusBattleHUD__UpdateRebirthCountdownValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222814

void VersusBattleHUD::UpdateRebirthCountdownValue(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 != 0) {
    param_1 = *(int *)(param_1 + 0xc);
  }
  if (iVar2 != 0 && param_1 != 0) {
    uStack_10 = Player::GetVSRebirthRemainingTime(param_1,0);
    uVar1 = System.Int32::ToString(&uStack_10,0);
    WaitVSRebirthHUD::SetCountdownValue(iVar2,uVar1);
  }
  return;
}



// void VersusBattleHUD__UpdateAimIcon (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222848

undefined4 VersusBattleHUD::UpdateAimIcon(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar12;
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
  undefined8 uStack_b0;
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
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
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
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  puVar11 = (undefined4 *)0x141e7b0;
  if (cRam0141e7b0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141e7b0 = '\x01';
  }
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_44 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = uStack_64;
  uStack_50 = uStack_6c;
  uStack_4c = uStack_68;
  uStack_48 = uStack_64;
  uStack_40 = uStack_6c;
  uStack_3c = uStack_68;
  uStack_38 = uStack_64;
  BattleHUD::UpdateAimIcon(param_1);
  uVar7 = UnityEngine.Time::get_time(0,0);
  uVar12 = FloatVectorSub(CONCAT44(uVar7,uVar7),
                          CONCAT44(extraout_s3,*(undefined4 *)(param_1 + 0x8c)),2,0x20);
  if ((float)uVar12 <= fRam00226c8c) {
    return uVar7;
  }
  uVar7 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x8c) = uVar7;
  iVar8 = UnityEngine.Camera::get_mainCamera(0,0);
  if (iVar8 == 0) goto LAB_00226c86;
  iVar9 = UnityEngine.Component::get_transform(iVar8,0);
  iVar10 = UnityEngine.Camera::get_mainCamera(0,0);
  if ((iVar10 == 0) ||
     (iVar10 = UnityEngine.Component::GetComponent<GUILayer>(iVar10,*(undefined4 *)PTR_DAT_0127ca88)
     , iVar10 == 0)) goto LAB_00226c86;
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_78,iVar10,0);
  puVar11 = (undefined4 *)UnityEngine.Screen::get_height(0,0);
  ThirdPersonStandardCameraScript::get_ReticlePosition(auStack_80,iVar10,0);
  uVar12 = FixedToFP(CONCAT44(puVar11,puVar11),0,0,0,0x20);
  uStack_88 = 0;
  uStack_8c = 0;
  uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1,uStack_7c),2,0x20);
  uStack_84 = 0;
  UnityEngine.Vector3::_ctor(&uStack_8c,auStack_78[0],(int)uVar12,0x3dcccccd,0);
  UnityEngine.Camera::ScreenToWorldPoint(&uStack_98,iVar8,uStack_8c,uStack_88,uStack_84,0);
  if (iVar9 == 0) goto LAB_00226c86;
  UnityEngine.Transform::get_position(&uStack_a4,iVar9,0);
  UnityEngine.Vector3::op_Subtraction
            (&uStack_b0,0,uStack_98,uStack_94,uStack_90,uStack_a4,uStack_a0,uStack_9c,0);
  uStack_24 = uStack_a8;
  uStack_2c = uStack_b0;
  UnityEngine.Vector3::get_normalized(&uStack_bc,&uStack_2c,0);
  UnityEngine.Transform::get_position(&uStack_c8,iVar9,0);
  UnityEngine.Vector3::op_Multiply(&uStack_d4,0,0x3fe66666,uStack_bc,uStack_b8,uStack_b4,0);
  UnityEngine.Vector3::op_Addition
            (&uStack_e0,0,uStack_c8,uStack_c4,uStack_c0,uStack_d4,uStack_d0,uStack_cc,0);
  UnityEngine.Ray::_ctor(&uStack_44,uStack_e0,uStack_dc,uStack_d8,uStack_bc,uStack_b8,uStack_b4,0);
  uVar6 = uStack_30;
  uVar5 = uStack_34;
  uVar4 = uStack_38;
  uVar3 = uStack_3c;
  uVar2 = uStack_40;
  uVar7 = uStack_44;
  puVar1 = PTR_DAT_0127cc1c;
  iVar8 = *(int *)PTR_DAT_0127cc1c;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c(iVar8,0,uStack_40,uStack_3c);
    iVar8 = *(int *)puVar1;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  puVar11 = (undefined4 *)
            (1 << (*(uint *)(iVar8 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar8 + 4) & 0x1f));
  iVar8 = UnityEngine.Physics::Raycast
                    (0,uVar7,uVar2,uVar3,uVar4,uVar5,uVar6,&uStack_70,0x447a0000,
                     1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                     1 << (*(uint *)(iVar8 + 8) & 0x1f) | (uint)puVar11,0);
  if (iVar8 == 1) {
    iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_00226c86;
    puVar11 = (undefined4 *)UnityEngine.GameObject::get_layer(iVar8,0);
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)puVar1;
    }
    if (puVar11 != *(undefined4 **)(*(int *)(iVar8 + 0x50) + 0x24)) goto LAB_00226c26;
    iVar8 = UnityEngine.RaycastHit::get_collider(&uStack_70,0);
    if ((iVar8 == 0) || (iVar8 = UnityEngine.Component::get_gameObject(iVar8,0), iVar8 == 0))
    goto LAB_00226c86;
    uVar7 = UnityEngine.Object::get_name(iVar8,0);
    puVar11 = (undefined4 *)System.Int32::Parse(0,uVar7,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar8 = GameApp::GetInstance(0,0);
    if ((iVar8 == 0) || (iVar8 = GameApp::GetGameWorld(iVar8,0), iVar8 == 0)) goto LAB_00226c86;
    puVar11 = (undefined4 *)GameWorld::GetRemotePlayerByUserID(iVar8,puVar11,0);
    if ((puVar11 == (undefined4 *)0x0) || (iVar8 = Player::InPlayingState(puVar11,0), iVar8 == 0))
    goto LAB_00226c26;
    iVar9 = Player::IsSameTeam(puVar11,*(undefined4 *)(param_1 + 0xc),0);
    iVar8 = *(int *)(param_1 + 0x48);
    if (iVar9 == 0) {
      UnityEngine.Color::get_red(&uStack_f0,0,0);
      if (iVar8 == 0) goto LAB_00226c86;
      UIImage::SetColor(iVar8,uStack_f0,uStack_ec,uStack_e8,uStack_e4,0);
      iVar8 = *(int *)(param_1 + 0x4c);
      UnityEngine.Color::get_red(&uStack_100,0,0);
      puVar11 = (undefined4 *)0x0;
      if (iVar8 == 0) goto LAB_00226c86;
      goto LAB_00226c7a;
    }
  }
  else {
LAB_00226c26:
    iVar8 = *(int *)(param_1 + 0x48);
  }
  puVar11 = (undefined4 *)PTR_DAT_0127ccd8;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *puVar11;
  }
  if (iVar8 != 0) {
    iVar9 = *(int *)(iVar9 + 0x50);
    UIImage::SetColor(iVar8,*(undefined4 *)(iVar9 + 0x194),*(undefined4 *)(iVar9 + 0x198),
                      *(undefined4 *)(iVar9 + 0x19c),*(undefined4 *)(iVar9 + 0x1a0),0);
    iVar8 = *(int *)(param_1 + 0x4c);
    if (iVar8 != 0) {
      iVar9 = *(int *)(*puVar11 + 0x50);
      uStack_100 = *(undefined4 *)(iVar9 + 0x194);
      uStack_fc = *(undefined4 *)(iVar9 + 0x198);
      uStack_f8 = *(undefined4 *)(iVar9 + 0x19c);
      uStack_f4 = *(undefined4 *)(iVar9 + 0x1a0);
LAB_00226c7a:
      uVar7 = UIImage::SetColor(iVar8,uStack_100,uStack_fc,uStack_f8,uStack_f4,0);
      return uVar7;
    }
  }
LAB_00226c86:
  func_0x00e899f0();
  return *puVar11;
}



// void VersusBattleHUD__UpdateWinScore (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222c90

void VersusBattleHUD::UpdateWinScore(void)

{
  return;
}



// void VersusBattleHUD__UpdatePopulation (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222c94

void VersusBattleHUD::UpdatePopulation(void)

{
  return;
}



// void VersusBattleHUD__UpdateWinValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222cdc

uint VersusBattleHUD::UpdateWinValue(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint extraout_r1;
  int extraout_r2;
  uint extraout_r3;
  undefined *unaff_r4;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  undefined *unaff_r6;
  undefined4 unaff_r8;
  int unaff_r11;
  uint extraout_s0;
  uint uVar17;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  uint uVar18;
  undefined4 uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined8 uVar26;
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
  int *piStack_94;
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
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined *puStack_4c;
  int iStack_48;
  undefined *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar15 = 0x141e7b4;
  if (cRam0141e7b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r4 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d);
    cRam0141e7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar2;
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    unaff_r4 = *(undefined **)(iVar3 + 0x1c);
  }
  if (iVar3 != 0 && unaff_r4 != (undefined *)0x0) {
    uVar17 = extraout_s0;
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      uVar17 = func_0x00e89944();
    }
    unaff_r11 = *(int *)(unaff_r4 + 0x10);
    if (unaff_r11 == 0) {
      return uVar17;
    }
    if (*(char *)(param_1 + 0xb0) == '\0') {
      func_0x00e97d5c(&uStack_28,0x15,param_1);
      uVar17 = (*(code *)*uStack_24)(uStack_28);
      return uVar17;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r6 = (undefined *)Lobby::get_WinValue(iVar3,0);
      iVar3 = Lobby::GetInstance(0,0);
      if ((iVar3 != 0) && (iVar3 = Lobby::GetVSClock(iVar3,0), iVar3 != 0)) {
        iVar15 = VSClock::GetCurrentTimeSeconds(iVar3,0);
        unaff_r4 = PTR_DAT_0127c318;
        uVar17 = (int)unaff_r6 * 0x3c - iVar15;
        if ((int)uVar17 < 0) {
          uVar17 = 0;
        }
        iVar15 = (int)((longlong)(int)uVar17 * -0x77777777 + ((ulonglong)uVar17 << 0x20) >> 0x20);
        iStack_34 = *(int *)(param_1 + 0xa0);
        iVar15 = (iVar15 >> 5) - (iVar15 >> 0x1f);
        iStack_2c = iVar15;
        param_1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = PTR_DAT_0127f190;
        iVar15 = uVar17 + iVar15 * -0x3c;
        unaff_r8 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127f190,param_1,0);
        iStack_30 = iVar15;
        uVar2 = func_0x00e91990(*(undefined4 *)unaff_r4,&iStack_30);
        uVar2 = System.String::Format(0,*(undefined4 *)unaff_r6,uVar2,0);
        uStack_38 = 0;
        uVar2 = System.String::Concat(0,unaff_r8,*(undefined4 *)PTR_DAT_0127c47c,uVar2);
        if (iStack_34 != 0) {
          uStack_38 = 0;
          uVar17 = UINumeric::SetNumeric(iStack_34,unaff_r11,5,uVar2);
          return uVar17;
        }
      }
    }
  }
  piStack_94 = (int *)func_0x00e899f0();
  uStack_3c = 0x226ed3;
  uVar17 = extraout_s0_00;
  uStack_58 = unaff_r8;
  iStack_54 = param_1;
  iStack_50 = unaff_r11;
  puStack_4c = unaff_r4;
  iStack_48 = iVar15;
  puStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141e7d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e7d8 = '\x01';
    uVar17 = extraout_s0_01;
  }
  if (piStack_94[0x13] < 1) {
    return uVar17;
  }
  iVar15 = piStack_94[0xf];
  piVar5 = piStack_94;
  if (iVar15 != 0) {
    piVar11 = (int *)(piStack_94[0x13] + -1);
    if (*(int **)(iVar15 + 0xc) <= piVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar15 + (int)piVar11 * 4 + 0x10) == 0) {
LAB_00226fb0:
      piVar4 = (int *)piStack_94[0x13];
      piVar14 = piStack_94;
      if (0 < (int)((int)piVar4 + -1)) {
        iVar15 = (int)piVar4 << 4;
        do {
          piStack_94 = piVar4;
          piVar16 = (int *)piVar14[0xf];
          piVar5 = piStack_94;
          if (piVar16 == (int *)0x0) goto LAB_0022786e;
          piVar4 = (int *)((int)piStack_94 + -1);
          piVar5 = (int *)piVar16[3];
          piVar11 = (int *)((int)piStack_94 + -2);
          if (piVar5 <= piVar11) {
            func_0x00e89b48();
            func_0x00e89944();
            piVar5 = (int *)piVar16[3];
          }
          if (piVar5 <= piVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar5 = piVar16 + (int)piStack_94;
          if ((undefined4 *)piVar5[2] == (undefined4 *)0x0) {
            iVar3 = 0;
          }
          else {
            iVar3 = func_0x00e87760(*(undefined4 *)(*piVar16 + 0x18),*(undefined4 *)piVar5[2]);
            if (iVar3 != 1) goto LAB_00227872;
            iVar3 = piVar5[2];
          }
          piVar5[3] = iVar3;
          iVar3 = piVar14[0xf];
          if (iVar3 == 0) goto LAB_0022786e;
          if (*(int **)(iVar3 + 0xc) <= piVar4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar3 + (int)piStack_94 * 4 + 0xc) != 0) {
            iVar3 = piVar14[0xf];
            piVar5 = piStack_94;
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_94 * 4 + 0xc);
            if (iVar3 != 0) {
              piVar5 = (int *)piVar14[0x10];
            }
            if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x3c);
            if ((int *)piVar5[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)piVar5 + iVar15),
                              *(undefined4 *)((int)piVar5 + iVar15 + 4),
                              *(undefined4 *)((int)piVar5 + iVar15 + 8));
            iVar3 = piVar14[0xf];
            piVar5 = piVar16;
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_94 * 4 + 0xc);
            if (iVar3 != 0) {
              piVar16 = (int *)piVar14[0x10];
            }
            piVar5 = piVar16;
            if (iVar3 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x3c);
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar15),0);
            iVar12 = piVar14[0x10];
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_64 = 0;
            uStack_68 = 0;
            UnityEngine.Vector2::_ctor(&uStack_68,piVar5,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_68,uStack_64,0);
            iVar3 = piVar14[0xf];
            if (iVar3 == 0) goto LAB_0022786e;
            if (*(int **)(iVar3 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = *(int *)(iVar3 + (int)piStack_94 * 4 + 0xc);
            if (iVar3 != 0) {
              piVar5 = (int *)piVar14[0x11];
            }
            if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x44);
            if ((int *)piVar5[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar16 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)piVar5 + iVar15),
                              *(undefined4 *)((int)piVar5 + iVar15 + 4),
                              *(undefined4 *)((int)piVar5 + iVar15 + 8));
            piVar13 = (int *)piVar14[0xf];
            piVar5 = piVar16;
            if (piVar13 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar13[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar13[(int)((int)piStack_94 + 3)];
            if (iVar3 != 0) {
              piVar16 = (int *)piVar14[0x11];
              piVar13 = piVar14;
            }
            piVar5 = piVar16;
            if (iVar3 == 0 || piVar16 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x44);
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piVar5 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar16 + iVar15),0);
            iVar12 = piVar13[0x11];
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_6c = 0;
            uStack_70 = 0;
            UnityEngine.Vector2::_ctor(&uStack_70,piVar5,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_70,uStack_6c,0);
            piVar16 = (int *)piVar13[0xf];
            if (piVar16 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar16[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar16[(int)((int)piStack_94 + 3)];
            if (iVar3 != 0) {
              piVar5 = (int *)piVar13[0x12];
              piVar16 = piVar13;
            }
            if (iVar3 == 0 || piVar5 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x40);
            if ((int *)piVar5[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar3 == 0) goto LAB_0022786e;
            piVar13 = (int *)0x0;
            UIImage::set_Rect(iVar3,*(undefined4 *)((int)piVar5 + iVar15),
                              *(undefined4 *)((int)piVar5 + iVar15 + 4),
                              *(undefined4 *)((int)piVar5 + iVar15 + 8));
            piVar14 = (int *)piVar16[0xf];
            piVar5 = piVar13;
            if (piVar14 == (int *)0x0) goto LAB_0022786e;
            if ((int *)piVar14[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar3 = piVar14[(int)((int)piStack_94 + 3)];
            if (iVar3 != 0) {
              piVar13 = (int *)piVar16[0x12];
              piVar14 = piVar16;
            }
            piVar5 = piVar13;
            if (iVar3 == 0 || piVar13 == (int *)0x0) goto LAB_0022786e;
            iVar3 = *(int *)(iVar3 + 0x40);
            if ((int *)piVar13[3] <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            piStack_94 = (int *)UnityEngine.Rect::get_width((undefined *)((int)piVar13 + iVar15),0);
            iVar12 = piVar14[0x12];
            piVar5 = piStack_94;
            if (iVar12 == 0) goto LAB_0022786e;
            if (*(int **)(iVar12 + 0xc) <= piVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar2 = UnityEngine.Rect::get_height(iVar12 + iVar15,0);
            uStack_74 = 0;
            uStack_78 = 0;
            UnityEngine.Vector2::_ctor(&uStack_78,piStack_94,uVar2,0);
            if (iVar3 == 0) goto LAB_0022786e;
            UIImage::SetSize(iVar3,uStack_78,uStack_74,0);
          }
          iVar15 = iVar15 + -0x10;
        } while (0 < (int)piVar11);
      }
      iVar15 = Res2DManager::GetInstance(0,0);
      if (iVar15 != 0) {
        piVar11 = *(int **)(iVar15 + 0x1c);
      }
      piVar5 = piStack_94;
      if (iVar15 != 0 && piVar11 != (int *)0x0) {
        if (piVar11[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        piVar11 = (int *)piVar11[4];
        iVar15 = Res2DManager::GetInstance(0,0);
        piVar5 = piVar11;
        if ((iVar15 != 0) && (iVar15 = *(int *)(iVar15 + 0x1c), iVar15 != 0)) {
          if (*(uint *)(iVar15 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar2 = *(undefined4 *)(iVar15 + 0x7c);
          puVar6 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          KillInfoLineHUD::_ctor();
          puVar1 = PTR_DAT_0127d3a0;
          piVar5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(piVar5,0);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0xf] = piVar5;
          }
          if (puVar6 != (undefined4 *)0x0 && piVar5 != (int *)0x0) {
            UIImage::SetTexture(piVar5,uVar2,0,extraout_r1);
            iVar15 = piVar14[0x10];
            if (iVar15 != 0) {
              piVar5 = (int *)puVar6[0xf];
              if (*(int *)(iVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (piVar5 != (int *)0x0) {
                UIImage::set_Rect(piVar5,*(undefined4 *)(iVar15 + 0x10),
                                  *(undefined4 *)(iVar15 + 0x14),*(undefined4 *)(iVar15 + 0x18));
                iVar15 = piVar14[0x10];
                if (iVar15 != 0) {
                  iVar3 = puVar6[0xf];
                  if (*(int *)(iVar15 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  piVar5 = (int *)UnityEngine.Rect::get_width(iVar15 + 0x10,0);
                  iVar15 = piVar14[0x10];
                  if (iVar15 != 0) {
                    if (*(int *)(iVar15 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    uVar7 = UnityEngine.Rect::get_height(iVar15 + 0x10,0);
                    uStack_7c = 0;
                    uStack_80 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_80,piVar5,uVar7,0);
                    if (iVar3 != 0) {
                      UIImage::SetSize(iVar3,uStack_80,uStack_7c,0);
                      if (puVar6[0xf] != 0) {
                        UIControl::SetParent(puVar6[0xf],puVar6,0);
                        piVar5 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(piVar5,0);
                        puVar6[0x11] = piVar5;
                        if (extraout_r2 == 0) {
                          if (piVar5 != (int *)0x0) {
                            iVar15 = piVar14[0x15];
                            uVar7 = 5;
LAB_0022751a:
                            UIImage::SetTexture(piVar5,piVar11,iVar15,uVar7);
LAB_0022751e:
                            iVar15 = piVar14[0x11];
                            if (iVar15 != 0) {
                              piVar5 = (int *)puVar6[0x11];
                              if (*(int *)(iVar15 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if (piVar5 != (int *)0x0) {
                                UIImage::set_Rect(piVar5,*(undefined4 *)(iVar15 + 0x10),
                                                  *(undefined4 *)(iVar15 + 0x14),
                                                  *(undefined4 *)(iVar15 + 0x18));
                                iVar15 = piVar14[0x11];
                                if (iVar15 != 0) {
                                  iVar3 = puVar6[0x11];
                                  if (*(int *)(iVar15 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  piVar5 = (int *)UnityEngine.Rect::get_width(iVar15 + 0x10,0);
                                  iVar15 = piVar14[0x11];
                                  if (iVar15 != 0) {
                                    if (*(int *)(iVar15 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                    }
                                    uVar7 = UnityEngine.Rect::get_height(iVar15 + 0x10,0);
                                    uStack_84 = 0;
                                    uStack_88 = 0;
                                    UnityEngine.Vector2::_ctor(&uStack_88,piVar5,uVar7,0);
                                    if (iVar3 != 0) {
                                      UIImage::SetSize(iVar3,uStack_88,uStack_84,0);
                                      if (puVar6[0x11] != 0) {
                                        UIControl::SetParent(puVar6[0x11],puVar6,0);
                                        piVar5 = (int *)func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor(piVar5,0);
                                        puVar6[0x10] = piVar5;
                                        if (piVar5 != (int *)0x0) {
                                          UIImage::SetTexture(piVar5,uVar2,0,extraout_r3);
                                          iVar15 = piVar14[0x12];
                                          if (iVar15 != 0) {
                                            piVar5 = (int *)puVar6[0x10];
                                            if (*(int *)(iVar15 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                            }
                                            if (piVar5 != (int *)0x0) {
                                              UIImage::set_Rect(piVar5,*(undefined4 *)
                                                                        (iVar15 + 0x10),
                                                                *(undefined4 *)(iVar15 + 0x14),
                                                                *(undefined4 *)(iVar15 + 0x18));
                                              iVar15 = piVar14[0x12];
                                              if (iVar15 != 0) {
                                                iVar3 = puVar6[0x10];
                                                if (*(int *)(iVar15 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                piVar5 = (int *)UnityEngine.Rect::get_width
                                                                          (iVar15 + 0x10,0);
                                                iVar15 = piVar14[0x12];
                                                if (iVar15 != 0) {
                                                  if (*(int *)(iVar15 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  uVar2 = UnityEngine.Rect::get_height
                                                                    (iVar15 + 0x10,0);
                                                  uStack_8c = 0;
                                                  uStack_90 = 0;
                                                  UnityEngine.Vector2::_ctor
                                                            (&uStack_90,piVar5,uVar2,0);
                                                  if (iVar3 != 0) {
                                                    UIImage::SetSize(iVar3,uStack_90,uStack_8c,0);
                                                    if (puVar6[0x10] != 0) {
                                                      UIControl::SetParent(puVar6[0x10],puVar6,0);
                                                      piVar5 = (int *)PTR_DAT_0127ccd8;
                                                      iVar15 = *(int *)PTR_DAT_0127ccd8;
                                                      if ((char)piVar14[0x16] == '\0') {
                                                        if (((*(ushort *)(iVar15 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar15 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar15 = *piVar5;
                                                        }
                                                        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) +
                                                                         0x254);
                                                        if (iVar15 != 0) {
                                                          if (*(uint *)(iVar15 + 0xc) <= extraout_r1
                                                             ) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar15 = iVar15 + extraout_r1 * 0x10;
                                                          uVar26 = *(undefined8 *)(iVar15 + 0x18);
                                                          puVar8 = (undefined8 *)(puVar6 + 0x13);
                                                          *puVar8 = *(undefined8 *)(iVar15 + 0x10);
                                                          *(undefined8 *)(puVar6 + 0x15) = uVar26;
                                                          if (extraout_r2 != 0) goto LAB_002277e6;
                                                          iVar15 = *piVar5;
                                                          if (((*(byte *)(iVar15 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar15 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar15 = *piVar5;
                                                          }
                                                          iVar15 = *(int *)(*(int *)(iVar15 + 0x50)
                                                                           + 0x254);
                                                          if (iVar15 != 0) {
                                                            if (*(uint *)(iVar15 + 0xc) <=
                                                                extraout_r3) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar15 = iVar15 + extraout_r3 * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar15 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar15 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar15 = *piVar5;
                                                        }
                                                        iVar15 = *(int *)(*(int *)(iVar15 + 0x50) +
                                                                         600);
                                                        if (iVar15 != 0) {
                                                          uVar17 = (int)(extraout_r1 +
                                                                        ((uint)((int)extraout_r1 >>
                                                                               0x1f) >> 0x1e)) >> 2;
                                                          if (*(uint *)(iVar15 + 0xc) <= uVar17) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          iVar15 = iVar15 + uVar17 * 0x10;
                                                          uVar26 = *(undefined8 *)(iVar15 + 0x18);
                                                          puVar8 = (undefined8 *)(puVar6 + 0x13);
                                                          *puVar8 = *(undefined8 *)(iVar15 + 0x10);
                                                          *(undefined8 *)(puVar6 + 0x15) = uVar26;
                                                          if (extraout_r2 == 0) {
                                                            iVar15 = *piVar5;
                                                            if (((*(byte *)(iVar15 + 0xad) & 1) != 0
                                                                ) && (*(int *)(iVar15 + 0x60) == 0))
                                                            {
                                                              func_0x00e97f1c();
                                                              iVar15 = *piVar5;
                                                            }
                                                            iVar15 = *(int *)(*(int *)(iVar15 + 0x50
                                                                                      ) + 600);
                                                            if (iVar15 == 0) goto LAB_0022786e;
                                                            uVar17 = (int)(extraout_r3 +
                                                                          ((uint)((int)extraout_r3
                                                                                 >> 0x1f) >> 0x1e))
                                                                     >> 2;
                                                            if (*(uint *)(iVar15 + 0xc) <= uVar17) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                            }
                                                            iVar15 = iVar15 + uVar17 * 0x10;
LAB_002277e4:
                                                            puVar8 = (undefined8 *)(iVar15 + 0x10);
                                                          }
LAB_002277e6:
                                                          uVar26 = puVar8[1];
                                                          *(undefined8 *)(puVar6 + 0x17) = *puVar8;
                                                          *(undefined8 *)(puVar6 + 0x19) = uVar26;
                                                          if (puVar6[0xf] != 0) {
                                                            UIImage::SetColor(puVar6[0xf],
                                                                              puVar6[0x13],
                                                                              puVar6[0x14],
                                                                              puVar6[0x15]);
                                                            if (puVar6[0x10] != 0) {
                                                              UIImage::SetColor(puVar6[0x10],
                                                                                puVar6[0x17],
                                                                                puVar6[0x18],
                                                                                puVar6[0x19]);
                                                              puVar6[0x12] = 0x3f800000;
                                                              UIControl::SetParent(puVar6,piVar14,0)
                                                              ;
                                                              func_0x00e97d5c(&uStack_60,0xe,puVar6)
                                                              ;
                                                              (*(code *)*puStack_5c)(uStack_60);
                                                              piVar11 = (int *)piVar14[0xf];
                                                              if (piVar11 != (int *)0x0) {
                                                                if (piVar11[3] == 0) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                }
                                                                iVar15 = func_0x00e87760(*(
                                                  undefined4 *)(*piVar11 + 0x18),*puVar6);
                                                  if (iVar15 != 0) {
                                                    piVar11[4] = (int)puVar6;
                                                    return extraout_s0_02;
                                                  }
                                                  goto LAB_00227872;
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
                        else if (extraout_r2 == 3) {
                          if (piVar5 != (int *)0x0) {
                            iVar15 = piVar14[0x15];
                            uVar7 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (extraout_r2 == 2) {
                          if (piVar5 != (int *)0x0) {
                            iVar15 = piVar14[0x15];
                            uVar7 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          if (extraout_r2 != 1) goto LAB_0022751e;
                          if (piVar5 != (int *)0x0) {
                            iVar15 = piVar14[0x15];
                            uVar7 = 0xc;
                            goto LAB_0022751a;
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
      iVar15 = piStack_94[0xf];
      if (iVar15 != 0) {
        iVar3 = piStack_94[0x13];
        if (*(uint *)(iVar15 + 0xc) <= iVar3 - 1U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(iVar15 + (iVar3 - 1U) * 4 + 0x10) != 0) {
          KillInfoLineHUD::Destroy();
          iVar15 = piStack_94[0xf];
          if (iVar15 != 0) {
            piVar11 = (int *)(piStack_94[0x13] + -1);
            if (*(int **)(iVar15 + 0xc) <= piVar11) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(iVar15 + (int)piVar11 * 4 + 0x10) = 0;
            goto LAB_00226fb0;
          }
        }
      }
    }
  }
LAB_0022786e:
  func_0x00e899f0();
LAB_00227872:
  func_0x00e89c8c();
  iVar15 = func_0x001c50f0();
  uVar20 = (ulonglong)extraout_s0_03;
  uVar17 = extraout_s0_03;
  if (0 < *(int *)(iVar15 + 0x4c)) {
    uVar2 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar21 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar3 = 4;
    do {
      iVar12 = *(int *)(iVar15 + 0x3c);
      if (iVar12 == 0) goto LAB_00227bdc;
      uVar17 = iVar3 - 4;
      if (*(uint *)(iVar12 + 0xc) <= uVar17) {
        func_0x00e89b48();
        uVar18 = func_0x00e89944();
        uVar20 = (ulonglong)uVar18;
      }
      if (*(int *)(iVar12 + iVar3 * 4) != 0) {
        iVar12 = *(int *)(iVar15 + 0x3c);
        if (iVar12 == 0) {
LAB_00227bdc:
          uVar17 = func_0x00e899f0();
          return uVar17;
        }
        if (*(uint *)(iVar12 + 0xc) <= uVar17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar9 = *(int *)(iVar12 + iVar3 * 4);
        if (iVar9 != 0) {
          piVar5 = *(int **)(iVar15 + 0x3c);
        }
        if (iVar9 == 0 || piVar5 == (int *)0x0) goto LAB_00227bdc;
        if (*(float *)(iVar9 + 0x48) <= 0.0) {
          if ((uint)piVar5[3] <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (piVar5[iVar3] == 0) goto LAB_00227bdc;
          uVar18 = KillInfoLineHUD::Destroy();
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            uVar18 = func_0x00e89944();
          }
          uVar20 = (ulonglong)uVar18;
          *(undefined4 *)(iVar12 + iVar3 * 4) = 0;
        }
        else {
          if ((uint)piVar5[3] <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = piVar5[iVar3];
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x3c);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar10 + 0x4c);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar10 + 0x50);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar25 = *(undefined4 *)(iVar10 + 0x54);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar19 = *(undefined4 *)(iVar12 + 0x48), uStack_110 = uVar2, uStack_10c = uVar7,
             uStack_108 = uVar21, uStack_104 = uVar22,
             UnityEngine.Color::_ctor(uVar19,&uStack_110,uVar23,uVar24,uVar25,uVar19,0), iVar9 == 0)
             ) goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_110,uStack_10c,uStack_108,uStack_104,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x40);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar23 = *(undefined4 *)(iVar10 + 0x5c);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar24 = *(undefined4 *)(iVar10 + 0x60);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar10 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar10 == 0 || iVar12 == 0) goto LAB_00227bdc;
          uVar25 = *(undefined4 *)(iVar10 + 100);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar19 = *(undefined4 *)(iVar12 + 0x48), uStack_120 = uVar2, uStack_11c = uVar7,
             uStack_118 = uVar21, uStack_114 = uVar22,
             UnityEngine.Color::_ctor(uVar19,&uStack_120,uVar23,uVar24,uVar25,uVar19,0), iVar9 == 0)
             ) goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_120,uStack_11c,uStack_118,uStack_114,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar9 = *(int *)(iVar12 + iVar3 * 4);
          if (iVar9 != 0) {
            iVar12 = *(int *)(iVar15 + 0x3c);
          }
          if (iVar9 == 0 || iVar12 == 0) goto LAB_00227bdc;
          iVar9 = *(int *)(iVar9 + 0x44);
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar12 = *(int *)(iVar12 + iVar3 * 4);
          if ((iVar12 == 0) ||
             (uVar23 = *(undefined4 *)(iVar12 + 0x48), uStack_130 = uVar2, uStack_12c = uVar7,
             uStack_128 = uVar21, uStack_124 = uVar22,
             UnityEngine.Color::_ctor(uVar23,&uStack_130,0x3f800000,0x3f800000,0x3f800000,uVar23,0),
             iVar9 == 0)) goto LAB_00227bdc;
          UIImage::SetColor(iVar9,uStack_130,uStack_12c,uStack_128,uStack_124,0);
          iVar12 = *(int *)(iVar15 + 0x3c);
          if (iVar12 == 0) goto LAB_00227bdc;
          if (*(uint *)(iVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          piVar5 = *(int **)(iVar12 + iVar3 * 4);
          if (piVar5 == (int *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),piVar5[0x12]);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar15 + 0x50));
          uVar23 = UnityEngine.Time::get_deltaTime(0,0);
          uVar26 = FloatVectorMult(unaff_d11,CONCAT44(uVar23,uVar23),2,0x20);
          uVar20 = FloatVectorSub(unaff_d10,uVar26,2,0x20);
          piVar5[0x12] = (int)uVar20;
        }
      }
      uVar17 = (uint)uVar20;
      iVar12 = iVar3 + -3;
      iVar3 = iVar3 + 1;
    } while (iVar12 < *(int *)(iVar15 + 0x4c));
  }
  return uVar17;
}



// void VersusBattleHUD__DoAutoBalance (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223be0

void VersusBattleHUD::DoAutoBalance(void)

{
  return;
}



// void VersusBattleHUD__WaitVSRebirthStart (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223be4

void VersusBattleHUD::WaitVSRebirthStart(int param_1)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x00e97d5c(&uStack_10,0xe);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// void VersusBattleHUD__WaitVSRebirthEnd (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223c04

uint VersusBattleHUD::WaitVSRebirthEnd(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r6;
  uint uVar6;
  uint extraout_s0;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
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
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar4 = *(int *)(param_2 + 0x98);
  if (iVar4 == 0) {
    return param_1;
  }
  *(undefined1 *)(iVar4 + 0x6d) = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x3c),0,0);
  }
  if (*(int *)(iVar4 + 0x40) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x40),0,0);
  }
  if (*(int *)(iVar4 + 0x44) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x44),0,0);
  }
  if (*(int *)(iVar4 + 0x58) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x58),0,0);
  }
  if (*(int *)(iVar4 + 0x48) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x48),0,0);
  }
  if (*(int *)(iVar4 + 0x4c) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x4c),0,0);
  }
  if (*(int *)(iVar4 + 0x50) != 0) {
    param_1 = UIControl::set_Visible(*(int *)(iVar4 + 0x50),0,0);
  }
  if (*(int *)(iVar4 + 0x54) != 0) {
    UIControl::set_Visible(*(int *)(iVar4 + 0x54),0,0);
    if (*(int *)(iVar4 + 0x54) == 0) {
      iVar1 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      iStack_18 = iVar4;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth();
      if (*(int *)(iVar1 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,0xd);
        uVar6 = (*(code *)*puStack_1c)(uStack_20);
        return uVar6;
      }
      iVar4 = func_0x00e899f0();
      uVar9 = (ulonglong)extraout_s0;
      iVar4 = *(int *)(iVar4 + 0x94);
      if (iVar4 == 0) {
        return extraout_s0;
      }
      uVar6 = extraout_s0;
      if (0 < *(int *)(iVar4 + 0x4c)) {
        uVar10 = 0;
        uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar1 = 4;
        do {
          iVar5 = *(int *)(iVar4 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          uVar6 = iVar1 - 4;
          if (*(uint *)(iVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            uVar7 = func_0x00e89944();
            uVar9 = (ulonglong)uVar7;
          }
          if (*(int *)(iVar5 + iVar1 * 4) != 0) {
            iVar5 = *(int *)(iVar4 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              uVar6 = func_0x00e899f0();
              return uVar6;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar5 + iVar1 * 4);
            if (iVar2 != 0) {
              unaff_r6 = *(int *)(iVar4 + 0x3c);
            }
            if (iVar2 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            if (*(float *)(iVar2 + 0x48) <= 0.0) {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(unaff_r6 + iVar1 * 4) == 0) goto LAB_00227bdc;
              uVar7 = KillInfoLineHUD::Destroy();
              iVar5 = *(int *)(iVar4 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                uVar7 = func_0x00e89944();
              }
              uVar9 = (ulonglong)uVar7;
              *(undefined4 *)(iVar5 + iVar1 * 4) = 0;
            }
            else {
              if (*(uint *)(unaff_r6 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(unaff_r6 + iVar1 * 4);
              if (iVar2 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar2 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar2 = *(int *)(iVar2 + 0x3c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar3 + 0x4c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar3 + 0x50);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar3 + 0x54);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar1 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_80 = uVar10, uStack_7c = uVar11,
                 uStack_78 = uVar12, uStack_74 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_80,uVar14,uVar15,uVar16,uVar8,0), iVar2 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar2,uStack_80,uStack_7c,uStack_78,uStack_74,0);
              iVar5 = *(int *)(iVar4 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar2 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar2 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar2 = *(int *)(iVar2 + 0x40);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar14 = *(undefined4 *)(iVar3 + 0x5c);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar15 = *(undefined4 *)(iVar3 + 0x60);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar3 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              uVar16 = *(undefined4 *)(iVar3 + 100);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar1 * 4);
              if ((iVar5 == 0) ||
                 (uVar8 = *(undefined4 *)(iVar5 + 0x48), uStack_90 = uVar10, uStack_8c = uVar11,
                 uStack_88 = uVar12, uStack_84 = uVar13,
                 UnityEngine.Color::_ctor(uVar8,&uStack_90,uVar14,uVar15,uVar16,uVar8,0), iVar2 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar2,uStack_90,uStack_8c,uStack_88,uStack_84,0);
              iVar5 = *(int *)(iVar4 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(iVar5 + iVar1 * 4);
              if (iVar2 != 0) {
                iVar5 = *(int *)(iVar4 + 0x3c);
              }
              if (iVar2 == 0 || iVar5 == 0) goto LAB_00227bdc;
              iVar2 = *(int *)(iVar2 + 0x44);
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar5 = *(int *)(iVar5 + iVar1 * 4);
              if ((iVar5 == 0) ||
                 (uVar14 = *(undefined4 *)(iVar5 + 0x48), uStack_a0 = uVar10, uStack_9c = uVar11,
                 uStack_98 = uVar12, uStack_94 = uVar13,
                 UnityEngine.Color::_ctor
                           (uVar14,&uStack_a0,0x3f800000,0x3f800000,0x3f800000,uVar14,0), iVar2 == 0
                 )) goto LAB_00227bdc;
              UIImage::SetColor(iVar2,uStack_a0,uStack_9c,uStack_98,uStack_94,0);
              iVar5 = *(int *)(iVar4 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(uint *)(iVar5 + 0xc) <= uVar6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar1 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar4 + 0x50)
                                  );
              uVar14 = UnityEngine.Time::get_deltaTime(0,0);
              uVar17 = FloatVectorMult(unaff_d11,CONCAT44(uVar14,uVar14),2,0x20);
              uVar9 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar9;
            }
          }
          uVar6 = (uint)uVar9;
          iVar5 = iVar1 + -3;
          iVar1 = iVar1 + 1;
        } while (iVar5 < *(int *)(iVar4 + 0x4c));
      }
      return uVar6;
    }
    param_1 = UIControl::set_Enable(*(int *)(iVar4 + 0x54),0,0);
  }
  if (*(int *)(iVar4 + 0x5c) == 0) {
    return param_1;
  }
  *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0x20) = 0;
  return param_1;
}



// void VersusBattleHUD__OnVSRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223c14

void VersusBattleHUD::OnVSRebirth(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 unaff_lr;
  bool bVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  iVar1 = *(int *)(param_1 + 0x98);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x6c) == '\0') {
    return;
  }
  *(undefined1 *)(iVar1 + 0x6c) = 0;
  if (*(int *)(iVar1 + 0x68) != 0) {
    iVar2 = UserState::GetMithril(*(int *)(iVar1 + 0x68),0);
    if (iVar2 < 1) {
      return;
    }
    if (*(int *)(iVar1 + 0x68) != 0) {
      UserState::BuyWithMithril(*(int *)(iVar1 + 0x68),1,0);
      *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + 1;
      if ((*(int *)(iVar1 + 0x68) != 0) &&
         (iVar1 = UserState::get_OperInfo(*(int *)(iVar1 + 0x68),0), iVar1 != 0)) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(iVar1,0);
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r5 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r5 != 0) {
    if (*(int *)(unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r5 + 0x10);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r5 = *(int *)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r5 != 0) {
      uVar3 = *(uint *)(unaff_r5 + 0xc);
      if (uVar3 < 0x1c) {
        func_0x00e89b48();
        uVar3 = func_0x00e89944();
      }
      bVar6 = iVar5 != 0;
      if (bVar6) {
        uVar3 = *(uint *)(unaff_r5 + 0x7c);
      }
      if (bVar6 && uVar3 != 0) {
        *(int *)(iVar1 + 0x4c) = (int)((ulonglong)uVar7 >> 0x20);
        *(undefined4 *)(iVar1 + 0x50) = extraout_r2;
        *(undefined4 *)(iVar1 + 0x54) = extraout_r3;
        *(undefined4 *)(iVar1 + 0x58) = unaff_r4;
        *(undefined4 *)(iVar1 + 0x5c) = unaff_lr;
        *(undefined4 *)(iVar1 + 0x60) = in_stack_00000000;
        *(undefined4 *)(iVar1 + 100) = in_stack_00000004;
        *(undefined4 *)(iVar1 + 0x68) = in_stack_00000008;
        UIControl::set_Visible(iVar1,1,0);
        *(undefined1 *)(iVar1 + 0x21) = 1;
        return;
      }
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar3 = uVar4;
  iStack_38 = iVar1;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar4 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar3 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar6 = *(int *)(uVar4 + 0x40) != 0;
  if (bVar6) {
    uVar3 = (uint)*(byte *)(uVar4 + 0x6c);
  }
  if (bVar6 && uVar3 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar4 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}



