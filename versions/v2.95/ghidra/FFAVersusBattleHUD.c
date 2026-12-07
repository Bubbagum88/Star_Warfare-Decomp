// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FFAVersusBattleHUD___ctor (FFAVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21ec18

void FFAVersusBattleHUD::_ctor(int param_1,undefined4 param_2)

{
  VersusBattleHUD::_ctor();
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// bool FFAVersusBattleHUD__Create (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ec28

undefined4 FFAVersusBattleHUD::Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e74c = '\x01';
  }
  BattleHUD::Create(param_1);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameUIManager::GetInstance(0,0);
  if (iVar2 != 0) {
    GameUIManager::LoadHUD(iVar2,3,*(undefined4 *)(param_1 + 8),param_1,0);
    iVar3 = *(int *)(param_1 + 8);
    iVar2 = extraout_r2;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x28);
    }
    if (iVar3 != 0 && iVar2 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x90);
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,uVar1);
      return 1;
    }
  }
  func_0x00e899f0();
  BattleHUD::Create();
  return 1;
}



// void FFAVersusBattleHUD__Close (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecd0

int FFAVersusBattleHUD::Close(int param_1)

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



// void FFAVersusBattleHUD__UpdateAllHUD (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecd4

void FFAVersusBattleHUD::UpdateAllHUD(undefined4 param_1)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,param_1);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick(param_1);
  return;
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecf8

void FFAVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined *unaff_r4;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined *unaff_r5;
  undefined *puVar11;
  undefined *puVar12;
  undefined *unaff_r6;
  undefined *puVar13;
  undefined4 ******unaff_r7;
  int unaff_r8;
  int iVar14;
  int unaff_r10;
  undefined4 uVar15;
  undefined4 unaff_r11;
  undefined4 *puVar16;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined4 uStack_58;
  undefined2 auStack_54 [2];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth();
  puVar11 = (undefined *)0x141e758;
  if (cRam0141e758 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e758 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar11 = *(undefined **)(iVar2 + 0x1c);
  }
  puVar9 = unaff_r4;
  puVar13 = unaff_r6;
  iVar14 = unaff_r8;
  if (iVar2 == 0 || puVar11 == (undefined *)0x0) {
LAB_00222ec6:
    unaff_r8 = iVar14;
    unaff_r6 = puVar13;
    iVar14 = func_0x00e899f0();
    uStack_28 = 0x222ecb;
    puStack_30 = puVar9;
    ppppppuStack_2c = (undefined4 ******)(auStack_24 + 7);
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    puStack_34 = puStack_30;
    iVar2 = 0x141e754;
    puStack_30 = puVar11;
    if (cRam0141e754 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      cRam0141e754 = '\x01';
    }
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        if (iVar4 == 0) {
          return;
        }
        iVar4 = GameWorld::GetPlayer(iVar4,0);
        if (iVar4 != 0) {
          iVar14 = *(int *)(iVar14 + 0xb4);
        }
        if (iVar4 == 0 || iVar14 == 0) {
          return;
        }
        iVar4 = Player::get_VSStatistics(iVar4,0);
        if (iVar4 != 0) {
          uVar1 = PlayerVSStatistics::get_Score(iVar4,0);
          uVar17 = CONCAT44(uVar1,iVar14);
          puVar16 = auStack_24;
          unaff_r4 = puStack_34;
          unaff_r5 = puStack_30;
          unaff_r7 = ppppppuStack_2c;
          unaff_lr = uStack_28;
          goto VersusPlayerScoreHUD_SetScore;
        }
      }
    }
    unaff_r4 = (undefined *)func_0x00e899f0();
    uStack_38 = 0x222f99;
    unaff_r7 = &ppppppuStack_3c;
    puVar16 = &uStack_58;
    unaff_r5 = (undefined *)0x141e750;
    iStack_50 = unaff_r8;
    iStack_4c = param_1;
    iStack_48 = iVar14;
    iStack_44 = iVar2;
    puStack_40 = unaff_r6;
    ppppppuStack_3c = &ppppppuStack_2c;
    if (cRam0141e750 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      uVar1 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar1;
    }
    auStack_54[0] = 0;
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r5 = *(undefined **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r5 != (undefined *)0x0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = PTR_DAT_0127cb14;
      unaff_r5 = *(undefined **)(unaff_r5 + 0x10);
      if ((unaff_r5 == (undefined *)0x0) || (unaff_r4[0xb0] != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if (iVar2 != 0) {
        iVar2 = GameApp::GetGameWorld(iVar2,0);
        if (iVar2 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
          unaff_r6 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
          if (unaff_r6 == (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = Lobby::GetInstance(0,0);
          if (iVar2 != 0) {
            auStack_54[0] = Lobby::get_WinValue(iVar2,0);
            unaff_r8 = *(int *)(unaff_r4 + 0xa0);
            iVar2 = VSBattleInformation::get_TopScore(unaff_r6,0);
            if (iVar2 != 0) {
              param_1 = 0;
              unaff_r6 = (undefined *)System.Int32::ToString(iVar2 + 0xc,0);
              unaff_r4 = (undefined *)System.Int16::ToString(auStack_54,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_58 = 0;
              uVar1 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,unaff_r4);
              if (unaff_r8 != 0) {
                uStack_58 = 0;
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,uVar1);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    uVar17 = func_0x00e899f0();
  }
  else {
    if (*(int *)(puVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar12 = *(undefined **)(puVar11 + 0x10);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      puVar13 = *(undefined **)(iVar2 + 0x1c);
    }
    puVar11 = puVar12;
    if (iVar2 == 0 || puVar13 == (undefined *)0x0) goto LAB_00222ec6;
    uVar3 = *(uint *)(puVar13 + 0xc);
    if (uVar3 < 0x1c) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    puVar11 = PTR_DAT_0127cb14;
    if (puVar12 != (undefined *)0x0) {
      uVar3 = *(uint *)(puVar13 + 0x7c);
    }
    if (puVar12 == (undefined *)0x0 || uVar3 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_00222ec6;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) goto LAB_00222ec6;
    puVar11 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
    if (puVar11 != (undefined *)0x0) {
      puVar13 = *(undefined **)(param_1 + 0xb8);
    }
    if (puVar11 == (undefined *)0x0 || puVar13 == (undefined *)0x0) {
      return;
    }
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0) goto LAB_00222ec6;
    VersusPlayerScoreHUD::SetIconID(puVar13,*(undefined4 *)(iVar2 + 8));
    puVar9 = PTR_DAT_0127ccd8;
    iVar14 = *(int *)(param_1 + 0xb8);
    iVar2 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar9;
    }
    puVar13 = *(undefined **)(*(int *)(iVar2 + 0x50) + 0x254);
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0 || puVar13 == (undefined *)0x0) goto LAB_00222ec6;
    puVar9 = *(undefined **)(iVar2 + 8);
    if (*(undefined **)(puVar13 + 0xc) <= puVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar14 == 0) goto LAB_00222ec6;
    auStack_24[0] = *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x1c);
    VersusPlayerScoreHUD::SetIconColor
              (iVar14,*(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x10),
               *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x14),
               *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x18));
    puVar9 = *(undefined **)(param_1 + 0xb8);
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0 || puVar9 == (undefined *)0x0) goto LAB_00222ec6;
    uVar17 = CONCAT44(*(undefined4 *)(iVar2 + 0xc),puVar9);
    param_1 = unaff_r10;
    puVar16 = (undefined4 *)register0x00000054;
  }
VersusPlayerScoreHUD_SetScore:
  iVar14 = (int)uVar17;
  puVar16[-1] = unaff_lr;
  puVar16[-2] = unaff_r7;
  puVar16[-3] = unaff_r6;
  puVar16[-4] = unaff_r5;
  puVar16[-5] = unaff_r4;
  puVar16[-6] = param_1;
  puVar16[-7] = unaff_r8;
  puVar16[-8] = (int)((ulonglong)uVar17 >> 0x20);
  iVar2 = 0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (undefined *)0x1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar1;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      unaff_r6 = *(undefined **)(iVar14 + 0x44);
    }
    if (iVar2 == 0 || unaff_r6 == (undefined *)0x0) {
      return;
    }
    param_1 = 0;
    unaff_r8 = System.Int32::ToString(puVar16 + -8,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    puVar16[-10] = 0;
    UINumeric::SetNumeric(unaff_r6,iVar2,4,uVar1);
    iVar4 = *(int *)(iVar14 + 0x44);
    if (iVar4 != 0) {
      uVar1 = *(undefined4 *)(iVar14 + 0x5c);
      uVar6 = *(undefined4 *)(iVar14 + 0x60);
      uVar8 = *(undefined4 *)(iVar14 + 100);
      puVar16[-10] = *(undefined4 *)(iVar14 + 0x68);
      puVar16[-9] = 0;
      UINumeric::SetColor(iVar4,uVar1,uVar6,uVar8);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar4 = (int)uVar17;
  puVar16[-0xb] = 0x22325b;
  puVar16[-0xc] = puVar16 + -2;
  puVar16[-0xd] = unaff_r6;
  puVar16[-0xe] = iVar2;
  puVar16[-0xf] = iVar14;
  puVar16[-0x10] = unaff_r11;
  puVar16[-0x11] = param_1;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(undefined **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r6 != (undefined *)0x0) {
    uVar3 = *(uint *)(unaff_r6 + 0xc);
    if (uVar3 < 0x1c) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    iVar2 = *(int *)(unaff_r6 + 0x7c);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar4 + 0x3c);
    }
    if (iVar2 == 0 || uVar3 == 0) {
      return;
    }
    unaff_r11 = 0;
    puVar16[-0x13] = 0;
    UIImage::SetTexture(uVar3,iVar2,1,(int)((ulonglong)uVar17 >> 0x20));
    iVar2 = *(int *)(iVar4 + 0x3c);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x4c);
      uVar6 = *(undefined4 *)(iVar4 + 0x50);
      uVar8 = *(undefined4 *)(iVar4 + 0x54);
      puVar16[-0x13] = *(undefined4 *)(iVar4 + 0x58);
      puVar16[-0x12] = 0;
      UIImage::set_Rect(iVar2,uVar1,uVar6,uVar8);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  puVar16[-0x14] = 0x2232c7;
  puVar16[-0x15] = puVar16 + -0xc;
  *(undefined8 *)(puVar16 + -0x17) = uVar17;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    puVar16[-0x19] = puVar16[-0x13];
    puVar16[-0x18] = 0;
    UIImage::SetColor();
    return;
  }
  uVar1 = func_0x00e899f0();
  puVar16[-0x1a] = 0x2232e7;
  puVar16[-0x1b] = puVar16 + -0x15;
  puVar16[-0x1c] = unaff_r6;
  *(undefined8 *)(puVar16 + -0x1e) = uVar17;
  puVar16[-0x1f] = unaff_r11;
  puVar16[-0x20] = param_1;
  puVar16[-0x21] = unaff_r8;
  puVar10 = (undefined8 *)((uint)(puVar16 + -0x31) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar2 = iRam00223670;
  *(undefined4 *)(puVar10 + -8) = uVar1;
  uVar3 = uRam00223674;
  puVar11 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar2 + 0x223322;
  *(undefined4 **)((int)puVar10 - 0x14) = puVar16 + -0x1b;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  *(uint *)(puVar10 + -2) = (uVar3 | 1) + 0x223334;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  iVar2 = -1;
  *(undefined4 *)(puVar10 + -0xb) = 0;
  *(undefined4 *)((int)puVar10 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar10 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar10 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar14 = Res2DManager::GetInstance(0,0);
  if (iVar14 == 0) goto LAB_00223648;
  iVar14 = *(int *)(iVar14 + 0x1c);
  iVar2 = 0;
  if (iVar14 == 0) goto LAB_0022363e;
  if (*(int *)(iVar14 + 0xc) == 0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar10 - 0x3c) = *(undefined4 *)(iVar14 + 0x10);
  if (*(int *)((int)puVar10 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar2 = -1;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar14 = GameApp::GetInstance(0,0);
  if (iVar14 == 0) {
LAB_00223648:
    *(int *)(puVar10 + -6) = iVar2;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = GameApp::GetGameWorld(iVar14,0);
    if (iVar14 == 0) {
LAB_0022363e:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    iVar2 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = GameWorld::GetRemotePlayers(iVar14,0);
    if (iVar14 == 0) goto LAB_00223648;
    uVar1 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar10 + -0xb,iVar14,uVar1);
    iVar14 = 0;
    *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar10 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar5 = *(undefined4 **)((int)puVar10 - 0x6c);
      *(int *)(puVar10 + -7) = iVar14;
      uVar1 = *puVar5;
      *(undefined4 *)(puVar10 + -6) = 1;
      iVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (puVar10 + -0xb,uVar1);
      puVar13 = PTR_DAT_0127caf4;
      if (iVar14 != 1) break;
      uVar1 = **(undefined4 **)(puVar10 + -0xe);
      *(undefined4 *)(puVar10 + -6) = 2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (puVar10 + -0xb,uVar1);
      iVar14 = *(int *)(puVar10 + -7);
      if (iVar4 != 0) {
        iVar14 = iVar14 + 1;
      }
    }
    unaff_r8 = 0;
    puVar11 = (undefined *)0x1;
    uVar1 = *(undefined4 *)((int)puVar10 - 0x54);
    uVar6 = *(undefined4 *)(puVar10 + -10);
    uVar8 = *(undefined4 *)((int)puVar10 - 0x4c);
    unaff_r6 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -0xd) = *(undefined4 *)(puVar10 + -0xb);
    *(undefined4 *)((int)puVar10 - 100) = uVar1;
    *(undefined4 *)(puVar10 + -0xc) = uVar6;
    *(undefined4 *)((int)puVar10 - 0x5c) = uVar8;
    uVar1 = *(undefined4 *)puVar13;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = func_0x00e91990(uVar1);
    if (iVar14 != 0) {
      uVar1 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -9,0,uVar1);
      pcVar7 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar7)(*(undefined4 *)(puVar10 + -9));
      iVar2 = 1;
      iVar14 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
      if (iVar14 != 0) {
        uVar1 = *(undefined4 *)((int)puVar10 - 0x3c);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        *(undefined4 *)(puVar10 + -0x10) = 0;
        UIImage::SetTexture(iVar14,uVar1,8,*(undefined4 *)(puVar10 + -7));
        puVar11 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
        iVar14 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar14 = *(int *)puVar11;
        }
        if (iVar2 != 0) {
          iVar14 = *(int *)(iVar14 + 0x50);
          puVar11 = (undefined *)0xffffffff;
          uVar1 = *(undefined4 *)(iVar14 + 0x280);
          uVar6 = *(undefined4 *)(iVar14 + 0x284);
          uVar8 = *(undefined4 *)(iVar14 + 0x288);
          uVar15 = *(undefined4 *)(iVar14 + 0x28c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          *(undefined4 *)(puVar10 + -0x10) = uVar15;
          *(undefined4 *)((int)puVar10 - 0x7c) = 0;
          UIImage::SetColor(iVar2,uVar1,uVar6,uVar8);
          iVar14 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
          if (iVar14 != 0) {
            uVar15 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xd0);
            uVar8 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xcc);
            uVar6 = *(undefined4 *)(*(int *)(puVar10 + -8) + 200);
            uVar1 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xc4);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            *(undefined4 *)(puVar10 + -0x10) = uVar15;
            *(undefined4 *)((int)puVar10 - 0x7c) = 0;
            UIImage::set_Rect(iVar14,uVar1,uVar6,uVar8);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(undefined **)(puVar10 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar10 + -6) = puVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar17 = __Unwind_SjLj_Resume();
  *(short *)((int)puVar16 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x223671;
  *(undefined4 **)(puVar10 + -0x11) = puVar16 + -0x1b;
  *(undefined **)((int)puVar10 - 0x8c) = puVar11;
  *(int *)(puVar10 + -0x12) = iVar2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar17 + 8) = (int)((ulonglong)uVar17 >> 0x20);
  return;
}



// void FFAVersusBattleHUD__UpdateTopScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ed0c

void FFAVersusBattleHUD::UpdateTopScore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined *unaff_r4;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined *unaff_r5;
  undefined *puVar11;
  undefined *puVar12;
  undefined *unaff_r6;
  undefined *puVar13;
  undefined4 ******unaff_r7;
  int unaff_r8;
  int iVar14;
  int unaff_r10;
  undefined4 uVar15;
  undefined4 unaff_r11;
  undefined4 *puVar16;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  undefined4 uStack_58;
  undefined2 auStack_54 [2];
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 ******ppppppuStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  puVar11 = (undefined *)0x141e758;
  if (cRam0141e758 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e758 = '\x01';
  }
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar11 = *(undefined **)(iVar2 + 0x1c);
  }
  puVar9 = unaff_r4;
  puVar13 = unaff_r6;
  iVar14 = unaff_r8;
  if (iVar2 == 0 || puVar11 == (undefined *)0x0) {
LAB_00222ec6:
    unaff_r8 = iVar14;
    unaff_r6 = puVar13;
    iVar14 = func_0x00e899f0();
    uStack_28 = 0x222ecb;
    puStack_30 = puVar9;
    ppppppuStack_2c = (undefined4 ******)(auStack_24 + 7);
    VersusBattleHUD::UpdateAllHUDWhenFinish();
    puStack_34 = puStack_30;
    iVar2 = 0x141e754;
    puStack_30 = puVar11;
    if (cRam0141e754 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      cRam0141e754 = '\x01';
    }
    iVar4 = Res2DManager::GetInstance(0,0);
    if (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x1c);
    }
    if (iVar4 != 0 && iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar2 + 0x10) == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if (iVar4 != 0) {
        iVar4 = GameApp::GetGameWorld(iVar4,0);
        if (iVar4 == 0) {
          return;
        }
        iVar4 = GameWorld::GetPlayer(iVar4,0);
        if (iVar4 != 0) {
          iVar14 = *(int *)(iVar14 + 0xb4);
        }
        if (iVar4 == 0 || iVar14 == 0) {
          return;
        }
        iVar4 = Player::get_VSStatistics(iVar4,0);
        if (iVar4 != 0) {
          uVar1 = PlayerVSStatistics::get_Score(iVar4,0);
          uVar17 = CONCAT44(uVar1,iVar14);
          puVar16 = auStack_24;
          unaff_r4 = puStack_34;
          unaff_r5 = puStack_30;
          unaff_r7 = ppppppuStack_2c;
          unaff_lr = uStack_28;
          goto VersusPlayerScoreHUD_SetScore;
        }
      }
    }
    unaff_r4 = (undefined *)func_0x00e899f0();
    uStack_38 = 0x222f99;
    unaff_r7 = &ppppppuStack_3c;
    puVar16 = &uStack_58;
    unaff_r5 = (undefined *)0x141e750;
    iStack_50 = unaff_r8;
    iStack_4c = param_1;
    iStack_48 = iVar14;
    iStack_44 = iVar2;
    puStack_40 = unaff_r6;
    ppppppuStack_3c = &ppppppuStack_2c;
    if (cRam0141e750 == '\0') {
      uVar1 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
      uVar1 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
      uVar1 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar1;
      uVar1 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar1;
    }
    auStack_54[0] = 0;
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      unaff_r5 = *(undefined **)(iVar2 + 0x1c);
    }
    if (iVar2 != 0 && unaff_r5 != (undefined *)0x0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = PTR_DAT_0127cb14;
      unaff_r5 = *(undefined **)(unaff_r5 + 0x10);
      if ((unaff_r5 == (undefined *)0x0) || (unaff_r4[0xb0] != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if (iVar2 != 0) {
        iVar2 = GameApp::GetGameWorld(iVar2,0);
        if (iVar2 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
          unaff_r6 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
          if (unaff_r6 == (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar2 = Lobby::GetInstance(0,0);
          if (iVar2 != 0) {
            auStack_54[0] = Lobby::get_WinValue(iVar2,0);
            unaff_r8 = *(int *)(unaff_r4 + 0xa0);
            iVar2 = VSBattleInformation::get_TopScore(unaff_r6,0);
            if (iVar2 != 0) {
              param_1 = 0;
              unaff_r6 = (undefined *)System.Int32::ToString(iVar2 + 0xc,0);
              unaff_r4 = (undefined *)System.Int16::ToString(auStack_54,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_58 = 0;
              uVar1 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,unaff_r4);
              if (unaff_r8 != 0) {
                uStack_58 = 0;
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,uVar1);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    uVar17 = func_0x00e899f0();
  }
  else {
    if (*(int *)(puVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar12 = *(undefined **)(puVar11 + 0x10);
    iVar2 = Res2DManager::GetInstance(0,0);
    if (iVar2 != 0) {
      puVar13 = *(undefined **)(iVar2 + 0x1c);
    }
    puVar11 = puVar12;
    if (iVar2 == 0 || puVar13 == (undefined *)0x0) goto LAB_00222ec6;
    uVar3 = *(uint *)(puVar13 + 0xc);
    if (uVar3 < 0x1c) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    puVar11 = PTR_DAT_0127cb14;
    if (puVar12 != (undefined *)0x0) {
      uVar3 = *(uint *)(puVar13 + 0x7c);
    }
    if (puVar12 == (undefined *)0x0 || uVar3 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 == 0) goto LAB_00222ec6;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if ((iVar2 == 0) || (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 == 0)) goto LAB_00222ec6;
    puVar11 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
    if (puVar11 != (undefined *)0x0) {
      puVar13 = *(undefined **)(param_1 + 0xb8);
    }
    if (puVar11 == (undefined *)0x0 || puVar13 == (undefined *)0x0) {
      return;
    }
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0) goto LAB_00222ec6;
    VersusPlayerScoreHUD::SetIconID(puVar13,*(undefined4 *)(iVar2 + 8));
    puVar9 = PTR_DAT_0127ccd8;
    iVar14 = *(int *)(param_1 + 0xb8);
    iVar2 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar9;
    }
    puVar13 = *(undefined **)(*(int *)(iVar2 + 0x50) + 0x254);
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0 || puVar13 == (undefined *)0x0) goto LAB_00222ec6;
    puVar9 = *(undefined **)(iVar2 + 8);
    if (*(undefined **)(puVar13 + 0xc) <= puVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar14 == 0) goto LAB_00222ec6;
    auStack_24[0] = *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x1c);
    VersusPlayerScoreHUD::SetIconColor
              (iVar14,*(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x10),
               *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x14),
               *(undefined4 *)(puVar13 + (int)puVar9 * 0x10 + 0x18));
    puVar9 = *(undefined **)(param_1 + 0xb8);
    iVar2 = VSBattleInformation::get_TopScore(puVar11,0);
    if (iVar2 == 0 || puVar9 == (undefined *)0x0) goto LAB_00222ec6;
    uVar17 = CONCAT44(*(undefined4 *)(iVar2 + 0xc),puVar9);
    param_1 = unaff_r10;
    puVar16 = (undefined4 *)register0x00000054;
  }
VersusPlayerScoreHUD_SetScore:
  iVar14 = (int)uVar17;
  puVar16[-1] = unaff_lr;
  puVar16[-2] = unaff_r7;
  puVar16[-3] = unaff_r6;
  puVar16[-4] = unaff_r5;
  puVar16[-5] = unaff_r4;
  puVar16[-6] = param_1;
  puVar16[-7] = unaff_r8;
  puVar16[-8] = (int)((ulonglong)uVar17 >> 0x20);
  iVar2 = 0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (undefined *)0x1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar1;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar2 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)(iVar2 + 0x10);
    if (iVar2 != 0) {
      unaff_r6 = *(undefined **)(iVar14 + 0x44);
    }
    if (iVar2 == 0 || unaff_r6 == (undefined *)0x0) {
      return;
    }
    param_1 = 0;
    unaff_r8 = System.Int32::ToString(puVar16 + -8,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    puVar16[-10] = 0;
    UINumeric::SetNumeric(unaff_r6,iVar2,4,uVar1);
    iVar4 = *(int *)(iVar14 + 0x44);
    if (iVar4 != 0) {
      uVar1 = *(undefined4 *)(iVar14 + 0x5c);
      uVar6 = *(undefined4 *)(iVar14 + 0x60);
      uVar8 = *(undefined4 *)(iVar14 + 100);
      puVar16[-10] = *(undefined4 *)(iVar14 + 0x68);
      puVar16[-9] = 0;
      UINumeric::SetColor(iVar4,uVar1,uVar6,uVar8);
      return;
    }
  }
  uVar17 = func_0x00e899f0();
  iVar4 = (int)uVar17;
  puVar16[-0xb] = 0x22325b;
  puVar16[-0xc] = puVar16 + -2;
  puVar16[-0xd] = unaff_r6;
  puVar16[-0xe] = iVar2;
  puVar16[-0xf] = iVar14;
  puVar16[-0x10] = unaff_r11;
  puVar16[-0x11] = param_1;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    unaff_r6 = *(undefined **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && unaff_r6 != (undefined *)0x0) {
    uVar3 = *(uint *)(unaff_r6 + 0xc);
    if (uVar3 < 0x1c) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
    }
    iVar2 = *(int *)(unaff_r6 + 0x7c);
    if (iVar2 != 0) {
      uVar3 = *(uint *)(iVar4 + 0x3c);
    }
    if (iVar2 == 0 || uVar3 == 0) {
      return;
    }
    unaff_r11 = 0;
    puVar16[-0x13] = 0;
    UIImage::SetTexture(uVar3,iVar2,1,(int)((ulonglong)uVar17 >> 0x20));
    iVar2 = *(int *)(iVar4 + 0x3c);
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar4 + 0x4c);
      uVar6 = *(undefined4 *)(iVar4 + 0x50);
      uVar8 = *(undefined4 *)(iVar4 + 0x54);
      puVar16[-0x13] = *(undefined4 *)(iVar4 + 0x58);
      puVar16[-0x12] = 0;
      UIImage::set_Rect(iVar2,uVar1,uVar6,uVar8);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  puVar16[-0x14] = 0x2232c7;
  puVar16[-0x15] = puVar16 + -0xc;
  *(undefined8 *)(puVar16 + -0x17) = uVar17;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    puVar16[-0x19] = puVar16[-0x13];
    puVar16[-0x18] = 0;
    UIImage::SetColor();
    return;
  }
  uVar1 = func_0x00e899f0();
  puVar16[-0x1a] = 0x2232e7;
  puVar16[-0x1b] = puVar16 + -0x15;
  puVar16[-0x1c] = unaff_r6;
  *(undefined8 *)(puVar16 + -0x1e) = uVar17;
  puVar16[-0x1f] = unaff_r11;
  puVar16[-0x20] = param_1;
  puVar16[-0x21] = unaff_r8;
  puVar10 = (undefined8 *)((uint)(puVar16 + -0x31) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar2 = iRam00223670;
  *(undefined4 *)(puVar10 + -8) = uVar1;
  uVar3 = uRam00223674;
  puVar11 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar2 + 0x223322;
  *(undefined4 **)((int)puVar10 - 0x14) = puVar16 + -0x1b;
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  *(uint *)(puVar10 + -2) = (uVar3 | 1) + 0x223334;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  iVar2 = -1;
  *(undefined4 *)(puVar10 + -0xb) = 0;
  *(undefined4 *)((int)puVar10 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar10 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar10 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar14 = Res2DManager::GetInstance(0,0);
  if (iVar14 == 0) goto LAB_00223648;
  iVar14 = *(int *)(iVar14 + 0x1c);
  iVar2 = 0;
  if (iVar14 == 0) goto LAB_0022363e;
  if (*(int *)(iVar14 + 0xc) == 0) {
    puVar11 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar10 - 0x3c) = *(undefined4 *)(iVar14 + 0x10);
  if (*(int *)((int)puVar10 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar2 = -1;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar14 = GameApp::GetInstance(0,0);
  if (iVar14 == 0) {
LAB_00223648:
    *(int *)(puVar10 + -6) = iVar2;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = GameApp::GetGameWorld(iVar14,0);
    if (iVar14 == 0) {
LAB_0022363e:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    iVar2 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = GameWorld::GetRemotePlayers(iVar14,0);
    if (iVar14 == 0) goto LAB_00223648;
    uVar1 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar10 + -0xb,iVar14,uVar1);
    iVar14 = 0;
    *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar10 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar5 = *(undefined4 **)((int)puVar10 - 0x6c);
      *(int *)(puVar10 + -7) = iVar14;
      uVar1 = *puVar5;
      *(undefined4 *)(puVar10 + -6) = 1;
      iVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (puVar10 + -0xb,uVar1);
      puVar13 = PTR_DAT_0127caf4;
      if (iVar14 != 1) break;
      uVar1 = **(undefined4 **)(puVar10 + -0xe);
      *(undefined4 *)(puVar10 + -6) = 2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (puVar10 + -0xb,uVar1);
      iVar14 = *(int *)(puVar10 + -7);
      if (iVar4 != 0) {
        iVar14 = iVar14 + 1;
      }
    }
    unaff_r8 = 0;
    puVar11 = (undefined *)0x1;
    uVar1 = *(undefined4 *)((int)puVar10 - 0x54);
    uVar6 = *(undefined4 *)(puVar10 + -10);
    uVar8 = *(undefined4 *)((int)puVar10 - 0x4c);
    unaff_r6 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -0xd) = *(undefined4 *)(puVar10 + -0xb);
    *(undefined4 *)((int)puVar10 - 100) = uVar1;
    *(undefined4 *)(puVar10 + -0xc) = uVar6;
    *(undefined4 *)((int)puVar10 - 0x5c) = uVar8;
    uVar1 = *(undefined4 *)puVar13;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar14 = func_0x00e91990(uVar1);
    if (iVar14 != 0) {
      uVar1 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -9,0,uVar1);
      pcVar7 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar7)(*(undefined4 *)(puVar10 + -9));
      iVar2 = 1;
      iVar14 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
      if (iVar14 != 0) {
        uVar1 = *(undefined4 *)((int)puVar10 - 0x3c);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        *(undefined4 *)(puVar10 + -0x10) = 0;
        UIImage::SetTexture(iVar14,uVar1,8,*(undefined4 *)(puVar10 + -7));
        puVar11 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
        iVar14 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar14 = *(int *)puVar11;
        }
        if (iVar2 != 0) {
          iVar14 = *(int *)(iVar14 + 0x50);
          puVar11 = (undefined *)0xffffffff;
          uVar1 = *(undefined4 *)(iVar14 + 0x280);
          uVar6 = *(undefined4 *)(iVar14 + 0x284);
          uVar8 = *(undefined4 *)(iVar14 + 0x288);
          uVar15 = *(undefined4 *)(iVar14 + 0x28c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          *(undefined4 *)(puVar10 + -0x10) = uVar15;
          *(undefined4 *)((int)puVar10 - 0x7c) = 0;
          UIImage::SetColor(iVar2,uVar1,uVar6,uVar8);
          iVar14 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
          if (iVar14 != 0) {
            uVar15 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xd0);
            uVar8 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xcc);
            uVar6 = *(undefined4 *)(*(int *)(puVar10 + -8) + 200);
            uVar1 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xc4);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            *(undefined4 *)(puVar10 + -0x10) = uVar15;
            *(undefined4 *)((int)puVar10 - 0x7c) = 0;
            UIImage::set_Rect(iVar14,uVar1,uVar6,uVar8);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(undefined **)(puVar10 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar10 + -6) = puVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar17 = __Unwind_SjLj_Resume();
  *(short *)((int)puVar16 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x223671;
  *(undefined4 **)(puVar10 + -0x11) = puVar16 + -0x1b;
  *(undefined **)((int)puVar10 - 0x8c) = puVar11;
  *(int *)(puVar10 + -0x12) = iVar2;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar17 + 8) = (int)((ulonglong)uVar17 >> 0x20);
  return;
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenFinish (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21eecc

void FFAVersusBattleHUD::UpdateAllHUDWhenFinish(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined8 *puVar10;
  int unaff_r5;
  int iVar11;
  undefined *puVar12;
  undefined *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_r11;
  undefined4 *puVar14;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenFinish();
  iVar11 = 0x141e754;
  iStack_10 = unaff_r4;
  if (cRam0141e754 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e754 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar11 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 == 0 || iVar11 == 0) {
LAB_00222f94:
    iVar11 = func_0x00e899f0();
    uStack_14 = 0x222f99;
    unaff_r7 = &piStack_18;
    puVar14 = &uStack_34;
    unaff_r5 = 0x141e750;
    piStack_18 = (int *)(auStack_30 + 0x14);
    if (cRam0141e750 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    auStack_30[0] = 0;
    iVar3 = Res2DManager::GetInstance(0,0);
    if (iVar3 != 0) {
      unaff_r5 = *(int *)(iVar3 + 0x1c);
    }
    if (iVar3 != 0 && unaff_r5 != 0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = PTR_DAT_0127cb14;
      unaff_r5 = *(int *)(unaff_r5 + 0x10);
      if ((unaff_r5 == 0) || (*(char *)(iVar11 + 0xb0) != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if (iVar3 != 0) {
        iVar3 = GameApp::GetGameWorld(iVar3,0);
        if (iVar3 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance(0,0);
        if ((iVar3 != 0) && (iVar3 = GameApp::GetGameWorld(iVar3,0), iVar3 != 0)) {
          unaff_r6 = (undefined *)GameWorld::get_BattleInfo(iVar3,0);
          if (unaff_r6 == (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Lobby::GetInstance(0,0);
          if (iVar3 != 0) {
            auStack_30[0] = Lobby::get_WinValue(iVar3,0);
            unaff_r8 = *(int *)(iVar11 + 0xa0);
            iVar3 = VSBattleInformation::get_TopScore(unaff_r6,0);
            if (iVar3 != 0) {
              unaff_r10 = 0;
              unaff_r6 = (undefined *)System.Int32::ToString(iVar3 + 0xc,0);
              iVar11 = System.Int16::ToString(auStack_30,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_34 = 0;
              uVar2 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,iVar11);
              if (unaff_r8 != 0) {
                uStack_34 = 0;
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,uVar2);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    uVar15 = func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x10) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_00222f94;
    iVar11 = GameApp::GetGameWorld(iVar11,0);
    if (iVar11 == 0) {
      return;
    }
    iVar11 = GameWorld::GetPlayer(iVar11,0);
    if (iVar11 != 0) {
      param_1 = *(int *)(param_1 + 0xb4);
    }
    if (iVar11 == 0 || param_1 == 0) {
      return;
    }
    iVar11 = Player::get_VSStatistics(iVar11,0);
    if (iVar11 == 0) goto LAB_00222f94;
    uVar2 = PlayerVSStatistics::get_Score(iVar11,0);
    uVar15 = CONCAT44(uVar2,param_1);
    iVar11 = iStack_10;
    puVar14 = (undefined4 *)register0x00000054;
  }
  iVar3 = (int)uVar15;
  *(undefined4 *)((int)puVar14 + -4) = unaff_lr;
  *(int ***)((int)puVar14 + -8) = unaff_r7;
  *(undefined **)((int)puVar14 + -0xc) = unaff_r6;
  *(int *)((int)puVar14 + -0x10) = unaff_r5;
  *(int *)((int)puVar14 + -0x14) = iVar11;
  *(undefined4 *)((int)puVar14 + -0x18) = unaff_r10;
  *(int *)((int)puVar14 + -0x1c) = unaff_r8;
  *(int *)((int)puVar14 + -0x20) = (int)((ulonglong)uVar15 >> 0x20);
  iVar11 = 0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (undefined *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar2;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar11 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar11 + 0x10);
    if (iVar11 != 0) {
      unaff_r6 = *(undefined **)(iVar3 + 0x44);
    }
    if (iVar11 == 0 || unaff_r6 == (undefined *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = System.Int32::ToString((undefined1 *)((int)puVar14 + -0x20),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    *(undefined4 *)((int)puVar14 + -0x28) = 0;
    UINumeric::SetNumeric(unaff_r6,iVar11,4,uVar2);
    iVar4 = *(int *)(iVar3 + 0x44);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x5c);
      uVar7 = *(undefined4 *)(iVar3 + 0x60);
      uVar9 = *(undefined4 *)(iVar3 + 100);
      *(undefined4 *)((int)puVar14 + -0x28) = *(undefined4 *)(iVar3 + 0x68);
      *(undefined4 *)((int)puVar14 + -0x24) = 0;
      UINumeric::SetColor(iVar4,uVar2,uVar7,uVar9);
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar4 = (int)uVar15;
  *(undefined4 *)((int)puVar14 + -0x2c) = 0x22325b;
  *(undefined1 **)((int)puVar14 + -0x30) = (undefined1 *)((int)puVar14 + -8);
  *(undefined **)((int)puVar14 + -0x34) = unaff_r6;
  *(int *)((int)puVar14 + -0x38) = iVar11;
  *(int *)((int)puVar14 + -0x3c) = iVar3;
  *(undefined4 *)((int)puVar14 + -0x40) = unaff_r11;
  *(undefined4 *)((int)puVar14 + -0x44) = unaff_r10;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    unaff_r6 = *(undefined **)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && unaff_r6 != (undefined *)0x0) {
    uVar5 = *(uint *)(unaff_r6 + 0xc);
    if (uVar5 < 0x1c) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
    }
    iVar11 = *(int *)(unaff_r6 + 0x7c);
    if (iVar11 != 0) {
      uVar5 = *(uint *)(iVar4 + 0x3c);
    }
    if (iVar11 == 0 || uVar5 == 0) {
      return;
    }
    unaff_r11 = 0;
    *(undefined4 *)((int)puVar14 + -0x4c) = 0;
    UIImage::SetTexture(uVar5,iVar11,1,(int)((ulonglong)uVar15 >> 0x20));
    iVar11 = *(int *)(iVar4 + 0x3c);
    if (iVar11 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0x4c);
      uVar7 = *(undefined4 *)(iVar4 + 0x50);
      uVar9 = *(undefined4 *)(iVar4 + 0x54);
      *(undefined4 *)((int)puVar14 + -0x4c) = *(undefined4 *)(iVar4 + 0x58);
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      UIImage::set_Rect(iVar11,uVar2,uVar7,uVar9);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)((int)puVar14 + -0x50) = 0x2232c7;
  *(undefined1 **)((int)puVar14 + -0x54) = (undefined1 *)((int)puVar14 + -0x30);
  *(undefined8 *)((int)puVar14 + -0x5c) = uVar15;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    *(undefined4 *)((int)puVar14 + -100) = *(undefined4 *)((int)puVar14 + -0x4c);
    *(undefined4 *)((int)puVar14 + -0x60) = 0;
    UIImage::SetColor();
    return;
  }
  uVar2 = func_0x00e899f0();
  *(undefined4 *)((int)puVar14 + -0x68) = 0x2232e7;
  *(undefined1 **)((int)puVar14 + -0x6c) = (undefined1 *)((int)puVar14 + -0x54);
  *(undefined **)((int)puVar14 + -0x70) = unaff_r6;
  *(undefined8 *)((int)puVar14 + -0x78) = uVar15;
  *(undefined4 *)((int)puVar14 + -0x7c) = unaff_r11;
  *(undefined4 *)((int)puVar14 + -0x80) = unaff_r10;
  *(int *)((int)puVar14 + -0x84) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)puVar14 + -0xc4) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar11 = iRam00223670;
  *(undefined4 *)(puVar10 + -8) = uVar2;
  uVar5 = uRam00223674;
  puVar12 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar11 + 0x223322;
  *(undefined1 **)((int)puVar10 - 0x14) = (undefined1 *)((int)puVar14 + -0x6c);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  *(uint *)(puVar10 + -2) = (uVar5 | 1) + 0x223334;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (puVar12 == (undefined *)0x0) {
    puVar12 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e75c = 1;
  }
  iVar11 = -1;
  *(undefined4 *)(puVar10 + -0xb) = 0;
  *(undefined4 *)((int)puVar10 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar10 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar10 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_00223648;
  iVar3 = *(int *)(iVar3 + 0x1c);
  iVar11 = 0;
  if (iVar3 == 0) goto LAB_0022363e;
  if (*(int *)(iVar3 + 0xc) == 0) {
    puVar12 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar10 - 0x3c) = *(undefined4 *)(iVar3 + 0x10);
  if (*(int *)((int)puVar10 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar11 = -1;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_00223648:
    *(int *)(puVar10 + -6) = iVar11;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_0022363e:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    iVar11 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
    if (iVar3 == 0) goto LAB_00223648;
    uVar2 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar10 + -0xb,iVar3,uVar2);
    iVar3 = 0;
    *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar10 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar6 = *(undefined4 **)((int)puVar10 - 0x6c);
      *(int *)(puVar10 + -7) = iVar3;
      uVar2 = *puVar6;
      *(undefined4 *)(puVar10 + -6) = 1;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar10 + -0xb,uVar2);
      puVar1 = PTR_DAT_0127caf4;
      if (iVar3 != 1) break;
      uVar2 = **(undefined4 **)(puVar10 + -0xe);
      *(undefined4 *)(puVar10 + -6) = 2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (puVar10 + -0xb,uVar2);
      iVar3 = *(int *)(puVar10 + -7);
      if (iVar4 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
    unaff_r8 = 0;
    puVar12 = (undefined *)0x1;
    uVar2 = *(undefined4 *)((int)puVar10 - 0x54);
    uVar7 = *(undefined4 *)(puVar10 + -10);
    uVar9 = *(undefined4 *)((int)puVar10 - 0x4c);
    unaff_r6 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -0xd) = *(undefined4 *)(puVar10 + -0xb);
    *(undefined4 *)((int)puVar10 - 100) = uVar2;
    *(undefined4 *)(puVar10 + -0xc) = uVar7;
    *(undefined4 *)((int)puVar10 - 0x5c) = uVar9;
    uVar2 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = func_0x00e91990(uVar2);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -9,0,uVar2);
      pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar8)(*(undefined4 *)(puVar10 + -9));
      iVar11 = 1;
      iVar3 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)((int)puVar10 - 0x3c);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        *(undefined4 *)(puVar10 + -0x10) = 0;
        UIImage::SetTexture(iVar3,uVar2,8,*(undefined4 *)(puVar10 + -7));
        puVar12 = PTR_DAT_0127ccd8;
        iVar11 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar12;
        }
        if (iVar11 != 0) {
          iVar3 = *(int *)(iVar3 + 0x50);
          puVar12 = (undefined *)0xffffffff;
          uVar2 = *(undefined4 *)(iVar3 + 0x280);
          uVar7 = *(undefined4 *)(iVar3 + 0x284);
          uVar9 = *(undefined4 *)(iVar3 + 0x288);
          uVar13 = *(undefined4 *)(iVar3 + 0x28c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          *(undefined4 *)(puVar10 + -0x10) = uVar13;
          *(undefined4 *)((int)puVar10 - 0x7c) = 0;
          UIImage::SetColor(iVar11,uVar2,uVar7,uVar9);
          iVar3 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
          if (iVar3 != 0) {
            uVar13 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xd0);
            uVar9 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xcc);
            uVar7 = *(undefined4 *)(*(int *)(puVar10 + -8) + 200);
            uVar2 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xc4);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            *(undefined4 *)(puVar10 + -0x10) = uVar13;
            *(undefined4 *)((int)puVar10 - 0x7c) = 0;
            UIImage::set_Rect(iVar3,uVar2,uVar7,uVar9);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(undefined **)(puVar10 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar10 + -6) = puVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume();
  *(short *)((int)puVar14 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x223671;
  *(undefined1 **)(puVar10 + -0x11) = (undefined1 *)((int)puVar14 + -0x6c);
  *(undefined **)((int)puVar10 - 0x8c) = puVar12;
  *(int *)(puVar10 + -0x12) = iVar11;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}



// void FFAVersusBattleHUD__UpdatePlayerScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21eee0

void FFAVersusBattleHUD::UpdatePlayerScore(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  int unaff_r4;
  undefined8 *puVar10;
  int unaff_r5;
  int iVar11;
  undefined *puVar12;
  undefined *unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_r11;
  undefined4 *puVar14;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined4 uStack_34;
  undefined2 auStack_30 [2];
  int *piStack_18;
  int iStack_14;
  
  iVar11 = 0x141e754;
  if (cRam0141e754 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e754 = '\x01';
  }
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar11 = *(int *)(iVar3 + 0x1c);
  }
  if (iVar3 == 0 || iVar11 == 0) {
LAB_00222f94:
    unaff_r4 = func_0x00e899f0();
    iStack_14 = 0x222f99;
    unaff_r7 = &piStack_18;
    puVar14 = &uStack_34;
    unaff_r5 = 0x141e750;
    piStack_18 = (int *)(auStack_30 + 0x14);
    if (cRam0141e750 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (undefined *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
      uVar2 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
      uVar2 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar2;
    }
    auStack_30[0] = 0;
    iVar11 = Res2DManager::GetInstance(0,0);
    if (iVar11 != 0) {
      unaff_r5 = *(int *)(iVar11 + 0x1c);
    }
    if (iVar11 != 0 && unaff_r5 != 0) {
      if (*(int *)(unaff_r5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = PTR_DAT_0127cb14;
      unaff_r5 = *(int *)(unaff_r5 + 0x10);
      if ((unaff_r5 == 0) || (*(char *)(unaff_r4 + 0xb0) != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar11 = GameApp::GetInstance(0,0);
      if (iVar11 != 0) {
        iVar11 = GameApp::GetGameWorld(iVar11,0);
        if (iVar11 == 0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetGameWorld(iVar11,0), iVar11 != 0)) {
          unaff_r6 = (undefined *)GameWorld::get_BattleInfo(iVar11,0);
          if (unaff_r6 == (undefined *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = Lobby::GetInstance(0,0);
          if (iVar11 != 0) {
            auStack_30[0] = Lobby::get_WinValue(iVar11,0);
            unaff_r8 = *(int *)(unaff_r4 + 0xa0);
            iVar11 = VSBattleInformation::get_TopScore(unaff_r6,0);
            if (iVar11 != 0) {
              unaff_r10 = 0;
              unaff_r6 = (undefined *)System.Int32::ToString(iVar11 + 0xc,0);
              unaff_r4 = System.Int16::ToString(auStack_30,0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              uStack_34 = 0;
              uVar2 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,unaff_r4);
              if (unaff_r8 != 0) {
                uStack_34 = 0;
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,uVar2);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    uVar15 = func_0x00e899f0();
  }
  else {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar11 + 0x10) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = GameApp::GetInstance(0,0);
    if (iVar11 == 0) goto LAB_00222f94;
    iVar11 = GameApp::GetGameWorld(iVar11,0);
    if (iVar11 == 0) {
      return;
    }
    iVar11 = GameWorld::GetPlayer(iVar11,0);
    if (iVar11 != 0) {
      param_1 = *(int *)(param_1 + 0xb4);
    }
    if (iVar11 == 0 || param_1 == 0) {
      return;
    }
    iVar11 = Player::get_VSStatistics(iVar11,0);
    if (iVar11 == 0) goto LAB_00222f94;
    uVar2 = PlayerVSStatistics::get_Score(iVar11,0);
    uVar15 = CONCAT44(uVar2,param_1);
    puVar14 = (undefined4 *)register0x00000054;
  }
  iVar3 = (int)uVar15;
  *(undefined4 *)((int)puVar14 + -4) = unaff_lr;
  *(int ***)((int)puVar14 + -8) = unaff_r7;
  *(undefined **)((int)puVar14 + -0xc) = unaff_r6;
  *(int *)((int)puVar14 + -0x10) = unaff_r5;
  *(int *)((int)puVar14 + -0x14) = unaff_r4;
  *(undefined4 *)((int)puVar14 + -0x18) = unaff_r10;
  *(int *)((int)puVar14 + -0x1c) = unaff_r8;
  *(int *)((int)puVar14 + -0x20) = (int)((ulonglong)uVar15 >> 0x20);
  iVar11 = 0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (undefined *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar2;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar11 = *(int *)(iVar4 + 0x1c);
  }
  if (iVar4 != 0 && iVar11 != 0) {
    if (*(int *)(iVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar11 = *(int *)(iVar11 + 0x10);
    if (iVar11 != 0) {
      unaff_r6 = *(undefined **)(iVar3 + 0x44);
    }
    if (iVar11 == 0 || unaff_r6 == (undefined *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = System.Int32::ToString((undefined1 *)((int)puVar14 + -0x20),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    *(undefined4 *)((int)puVar14 + -0x28) = 0;
    UINumeric::SetNumeric(unaff_r6,iVar11,4,uVar2);
    iVar4 = *(int *)(iVar3 + 0x44);
    if (iVar4 != 0) {
      uVar2 = *(undefined4 *)(iVar3 + 0x5c);
      uVar7 = *(undefined4 *)(iVar3 + 0x60);
      uVar9 = *(undefined4 *)(iVar3 + 100);
      *(undefined4 *)((int)puVar14 + -0x28) = *(undefined4 *)(iVar3 + 0x68);
      *(undefined4 *)((int)puVar14 + -0x24) = 0;
      UINumeric::SetColor(iVar4,uVar2,uVar7,uVar9);
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  iVar4 = (int)uVar15;
  *(undefined4 *)((int)puVar14 + -0x2c) = 0x22325b;
  *(undefined1 **)((int)puVar14 + -0x30) = (undefined1 *)((int)puVar14 + -8);
  *(undefined **)((int)puVar14 + -0x34) = unaff_r6;
  *(int *)((int)puVar14 + -0x38) = iVar11;
  *(int *)((int)puVar14 + -0x3c) = iVar3;
  *(undefined4 *)((int)puVar14 + -0x40) = unaff_r11;
  *(undefined4 *)((int)puVar14 + -0x44) = unaff_r10;
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    unaff_r6 = *(undefined **)(iVar11 + 0x1c);
  }
  if (iVar11 != 0 && unaff_r6 != (undefined *)0x0) {
    uVar5 = *(uint *)(unaff_r6 + 0xc);
    if (uVar5 < 0x1c) {
      func_0x00e89b48();
      uVar5 = func_0x00e89944();
    }
    iVar11 = *(int *)(unaff_r6 + 0x7c);
    if (iVar11 != 0) {
      uVar5 = *(uint *)(iVar4 + 0x3c);
    }
    if (iVar11 == 0 || uVar5 == 0) {
      return;
    }
    unaff_r11 = 0;
    *(undefined4 *)((int)puVar14 + -0x4c) = 0;
    UIImage::SetTexture(uVar5,iVar11,1,(int)((ulonglong)uVar15 >> 0x20));
    iVar11 = *(int *)(iVar4 + 0x3c);
    if (iVar11 != 0) {
      uVar2 = *(undefined4 *)(iVar4 + 0x4c);
      uVar7 = *(undefined4 *)(iVar4 + 0x50);
      uVar9 = *(undefined4 *)(iVar4 + 0x54);
      *(undefined4 *)((int)puVar14 + -0x4c) = *(undefined4 *)(iVar4 + 0x58);
      *(undefined4 *)((int)puVar14 + -0x48) = 0;
      UIImage::set_Rect(iVar11,uVar2,uVar7,uVar9);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  *(undefined4 *)((int)puVar14 + -0x50) = 0x2232c7;
  *(undefined1 **)((int)puVar14 + -0x54) = (undefined1 *)((int)puVar14 + -0x30);
  *(undefined8 *)((int)puVar14 + -0x5c) = uVar15;
  if (*(int *)(iVar11 + 0x3c) != 0) {
    *(undefined4 *)((int)puVar14 + -100) = *(undefined4 *)((int)puVar14 + -0x4c);
    *(undefined4 *)((int)puVar14 + -0x60) = 0;
    UIImage::SetColor();
    return;
  }
  uVar2 = func_0x00e899f0();
  *(undefined4 *)((int)puVar14 + -0x68) = 0x2232e7;
  *(undefined1 **)((int)puVar14 + -0x6c) = (undefined1 *)((int)puVar14 + -0x54);
  *(undefined **)((int)puVar14 + -0x70) = unaff_r6;
  *(undefined8 *)((int)puVar14 + -0x78) = uVar15;
  *(undefined4 *)((int)puVar14 + -0x7c) = unaff_r11;
  *(undefined4 *)((int)puVar14 + -0x80) = unaff_r10;
  *(int *)((int)puVar14 + -0x84) = unaff_r8;
  puVar10 = (undefined8 *)((uint)((int)puVar14 + -0xc4) & 0xfffffff0);
  *puVar10 = unaff_d8;
  puVar10[1] = unaff_d9;
  puVar10[2] = unaff_d10;
  puVar10[3] = unaff_d11;
  puVar10[4] = unaff_d12;
  puVar10[5] = unaff_d13;
  puVar10[6] = unaff_d14;
  puVar10[7] = unaff_d15;
  iVar11 = iRam00223670;
  *(undefined4 *)(puVar10 + -8) = uVar2;
  uVar5 = uRam00223674;
  puVar12 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar10 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar10 + -3) = iVar11 + 0x223322;
  *(undefined1 **)((int)puVar10 - 0x14) = (undefined1 *)((int)puVar14 + -0x6c);
  *(undefined8 **)((int)puVar10 - 0xc) = puVar10 + -0x10;
  *(uint *)(puVar10 + -2) = (uVar5 | 1) + 0x223334;
  __Unwind_SjLj_Register((int)puVar10 - 0x34);
  if (puVar12 == (undefined *)0x0) {
    puVar12 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar2;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar2;
    bRam0141e75c = 1;
  }
  iVar11 = -1;
  *(undefined4 *)(puVar10 + -0xb) = 0;
  *(undefined4 *)((int)puVar10 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar10 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar10 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar3 = Res2DManager::GetInstance(0,0);
  if (iVar3 == 0) goto LAB_00223648;
  iVar3 = *(int *)(iVar3 + 0x1c);
  iVar11 = 0;
  if (iVar3 == 0) goto LAB_0022363e;
  if (*(int *)(iVar3 + 0xc) == 0) {
    puVar12 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar10 - 0x3c) = *(undefined4 *)(iVar3 + 0x10);
  if (*(int *)((int)puVar10 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar10 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  iVar11 = -1;
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 == 0) {
LAB_00223648:
    *(int *)(puVar10 + -6) = iVar11;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
LAB_0022363e:
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    iVar11 = -1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = GameWorld::GetRemotePlayers(iVar3,0);
    if (iVar3 == 0) goto LAB_00223648;
    uVar2 = *(undefined4 *)PTR_DAT_0127cb74;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar10 + -0xb,iVar3,uVar2);
    iVar3 = 0;
    *(undefined **)((int)puVar10 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar10 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar6 = *(undefined4 **)((int)puVar10 - 0x6c);
      *(int *)(puVar10 + -7) = iVar3;
      uVar2 = *puVar6;
      *(undefined4 *)(puVar10 + -6) = 1;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar10 + -0xb,uVar2);
      puVar1 = PTR_DAT_0127caf4;
      if (iVar3 != 1) break;
      uVar2 = **(undefined4 **)(puVar10 + -0xe);
      *(undefined4 *)(puVar10 + -6) = 2;
      iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (puVar10 + -0xb,uVar2);
      iVar3 = *(int *)(puVar10 + -7);
      if (iVar4 != 0) {
        iVar3 = iVar3 + 1;
      }
    }
    unaff_r8 = 0;
    puVar12 = (undefined *)0x1;
    uVar2 = *(undefined4 *)((int)puVar10 - 0x54);
    uVar7 = *(undefined4 *)(puVar10 + -10);
    uVar9 = *(undefined4 *)((int)puVar10 - 0x4c);
    unaff_r6 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar10 + -0xd) = *(undefined4 *)(puVar10 + -0xb);
    *(undefined4 *)((int)puVar10 - 100) = uVar2;
    *(undefined4 *)(puVar10 + -0xc) = uVar7;
    *(undefined4 *)((int)puVar10 - 0x5c) = uVar9;
    uVar2 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar10 + -6) = 0xffffffff;
    iVar3 = func_0x00e91990(uVar2);
    if (iVar3 != 0) {
      uVar2 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar10 + -9,0,uVar2);
      pcVar8 = (code *)**(undefined4 **)((int)puVar10 - 0x44);
      *(undefined4 *)(puVar10 + -6) = 0xffffffff;
      (*pcVar8)(*(undefined4 *)(puVar10 + -9));
      iVar11 = 1;
      iVar3 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
      if (iVar3 != 0) {
        uVar2 = *(undefined4 *)((int)puVar10 - 0x3c);
        *(undefined4 *)(puVar10 + -6) = 0xffffffff;
        *(undefined4 *)(puVar10 + -0x10) = 0;
        UIImage::SetTexture(iVar3,uVar2,8,*(undefined4 *)(puVar10 + -7));
        puVar12 = PTR_DAT_0127ccd8;
        iVar11 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
        iVar3 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          func_0x00e97f1c();
          iVar3 = *(int *)puVar12;
        }
        if (iVar11 != 0) {
          iVar3 = *(int *)(iVar3 + 0x50);
          puVar12 = (undefined *)0xffffffff;
          uVar2 = *(undefined4 *)(iVar3 + 0x280);
          uVar7 = *(undefined4 *)(iVar3 + 0x284);
          uVar9 = *(undefined4 *)(iVar3 + 0x288);
          uVar13 = *(undefined4 *)(iVar3 + 0x28c);
          *(undefined4 *)(puVar10 + -6) = 0xffffffff;
          *(undefined4 *)(puVar10 + -0x10) = uVar13;
          *(undefined4 *)((int)puVar10 - 0x7c) = 0;
          UIImage::SetColor(iVar11,uVar2,uVar7,uVar9);
          iVar3 = *(int *)(*(int *)(puVar10 + -8) + 0xc0);
          if (iVar3 != 0) {
            uVar13 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xd0);
            uVar9 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xcc);
            uVar7 = *(undefined4 *)(*(int *)(puVar10 + -8) + 200);
            uVar2 = *(undefined4 *)(*(int *)(puVar10 + -8) + 0xc4);
            *(undefined4 *)(puVar10 + -6) = 0xffffffff;
            *(undefined4 *)(puVar10 + -0x10) = uVar13;
            *(undefined4 *)((int)puVar10 - 0x7c) = 0;
            UIImage::set_Rect(iVar3,uVar2,uVar7,uVar9);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(undefined **)(puVar10 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar10 + -6) = puVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar10 + -6) = 0xffffffff;
  uVar15 = __Unwind_SjLj_Resume();
  *(short *)((int)puVar14 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar10 - 0x84) = 0x223671;
  *(undefined1 **)(puVar10 + -0x11) = (undefined1 *)((int)puVar14 + -0x6c);
  *(undefined **)((int)puVar10 - 0x8c) = puVar12;
  *(int *)(puVar10 + -0x12) = iVar11;
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar15 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  return;
}



// void FFAVersusBattleHUD__UpdateWinScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ef98

void FFAVersusBattleHUD::UpdateWinScore(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined *unaff_r6;
  undefined *puVar7;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar8;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  undefined *puStack_120;
  undefined *puStack_10c;
  int iStack_108;
  undefined4 ****ppppuStack_104;
  int iStack_100;
  undefined1 *puStack_fc;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined2 ***pppuStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined2 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined *puStack_30;
  undefined2 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 auStack_20 [2];
  
  iVar5 = 0x141e750;
  if (cRam0141e750 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x8f);
    cRam0141e750 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar1;
  }
  auStack_20[0] = 0;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = PTR_DAT_0127cb14;
    iVar5 = *(int *)(iVar5 + 0x10);
    if ((iVar5 == 0) || (*(char *)(param_1 + 0xb0) != '\0')) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameApp::GetInstance(0,0);
    if (iVar2 != 0) {
      iVar2 = GameApp::GetGameWorld(iVar2,0);
      if (iVar2 == 0) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameApp::GetInstance(0,0);
      if ((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) {
        unaff_r6 = (undefined *)GameWorld::get_BattleInfo(iVar2,0);
        if (unaff_r6 == (undefined *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = Lobby::GetInstance(0,0);
        if (iVar2 != 0) {
          auStack_20[0] = Lobby::get_WinValue(iVar2,0);
          unaff_r8 = *(int *)(param_1 + 0xa0);
          iVar2 = VSBattleInformation::get_TopScore(unaff_r6,0);
          if (iVar2 != 0) {
            unaff_r10 = 0;
            unaff_r6 = (undefined *)System.Int32::ToString(iVar2 + 0xc,0);
            param_1 = System.Int16::ToString(auStack_20,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uStack_24 = 0;
            uVar1 = System.String::Concat(0,unaff_r6,*(undefined4 *)PTR_DAT_0127c93c,param_1);
            if (unaff_r8 != 0) {
              uStack_24 = 0;
              UINumeric::SetNumeric(unaff_r8,iVar5,5,uVar1);
              return;
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uStack_44 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  uStack_28 = 0x22316f;
  iVar2 = 0x141e7b8;
  puVar7 = unaff_r6;
  iStack_40 = unaff_r8;
  uStack_3c = unaff_r10;
  iStack_38 = param_1;
  iStack_34 = iVar5;
  puStack_30 = unaff_r6;
  puStack_2c = auStack_20 + 0xc;
  if (cRam0141e7b8 == '\0') {
    puVar7 = (undefined *)0x1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x509);
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar1;
  }
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar2 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 != 0 && iVar2 != 0) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar5 = *(int *)(iVar2 + 0x10);
    if (iVar5 != 0) {
      puVar7 = *(undefined **)(iVar3 + 0x44);
    }
    if (iVar5 == 0 || puVar7 == (undefined *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = System.Int32::ToString(&uStack_44,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f1fc,unaff_r8,0);
    uStack_4c = 0;
    UINumeric::SetNumeric(puVar7,iVar5,4,uVar1);
    if (*(int *)(iVar3 + 0x44) != 0) {
      uStack_4c = *(undefined4 *)(iVar3 + 0x68);
      uStack_48 = 0;
      UINumeric::SetColor(*(int *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x5c),
                          *(undefined4 *)(iVar3 + 0x60),*(undefined4 *)(iVar3 + 100));
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)uVar8;
  uStack_50 = 0x22325b;
  uStack_68 = unaff_r10;
  ppuStack_54 = &puStack_2c;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 != 0) {
    puVar7 = *(undefined **)(iVar2 + 0x1c);
  }
  if (iVar2 != 0 && puVar7 != (undefined *)0x0) {
    uVar4 = *(uint *)(puVar7 + 0xc);
    if (uVar4 < 0x1c) {
      func_0x00e89b48();
      uVar4 = func_0x00e89944();
    }
    iVar2 = *(int *)(puVar7 + 0x7c);
    if (iVar2 != 0) {
      uVar4 = *(uint *)(iVar5 + 0x3c);
    }
    if (iVar2 == 0 || uVar4 == 0) {
      return;
    }
    uStack_70 = 0;
    UIImage::SetTexture(uVar4,iVar2,1,(int)((ulonglong)uVar8 >> 0x20));
    if (*(int *)(iVar5 + 0x3c) != 0) {
      uStack_70 = *(undefined4 *)(iVar5 + 0x58);
      uStack_6c = 0;
      UIImage::set_Rect(*(int *)(iVar5 + 0x3c),*(undefined4 *)(iVar5 + 0x4c),
                        *(undefined4 *)(iVar5 + 0x50),*(undefined4 *)(iVar5 + 0x54));
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_74 = 0x2232c7;
  pppuStack_78 = &ppuStack_54;
  uStack_80 = uVar8;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    uStack_88 = uStack_70;
    uStack_84 = 0;
    UIImage::SetColor();
    return;
  }
  iStack_130 = func_0x00e899f0();
  uStack_8c = 0x2232e7;
  ppppuStack_104 = &pppiStack_90;
  puStack_fc = (undefined1 *)&uStack_170;
  puVar6 = (undefined *)(uint)bRam0141e75c;
  iStack_108 = iRam00223670 + 0x223322;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  iStack_100 = (uRam00223674 | 1) + 0x223334;
  pppiStack_90 = (int ***)&pppuStack_78;
  __Unwind_SjLj_Register(auStack_124);
  if (puVar6 == (undefined *)0x0) {
    puVar6 = (undefined *)0xffffffff;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_120 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_148 = 0;
  puStack_120 = (undefined *)0xffffffff;
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_00223648;
  iVar5 = *(int *)(iVar5 + 0x1c);
  uVar1 = 0;
  if (iVar5 == 0) goto LAB_0022363e;
  if (*(int *)(iVar5 + 0xc) == 0) {
    puVar6 = (undefined *)0xffffffff;
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_12c = *(int *)(iVar5 + 0x10);
  if (iStack_12c == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_124);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_120 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_120 = (undefined *)0xffffffff;
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) {
LAB_00223648:
    puStack_120 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_120 = (undefined *)0xffffffff;
    iVar5 = GameApp::GetGameWorld(iVar5,0);
    if (iVar5 == 0) {
LAB_0022363e:
      puStack_120 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar1 = 0xffffffff;
    puStack_120 = (undefined *)0xffffffff;
    iVar5 = GameWorld::GetRemotePlayers(iVar5,0);
    if (iVar5 == 0) goto LAB_00223648;
    puStack_120 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_148,iVar5,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_128 = 0;
    puStack_15c = (undefined4 *)PTR_DAT_0127cacc;
    puStack_160 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_120 = (undefined *)0x1;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_148,*puStack_15c);
      if (iVar5 != 1) break;
      puStack_120 = (undefined *)0x2;
      iVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_148,*puStack_160);
      if (iVar5 != 0) {
        iStack_128 = iStack_128 + 1;
      }
    }
    unaff_r8 = 0;
    puVar6 = (undefined *)0x1;
    puVar7 = (undefined *)0xffffffff;
    uStack_158 = uStack_148;
    uStack_154 = uStack_144;
    uStack_150 = uStack_140;
    uStack_14c = uStack_13c;
    puStack_120 = (undefined *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      puStack_120 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_138,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_120 = (undefined *)0xffffffff;
      (*(code *)*puStack_134)(uStack_138);
      uVar1 = 1;
      if (*(int *)(iStack_130 + 0xc0) != 0) {
        puStack_120 = (undefined *)0xffffffff;
        uStack_170 = 0;
        UIImage::SetTexture(*(int *)(iStack_130 + 0xc0),iStack_12c,8,iStack_128);
        puVar6 = PTR_DAT_0127ccd8;
        iVar2 = *(int *)(iStack_130 + 0xc0);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          puStack_120 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar6;
        }
        uVar1 = 0;
        if (iVar2 != 0) {
          iVar5 = *(int *)(iVar5 + 0x50);
          puVar6 = (undefined *)0xffffffff;
          uStack_170 = *(undefined4 *)(iVar5 + 0x28c);
          puStack_120 = (undefined *)0xffffffff;
          uStack_16c = 0;
          UIImage::SetColor(iVar2,*(undefined4 *)(iVar5 + 0x280),*(undefined4 *)(iVar5 + 0x284),
                            *(undefined4 *)(iVar5 + 0x288));
          if (*(int *)(iStack_130 + 0xc0) != 0) {
            uStack_170 = *(undefined4 *)(iStack_130 + 0xd0);
            puStack_120 = (undefined *)0xffffffff;
            uStack_16c = 0;
            UIImage::set_Rect(*(int *)(iStack_130 + 0xc0),*(undefined4 *)(iStack_130 + 0xc4),
                              *(undefined4 *)(iStack_130 + 200),*(undefined4 *)(iStack_130 + 0xcc));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_120 = puVar7;
  func_0x00e899f0();
  puStack_120 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_120 = puVar6;
  func_0x00e899f0();
  puStack_120 = (undefined *)0xffffffff;
  uVar8 = __Unwind_SjLj_Resume();
  uStack_8c = CONCAT22((short)puVar7,(undefined2)uStack_8c);
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar8 + 8) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}



// void FFAVersusBattleHUD__UpdatePopulation (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f2e8

void FFAVersusBattleHUD::UpdatePopulation(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 uVar5;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_e0;
  puVar4 = (undefined *)(uint)bRam0141e75c;
  iStack_78 = iRam00223670 + 0x223322;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00223674 | 1) + 0x223334;
  iStack_a0 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar4 == (undefined *)0x0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar1;
    puStack_90 = (undefined *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar1;
    bRam0141e75c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar1 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = Res2DManager::GetInstance(0,0);
  if (iVar2 == 0) goto LAB_00223648;
  iVar2 = *(int *)(iVar2 + 0x1c);
  uVar1 = 0;
  if (iVar2 == 0) goto LAB_0022363e;
  if (*(int *)(iVar2 + 0xc) == 0) {
    puVar4 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  iStack_9c = *(int *)(iVar2 + 0x10);
  if (iStack_9c == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar1 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 == 0) {
LAB_00223648:
    puStack_90 = (undefined *)uVar1;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameApp::GetGameWorld(iVar2,0);
    if (iVar2 == 0) {
LAB_0022363e:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar1 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = GameWorld::GetRemotePlayers(iVar2,0);
    if (iVar2 == 0) goto LAB_00223648;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_b8,iVar2,*(undefined4 *)PTR_DAT_0127cb74);
    iStack_98 = 0;
    puStack_cc = (undefined4 *)PTR_DAT_0127cacc;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      puStack_90 = (undefined *)0x1;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*puStack_cc);
      if (iVar2 != 1) break;
      puStack_90 = (undefined *)0x2;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_b8,*puStack_d0);
      if (iVar2 != 0) {
        iStack_98 = iStack_98 + 1;
      }
    }
    unaff_r8 = 0;
    puVar4 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    puStack_90 = (undefined *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar2 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      uVar1 = 1;
      if (*(int *)(iStack_a0 + 0xc0) != 0) {
        puStack_90 = (undefined *)0xffffffff;
        uStack_e0 = 0;
        UIImage::SetTexture(*(int *)(iStack_a0 + 0xc0),iStack_9c,8,iStack_98);
        puVar4 = PTR_DAT_0127ccd8;
        iVar3 = *(int *)(iStack_a0 + 0xc0);
        iVar2 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
          iVar2 = *(int *)puVar4;
        }
        uVar1 = 0;
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar2 + 0x50);
          puVar4 = (undefined *)0xffffffff;
          uStack_e0 = *(undefined4 *)(iVar2 + 0x28c);
          puStack_90 = (undefined *)0xffffffff;
          uStack_dc = 0;
          UIImage::SetColor(iVar3,*(undefined4 *)(iVar2 + 0x280),*(undefined4 *)(iVar2 + 0x284),
                            *(undefined4 *)(iVar2 + 0x288));
          if (*(int *)(iStack_a0 + 0xc0) != 0) {
            uStack_e0 = *(undefined4 *)(iStack_a0 + 0xd0);
            puStack_90 = (undefined *)0xffffffff;
            uStack_dc = 0;
            UIImage::set_Rect(*(int *)(iStack_a0 + 0xc0),*(undefined4 *)(iStack_a0 + 0xc4),
                              *(undefined4 *)(iStack_a0 + 200),*(undefined4 *)(iStack_a0 + 0xcc));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_90 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_90 = puVar4;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uVar5 = __Unwind_SjLj_Resume();
  VersusBattleHUD::_ctor();
  *(int *)((int)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}



