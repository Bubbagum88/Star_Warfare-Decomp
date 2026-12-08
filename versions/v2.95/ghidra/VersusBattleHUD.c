// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VersusBattleHUD___ctor (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::_ctor(VersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Timer *pTVar3;
  void *__this_00;
  int iVar4;
  
  if (cRam0141e7ac == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar4;
    cRam0141e7ac = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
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
  pTVar3 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->aimTimer = pTVar3;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee34);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127ee14);
  __this->skillLst = __this_00;
  pTVar3 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(pTVar3,(void *)0x0);
  __this->timer = pTVar3;
  __this->adaptived = true;
  __this->vsFrameIdx = 6;
  return;
}



// bool VersusBattleHUD__CreateForTMDGift (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForTMDGift(VersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  Res2DManager *pRVar1;
  BattleHUD *__this_00;
  void *method_00;
  void *unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  void *pvStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create((BattleHUD *)__this,method);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar1->vUI;
  }
  if (pRVar1 == (Res2DManager *)0x0 || unaff_r4 == (void *)0x0) {
    __this_00 = (BattleHUD *)func_0x00e899f0();
    uStack_10 = 0x21e7ad;
    pvStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,__this_00);
    (*(code *)*puStack_1c)(uStack_20);
    BattleHUD::UpdateJoyStick(__this_00,method_00);
    return (bool)extraout_r0;
  }
  if (*(int *)((int)unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)unaff_r4 + 0x10) != 0;
}



// void VersusBattleHUD__UpdateAllHUD (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUD(VersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void VersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21a808

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(VersusBattleHUD *__this,void *method)

{
  void *method_00;
  void *method_01;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x17,__this);
  (*(code *)*puStack_10)(uStack_14);
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::UpdateAlpha(__this->mWhoKillsWho,method_00);
  }
  func_0x00e97d5c(&uStack_14,0x16,__this);
  (*(code *)*puStack_10)(uStack_14);
  UpdateRebirthCountdownValue(__this,method_01);
  return;
}



// void VersusBattleHUD__UpdateAllHUDWhenFinish (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21abd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAllHUDWhenFinish(VersusBattleHUD *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x17,__this);
  (*(code *)*puStack_10)(uStack_14);
  func_0x00e97d5c(&uStack_14,0x16,__this);
  (*(code *)*puStack_10)(uStack_14);
  return;
}



// void VersusBattleHUD__AddWhoKillsWho (VersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ac20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::AddWhoKillsWho
               (VersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  void *in_stack_fffffff4;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_fffffff4);
  }
  return;
}



// void VersusBattleHUD__Close (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b5f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::Close(BattleHUD *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Mesh *__this_00;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  undefined4 uVar8;
  int iVar9;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  InputController *__this_04;
  MessageBoxUI *__this_05;
  SkillUI *pSVar10;
  Res2DManager *pRVar11;
  undefined4 extraout_r0;
  UnitUI *extraout_r0_00;
  void *extraout_r0_01;
  PlayerSkill *pPVar12;
  float extraout_r0_02;
  SkillUI *extraout_r0_03;
  undefined4 extraout_r0_04;
  UnitUI *extraout_r0_05;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  SkillUI *extraout_r0_08;
  undefined4 extraout_r0_09;
  UnitUI *extraout_r0_10;
  undefined4 extraout_r0_11;
  float extraout_r0_12;
  SkillUI *extraout_r0_13;
  undefined4 extraout_r0_14;
  UnitUI *extraout_r0_15;
  undefined4 extraout_r0_16;
  float extraout_r0_17;
  SkillUI *extraout_r0_18;
  undefined4 extraout_r0_19;
  UnitUI *extraout_r0_20;
  undefined4 extraout_r0_21;
  float extraout_r0_22;
  SkillUI *extraout_r0_23;
  undefined4 extraout_r0_24;
  UnitUI *extraout_r0_25;
  undefined4 extraout_r0_26;
  float extraout_r0_27;
  SkillUI *extraout_r0_28;
  undefined4 extraout_r0_29;
  UnitUI *extraout_r0_30;
  undefined4 extraout_r0_31;
  float extraout_r0_32;
  undefined4 extraout_r0_33;
  UnityEngine_GUILayoutEntry *pUVar13;
  void *pvVar14;
  void *method_00;
  SkillUI *__this_06;
  void *pvVar15;
  undefined4 *unaff_r4;
  UnitUI *__this_07;
  SkillUI *method_01;
  SkillUI *pSVar16;
  SkillUI *unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_38;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_39;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_40;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_41;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_42;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect __this_43;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect __this_44;
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect __this_45;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect __this_46;
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_47;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_48;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_49;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_50;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_51;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_52;
  undefined1 extraout_var_44 [12];
  UnityEngine_Rect __this_53;
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_54;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  void *pvVar17;
  void *pvVar18;
  void *pvVar19;
  undefined8 uVar20;
  undefined1 auStackY_220 [128];
  int iStack_188;
  void *pvStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  void *pvStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  void *pvStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  void *pvStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  void *pvStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  UnitUI UStack_104;
  void *pvStack_ec;
  void *pvStack_e8;
  undefined1 auStack_e4 [72];
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  BattleHUD *pBStack_20;
  int iStack_14;
  undefined4 uStack_10;
  
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
      if (pUVar7->m_Controls != (System_Collections_ArrayList *)0x0) {
        func_0x00e97d5c(&uStack_10,0x1f);
        (*(code *)*unaff_r4)(uStack_10);
        return;
      }
      iVar5 = func_0x00e899f0(pUVar7,0);
      iStack_14 = 0x100e4f;
      iVar5 = *(int *)(iVar5 + 0x1c);
      if (iVar5 == 0) {
        iVar5 = func_0x00e899f0();
      }
      if (*(int *)(iVar5 + 0x1c) != 0) {
        func_0x00e97d5c(&puStack_24,0x1f);
        (*pBStack_20->klass)(puStack_24);
        if ((*(UnityEngine_MeshFilter **)(iVar5 + 0x14) != (UnityEngine_MeshFilter *)0x0) &&
           (__this_00 = UnityEngine.MeshFilter::get_mesh
                                  (*(UnityEngine_MeshFilter **)(iVar5 + 0x14),(void *)0x0),
           __this_00 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
          return;
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uStack_10 = 0x21ae37;
  pBStack_20 = __this;
  iStack_14 = (int)register0x00000054 + -8;
  if (cRam0141e6b4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    cRam0141e6b4 = '\x01';
  }
  iVar9 = *(int *)(iVar5 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar5 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar7,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (__this_01 != (GameApp *)0x0) {
        __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
        if (__this_02 != (GameWorld *)0x0) {
          __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
          *(LocalPlayer **)(iVar5 + 0xc) = __this_03;
          if (__this_03 != (LocalPlayer *)0x0) {
            __this_04 = Player::get_InputController((Player *)__this_03,(void *)0x0);
            if (__this_04 == (InputController *)0x0) goto LAB_0021af36;
            InputController::set_BlockCamera(__this_04,false,(void *)0x0);
          }
        }
        pUVar6 = *(UIStateManager **)(iVar5 + 8);
        __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
        UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
        __this_05->stateMgr = pUVar6;
        *(MessageBoxUI **)(iVar5 + 0x90) = __this_05;
        if ((__this_05 != (MessageBoxUI *)0x0) &&
           (MessageBoxUI::Create(__this_05,method_00), *(int *)(iVar5 + 0x90) != 0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          return;
        }
      }
    }
  }
LAB_0021af36:
  pSVar10 = (SkillUI *)func_0x00e899f0();
  uStack_2c = 0x21af3b;
  auStack_e4._64_4_ = &piStack_30;
  puStack_9c = auStackY_220 + 0x80;
  __this_07 = (UnitUI *)(uint)bRam0141e6b8;
  auStack_e4._56_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_e4._60_4_ = &UNK_0125b308;
  auStack_e4._68_4_ = &UNK_0021b9cf;
  piStack_30 = &iStack_14;
  __Unwind_SjLj_Register(auStack_e4 + 0x20);
  if (__this_07 == (UnitUI *)0x0) {
    __this_07 = (UnitUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e7f8(0x3ce);
    *(undefined4 *)PTR_DAT_0127eed4 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e7f8(0x3d1);
    *(undefined4 *)PTR_DAT_0127ed70 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e864(0x800001ef);
    *(undefined4 *)PTR_DAT_0127edf4 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e864(0x800001f0);
    *(undefined4 *)PTR_DAT_0127ed50 = uVar8;
    auStack_e4._36_4_ = -NAN;
    uVar8 = func_0x00e8e864(0x800001f1);
    *(undefined4 *)PTR_DAT_0127ed30 = uVar8;
    bRam0141e6b8 = 1;
  }
  pvVar14 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvVar19 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSVar16 = (SkillUI *)auStack_e4;
  __this_06 = (SkillUI *)0xffffffff;
  UStack_104.vModule = (void *)0x0;
  auStack_e4._0_8_ = ZEXT48(pvVar17) << 0x20;
  auStack_e4._12_4_ = pvVar19;
  auStack_e4._8_4_ = pvVar18;
  auStack_e4._36_4_ = -NAN;
  UStack_104.sDibInfo = pvVar17;
  pvStack_ec = pvVar18;
  pvStack_e8 = pvVar19;
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  method_01 = pSVar10;
  if (pRVar11 == (Res2DManager *)0x0) goto LAB_0021ba8a;
  pvVar15 = pRVar11->vUI;
  __this_06 = (SkillUI *)0x0;
  if (pvVar15 == (void *)0x0) {
LAB_0021ba80:
    auStack_e4._36_4_ = -NAN;
    func_0x00e899f0();
LAB_0021ba8a:
    auStack_e4._36_4_ = __this_06;
    func_0x00e899f0();
LAB_0021ba90:
    auStack_e4._36_4_ = __this_07;
    func_0x00e899f0();
  }
  else {
    if (*(int *)((int)pvVar15 + 0xc) == 0) {
      auStack_e4._36_4_ = -NAN;
      func_0x00e89b48();
      auStack_e4._36_4_ = -NAN;
      func_0x00e89944();
    }
    __this_07 = (UnitUI *)0xffffffff;
    __this_06 = *(SkillUI **)((int)pvVar15 + 0x10);
    auStack_e4._36_4_ = -NAN;
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 == (Res2DManager *)0x0) goto LAB_0021ba90;
    if (pRVar11->vUI == (void *)0x0) goto LAB_0021ba80;
    if (*(uint *)((int)pRVar11->vUI + 0xc) < 0x12) {
      auStack_e4._36_4_ = -NAN;
      func_0x00e89b48();
      auStack_e4._36_4_ = -NAN;
      func_0x00e89944();
    }
    if (__this_06 == (SkillUI *)0x0) goto LAB_0021ba5a;
    auStack_e4._36_4_ = -NAN;
    pvVar15 = (void *)0x27;
    __this_07 = &UStack_104;
    __this_08 = UnitUI::GetModulePositionRect
                          (__this_07,(int)__this_06,0,(uint)*(byte *)&pSVar10[1].m_Rect.m_Height,
                           (void *)0x27);
    auStack_e4._0_4_ = UStack_104.klass;
    auStack_e4._4_4_ = UStack_104.monitor;
    auStack_e4._8_4_ = UStack_104.vAnim;
    auStack_e4._12_4_ = UStack_104.vFrame;
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      auStack_e4._36_4_ = -NAN;
      __this_08.m_XMin = (float)func_0x00e97f1c();
      __this_08.m_YMin = (float)extraout_var._0_4_;
      __this_08.m_Width = (float)extraout_var._4_4_;
      __this_08.m_Height = (float)extraout_var._8_4_;
    }
    auStack_e4._36_4_ = -NAN;
    bVar4 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
    if (bVar4) {
      __this_06 = (SkillUI *)0xffffffff;
      auStack_e4._36_4_ = -NAN;
      iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      auStack_e4._36_4_ = -NAN;
      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,auStack_e4);
      __this_09.m_YMin = (float)extraout_var_00._0_4_;
      __this_09.m_Width = (float)extraout_var_00._4_4_;
      __this_09.m_Height = (float)extraout_var_00._8_4_;
      uVar20 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      auStack_e4._36_4_ = -NAN;
      FloatVectorSub(uVar20,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,auStack_e4);
      __this_10.m_YMin = (float)extraout_var_01._0_4_;
      __this_10.m_Width = (float)extraout_var_01._4_4_;
      __this_10.m_Height = (float)extraout_var_01._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,auStack_e4);
      __this_11.m_YMin = (float)extraout_var_02._0_4_;
      __this_11.m_Width = (float)extraout_var_02._4_4_;
      __this_11.m_Height = (float)extraout_var_02._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,auStack_e4);
      __this_12.m_YMin = (float)extraout_var_03._0_4_;
      __this_12.m_Width = (float)extraout_var_03._4_4_;
      __this_12.m_Height = (float)extraout_var_03._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = extraout_r0_01;
      UnityEngine.Rect::_ctor(__this_12,left,top,width,height,auStack_e4);
      __this_07 = extraout_r0_00;
    }
    pSVar16 = (SkillUI *)auStack_e4;
    unaff_r11 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    iStack_188 = 0;
    PlayerSkill::GetSkill(pPVar12,0x18,(void *)0x0);
    if (extraout_r0_02 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_13.m_YMin = (float)extraout_var_04._0_4_;
      __this_13.m_Width = (float)extraout_var_04._4_4_;
      __this_13.m_Height = (float)extraout_var_04._8_4_;
      __this_13.m_XMin = extraout_s0;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,0,(uint)bVar1,0x29,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,(SkillUI *)auStack_e4);
      __this_14.m_YMin = (float)extraout_var_05._0_4_;
      __this_14.m_Width = (float)extraout_var_05._4_4_;
      __this_14.m_Height = (float)extraout_var_05._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,(SkillUI *)auStack_e4);
      __this_15.m_YMin = (float)extraout_var_06._0_4_;
      __this_15.m_Width = (float)extraout_var_06._4_4_;
      __this_15.m_Height = (float)extraout_var_06._8_4_;
      auStack_e4._36_4_ = -NAN;
      FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),0,2);
      __this_16.m_XMin = UnityEngine.Rect::get_width(__this_15,(SkillUI *)auStack_e4);
      __this_16.m_YMin = (float)extraout_var_07._0_4_;
      __this_16.m_Width = (float)extraout_var_07._4_4_;
      __this_16.m_Height = (float)extraout_var_07._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_17.m_XMin = UnityEngine.Rect::get_height(__this_16,(SkillUI *)auStack_e4);
      __this_17.m_YMin = (float)extraout_var_08._0_4_;
      __this_17.m_Width = (float)extraout_var_08._4_4_;
      __this_17.m_Height = (float)extraout_var_08._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_114 = pvVar14;
      pvStack_110 = pvVar17;
      pvStack_10c = pvVar18;
      pvStack_108 = pvVar19;
      UnityEngine.Rect::_ctor(__this_17,left_00,top_00,width_00,height_00,&pvStack_114);
      __this_07 = extraout_r0_05;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_03;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_108;
      SkillUI::set_Rect(unaff_r11,__this_17,pvStack_114);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_18.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_18.m_YMin = (float)extraout_var_09._0_4_;
      __this_18.m_Width = (float)extraout_var_09._4_4_;
      __this_18.m_Height = (float)extraout_var_09._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_18,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_06,extraout_r0_06),0,0,3,0x20);
      iStack_188 = (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x19,(void *)0x0);
    if (extraout_r0_07 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_19.m_YMin = (float)extraout_var_10._0_4_;
      __this_19.m_Width = (float)extraout_var_10._4_4_;
      __this_19.m_Height = (float)extraout_var_10._8_4_;
      __this_19.m_XMin = extraout_s0_00;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,1,(uint)bVar1,0x2b,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_20.m_XMin = UnityEngine.Rect::get_x(__this_19,(SkillUI *)auStack_e4);
      __this_20.m_YMin = (float)extraout_var_11._0_4_;
      __this_20.m_Width = (float)extraout_var_11._4_4_;
      __this_20.m_Height = (float)extraout_var_11._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_21.m_XMin = UnityEngine.Rect::get_y(__this_20,(SkillUI *)auStack_e4);
      __this_21.m_YMin = (float)extraout_var_12._0_4_;
      __this_21.m_Width = (float)extraout_var_12._4_4_;
      __this_21.m_Height = (float)extraout_var_12._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_09,extraout_r0_09),2);
      __this_22.m_XMin = UnityEngine.Rect::get_width(__this_21,(SkillUI *)auStack_e4);
      __this_22.m_YMin = (float)extraout_var_13._0_4_;
      __this_22.m_Width = (float)extraout_var_13._4_4_;
      __this_22.m_Height = (float)extraout_var_13._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_23.m_XMin = UnityEngine.Rect::get_height(__this_22,(SkillUI *)auStack_e4);
      __this_23.m_YMin = (float)extraout_var_14._0_4_;
      __this_23.m_Width = (float)extraout_var_14._4_4_;
      __this_23.m_Height = (float)extraout_var_14._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_124 = pvVar14;
      pvStack_120 = pvVar17;
      pvStack_11c = pvVar18;
      pvStack_118 = pvVar19;
      UnityEngine.Rect::_ctor(__this_23,left_01,top_01,width_01,height_01,&pvStack_124);
      __this_07 = extraout_r0_10;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_08;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_118;
      SkillUI::set_Rect(unaff_r11,__this_23,pvStack_124);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_24.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_24.m_YMin = (float)extraout_var_15._0_4_;
      __this_24.m_Width = (float)extraout_var_15._4_4_;
      __this_24.m_Height = (float)extraout_var_15._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_24,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_11,extraout_r0_11),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x1e,(void *)0x0);
    if (extraout_r0_12 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_25.m_YMin = (float)extraout_var_16._0_4_;
      __this_25.m_Width = (float)extraout_var_16._4_4_;
      __this_25.m_Height = (float)extraout_var_16._8_4_;
      __this_25.m_XMin = extraout_s0_01;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,2,(uint)bVar1,0x2d,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_26.m_XMin = UnityEngine.Rect::get_x(__this_25,(SkillUI *)auStack_e4);
      __this_26.m_YMin = (float)extraout_var_17._0_4_;
      __this_26.m_Width = (float)extraout_var_17._4_4_;
      __this_26.m_Height = (float)extraout_var_17._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_27.m_XMin = UnityEngine.Rect::get_y(__this_26,(SkillUI *)auStack_e4);
      __this_27.m_YMin = (float)extraout_var_18._0_4_;
      __this_27.m_Width = (float)extraout_var_18._4_4_;
      __this_27.m_Height = (float)extraout_var_18._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_14,extraout_r0_14),2);
      __this_28.m_XMin = UnityEngine.Rect::get_width(__this_27,(SkillUI *)auStack_e4);
      __this_28.m_YMin = (float)extraout_var_19._0_4_;
      __this_28.m_Width = (float)extraout_var_19._4_4_;
      __this_28.m_Height = (float)extraout_var_19._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_29.m_XMin = UnityEngine.Rect::get_height(__this_28,(SkillUI *)auStack_e4);
      __this_29.m_YMin = (float)extraout_var_20._0_4_;
      __this_29.m_Width = (float)extraout_var_20._4_4_;
      __this_29.m_Height = (float)extraout_var_20._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_134 = pvVar14;
      pvStack_130 = pvVar17;
      pvStack_12c = pvVar18;
      pvStack_128 = pvVar19;
      UnityEngine.Rect::_ctor(__this_29,left_02,top_02,width_02,height_02,&pvStack_134);
      __this_07 = extraout_r0_15;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_13;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_128;
      SkillUI::set_Rect(unaff_r11,__this_29,pvStack_134);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_30.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_30.m_YMin = (float)extraout_var_21._0_4_;
      __this_30.m_Width = (float)extraout_var_21._4_4_;
      __this_30.m_Height = (float)extraout_var_21._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_30,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_16,extraout_r0_16),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x1f,(void *)0x0);
    if (extraout_r0_17 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_31.m_YMin = (float)extraout_var_22._0_4_;
      __this_31.m_Width = (float)extraout_var_22._4_4_;
      __this_31.m_Height = (float)extraout_var_22._8_4_;
      __this_31.m_XMin = extraout_s0_02;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,3,(uint)bVar1,0x2f,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_32.m_XMin = UnityEngine.Rect::get_x(__this_31,(SkillUI *)auStack_e4);
      __this_32.m_YMin = (float)extraout_var_23._0_4_;
      __this_32.m_Width = (float)extraout_var_23._4_4_;
      __this_32.m_Height = (float)extraout_var_23._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_33.m_XMin = UnityEngine.Rect::get_y(__this_32,(SkillUI *)auStack_e4);
      __this_33.m_YMin = (float)extraout_var_24._0_4_;
      __this_33.m_Width = (float)extraout_var_24._4_4_;
      __this_33.m_Height = (float)extraout_var_24._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_19,extraout_r0_19),2);
      __this_34.m_XMin = UnityEngine.Rect::get_width(__this_33,(SkillUI *)auStack_e4);
      __this_34.m_YMin = (float)extraout_var_25._0_4_;
      __this_34.m_Width = (float)extraout_var_25._4_4_;
      __this_34.m_Height = (float)extraout_var_25._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_35.m_XMin = UnityEngine.Rect::get_height(__this_34,(SkillUI *)auStack_e4);
      __this_35.m_YMin = (float)extraout_var_26._0_4_;
      __this_35.m_Width = (float)extraout_var_26._4_4_;
      __this_35.m_Height = (float)extraout_var_26._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_144 = pvVar14;
      pvStack_140 = pvVar17;
      pvStack_13c = pvVar18;
      pvStack_138 = pvVar19;
      UnityEngine.Rect::_ctor(__this_35,left_03,top_03,width_03,height_03,&pvStack_144);
      __this_07 = extraout_r0_20;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_18;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_138;
      SkillUI::set_Rect(unaff_r11,__this_35,pvStack_144);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_36.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_36.m_YMin = (float)extraout_var_27._0_4_;
      __this_36.m_Width = (float)extraout_var_27._4_4_;
      __this_36.m_Height = (float)extraout_var_27._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_36,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_21,extraout_r0_21),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x2f,(void *)0x0);
    if (extraout_r0_22 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_37.m_YMin = (float)extraout_var_28._0_4_;
      __this_37.m_Width = (float)extraout_var_28._4_4_;
      __this_37.m_Height = (float)extraout_var_28._8_4_;
      __this_37.m_XMin = extraout_s0_03;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,4,(uint)bVar1,0x31,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_38.m_XMin = UnityEngine.Rect::get_x(__this_37,(SkillUI *)auStack_e4);
      __this_38.m_YMin = (float)extraout_var_29._0_4_;
      __this_38.m_Width = (float)extraout_var_29._4_4_;
      __this_38.m_Height = (float)extraout_var_29._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_39.m_XMin = UnityEngine.Rect::get_y(__this_38,(SkillUI *)auStack_e4);
      __this_39.m_YMin = (float)extraout_var_30._0_4_;
      __this_39.m_Width = (float)extraout_var_30._4_4_;
      __this_39.m_Height = (float)extraout_var_30._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_24,extraout_r0_24),2);
      __this_40.m_XMin = UnityEngine.Rect::get_width(__this_39,(SkillUI *)auStack_e4);
      __this_40.m_YMin = (float)extraout_var_31._0_4_;
      __this_40.m_Width = (float)extraout_var_31._4_4_;
      __this_40.m_Height = (float)extraout_var_31._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_41.m_XMin = UnityEngine.Rect::get_height(__this_40,(SkillUI *)auStack_e4);
      __this_41.m_YMin = (float)extraout_var_32._0_4_;
      __this_41.m_Width = (float)extraout_var_32._4_4_;
      __this_41.m_Height = (float)extraout_var_32._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_154 = pvVar14;
      pvStack_150 = pvVar17;
      pvStack_14c = pvVar18;
      pvStack_148 = pvVar19;
      UnityEngine.Rect::_ctor(__this_41,left_04,top_04,width_04,height_04,&pvStack_154);
      __this_07 = extraout_r0_25;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_23;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_148;
      SkillUI::set_Rect(unaff_r11,__this_41,pvStack_154);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_42.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_42.m_YMin = (float)extraout_var_33._0_4_;
      __this_42.m_Width = (float)extraout_var_33._4_4_;
      __this_42.m_Height = (float)extraout_var_33._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_42,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_26,extraout_r0_26),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x30,(void *)0x0);
    if (extraout_r0_27 != 0.0) {
      __this_06 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      unaff_r11 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_43.m_YMin = (float)extraout_var_34._0_4_;
      __this_43.m_Width = (float)extraout_var_34._4_4_;
      __this_43.m_Height = (float)extraout_var_34._8_4_;
      __this_43.m_XMin = extraout_s0_04;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(unaff_r11,5,(uint)bVar1,0x33,pvVar15);
      auStack_e4._36_4_ = -NAN;
      __this_44.m_XMin = UnityEngine.Rect::get_x(__this_43,(SkillUI *)auStack_e4);
      __this_44.m_YMin = (float)extraout_var_35._0_4_;
      __this_44.m_Width = (float)extraout_var_35._4_4_;
      __this_44.m_Height = (float)extraout_var_35._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_45.m_XMin = UnityEngine.Rect::get_y(__this_44,(SkillUI *)auStack_e4);
      __this_45.m_YMin = (float)extraout_var_36._0_4_;
      __this_45.m_Width = (float)extraout_var_36._4_4_;
      __this_45.m_Height = (float)extraout_var_36._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_29,extraout_r0_29),2);
      __this_46.m_XMin = UnityEngine.Rect::get_width(__this_45,(SkillUI *)auStack_e4);
      __this_46.m_YMin = (float)extraout_var_37._0_4_;
      __this_46.m_Width = (float)extraout_var_37._4_4_;
      __this_46.m_Height = (float)extraout_var_37._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_47.m_XMin = UnityEngine.Rect::get_height(__this_46,(SkillUI *)auStack_e4);
      __this_47.m_YMin = (float)extraout_var_38._0_4_;
      __this_47.m_Width = (float)extraout_var_38._4_4_;
      __this_47.m_Height = (float)extraout_var_38._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_164 = pvVar14;
      pvStack_160 = pvVar17;
      pvStack_15c = pvVar18;
      pvStack_158 = pvVar19;
      UnityEngine.Rect::_ctor(__this_47,left_05,top_05,width_05,height_05,&pvStack_164);
      __this_07 = extraout_r0_30;
      method_01 = (SkillUI *)auStack_e4;
      pSVar16 = extraout_r0_28;
      if (unaff_r11 == (SkillUI *)0x0) goto LAB_0021ba8a;
      auStack_e4._36_4_ = -NAN;
      pvVar15 = pvStack_158;
      SkillUI::set_Rect(unaff_r11,__this_47,pvStack_164);
      method_01 = pSVar10;
      if (pSVar10[1].monitor == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_48.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,unaff_r11);
      __this_48.m_YMin = (float)extraout_var_39._0_4_;
      __this_48.m_Width = (float)extraout_var_39._4_4_;
      __this_48.m_Height = (float)extraout_var_39._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_48,auStack_e4);
      uVar20 = FPToFixed(CONCAT44(extraout_r0_31,extraout_r0_31),0,0,3,0x20);
      iStack_188 = iStack_188 + (int)uVar20;
    }
    __this_06 = (SkillUI *)0xffffffff;
    method_01 = pSVar10;
    if ((Player *)pSVar10->m_Id == (Player *)0x0) goto LAB_0021ba80;
    __this_06 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    pPVar12 = Player::GetSkills((Player *)pSVar10->m_Id,(void *)0x0);
    if (pPVar12 == (PlayerSkill *)0x0) goto LAB_0021ba8a;
    auStack_e4._36_4_ = -NAN;
    PlayerSkill::GetSkill(pPVar12,0x38,(void *)0x0);
    if (extraout_r0_32 != 0.0) {
      unaff_r11 = (SkillUI *)0xffffffff;
      bVar1 = *(byte *)&pSVar10[1].m_Rect.m_Height;
      auStack_e4._36_4_ = -NAN;
      __this_06 = (SkillUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eed4);
      __this_49.m_YMin = (float)extraout_var_40._0_4_;
      __this_49.m_Width = (float)extraout_var_40._4_4_;
      __this_49.m_Height = (float)extraout_var_40._8_4_;
      __this_49.m_XMin = extraout_s0_05;
      auStack_e4._36_4_ = -NAN;
      SkillUI::_ctor(__this_06,8,(uint)bVar1,0x35,pvVar15);
      method_01 = (SkillUI *)auStack_e4;
      auStack_e4._36_4_ = -NAN;
      __this_50.m_XMin = UnityEngine.Rect::get_x(__this_49,method_01);
      __this_50.m_YMin = (float)extraout_var_41._0_4_;
      __this_50.m_Width = (float)extraout_var_41._4_4_;
      __this_50.m_Height = (float)extraout_var_41._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_51.m_XMin = UnityEngine.Rect::get_y(__this_50,method_01);
      __this_51.m_YMin = (float)extraout_var_42._0_4_;
      __this_51.m_Width = (float)extraout_var_42._4_4_;
      __this_51.m_Height = (float)extraout_var_42._8_4_;
      auStack_e4._36_4_ = -NAN;
      uVar20 = FixedToFP(CONCAT44(iStack_188,iStack_188),0,0,0,0x20);
      FloatVectorAdd(uVar20,CONCAT44(extraout_r0_33,extraout_r0_33),2);
      __this_52.m_XMin = UnityEngine.Rect::get_width(__this_51,method_01);
      __this_52.m_YMin = (float)extraout_var_43._0_4_;
      __this_52.m_Width = (float)extraout_var_43._4_4_;
      __this_52.m_Height = (float)extraout_var_43._8_4_;
      auStack_e4._36_4_ = -NAN;
      __this_53.m_XMin = UnityEngine.Rect::get_height(__this_52,method_01);
      __this_53.m_YMin = (float)extraout_var_44._0_4_;
      __this_53.m_Width = (float)extraout_var_44._4_4_;
      __this_53.m_Height = (float)extraout_var_44._8_4_;
      auStack_e4._36_4_ = -NAN;
      pvStack_174 = pvVar14;
      pvStack_170 = pvVar17;
      pvStack_16c = pvVar18;
      pvStack_168 = pvVar19;
      UnityEngine.Rect::_ctor(__this_53,left_06,top_06,width_06,height_06,&pvStack_174);
      if (__this_06 == (SkillUI *)0x0) goto LAB_0021bab2;
      auStack_e4._36_4_ = -NAN;
      SkillUI::set_Rect(__this_06,__this_53,pvStack_174);
      __this_07 = (UnitUI *)&pSVar10[1].monitor;
      pSVar16 = pSVar10;
      if (*(void **)__this_07 == (void *)0x0) goto LAB_0021ba80;
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d5c(auStack_e4 + 0x18,0x16);
      auStack_e4._36_4_ = -NAN;
      __this_54.m_XMin = (float)(**(code **)auStack_e4._28_4_)(auStack_e4._24_4_,__this_06);
      __this_54.m_YMin = (float)extraout_var_45._0_4_;
      __this_54.m_Width = (float)extraout_var_45._4_4_;
      __this_54.m_Height = (float)extraout_var_45._8_4_;
      auStack_e4._36_4_ = -NAN;
      UnityEngine.Rect::get_height(__this_54,auStack_e4);
    }
    __this_07 = (UnitUI *)&pSVar10[1].monitor;
    method_01 = pSVar10;
    if (*(void **)__this_07 == (void *)0x0) goto LAB_0021ba80;
    auStack_e4._36_4_ = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&UStack_104.vModule,*(void **)__this_07);
    puVar3 = PTR_DAT_0127ed50;
    puVar2 = PTR_DAT_0127ed30;
    while( true ) {
      auStack_e4._36_4_ = 7.00649e-45;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_104.vModule,*(void **)puVar2);
      if (!bVar4) break;
      auStack_e4._36_4_ = 8.40779e-45;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&UStack_104.vModule,*(void **)puVar3);
      uVar20 = CONCAT44(pSVar10->m_Parent,pUVar13);
      if (pSVar10->m_Parent == (void *)0x0) {
        auStack_e4._36_4_ = 1.4013e-45;
        uVar20 = func_0x00e899f0();
      }
      if (*(int *)((int)((ulonglong)uVar20 >> 0x20) + 0x24) == 0) {
        auStack_e4._36_4_ = 2.8026e-45;
        func_0x00e899f0();
      }
      auStack_e4._36_4_ = 4.2039e-45;
      func_0x00e97d5c(auStack_e4 + 0x10,6);
      auStack_e4._36_4_ = 5.60519e-45;
      (**(code **)auStack_e4._20_4_)(auStack_e4._16_4_,(int)uVar20);
    }
    pSVar16 = (SkillUI *)0x0;
    method_01 = (SkillUI *)0xffffffff;
    auStack_e4._36_4_ = -NAN;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed70);
    if (iVar5 != 0) {
      auStack_e4._36_4_ = -NAN;
      func_0x00e97d9c(auStack_e4 + 0x18,0,*(undefined4 *)PTR_DAT_0127c314);
      auStack_e4._36_4_ = -NAN;
      (**(code **)auStack_e4._28_4_)(auStack_e4._24_4_);
LAB_0021ba5a:
      __Unwind_SjLj_Unregister(auStack_e4 + 0x20);
      return;
    }
  }
  auStack_e4._36_4_ = method_01;
  func_0x00e899f0();
  auStack_e4._36_4_ = -NAN;
  func_0x001c50f0(pSVar16);
  auStack_e4._36_4_ = -NAN;
  __Unwind_SjLj_Resume();
LAB_0021bab2:
  auStack_e4._36_4_ = unaff_r11;
  pvVar14 = (void *)func_0x00e899f0();
  *(undefined1 *)((int)pvVar14 + 100) = 2;
  iVar5 = *(int *)((int)pvVar14 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar5 != 0) {
    pUVar7 = *(UIManager **)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar7,true,(void *)0x0);
    iVar5 = *(int *)((int)pvVar14 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar5 != 0) {
      pUVar7 = *(UIManager **)(iVar5 + 0x24);
    }
    if (iVar5 != 0 && pUVar7 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar7,pvVar14,(void *)0x0);
      iVar9 = *(int *)((int)pvVar14 + 8);
      iVar5 = 0;
      if (iVar9 != 0) {
        iVar5 = *(int *)(iVar9 + 0x28);
      }
      if (iVar9 != 0 && iVar5 != 0) {
        *(void **)(iVar5 + 0x24) = pvVar14;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool VersusBattleHUD__CreateForCTF (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21b698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForCTF(VersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  Res2DManager *pRVar1;
  BattleHUD *__this_00;
  void *method_00;
  void *unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  void *pvStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create((BattleHUD *)__this,method);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar1->vUI;
  }
  if (pRVar1 == (Res2DManager *)0x0 || unaff_r4 == (void *)0x0) {
    __this_00 = (BattleHUD *)func_0x00e899f0();
    uStack_10 = 0x21f6cd;
    pvStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,__this_00);
    (*(code *)*puStack_1c)(uStack_20);
    BattleHUD::UpdateJoyStick(__this_00,method_00);
    return (bool)extraout_r0;
  }
  if (*(int *)((int)unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)unaff_r4 + 0x10) != 0;
}



// bool VersusBattleHUD__Create (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::Create(VersusBattleHUD *__this,void *method)

{
  BattleHUD::Create((BattleHUD *)__this,method);
  return true;
}



// bool VersusBattleHUD__CreateForVIP (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2214ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForVIP(VersusBattleHUD *__this,void *method)

{
  undefined1 extraout_r0;
  Res2DManager *pRVar1;
  BattleHUD *__this_00;
  void *method_00;
  void *unaff_r4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  void *pvStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::Create((BattleHUD *)__this,method);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar1->vUI;
  }
  if (pRVar1 == (Res2DManager *)0x0 || unaff_r4 == (void *)0x0) {
    __this_00 = (BattleHUD *)func_0x00e899f0();
    uStack_10 = 0x2254e1;
    pvStack_18 = unaff_r4;
    iStack_14 = (int)register0x00000054 + -8;
    func_0x00e97d5c(&uStack_20,0x13,__this_00);
    (*(code *)*puStack_1c)(uStack_20);
    BattleHUD::UpdateJoyStick(__this_00,method_00);
    return (bool)extraout_r0;
  }
  if (*(int *)((int)unaff_r4 + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)unaff_r4 + 0x10) != 0;
}



// void VersusBattleHUD__HandleEvent (VersusBattleHUD_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x222680

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HandleEvent
               (VersusBattleHUD *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Color __this_03;
  UnityEngine_Color color;
  UnityEngine_Color __this_04;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_05;
  UnityEngine_Color color_01;
  UnityEngine_Vector3 UVar1;
  undefined1 auVar2 [16];
  undefined1 *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  byte bVar7;
  void *pvVar8;
  UnityEngine_Object *__this_06;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *method_00;
  Player *pPVar10;
  float extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar11;
  PlayerRebirthRequest *__this_07;
  NetworkManager *__this_08;
  InGameUIScript *__this_09;
  WaitVSRebirthHUD *pWVar12;
  int iVar13;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  LocalPlayer *pLVar16;
  BattleHUD *__this_10;
  int iVar17;
  undefined4 extraout_r0_01;
  KillInfoLineHUD *__this_11;
  System_String *pSVar18;
  void *pvVar19;
  System_String *value;
  void *extraout_r1;
  int iVar20;
  float fVar21;
  void *extraout_r1_00;
  undefined4 uVar22;
  code *UNRECOVERED_JUMPTABLE;
  code *pcVar23;
  undefined4 uVar24;
  undefined8 *puVar25;
  undefined4 *__this_12;
  uint uVar26;
  UIControl *unaff_r4;
  undefined4 uVar27;
  VersusBattleHUD *unaff_r5;
  undefined4 uVar28;
  int iVar29;
  undefined4 *puVar30;
  int unaff_r6;
  UIImage *pUVar31;
  undefined1 *unaff_r7;
  int *piVar32;
  undefined4 *puVar33;
  undefined4 unaff_r8;
  uint uVar34;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar35;
  undefined4 uVar36;
  undefined4 unaff_lr;
  float fVar37;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar38;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 uVar39;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float extraout_s3_23;
  float extraout_s3_24;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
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
  float fVar40;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar41;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStack_18 [8];
  
  puVar3 = auStack_18 + 0x10;
  puVar35 = auStack_18;
  BattleHUD::HandleEvent((BattleHUD *)__this,control,command,wparam,lparam,method);
  pWVar12 = __this->mVSRebirth;
  if ((WaitVSRebirthHUD *)control != pWVar12) {
    return;
  }
  if (pWVar12 == (WaitVSRebirthHUD *)0x0) {
    unaff_lr = 0x2266ad;
    pWVar12 = (WaitVSRebirthHUD *)func_0x00e899f0();
  }
  else {
    control = unaff_r4;
    __this = unaff_r5;
    puVar3 = unaff_r7;
    puVar35 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar35 + -4) = unaff_lr;
  *(undefined1 **)(puVar35 + -8) = puVar3;
  *(VersusBattleHUD **)(puVar35 + -0xc) = __this;
  *(UIControl **)(puVar35 + -0x10) = control;
  if (cRam0141e7c8 == '\x01') {
    iVar13 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar13 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar13;
    cRam0141e7c8 = '\x01';
  }
  pWVar12->mUseMithril = true;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar14 == (GameApp *)0x0) ||
      (pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar15 == (GameWorld *)0x0)) ||
     (pLVar16 = GameWorld::GetPlayer(pGVar15,(void *)0x0), pLVar16 == (LocalPlayer *)0x0)) {
    uVar45 = func_0x00e899f0();
    *(undefined4 *)(puVar35 + -0x14) = 0x22672f;
    *(undefined1 **)(puVar35 + -0x18) = puVar35 + -8;
    *(WaitVSRebirthHUD **)(puVar35 + -0x1c) = pWVar12;
    BattleHUD::HideUI((BattleHUD *)uVar45,(void *)((ulonglong)uVar45 >> 0x20));
    pvVar8 = ((BattleHUD *)uVar45)[1].monitor;
    if (pvVar8 == (void *)0x0) {
      return;
    }
    *(undefined4 *)(puVar35 + -0x14) = *(undefined4 *)(puVar35 + -0x14);
    *(int *)(puVar35 + -0x18) = *(int *)(puVar35 + -0x18);
    *(undefined4 *)(puVar35 + -0x1c) = *(undefined4 *)(puVar35 + -0x1c);
    *(undefined1 *)((int)pvVar8 + 0x6d) = 0;
    if (*(UIControl **)((int)pvVar8 + 0x3c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x3c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x40) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x40),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x44) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x44),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x58) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x58),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x48) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x48),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x4c) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x4c),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x50) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x50),false,(void *)0x0);
    }
    if (*(UIControl **)((int)pvVar8 + 0x54) != (UIControl *)0x0) {
      UIControl::set_Visible(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
      if (*(UIControl **)((int)pvVar8 + 0x54) == (UIControl *)0x0) {
        uVar45 = func_0x00e899f0();
        __this_10 = (BattleHUD *)uVar45;
        *(undefined4 *)(puVar35 + -0x20) = 0x2267dd;
        *(undefined1 **)(puVar35 + -0x24) = puVar35 + -0x18;
        *(void **)(puVar35 + -0x28) = pvVar8;
        BattleHUD::HideUIWhenWaitingRebirth(__this_10,(void *)((ulonglong)uVar45 >> 0x20));
        if (__this_10->useProps != (UIProps *)0x0) {
          func_0x00e97d5c(puVar35 + -0x30,0xd);
          (*(code *)**(undefined4 **)(puVar35 + -0x2c))(*(undefined4 *)(puVar35 + -0x30));
          return;
        }
        iVar13 = func_0x00e899f0();
        iVar13 = *(int *)(iVar13 + 0x94);
        if (iVar13 == 0) {
          return;
        }
        *(undefined4 *)(puVar35 + -0x34) = 0x226805;
        *(undefined1 **)(puVar35 + -0x38) = puVar35 + -0x24;
        *(int *)(puVar35 + -0x3c) = unaff_r6;
        *(char **)(puVar35 + -0x40) = &cRam0141e7c8;
        *(BattleHUD **)(puVar35 + -0x44) = __this_10;
        *(undefined4 *)(puVar35 + -0x48) = unaff_r11;
        *(undefined4 *)(puVar35 + -0x4c) = unaff_r10;
        *(undefined4 *)(puVar35 + -0x50) = unaff_r8;
        *(undefined8 *)(puVar35 + -0x58) = unaff_d14;
        puVar25 = (undefined8 *)((uint)(puVar35 + -0x80) & 0xfffffff0);
        *puVar25 = in_q4._0_8_;
        puVar25[1] = in_q4._8_8_;
        puVar25[2] = unaff_d10;
        puVar25[3] = unaff_d11;
        puVar25[4] = unaff_d12;
        if (0 < *(int *)(iVar13 + 0x4c)) {
          uVar27 = 0;
          uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          iVar20 = 4;
          uVar36 = extraout_s1_09;
          uVar39 = extraout_s2_03;
          fVar37 = extraout_s3_02;
          fVar21 = extraout_s4_01;
          fVar40 = extraout_s5_03;
          fVar41 = extraout_s6;
          fVar42 = extraout_s7;
          do {
            iVar29 = *(int *)(iVar13 + 0x3c);
            if (iVar29 == 0) goto LAB_00227bdc;
            pvVar8 = (void *)(iVar20 + -4);
            if (*(void **)(iVar29 + 0xc) <= pvVar8) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar36 = extraout_s1_10;
              uVar39 = extraout_s2_04;
              fVar37 = extraout_s3_03;
              fVar21 = extraout_s4_02;
              fVar40 = extraout_s5_04;
              fVar41 = extraout_s6_00;
              fVar42 = extraout_s7_00;
            }
            if (*(int *)(iVar29 + iVar20 * 4) != 0) {
              iVar29 = *(int *)(iVar13 + 0x3c);
              if (iVar29 == 0) {
LAB_00227bdc:
                func_0x00e899f0();
                return;
              }
              if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar36 = extraout_s1_11;
                uVar39 = extraout_s2_05;
                fVar37 = extraout_s3_04;
                fVar21 = extraout_s4_03;
                fVar40 = extraout_s5_05;
                fVar41 = extraout_s6_01;
                fVar42 = extraout_s7_01;
              }
              iVar17 = *(int *)(iVar29 + iVar20 * 4);
              if (iVar17 != 0) {
                unaff_r6 = *(int *)(iVar13 + 0x3c);
              }
              if (iVar17 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
              pvVar19 = *(void **)(unaff_r6 + 0xc);
              if (*(float *)(iVar17 + 0x48) <= 0.0) {
                if (pvVar19 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar19 = extraout_r1_00;
                }
                __this_11 = *(KillInfoLineHUD **)(unaff_r6 + iVar20 * 4);
                if (__this_11 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
                KillInfoLineHUD::Destroy(__this_11,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_29;
                uVar39 = extraout_s2_24;
                fVar37 = extraout_s3_23;
                fVar21 = extraout_s4_19;
                fVar40 = extraout_s5_21;
                fVar41 = extraout_s6_17;
                fVar42 = extraout_s7_17;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_30;
                  uVar39 = extraout_s2_25;
                  fVar37 = extraout_s3_24;
                  fVar21 = extraout_s4_20;
                  fVar40 = extraout_s5_22;
                  fVar41 = extraout_s6_18;
                  fVar42 = extraout_s7_18;
                }
                *(undefined4 *)(iVar29 + iVar20 * 4) = 0;
              }
              else {
                if (pvVar19 <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_12;
                  uVar39 = extraout_s2_06;
                  fVar37 = extraout_s3_05;
                  fVar21 = extraout_s4_04;
                  fVar40 = extraout_s5_06;
                  fVar41 = extraout_s6_02;
                  fVar42 = extraout_s7_02;
                }
                iVar17 = *(int *)(unaff_r6 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x3c);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_13;
                  uVar39 = extraout_s2_07;
                  fVar37 = extraout_s3_06;
                  fVar21 = extraout_s4_05;
                  fVar40 = extraout_s5_07;
                  fVar41 = extraout_s6_03;
                  fVar42 = extraout_s7_03;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_14;
                  uVar39 = extraout_s2_08;
                  fVar37 = extraout_s3_07;
                  fVar21 = extraout_s4_06;
                  fVar40 = extraout_s5_08;
                  fVar41 = extraout_s6_04;
                  fVar42 = extraout_s7_04;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_15;
                  uVar39 = extraout_s2_09;
                  fVar37 = extraout_s3_08;
                  fVar21 = extraout_s4_07;
                  fVar40 = extraout_s5_09;
                  fVar41 = extraout_s6_05;
                  fVar42 = extraout_s7_05;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_16;
                  uVar39 = extraout_s2_10;
                  fVar37 = extraout_s3_09;
                  fVar21 = extraout_s4_08;
                  fVar40 = extraout_s5_10;
                  fVar41 = extraout_s6_06;
                  fVar42 = extraout_s7_06;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -2) = uVar27;
                *(undefined4 *)((int)puVar25 - 0xc) = uVar28;
                *(undefined4 *)(puVar25 + -1) = uVar22;
                *(undefined4 *)((int)puVar25 - 4) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_03.g = (float)uVar36;
                __this_03.r = (float)uVar38;
                __this_03.b = (float)uVar39;
                __this_03.a = fVar37;
                UnityEngine.Color::_ctor(__this_03,fVar21,fVar40,fVar41,fVar42,puVar25 + -2);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -2);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 4);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color.g = (float)extraout_s1_17;
                color.r = (float)extraout_s0_03;
                color.b = (float)extraout_s2_11;
                color.a = extraout_s3_10;
                UIImage::SetColor(pUVar31,color,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_18;
                uVar39 = extraout_s2_12;
                fVar37 = extraout_s3_11;
                fVar21 = extraout_s4_09;
                fVar40 = extraout_s5_11;
                fVar41 = extraout_s6_07;
                fVar42 = extraout_s7_07;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_19;
                  uVar39 = extraout_s2_13;
                  fVar37 = extraout_s3_12;
                  fVar21 = extraout_s4_10;
                  fVar40 = extraout_s5_12;
                  fVar41 = extraout_s6_08;
                  fVar42 = extraout_s7_08;
                }
                iVar17 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x40);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_20;
                  uVar39 = extraout_s2_14;
                  fVar37 = extraout_s3_13;
                  fVar21 = extraout_s4_11;
                  fVar40 = extraout_s5_13;
                  fVar41 = extraout_s6_09;
                  fVar42 = extraout_s7_09;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_21;
                  uVar39 = extraout_s2_15;
                  fVar37 = extraout_s3_14;
                  fVar21 = extraout_s4_12;
                  fVar40 = extraout_s5_14;
                  fVar41 = extraout_s6_10;
                  fVar42 = extraout_s7_10;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_22;
                  uVar39 = extraout_s2_16;
                  fVar37 = extraout_s3_15;
                  fVar21 = extraout_s4_13;
                  fVar40 = extraout_s5_15;
                  fVar41 = extraout_s6_11;
                  fVar42 = extraout_s7_11;
                }
                bVar6 = *(int *)(iVar29 + iVar20 * 4) == 0;
                if (!bVar6) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (bVar6 || iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_23;
                  uVar39 = extraout_s2_17;
                  fVar37 = extraout_s3_16;
                  fVar21 = extraout_s4_14;
                  fVar40 = extraout_s5_16;
                  fVar41 = extraout_s6_12;
                  fVar42 = extraout_s7_12;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -4) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x1c) = uVar28;
                *(undefined4 *)(puVar25 + -3) = uVar22;
                *(undefined4 *)((int)puVar25 - 0x14) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_04.g = (float)uVar36;
                __this_04.r = (float)uVar38;
                __this_04.b = (float)uVar39;
                __this_04.a = fVar37;
                UnityEngine.Color::_ctor(__this_04,fVar21,fVar40,fVar41,fVar42,puVar25 + -4);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -4);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x14);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color_00.g = (float)extraout_s1_24;
                color_00.r = (float)extraout_s0_04;
                color_00.b = (float)extraout_s2_18;
                color_00.a = extraout_s3_17;
                UIImage::SetColor(pUVar31,color_00,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar36 = extraout_s1_25;
                uVar39 = extraout_s2_19;
                fVar37 = extraout_s3_18;
                fVar21 = extraout_s4_15;
                fVar40 = extraout_s5_17;
                fVar41 = extraout_s6_13;
                fVar42 = extraout_s7_13;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_26;
                  uVar39 = extraout_s2_20;
                  fVar37 = extraout_s3_19;
                  fVar21 = extraout_s4_16;
                  fVar40 = extraout_s5_18;
                  fVar41 = extraout_s6_14;
                  fVar42 = extraout_s7_14;
                }
                iVar17 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar17 != 0) {
                  iVar29 = *(int *)(iVar13 + 0x3c);
                }
                if (iVar17 == 0 || iVar29 == 0) goto LAB_00227bdc;
                pUVar31 = *(UIImage **)(iVar17 + 0x44);
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar36 = extraout_s1_27;
                  uVar39 = extraout_s2_21;
                  fVar37 = extraout_s3_20;
                  fVar21 = extraout_s4_17;
                  fVar40 = extraout_s5_19;
                  fVar41 = extraout_s6_15;
                  fVar42 = extraout_s7_15;
                }
                iVar29 = *(int *)(iVar29 + iVar20 * 4);
                if (iVar29 == 0) goto LAB_00227bdc;
                uVar38 = *(undefined4 *)(iVar29 + 0x48);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                *(undefined4 *)(puVar25 + -6) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x2c) = uVar28;
                *(undefined4 *)(puVar25 + -5) = uVar22;
                *(undefined4 *)((int)puVar25 - 0x24) = uVar24;
                *(undefined4 *)(puVar25 + -10) = uVar38;
                __this_05.g = (float)uVar36;
                __this_05.r = (float)uVar38;
                __this_05.b = (float)uVar39;
                __this_05.a = fVar37;
                UnityEngine.Color::_ctor(__this_05,fVar21,fVar40,fVar41,fVar42,puVar25 + -6);
                if (pUVar31 == (UIImage *)0x0) goto LAB_00227bdc;
                pvVar19 = *(void **)(puVar25 + -6);
                *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x24);
                *(undefined4 *)((int)puVar25 - 0x4c) = 0;
                color_01.g = (float)extraout_s1_28;
                color_01.r = (float)extraout_s0_05;
                color_01.b = (float)extraout_s2_22;
                color_01.a = extraout_s3_21;
                UIImage::SetColor(pUVar31,color_01,pvVar19);
                iVar29 = *(int *)(iVar13 + 0x3c);
                if (iVar29 == 0) goto LAB_00227bdc;
                if (*(void **)(iVar29 + 0xc) <= pvVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                unaff_r6 = *(int *)(iVar29 + iVar20 * 4);
                if (unaff_r6 == 0) goto LAB_00227bdc;
                unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                     *(undefined4 *)(unaff_r6 + 0x48));
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar13 + 0x50));
                UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
                uVar45 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar45 = FloatVectorSub(unaff_d10,uVar45,2,0x20);
                uVar36 = (undefined4)((ulonglong)uVar45 >> 0x20);
                *(int *)(unaff_r6 + 0x48) = (int)uVar45;
                uVar39 = extraout_s2_23;
                fVar37 = extraout_s3_22;
                fVar21 = extraout_s4_18;
                fVar40 = extraout_s5_20;
                fVar41 = extraout_s6_16;
                fVar42 = extraout_s7_16;
              }
            }
            iVar29 = iVar20 + -3;
            iVar20 = iVar20 + 1;
          } while (iVar29 < *(int *)(iVar13 + 0x4c));
        }
        return;
      }
      UIControl::set_Enable(*(UIControl **)((int)pvVar8 + 0x54),false,(void *)0x0);
    }
    if (*(int *)((int)pvVar8 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)pvVar8 + 0x5c) + 0x20) = 0;
    return;
  }
  uVar27 = *(undefined4 *)(puVar35 + -0x10);
  uVar28 = *(undefined4 *)(puVar35 + -0xc);
  *(undefined4 *)(puVar35 + -4) = *(undefined4 *)(puVar35 + -4);
  *(undefined4 *)(puVar35 + -8) = *(undefined4 *)(puVar35 + -8);
  *(int *)(puVar35 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar35 + -0x10) = uVar28;
  *(undefined4 *)(puVar35 + -0x14) = uVar27;
  *(undefined4 *)(puVar35 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar35 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar35 + -0x20) = unaff_r8;
  puVar25 = (undefined8 *)((uint)(puVar35 + -0x60) & 0xfffffff0);
  *puVar25 = in_q4._0_8_;
  puVar25[1] = in_q4._8_8_;
  puVar25[2] = unaff_d10;
  puVar25[3] = unaff_d11;
  puVar25[4] = unaff_d12;
  puVar25[5] = unaff_d13;
  puVar25[6] = unaff_d14;
  puVar25[7] = unaff_d15;
  *(LocalPlayer **)((int)puVar25 - 0x6c) = pLVar16;
  cVar5 = cRam0141c4d8;
  *(undefined **)((int)puVar25 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar25 + -3) = &UNK_01257fc8;
  *(undefined1 **)((int)puVar25 - 0x14) = puVar35 + -8;
  *(undefined8 **)((int)puVar25 - 0xc) = puVar25 + -0x3a;
  *(undefined **)(puVar25 + -2) = &UNK_0007405f;
  func_0x00e0bfbc((int)puVar25 - 0x34);
  if (cVar5 == '\0') {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar27;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    uVar27 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar27;
  }
  uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar22 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar25 + -0x15) = 0;
  *(undefined4 *)((int)puVar25 - 0xa4) = uVar27;
  *(undefined4 *)(puVar25 + -0x14) = uVar28;
  *(undefined4 *)((int)puVar25 - 0x9c) = uVar22;
  *(undefined4 *)(puVar25 + -0x17) = 0;
  *(undefined4 *)((int)puVar25 - 0xb4) = uVar27;
  *(undefined4 *)(puVar25 + -0x16) = uVar28;
  *(undefined4 *)((int)puVar25 - 0xac) = uVar22;
  *(undefined4 *)((int)puVar25 - 0x8c) = 0;
  *(undefined4 *)(puVar25 + -0x12) = 0;
  *(undefined4 *)((int)puVar25 - 0x94) = 0;
  *(undefined4 *)((int)puVar25 - 0xc4) = 0;
  *(undefined4 *)(puVar25 + -0x18) = uVar27;
  *(undefined4 *)((int)puVar25 - 0xbc) = uVar28;
  *(undefined4 *)(puVar25 + -0x17) = uVar22;
  *(undefined4 *)((int)puVar25 - 0xdc) = 0;
  *(undefined4 *)(puVar25 + -0x1c) = 0;
  *(undefined4 *)((int)puVar25 - 0x84) = 0;
  *(undefined4 *)(puVar25 + -0x10) = uVar27;
  *(undefined4 *)((int)puVar25 - 0x7c) = uVar28;
  *(undefined4 *)(puVar25 + -0xf) = uVar22;
  *(undefined4 *)(puVar25 + -0x11) = 0;
  *(undefined4 *)(puVar25 + -0x13) = 0;
  *(undefined4 *)((int)puVar25 - 0xd4) = 0;
  *(undefined4 *)(puVar25 + -0x1a) = uVar27;
  *(undefined4 *)((int)puVar25 - 0xcc) = uVar28;
  *(undefined4 *)(puVar25 + -0x19) = uVar22;
  *(undefined4 *)(puVar25 + -0x1b) = 0;
  puVar4 = PTR_DAT_0127ccac;
  if (*(char *)(*(int *)((int)puVar25 - 0x6c) + 0x140) != '\0') goto LAB_000742f4;
  iVar13 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    func_0x00e97f1c();
    iVar13 = *(int *)puVar4;
  }
  __this_12 = (undefined4 *)0xffffffff;
  pSVar18 = *(System_String **)(*(int *)(iVar13 + 0x50) + 0x14);
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  pvVar8 = UnityEngine.GameObject::FindGameObjectsWithTag((void *)0x0,pSVar18,(void *)0x0);
  *(void **)(puVar25 + -0xd) = pvVar8;
  puVar4 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 != (GameApp *)0x0) {
    __this_12 = (undefined4 *)0xffffffff;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) goto LAB_0007431a;
    *(undefined4 *)(puVar25 + -6) = 0xffffffff;
    pvVar8 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
    *(void **)((int)puVar25 - 100) = pvVar8;
    if (*(int *)(puVar25 + -0xd) != 0) {
      iVar13 = *(int *)(*(int *)(puVar25 + -0xd) + 0xc);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,iVar13,(void *)0x0);
      *(int *)(puVar25 + -0xc) = iVar13;
      uVar27 = *(undefined4 *)PTR_DAT_0127cbdc;
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      uVar27 = func_0x00e919f4(uVar27);
      *(undefined4 *)((int)puVar25 - 0x5c) = uVar27;
      pvVar19 = *(void **)PTR_DAT_0127cbac;
      pvVar8 = *(void **)((int)puVar25 - 0x5c);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar8,pvVar19);
      uVar27 = extraout_s1;
      for (__this_12 = *(undefined4 **)(puVar25 + -0xc);
          (int)__this_12 < (int)*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc);
          __this_12 = (undefined4 *)((int)__this_12 + 1)) {
        if (*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc) <= __this_12) {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e89b48();
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e89944();
        }
        if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
        uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
        uVar28 = *(undefined4 *)(*(int *)(puVar25 + -0xd) + (int)__this_12 * 4 + 0x10);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c((int)puVar25 - 0x74,0x16,uVar27);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        (*pcVar23)(uVar27,uVar28);
        uVar27 = extraout_s1_00;
      }
      if (*(int *)(puVar25 + -0xc) < 1) {
        *(undefined **)(puVar25 + -0x31) = puVar4;
        if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
      }
      else {
        *(undefined **)(puVar25 + -0x31) = puVar4;
        iVar13 = *(int *)(puVar25 + -0xd);
        __this_12 = (undefined4 *)0x0;
        do {
          if (*(undefined4 **)(*(int *)(puVar25 + -0xd) + 0xc) <= __this_12) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            func_0x00e89b48();
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            func_0x00e89944();
          }
          if (*(int *)((int)puVar25 - 0x5c) == 0) goto LAB_00074310;
          uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
          uVar28 = *(undefined4 *)(iVar13 + 0x10 + (int)__this_12 * 4);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar25 - 0x74,0x16,uVar27);
          uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
          pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          (*pcVar23)(uVar27,uVar28);
          __this_12 = (undefined4 *)((int)__this_12 + 1);
          uVar27 = extraout_s1_01;
        } while ((int)__this_12 < *(int *)(puVar25 + -0xc));
      }
      piVar32 = (int *)PTR_DAT_0127cc0c;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = in_q4._8_8_;
      auVar43 = auVar2 << 0x40;
      uVar28 = 0xffffffff;
      *(undefined **)((int)puVar25 - 0x16c) = PTR_DAT_0127cc0c;
      uVar22 = 0xffffffff;
      fVar37 = 0.0;
      __this_12 = (undefined4 *)0x0;
      *(undefined **)((int)puVar25 - 0x164) = PTR_DAT_0127cb74;
      *(undefined **)(puVar25 + -0x2b) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar25 - 0x15c) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar25 - 0x18c) = PTR_DAT_0127cc1c;
      *(undefined **)(puVar25 + -0x2e) = PTR_DAT_0127caf4;
      *(undefined4 *)(puVar25 + -0x2d) = 0;
      *(undefined **)((int)puVar25 - 0x174) = PTR_DAT_0127c314;
      iVar13 = 0;
      while( true ) {
        iVar20 = (int)puVar25 - 0x74;
        *(int *)((int)puVar25 - 0x3c) = iVar13;
        *(undefined4 *)((int)puVar25 - 0x4c) = uVar28;
        *(undefined4 **)(puVar25 + -7) = __this_12;
        *(float *)(puVar25 + -8) = fVar37;
        *(int *)((int)puVar25 - 0x44) = auVar43._0_4_;
        *(undefined4 *)(puVar25 + -9) = uVar22;
        uVar28 = *(undefined4 *)((int)puVar25 - 0x5c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c(fVar37,uVar27,iVar20,0x14,uVar28);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        iVar13 = (*pcVar23)(uVar27);
        puVar30 = (undefined4 *)0xffffffff;
        if (iVar13 <= *(int *)((int)puVar25 - 0x3c)) break;
        uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97d5c(iVar20,0x1f,uVar27);
        uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
        pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
        uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        __this_06 = (UnityEngine_Object *)(*pcVar23)(uVar27,uVar28);
        if (__this_06 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pSVar18 = UnityEngine.Object::get_name(__this_06,(void *)0x0);
        if (((*(byte *)(*piVar32 + 0xad) & 1) != 0) && (*(int *)(*piVar32 + 0x60) == 0)) {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        __this_12 = (undefined4 *)0x0;
        if (pSVar18 == (System_String *)0x0) goto LAB_00074310;
        value = *(System_String **)(*(int *)(*piVar32 + 0x50) + 8);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        bVar6 = System.String::StartsWith(pSVar18,value,(void *)0x0);
        uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
        uVar22 = *(undefined4 *)(puVar25 + -9);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)((int)puVar25 - 0x44);
        fVar37 = *(float *)(puVar25 + -8);
        __this_12 = *(undefined4 **)(puVar25 + -7);
        uVar27 = extraout_s1_02;
        auVar43 = auVar44;
        if (bVar6) {
          uVar27 = *(undefined4 *)((int)puVar25 - 0x5c);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97d5c(iVar20,0x1f,uVar27);
          uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
          pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
          uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)(*pcVar23)(uVar27,uVar28);
          if (pUVar9 != (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            method_00 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
            if (method_00 != (UnityEngine_Transform *)0x0) {
              iVar13 = *(int *)((int)puVar25 - 100);
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              UVar1 = UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)((int)puVar25 - 0xec),method_00);
              __this_12 = (undefined4 *)0x0;
              *(undefined4 *)((int)puVar25 - 0xf4) = 0;
              *(undefined4 *)(puVar25 + -0x1f) = 0;
              *(undefined4 *)(puVar25 + -0x1e) = 0;
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              *(undefined4 *)(puVar25 + -0x3a) = 0;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,puVar25 + -0x1f);
              uVar27 = *(undefined4 *)((int)puVar25 - 0xe4);
              uVar22 = *(undefined4 *)((int)puVar25 - 0xf4);
              uVar28 = *(undefined4 *)(puVar25 + -0x1e);
              *(undefined4 *)(puVar25 + -6) = 0xffffffff;
              *(undefined4 *)(puVar25 + -0x3a) = uVar27;
              *(undefined4 *)((int)puVar25 - 0x1cc) = *(undefined4 *)(puVar25 + -0x1f);
              *(undefined4 *)(puVar25 + -0x39) = uVar22;
              *(undefined4 *)((int)puVar25 - 0x1c4) = uVar28;
              *(undefined4 *)(puVar25 + -0x38) = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition((void *)((int)puVar25 - 0x104),UVar1,b,(void *)0x0);
              if (iVar13 != 0) {
                pvVar8 = *(void **)((int)puVar25 - 100);
                __this_12 = (undefined4 *)((int)puVar25 - 0x114);
                *(undefined4 *)(puVar25 + -0x2f) = *(undefined4 *)((int)puVar25 - 0x104);
                *(undefined4 *)((int)puVar25 - 0x17c) = *(undefined4 *)(puVar25 + -0x20);
                *(undefined4 *)(puVar25 + -0x30) = *(undefined4 *)((int)puVar25 - 0xfc);
                *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_12,pvVar8);
                uVar27 = *(undefined4 *)(puVar25 + -0x22);
                uVar28 = *(undefined4 *)((int)puVar25 - 0x10c);
                uVar22 = *(undefined4 *)(puVar25 + -0x21);
                bVar7 = 0;
                *(undefined4 *)((int)puVar25 - 0x84) = *__this_12;
                *(undefined4 *)(puVar25 + -0x10) = uVar27;
                *(undefined4 *)((int)puVar25 - 0x7c) = uVar28;
                *(undefined4 *)(puVar25 + -0xf) = uVar22;
                uVar27 = 0x461c3c00;
                do {
                  *(byte *)((int)puVar25 - 0x54) = bVar7 & 1;
                  *(uint *)((int)puVar25 - 0x184) = *(byte *)((int)puVar25 - 0x54) ^ 1;
                  do {
                    *(undefined4 *)(puVar25 + -10) = uVar27;
                    do {
                      do {
                        do {
                          pvVar8 = (void *)**(undefined4 **)(puVar25 + -0x2b);
                          *(undefined4 *)(puVar25 + -6) = 0xe;
                          bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext((int)puVar25 - 0x84,pvVar8);
                          auVar44._0_4_ = *(undefined4 *)(puVar25 + -10);
                          if (!bVar6) {
                            piVar32 = *(int **)((int)puVar25 - 0x16c);
                            uVar27 = *(undefined4 *)(puVar25 + -0x10);
                            uVar28 = *(undefined4 *)((int)puVar25 - 0x7c);
                            uVar22 = *(undefined4 *)(puVar25 + -0xf);
                            uVar24 = **(undefined4 **)(puVar25 + -0x2e);
                            *(undefined4 *)((int)puVar25 - 0x154) =
                                 *(undefined4 *)((int)puVar25 - 0x84);
                            *(undefined4 *)(puVar25 + -0x2a) = uVar27;
                            *(undefined4 *)((int)puVar25 - 0x14c) = uVar28;
                            *(undefined4 *)(puVar25 + -0x29) = uVar22;
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            iVar13 = func_0x00e91990(uVar24);
                            if (iVar13 == 0) goto LAB_00074310;
                            uVar27 = **(undefined4 **)((int)puVar25 - 0x174);
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            func_0x00e97d9c((int)puVar25 - 0x74,0,uVar27);
                            uVar27 = *(undefined4 *)((int)puVar25 - 0x74);
                            pcVar23 = (code *)**(undefined4 **)(puVar25 + -0xe);
                            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
                            (*pcVar23)(uVar27);
                            __this_12 = (undefined4 *)0x0;
                            fVar21 = auVar44._0_4_;
                            uVar27 = extraout_s1_08;
                            if (*(char *)((int)puVar25 - 0x54) == '\x01') {
                              uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                              uVar22 = *(undefined4 *)(puVar25 + -9);
                              uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                              fVar37 = *(float *)(puVar25 + -8);
                              if (*(float *)((int)puVar25 - 0x44) < fVar21) {
                                uVar22 = *(undefined4 *)(puVar25 + -9);
                                fVar37 = *(float *)(puVar25 + -8);
                                uVar28 = *(undefined4 *)((int)puVar25 - 0x3c);
                                auVar43 = auVar44;
                                goto LAB_00073cbc;
                              }
                            }
                            else {
                              puVar30 = *(undefined4 **)((int)puVar25 - 0x3c);
                              if (225.0 <= fVar21) goto LAB_00074184;
                              uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                              uVar22 = *(undefined4 *)(puVar25 + -9);
                              uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                              fVar37 = *(float *)(puVar25 + -8);
                              if (*(float *)(puVar25 + -8) < fVar21) {
                                uVar28 = *(undefined4 *)((int)puVar25 - 0x4c);
                                uVar24 = *(undefined4 *)((int)puVar25 - 0x44);
                                uVar22 = *(undefined4 *)((int)puVar25 - 0x3c);
                                fVar37 = fVar21;
                              }
                            }
                            auVar43._4_4_ = extraout_s5_02;
                            auVar43._0_4_ = uVar24;
                            auVar43._8_8_ = auVar44._8_8_;
                            goto LAB_00073cbc;
                          }
                          pvVar8 = (void *)**(undefined4 **)((int)puVar25 - 0x15c);
                          *(undefined4 *)(puVar25 + -6) = 0xf;
                          pPVar10 = (Player *)
                                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current((int)puVar25 - 0x84,pvVar8);
                        } while (pPVar10 == (Player *)0x0);
                        *(undefined4 *)(puVar25 + -6) = 1;
                        *(Player **)(puVar25 + -0x2c) = pPVar10;
                        bVar6 = Player::InPlayingState(pPVar10,pPVar10);
                      } while (!bVar6);
                      pPVar10 = *(Player **)((int)puVar25 - 0x6c);
                      *(undefined4 *)(puVar25 + -6) = 2;
                      bVar6 = Player::IsSameTeam(pPVar10,*(Player **)(puVar25 + -0x2c),
                                                 *(Player **)(puVar25 + -0x2c));
                    } while (bVar6);
                    pvVar8 = *(void **)(*(int *)(puVar25 + -0x2c) + 0xc);
                    if (pvVar8 == (void *)0x0) {
                      *(undefined4 *)(puVar25 + -6) = 3;
                      func_0x00e899f0();
                      pvVar8 = extraout_r1;
                    }
                    *(undefined4 *)(puVar25 + -6) = 4;
                    UVar1 = UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)(puVar25 + -0x24),pvVar8);
                    *(undefined4 *)(puVar25 + -0x25) = 0;
                    *(undefined4 *)((int)puVar25 - 300) = 0;
                    *(undefined4 *)((int)puVar25 - 0x124) = 0;
                    *(undefined4 *)(puVar25 + -6) = 5;
                    *(undefined4 *)(puVar25 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,(void *)((int)puVar25 - 300));
                    __this_12 = (undefined4 *)0x6;
                    uVar27 = *(undefined4 *)((int)puVar25 - 300);
                    uVar22 = *(undefined4 *)(puVar25 + -0x25);
                    uVar28 = *(undefined4 *)((int)puVar25 - 0x124);
                    *(undefined4 *)(puVar25 + -6) = 6;
                    *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x23);
                    *(undefined4 *)((int)puVar25 - 0x1cc) = uVar27;
                    *(undefined4 *)(puVar25 + -0x39) = uVar22;
                    *(undefined4 *)((int)puVar25 - 0x1c4) = uVar28;
                    *(undefined4 *)(puVar25 + -0x38) = 0;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(puVar25 + -0x27,a,b_00,(void *)0x0);
                    *(undefined4 *)(puVar25 + -6) = 7;
                    *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x26);
                    *(undefined4 *)((int)puVar25 - 0x1cc) = *(undefined4 *)(puVar25 + -0x2f);
                    *(undefined4 *)(puVar25 + -0x39) = *(undefined4 *)((int)puVar25 - 0x17c);
                    *(undefined4 *)((int)puVar25 - 0x1c4) = *(undefined4 *)(puVar25 + -0x30);
                    *(undefined4 *)(puVar25 + -0x38) = 0;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction
                                      ((void *)((int)puVar25 - 0x144),UVar1,b_01,(void *)0x0);
                    uVar27 = *(undefined4 *)((int)puVar25 - 0x144);
                    *(undefined4 *)(puVar25 + -0x11) = *(undefined4 *)((int)puVar25 - 0x13c);
                    *(undefined4 *)(puVar25 + -0x12) = uVar27;
                    *(undefined4 *)((int)puVar25 - 0x8c) = *(undefined4 *)(puVar25 + -0x28);
                    *(undefined4 *)(puVar25 + -6) = 8;
                    *(undefined4 *)(puVar25 + -0x3a) = 0;
                    UnityEngine.Vector3::_ctor(UVar1,x_01,b_01.y,b_01.z,puVar25 + -0x1c);
                    *(undefined4 *)(puVar25 + -6) = 9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude(__this_01,puVar25 + -0x1c);
                    fVar37 = *(float *)(puVar25 + -10);
                    if (extraout_r0 < *(float *)(puVar25 + -10)) {
                      fVar37 = extraout_r0;
                    }
                    *(float *)(puVar25 + -0xb) = fVar37;
                    uVar27 = *(undefined4 *)(puVar25 + -0xb);
                  } while (((uint)(extraout_r0 < 2025.0) & *(uint *)((int)puVar25 - 0x184)) == 0);
                  uVar28 = *(undefined4 *)((int)puVar25 - 0x8c);
                  uVar22 = *(undefined4 *)(puVar25 + -0x11);
                  *(undefined4 *)(puVar25 + -6) = 10;
                  *(undefined4 *)(puVar25 + -0x3a) = *(undefined4 *)(puVar25 + -0x12);
                  *(undefined4 *)((int)puVar25 - 0x1cc) = uVar28;
                  *(undefined4 *)(puVar25 + -0x39) = uVar22;
                  uVar28 = *(undefined4 *)(puVar25 + -0x2f);
                  uVar22 = *(undefined4 *)((int)puVar25 - 0x17c);
                  uVar24 = *(undefined4 *)(puVar25 + -0x30);
                  *(undefined4 *)((int)puVar25 - 0x1c4) = 0;
                  __this_00.m_Origin.y = (float)uVar28;
                  __this_00.m_Origin.x = (float)(puVar25 + -0x15);
                  __this_00.m_Direction.x = (float)uVar24;
                  __this_00.m_Origin.z = (float)uVar22;
                  __this_00.m_Direction._4_8_ = puVar25[-0x3a];
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = (float)uVar27;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,*(void **)(puVar25 + -0x39));
                  *(undefined4 *)(puVar25 + -6) = 0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,puVar25 + -0x12);
                  *(undefined4 *)(puVar25 + -0x2c) = extraout_r0_00;
                  uVar24 = *(undefined4 *)(puVar25 + -0x15);
                  iVar13 = **(int **)((int)puVar25 - 0x18c);
                  uVar27 = *(undefined4 *)((int)puVar25 - 0xa4);
                  fVar37 = *(float *)(puVar25 + -0x14);
                  uVar36 = *(undefined4 *)((int)puVar25 - 0x9c);
                  uVar28 = *(undefined4 *)((int)puVar25 - 0x94);
                  uVar22 = *(undefined4 *)(puVar25 + -0x13);
                  if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
                    *(undefined4 *)(puVar25 + -0x34) = uVar28;
                    *(undefined4 *)((int)puVar25 - 0x19c) = uVar22;
                    *(undefined4 *)(puVar25 + -0x33) = uVar36;
                    iVar20 = *(int *)(iVar13 + 0x60);
                    *(float *)((int)puVar25 - 0x194) = fVar37;
                    *(undefined4 *)(puVar25 + -0x32) = uVar27;
                    *(undefined4 *)((int)puVar25 - 0x184) = uVar24;
                    if (iVar20 == 0) {
                      *(undefined4 *)(puVar25 + -6) = 0xc;
                      func_0x00e97f1c();
                      iVar13 = **(int **)((int)puVar25 - 0x18c);
                    }
                    uVar24 = *(undefined4 *)((int)puVar25 - 0x184);
                    uVar27 = *(undefined4 *)(puVar25 + -0x32);
                    fVar37 = *(float *)((int)puVar25 - 0x194);
                    uVar28 = *(undefined4 *)(puVar25 + -0x34);
                    uVar22 = *(undefined4 *)((int)puVar25 - 0x19c);
                    uVar36 = *(undefined4 *)(puVar25 + -0x33);
                  }
                  iVar13 = *(int *)(iVar13 + 0x50);
                  fVar21 = *(float *)(puVar25 + -0x2c);
                  uVar26 = *(uint *)(iVar13 + 4);
                  uVar34 = *(uint *)(iVar13 + 8);
                  uVar11 = *(uint *)(iVar13 + 0x10);
                  *(undefined4 *)(puVar25 + -6) = 0xd;
                  *(undefined4 *)(puVar25 + -0x37) = 0;
                  __this_12 = (undefined4 *)(1 << (uVar34 & 0x1f));
                  *(uint *)((int)puVar25 - 0x1bc) =
                       1 << (uVar11 & 0x1f) | 1 << (uVar26 & 0x1f) | (uint)__this_12;
                  *(float *)(puVar25 + -0x38) = fVar21;
                  *(uint *)((int)puVar25 - 0x1c4) = (int)puVar25 - 0xd4;
                  *(undefined4 *)(puVar25 + -0x39) = uVar28;
                  *(undefined4 *)((int)puVar25 - 0x1cc) = uVar22;
                  *(undefined4 *)(puVar25 + -0x3a) = uVar36;
                  ray.m_Origin.y = (float)uVar27;
                  ray.m_Origin.x = (float)uVar24;
                  ray.m_Origin.z = fVar37;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar25 + -0x3a);
                  bVar6 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray,
                                     *(UnityEngine_RaycastHit **)((int)puVar25 - 0x1c4),fVar21,
                                     *(int *)(puVar25 + -0x38),*(void **)((int)puVar25 - 0x1bc));
                  uVar27 = *(undefined4 *)(puVar25 + -0xb);
                  bVar7 = !bVar6 | *(byte *)((int)puVar25 - 0x54);
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        iVar13 = *(int *)((int)puVar25 - 0x3c) + 1;
      }
LAB_00074184:
      __this_12 = *(undefined4 **)(puVar25 + -9);
      puVar33 = *(undefined4 **)((int)puVar25 - 0x4c);
      iVar13 = *(int *)(puVar25 + -0xc);
      uVar28 = *(undefined4 *)(*(int *)(puVar25 + -0xd) + 0xc);
      uVar27 = *(undefined4 *)PTR_DAT_0127cc4c;
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      __this_07 = (PlayerRebirthRequest *)func_0x00e919f4(uVar27);
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      if (puVar30 != (undefined4 *)0xffffffff) {
        __this_12 = puVar30;
      }
      if (__this_12 == (undefined4 *)0xffffffff) {
        __this_12 = puVar33;
      }
      if (__this_12 != (undefined4 *)0xffffffff) {
        iVar13 = iVar13 + (int)__this_12;
      }
      bVar7 = func_0x00e0c25c(iVar13,uVar28);
      PlayerRebirthRequest::_ctor(__this_07,bVar7,(void *)0x0);
      if (((*(byte *)(**(int **)(puVar25 + -0x31) + 0xad) & 1) != 0) &&
         (*(int *)(**(int **)(puVar25 + -0x31) + 0x60) == 0)) {
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      *(undefined4 *)(puVar25 + -6) = 0xffffffff;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        __this_12 = (undefined4 *)0xffffffff;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        __this_08 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
        if (__this_08 == (NetworkManager *)0x0) goto LAB_0007431a;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
        puVar4 = PTR_DAT_0127c380;
        *(undefined1 *)(*(int *)((int)puVar25 - 0x6c) + 0x140) = 1;
        pvVar8 = *(void **)(*(int *)((int)puVar25 - 0x6c) + 0x118);
        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar4 + 0x60) == 0))
        {
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        pvVar19 = *(void **)PTR_DAT_0127cfcc;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pSVar18 = System.String::Concat((void *)0x0,pvVar19,pvVar8,(void *)0x0);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar18,(void *)0x0);
        pSVar18 = *(System_String **)PTR_DAT_0127cfd0;
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar18,(void *)0x0);
        *(undefined4 *)(puVar25 + -6) = 0xffffffff;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar6) goto LAB_000742f4;
        __this_12 = (undefined4 *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pvVar8 = *(void **)PTR_DAT_0127cb30;
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          __this_09 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>(pUVar9,pvVar8);
          *(undefined4 *)(puVar25 + -6) = 0xffffffff;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_09,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar6) {
LAB_000742f4:
            func_0x00e0bfa4((int)puVar25 - 0x34);
            return;
          }
          __this_12 = (undefined4 *)0x0;
          if (__this_09 != (InGameUIScript *)0x0) {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_09,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  *(undefined4 **)(puVar25 + -6) = __this_12;
  func_0x00e899f0();
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)(puVar25 + -6) = 0xffffffff;
  func_0x00047c54(*(undefined4 *)(puVar25 + -0x2d));
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void VersusBattleHUD__HideUI (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HideUI(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  WaitVSRebirthHUD *pWVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *method_00;
  void *extraout_r1;
  int iVar5;
  int unaff_r6;
  UIImage *pUVar6;
  void *pvVar7;
  bool bVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 uVar9;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_14;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float fVar10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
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
  float fVar11;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar12;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar18;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  WaitVSRebirthHUD *pWStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  BattleHUD::HideUI((BattleHUD *)__this,method);
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  pWVar1->mIsAutoBalanced = false;
  if (pWVar1->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mBackgroundImage,false,(void *)0x0);
  }
  if (pWVar1->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mRespawnImage,false,(void *)0x0);
  }
  if (pWVar1->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mAutoBalanceImage,false,(void *)0x0);
  }
  if (pWVar1->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mCountdownNumeric,false,(void *)0x0);
  }
  if (pWVar1->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mNoMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mSpendMithrilImage,false,(void *)0x0);
  }
  if (pWVar1->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mUseUpImage,false,(void *)0x0);
  }
  if (pWVar1->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar1->mReviveButton,false,(void *)0x0);
    if (pWVar1->mReviveButton == (UIClickButton *)0x0) {
      uVar18 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      pWStack_18 = pWVar1;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
      if (((BattleHUD *)uVar18)->useProps != (UIProps *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
      iVar2 = func_0x00e899f0();
      uVar18 = CONCAT44(extraout_s3,extraout_s2);
      iVar2 = *(int *)(iVar2 + 0x94);
      if (iVar2 == 0) {
        return;
      }
      if (0 < *(int *)(iVar2 + 0x4c)) {
        pvVar14 = (void *)0x0;
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar3 = 4;
        uVar9 = extraout_s1;
        fVar10 = extraout_s4;
        fVar11 = extraout_s5;
        fVar12 = extraout_s6;
        fVar13 = extraout_s7;
        do {
          iVar5 = *(int *)(iVar2 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          pvVar7 = (void *)(iVar3 + -4);
          if (*(void **)(iVar5 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar18 = CONCAT44(extraout_s3_00,extraout_s2_00);
            uVar9 = extraout_s1_00;
            fVar10 = extraout_s4_00;
            fVar11 = extraout_s5_00;
            fVar12 = extraout_s6_00;
            fVar13 = extraout_s7_00;
          }
          if (*(int *)(iVar5 + iVar3 * 4) != 0) {
            iVar5 = *(int *)(iVar2 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              func_0x00e899f0();
              return;
            }
            if (*(void **)(iVar5 + 0xc) <= pvVar7) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar18 = CONCAT44(extraout_s3_01,extraout_s2_01);
              uVar9 = extraout_s1_01;
              fVar10 = extraout_s4_01;
              fVar11 = extraout_s5_01;
              fVar12 = extraout_s6_01;
              fVar13 = extraout_s7_01;
            }
            iVar4 = *(int *)(iVar5 + iVar3 * 4);
            if (iVar4 != 0) {
              unaff_r6 = *(int *)(iVar2 + 0x3c);
            }
            if (iVar4 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            method_00 = *(void **)(unaff_r6 + 0xc);
            if (*(float *)(iVar4 + 0x48) <= 0.0) {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r1;
              }
              __this_03 = *(KillInfoLineHUD **)(unaff_r6 + iVar3 * 4);
              if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
              KillInfoLineHUD::Destroy(__this_03,method_00);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_19;
              uVar18 = extraout_d1_05;
              fVar10 = extraout_s4_17;
              fVar11 = extraout_s5_17;
              fVar12 = extraout_s6_17;
              fVar13 = extraout_s7_17;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_14,extraout_s2_14);
                uVar9 = extraout_s1_20;
                fVar10 = extraout_s4_18;
                fVar11 = extraout_s5_18;
                fVar12 = extraout_s6_18;
                fVar13 = extraout_s7_18;
              }
              *(undefined4 *)(iVar5 + iVar3 * 4) = 0;
            }
            else {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_02,extraout_s2_02);
                uVar9 = extraout_s1_02;
                fVar10 = extraout_s4_02;
                fVar11 = extraout_s5_02;
                fVar12 = extraout_s6_02;
                fVar13 = extraout_s7_02;
              }
              iVar4 = *(int *)(unaff_r6 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x3c);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_03,extraout_s2_03);
                uVar9 = extraout_s1_03;
                fVar10 = extraout_s4_03;
                fVar11 = extraout_s5_03;
                fVar12 = extraout_s6_03;
                fVar13 = extraout_s7_03;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_04,extraout_s2_04);
                uVar9 = extraout_s1_04;
                fVar10 = extraout_s4_04;
                fVar11 = extraout_s5_04;
                fVar12 = extraout_s6_04;
                fVar13 = extraout_s7_04;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_05,extraout_s2_05);
                uVar9 = extraout_s1_05;
                fVar10 = extraout_s4_05;
                fVar11 = extraout_s5_05;
                fVar12 = extraout_s6_05;
                fVar13 = extraout_s7_05;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_06,extraout_s2_06);
                uVar9 = extraout_s1_06;
                fVar10 = extraout_s4_06;
                fVar11 = extraout_s5_06;
                fVar12 = extraout_s6_06;
                fVar13 = extraout_s7_06;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_00.g = (float)uVar9, __this_00.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_00.b = (float)(int)uVar18,
                 __this_00.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_80 = pvVar14,
                 uStack_7c = uVar15, uStack_78 = uVar16, uStack_74 = uVar17,
                 UnityEngine.Color::_ctor(__this_00,fVar10,fVar11,fVar12,fVar13,&pvStack_80),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color.g = (float)extraout_s1_07;
              color.r = (float)extraout_s0;
              color.b = (float)(int)extraout_d1;
              color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
              UIImage::SetColor(pUVar6,color,pvStack_80);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_08;
              uVar18 = extraout_d1_00;
              fVar10 = extraout_s4_07;
              fVar11 = extraout_s5_07;
              fVar12 = extraout_s6_07;
              fVar13 = extraout_s7_07;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_07,extraout_s2_07);
                uVar9 = extraout_s1_09;
                fVar10 = extraout_s4_08;
                fVar11 = extraout_s5_08;
                fVar12 = extraout_s6_08;
                fVar13 = extraout_s7_08;
              }
              iVar4 = *(int *)(iVar5 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x40);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_08,extraout_s2_08);
                uVar9 = extraout_s1_10;
                fVar10 = extraout_s4_09;
                fVar11 = extraout_s5_09;
                fVar12 = extraout_s6_09;
                fVar13 = extraout_s7_09;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_09,extraout_s2_09);
                uVar9 = extraout_s1_11;
                fVar10 = extraout_s4_10;
                fVar11 = extraout_s5_10;
                fVar12 = extraout_s6_10;
                fVar13 = extraout_s7_10;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_10,extraout_s2_10);
                uVar9 = extraout_s1_12;
                fVar10 = extraout_s4_11;
                fVar11 = extraout_s5_11;
                fVar12 = extraout_s6_11;
                fVar13 = extraout_s7_11;
              }
              bVar8 = *(int *)(iVar5 + iVar3 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_11,extraout_s2_11);
                uVar9 = extraout_s1_13;
                fVar10 = extraout_s4_12;
                fVar11 = extraout_s5_12;
                fVar12 = extraout_s6_12;
                fVar13 = extraout_s7_12;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_01.g = (float)uVar9, __this_01.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_01.b = (float)(int)uVar18,
                 __this_01.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_90 = pvVar14,
                 uStack_8c = uVar15, uStack_88 = uVar16, uStack_84 = uVar17,
                 UnityEngine.Color::_ctor(__this_01,fVar10,fVar11,fVar12,fVar13,&pvStack_90),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_00.g = (float)extraout_s1_14;
              color_00.r = (float)extraout_s0_00;
              color_00.b = (float)(int)extraout_d1_01;
              color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
              UIImage::SetColor(pUVar6,color_00,pvStack_90);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_15;
              uVar18 = extraout_d1_02;
              fVar10 = extraout_s4_13;
              fVar11 = extraout_s5_13;
              fVar12 = extraout_s6_13;
              fVar13 = extraout_s7_13;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_12,extraout_s2_12);
                uVar9 = extraout_s1_16;
                fVar10 = extraout_s4_14;
                fVar11 = extraout_s5_14;
                fVar12 = extraout_s6_14;
                fVar13 = extraout_s7_14;
              }
              iVar4 = *(int *)(iVar5 + iVar3 * 4);
              if (iVar4 != 0) {
                iVar5 = *(int *)(iVar2 + 0x3c);
              }
              if (iVar4 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar4 + 0x44);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_13,extraout_s2_13);
                uVar9 = extraout_s1_17;
                fVar10 = extraout_s4_15;
                fVar11 = extraout_s5_15;
                fVar12 = extraout_s6_15;
                fVar13 = extraout_s7_15;
              }
              iVar5 = *(int *)(iVar5 + iVar3 * 4);
              if ((iVar5 == 0) ||
                 (__this_02.g = (float)uVar9, __this_02.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_02.b = (float)(int)uVar18,
                 __this_02.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_a0 = pvVar14,
                 uStack_9c = uVar15, uStack_98 = uVar16, uStack_94 = uVar17,
                 UnityEngine.Color::_ctor(__this_02,fVar10,fVar11,fVar12,fVar13,&pvStack_a0),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_01.g = (float)extraout_s1_18;
              color_01.r = (float)extraout_s0_01;
              color_01.b = (float)(int)extraout_d1_03;
              color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
              UIImage::SetColor(pUVar6,color_01,pvStack_a0);
              iVar5 = *(int *)(iVar2 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar3 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar2 + 0x50)
                                  );
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              uVar18 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              uVar18 = FloatVectorSub(unaff_d10,uVar18,2,0x20);
              uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar18;
              uVar18 = extraout_d1_04;
              fVar10 = extraout_s4_16;
              fVar11 = extraout_s5_16;
              fVar12 = extraout_s6_16;
              fVar13 = extraout_s7_16;
            }
          }
          iVar5 = iVar3 + -3;
          iVar3 = iVar3 + 1;
        } while (iVar5 < *(int *)(iVar2 + 0x4c));
      }
      return;
    }
    UIControl::set_Enable((UIControl *)pWVar1->mReviveButton,false,(void *)0x0);
  }
  if (pWVar1->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  pWVar1->mRemainingTimesNumeric->m_Visible = false;
  return;
}



// void VersusBattleHUD__HideUIWhenWaitingRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2227dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::HideUIWhenWaitingRebirth(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *method_00;
  void *extraout_r1;
  int iVar4;
  int unaff_r6;
  UIImage *pUVar5;
  void *pvVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 uVar8;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_14;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float fVar9;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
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
  float fVar10;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar11;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar17;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)__this,method);
  if (__this->useProps != (UIProps *)0x0) {
    func_0x00e97d5c(&uStack_14,0xd);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  iVar1 = func_0x00e899f0();
  uVar17 = CONCAT44(extraout_s3,extraout_s2);
  iVar1 = *(int *)(iVar1 + 0x94);
  if (iVar1 == 0) {
    return;
  }
  if (0 < *(int *)(iVar1 + 0x4c)) {
    pvVar13 = (void *)0x0;
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = 4;
    uVar8 = extraout_s1;
    fVar9 = extraout_s4;
    fVar10 = extraout_s5;
    fVar11 = extraout_s6;
    fVar12 = extraout_s7;
    do {
      iVar4 = *(int *)(iVar1 + 0x3c);
      if (iVar4 == 0) goto LAB_00227bdc;
      pvVar6 = (void *)(iVar2 + -4);
      if (*(void **)(iVar4 + 0xc) <= pvVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar17 = CONCAT44(extraout_s3_00,extraout_s2_00);
        uVar8 = extraout_s1_00;
        fVar9 = extraout_s4_00;
        fVar10 = extraout_s5_00;
        fVar11 = extraout_s6_00;
        fVar12 = extraout_s7_00;
      }
      if (*(int *)(iVar4 + iVar2 * 4) != 0) {
        iVar4 = *(int *)(iVar1 + 0x3c);
        if (iVar4 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)(iVar4 + 0xc) <= pvVar6) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = CONCAT44(extraout_s3_01,extraout_s2_01);
          uVar8 = extraout_s1_01;
          fVar9 = extraout_s4_01;
          fVar10 = extraout_s5_01;
          fVar11 = extraout_s6_01;
          fVar12 = extraout_s7_01;
        }
        iVar3 = *(int *)(iVar4 + iVar2 * 4);
        if (iVar3 != 0) {
          unaff_r6 = *(int *)(iVar1 + 0x3c);
        }
        if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
        method_00 = *(void **)(unaff_r6 + 0xc);
        if (*(float *)(iVar3 + 0x48) <= 0.0) {
          if (method_00 <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            method_00 = extraout_r1;
          }
          __this_03 = *(KillInfoLineHUD **)(unaff_r6 + iVar2 * 4);
          if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy(__this_03,method_00);
          iVar4 = *(int *)(iVar1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          uVar8 = extraout_s1_19;
          uVar17 = extraout_d1_05;
          fVar9 = extraout_s4_17;
          fVar10 = extraout_s5_17;
          fVar11 = extraout_s6_17;
          fVar12 = extraout_s7_17;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_14,extraout_s2_14);
            uVar8 = extraout_s1_20;
            fVar9 = extraout_s4_18;
            fVar10 = extraout_s5_18;
            fVar11 = extraout_s6_18;
            fVar12 = extraout_s7_18;
          }
          *(undefined4 *)(iVar4 + iVar2 * 4) = 0;
        }
        else {
          if (method_00 <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_02,extraout_s2_02);
            uVar8 = extraout_s1_02;
            fVar9 = extraout_s4_02;
            fVar10 = extraout_s5_02;
            fVar11 = extraout_s6_02;
            fVar12 = extraout_s7_02;
          }
          iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x3c);
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_03,extraout_s2_03);
            uVar8 = extraout_s1_03;
            fVar9 = extraout_s4_03;
            fVar10 = extraout_s5_03;
            fVar11 = extraout_s6_03;
            fVar12 = extraout_s7_03;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_04,extraout_s2_04);
            uVar8 = extraout_s1_04;
            fVar9 = extraout_s4_04;
            fVar10 = extraout_s5_04;
            fVar11 = extraout_s6_04;
            fVar12 = extraout_s7_04;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_05,extraout_s2_05);
            uVar8 = extraout_s1_05;
            fVar9 = extraout_s4_05;
            fVar10 = extraout_s5_05;
            fVar11 = extraout_s6_05;
            fVar12 = extraout_s7_05;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_06,extraout_s2_06);
            uVar8 = extraout_s1_06;
            fVar9 = extraout_s4_06;
            fVar10 = extraout_s5_06;
            fVar11 = extraout_s6_06;
            fVar12 = extraout_s7_06;
          }
          iVar4 = *(int *)(iVar4 + iVar2 * 4);
          if ((iVar4 == 0) ||
             (__this_00.g = (float)uVar8, __this_00.r = (float)*(undefined4 *)(iVar4 + 0x48),
             __this_00.b = (float)(int)uVar17, __this_00.a = (float)(int)((ulonglong)uVar17 >> 0x20)
             , pvStack_80 = pvVar13, uStack_7c = uVar14, uStack_78 = uVar15, uStack_74 = uVar16,
             UnityEngine.Color::_ctor(__this_00,fVar9,fVar10,fVar11,fVar12,&pvStack_80),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color.g = (float)extraout_s1_07;
          color.r = (float)extraout_s0;
          color.b = (float)(int)extraout_d1;
          color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
          UIImage::SetColor(pUVar5,color,pvStack_80);
          iVar4 = *(int *)(iVar1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          uVar8 = extraout_s1_08;
          uVar17 = extraout_d1_00;
          fVar9 = extraout_s4_07;
          fVar10 = extraout_s5_07;
          fVar11 = extraout_s6_07;
          fVar12 = extraout_s7_07;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_07,extraout_s2_07);
            uVar8 = extraout_s1_09;
            fVar9 = extraout_s4_08;
            fVar10 = extraout_s5_08;
            fVar11 = extraout_s6_08;
            fVar12 = extraout_s7_08;
          }
          iVar3 = *(int *)(iVar4 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x40);
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_08,extraout_s2_08);
            uVar8 = extraout_s1_10;
            fVar9 = extraout_s4_09;
            fVar10 = extraout_s5_09;
            fVar11 = extraout_s6_09;
            fVar12 = extraout_s7_09;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_09,extraout_s2_09);
            uVar8 = extraout_s1_11;
            fVar9 = extraout_s4_10;
            fVar10 = extraout_s5_10;
            fVar11 = extraout_s6_10;
            fVar12 = extraout_s7_10;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_10,extraout_s2_10);
            uVar8 = extraout_s1_12;
            fVar9 = extraout_s4_11;
            fVar10 = extraout_s5_11;
            fVar11 = extraout_s6_11;
            fVar12 = extraout_s7_11;
          }
          bVar7 = *(int *)(iVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (bVar7 || iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_11,extraout_s2_11);
            uVar8 = extraout_s1_13;
            fVar9 = extraout_s4_12;
            fVar10 = extraout_s5_12;
            fVar11 = extraout_s6_12;
            fVar12 = extraout_s7_12;
          }
          iVar4 = *(int *)(iVar4 + iVar2 * 4);
          if ((iVar4 == 0) ||
             (__this_01.g = (float)uVar8, __this_01.r = (float)*(undefined4 *)(iVar4 + 0x48),
             __this_01.b = (float)(int)uVar17, __this_01.a = (float)(int)((ulonglong)uVar17 >> 0x20)
             , pvStack_90 = pvVar13, uStack_8c = uVar14, uStack_88 = uVar15, uStack_84 = uVar16,
             UnityEngine.Color::_ctor(__this_01,fVar9,fVar10,fVar11,fVar12,&pvStack_90),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_00.g = (float)extraout_s1_14;
          color_00.r = (float)extraout_s0_00;
          color_00.b = (float)(int)extraout_d1_01;
          color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
          UIImage::SetColor(pUVar5,color_00,pvStack_90);
          iVar4 = *(int *)(iVar1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          uVar8 = extraout_s1_15;
          uVar17 = extraout_d1_02;
          fVar9 = extraout_s4_13;
          fVar10 = extraout_s5_13;
          fVar11 = extraout_s6_13;
          fVar12 = extraout_s7_13;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_12,extraout_s2_12);
            uVar8 = extraout_s1_16;
            fVar9 = extraout_s4_14;
            fVar10 = extraout_s5_14;
            fVar11 = extraout_s6_14;
            fVar12 = extraout_s7_14;
          }
          iVar3 = *(int *)(iVar4 + iVar2 * 4);
          if (iVar3 != 0) {
            iVar4 = *(int *)(iVar1 + 0x3c);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x44);
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_13,extraout_s2_13);
            uVar8 = extraout_s1_17;
            fVar9 = extraout_s4_15;
            fVar10 = extraout_s5_15;
            fVar11 = extraout_s6_15;
            fVar12 = extraout_s7_15;
          }
          iVar4 = *(int *)(iVar4 + iVar2 * 4);
          if ((iVar4 == 0) ||
             (__this_02.g = (float)uVar8, __this_02.r = (float)*(undefined4 *)(iVar4 + 0x48),
             __this_02.b = (float)(int)uVar17, __this_02.a = (float)(int)((ulonglong)uVar17 >> 0x20)
             , pvStack_a0 = pvVar13, uStack_9c = uVar14, uStack_98 = uVar15, uStack_94 = uVar16,
             UnityEngine.Color::_ctor(__this_02,fVar9,fVar10,fVar11,fVar12,&pvStack_a0),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_18;
          color_01.r = (float)extraout_s0_01;
          color_01.b = (float)(int)extraout_d1_03;
          color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
          UIImage::SetColor(pUVar5,color_01,pvStack_a0);
          iVar4 = *(int *)(iVar1 + 0x3c);
          if (iVar4 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(int *)(iVar4 + iVar2 * 4);
          if (unaff_r6 == 0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(unaff_r6 + 0x48))
          ;
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50));
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar17 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
          uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(int *)(unaff_r6 + 0x48) = (int)uVar17;
          uVar17 = extraout_d1_04;
          fVar9 = extraout_s4_16;
          fVar10 = extraout_s5_16;
          fVar11 = extraout_s6_16;
          fVar12 = extraout_s7_16;
        }
      }
      iVar4 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar4 < *(int *)(iVar1 + 0x4c));
  }
  return;
}



// void VersusBattleHUD__UpdateKillInfo (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateKillInfo(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  WhoKillsWhoHUD *pWVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *pvVar4;
  void *unaff_r6;
  UIImage *pUVar5;
  void *pvVar6;
  bool bVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 uVar8;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_13;
  float in_s4;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float fVar9;
  float extraout_s4_15;
  float extraout_s4_16;
  float extraout_s4_17;
  float in_s5;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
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
  float fVar10;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float in_s6;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar11;
  float extraout_s6_15;
  float extraout_s6_16;
  float extraout_s6_17;
  float in_s7;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar12;
  float extraout_s7_15;
  float extraout_s7_16;
  float extraout_s7_17;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar17;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  pWVar1 = __this->mWhoKillsWho;
  if (pWVar1 == (WhoKillsWhoHUD *)0x0) {
    return;
  }
  if (0 < pWVar1->mMaxLineNumber) {
    pvVar13 = (void *)0x0;
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar2 = 4;
    do {
      pvVar4 = pWVar1->mKillInfoArray;
      if (pvVar4 == (void *)0x0) goto LAB_00227bdc;
      pvVar6 = (void *)(iVar2 + -4);
      if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
        func_0x00e89b48(*(void **)((int)pvVar4 + 0xc),method);
        func_0x00e89944();
        in_d1 = CONCAT44(extraout_s3,extraout_s2);
        method = extraout_r1;
        in_s1 = extraout_s1;
        in_s4 = extraout_s4;
        in_s5 = extraout_s5;
        in_s6 = extraout_s6;
        in_s7 = extraout_s7;
      }
      if (*(int *)((int)pvVar4 + iVar2 * 4) != 0) {
        pvVar4 = pWVar1->mKillInfoArray;
        if (pvVar4 == (void *)0x0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
          func_0x00e89b48(*(void **)((int)pvVar4 + 0xc),method);
          func_0x00e89944();
          in_d1 = CONCAT44(extraout_s3_00,extraout_s2_00);
          in_s1 = extraout_s1_00;
          in_s4 = extraout_s4_00;
          in_s5 = extraout_s5_00;
          in_s6 = extraout_s6_00;
          in_s7 = extraout_s7_00;
        }
        iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
        if (iVar3 != 0) {
          unaff_r6 = pWVar1->mKillInfoArray;
        }
        if (iVar3 == 0 || unaff_r6 == (void *)0x0) goto LAB_00227bdc;
        method_00 = *(void **)((int)unaff_r6 + 0xc);
        if (*(float *)(iVar3 + 0x48) <= 0.0) {
          if (method_00 <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            method_00 = extraout_r1_00;
          }
          __this_03 = *(KillInfoLineHUD **)((int)unaff_r6 + iVar2 * 4);
          if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy(__this_03,method_00);
          pvVar4 = pWVar1->mKillInfoArray;
          if (pvVar4 == (void *)0x0) goto LAB_00227bdc;
          in_s1 = extraout_s1_18;
          in_d1 = extraout_d1_05;
          in_s4 = extraout_s4_16;
          in_s5 = extraout_s5_16;
          in_s6 = extraout_s6_16;
          in_s7 = extraout_s7_16;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_13,extraout_s2_13);
            in_s1 = extraout_s1_19;
            in_s4 = extraout_s4_17;
            in_s5 = extraout_s5_17;
            in_s6 = extraout_s6_17;
            in_s7 = extraout_s7_17;
          }
          *(undefined4 *)((int)pvVar4 + iVar2 * 4) = 0;
        }
        else {
          if (method_00 <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_01,extraout_s2_01);
            in_s1 = extraout_s1_01;
            in_s4 = extraout_s4_01;
            in_s5 = extraout_s5_01;
            in_s6 = extraout_s6_01;
            in_s7 = extraout_s7_01;
          }
          iVar3 = *(int *)((int)unaff_r6 + iVar2 * 4);
          if (iVar3 != 0) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (iVar3 == 0 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x3c);
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_02,extraout_s2_02);
            in_s1 = extraout_s1_02;
            in_s4 = extraout_s4_02;
            in_s5 = extraout_s5_02;
            in_s6 = extraout_s6_02;
            in_s7 = extraout_s7_02;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_03,extraout_s2_03);
            in_s1 = extraout_s1_03;
            in_s4 = extraout_s4_03;
            in_s5 = extraout_s5_03;
            in_s6 = extraout_s6_03;
            in_s7 = extraout_s7_03;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_04,extraout_s2_04);
            in_s1 = extraout_s1_04;
            in_s4 = extraout_s4_04;
            in_s5 = extraout_s5_04;
            in_s6 = extraout_s6_04;
            in_s7 = extraout_s7_04;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            in_d1 = CONCAT44(extraout_s3_05,extraout_s2_05);
            in_s1 = extraout_s1_05;
            in_s4 = extraout_s4_05;
            in_s5 = extraout_s5_05;
            in_s6 = extraout_s6_05;
            in_s7 = extraout_s7_05;
          }
          iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
          if ((iVar3 == 0) ||
             (__this_00.g = (float)in_s1, __this_00.r = (float)*(undefined4 *)(iVar3 + 0x48),
             __this_00.b = (float)(int)in_d1, __this_00.a = (float)(int)((ulonglong)in_d1 >> 0x20),
             pvStack_60 = pvVar13, uStack_5c = uVar14, uStack_58 = uVar15, uStack_54 = uVar16,
             UnityEngine.Color::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&pvStack_60),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color.g = (float)extraout_s1_06;
          color.r = (float)extraout_s0;
          color.b = (float)(int)extraout_d1;
          color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
          UIImage::SetColor(pUVar5,color,pvStack_60);
          pvVar4 = pWVar1->mKillInfoArray;
          if (pvVar4 == (void *)0x0) goto LAB_00227bdc;
          uVar8 = extraout_s1_07;
          uVar17 = extraout_d1_00;
          fVar9 = extraout_s4_06;
          fVar10 = extraout_s5_06;
          fVar11 = extraout_s6_06;
          fVar12 = extraout_s7_06;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_06,extraout_s2_06);
            uVar8 = extraout_s1_08;
            fVar9 = extraout_s4_07;
            fVar10 = extraout_s5_07;
            fVar11 = extraout_s6_07;
            fVar12 = extraout_s7_07;
          }
          iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
          if (iVar3 != 0) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (iVar3 == 0 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x40);
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_07,extraout_s2_07);
            uVar8 = extraout_s1_09;
            fVar9 = extraout_s4_08;
            fVar10 = extraout_s5_08;
            fVar11 = extraout_s6_08;
            fVar12 = extraout_s7_08;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_08,extraout_s2_08);
            uVar8 = extraout_s1_10;
            fVar9 = extraout_s4_09;
            fVar10 = extraout_s5_09;
            fVar11 = extraout_s6_09;
            fVar12 = extraout_s7_09;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_09,extraout_s2_09);
            uVar8 = extraout_s1_11;
            fVar9 = extraout_s4_10;
            fVar10 = extraout_s5_10;
            fVar11 = extraout_s6_10;
            fVar12 = extraout_s7_10;
          }
          bVar7 = *(int *)((int)pvVar4 + iVar2 * 4) == 0;
          if (!bVar7) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (bVar7 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_10,extraout_s2_10);
            uVar8 = extraout_s1_12;
            fVar9 = extraout_s4_11;
            fVar10 = extraout_s5_11;
            fVar11 = extraout_s6_11;
            fVar12 = extraout_s7_11;
          }
          iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
          if ((iVar3 == 0) ||
             (__this_01.g = (float)uVar8, __this_01.r = (float)*(undefined4 *)(iVar3 + 0x48),
             __this_01.b = (float)(int)uVar17, __this_01.a = (float)(int)((ulonglong)uVar17 >> 0x20)
             , pvStack_70 = pvVar13, uStack_6c = uVar14, uStack_68 = uVar15, uStack_64 = uVar16,
             UnityEngine.Color::_ctor(__this_01,fVar9,fVar10,fVar11,fVar12,&pvStack_70),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_00.g = (float)extraout_s1_13;
          color_00.r = (float)extraout_s0_00;
          color_00.b = (float)(int)extraout_d1_01;
          color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
          UIImage::SetColor(pUVar5,color_00,pvStack_70);
          pvVar4 = pWVar1->mKillInfoArray;
          if (pvVar4 == (void *)0x0) goto LAB_00227bdc;
          uVar8 = extraout_s1_14;
          uVar17 = extraout_d1_02;
          fVar9 = extraout_s4_12;
          fVar10 = extraout_s5_12;
          fVar11 = extraout_s6_12;
          fVar12 = extraout_s7_12;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_11,extraout_s2_11);
            uVar8 = extraout_s1_15;
            fVar9 = extraout_s4_13;
            fVar10 = extraout_s5_13;
            fVar11 = extraout_s6_13;
            fVar12 = extraout_s7_13;
          }
          iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
          if (iVar3 != 0) {
            pvVar4 = pWVar1->mKillInfoArray;
          }
          if (iVar3 == 0 || pvVar4 == (void *)0x0) goto LAB_00227bdc;
          pUVar5 = *(UIImage **)(iVar3 + 0x44);
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = CONCAT44(extraout_s3_12,extraout_s2_12);
            uVar8 = extraout_s1_16;
            fVar9 = extraout_s4_14;
            fVar10 = extraout_s5_14;
            fVar11 = extraout_s6_14;
            fVar12 = extraout_s7_14;
          }
          iVar3 = *(int *)((int)pvVar4 + iVar2 * 4);
          if ((iVar3 == 0) ||
             (__this_02.g = (float)uVar8, __this_02.r = (float)*(undefined4 *)(iVar3 + 0x48),
             __this_02.b = (float)(int)uVar17, __this_02.a = (float)(int)((ulonglong)uVar17 >> 0x20)
             , pvStack_80 = pvVar13, uStack_7c = uVar14, uStack_78 = uVar15, uStack_74 = uVar16,
             UnityEngine.Color::_ctor(__this_02,fVar9,fVar10,fVar11,fVar12,&pvStack_80),
             pUVar5 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_17;
          color_01.r = (float)extraout_s0_01;
          color_01.b = (float)(int)extraout_d1_03;
          color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
          UIImage::SetColor(pUVar5,color_01,pvStack_80);
          pvVar4 = pWVar1->mKillInfoArray;
          if (pvVar4 == (void *)0x0) goto LAB_00227bdc;
          if (*(void **)((int)pvVar4 + 0xc) <= pvVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = *(void **)((int)pvVar4 + iVar2 * 4);
          if (unaff_r6 == (void *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                               *(undefined4 *)((int)unaff_r6 + 0x48));
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pWVar1->mFadeOutSpeed);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar17 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
          uVar17 = FloatVectorSub(unaff_d10,uVar17,2,0x20);
          in_s1 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(int *)((int)unaff_r6 + 0x48) = (int)uVar17;
          in_d1 = extraout_d1_04;
          in_s4 = extraout_s4_15;
          in_s5 = extraout_s5_15;
          in_s6 = extraout_s6_15;
          in_s7 = extraout_s7_15;
        }
      }
      method = (void *)pWVar1->mMaxLineNumber;
      iVar3 = iVar2 + -3;
      iVar2 = iVar2 + 1;
    } while (iVar3 < (int)method);
  }
  return;
}



// void VersusBattleHUD__UpdateRebirthCountdownValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateRebirthCountdownValue(VersusBattleHUD *__this,void *method)

{
  System_String *time;
  void *method_00;
  WaitVSRebirthHUD *__this_00;
  int iStack_10;
  
  iStack_10 = 0;
  __this_00 = __this->mVSRebirth;
  if (__this_00 != (WaitVSRebirthHUD *)0x0) {
    __this = (VersusBattleHUD *)__this->player;
  }
  if (__this_00 != (WaitVSRebirthHUD *)0x0 && (Player *)__this != (Player *)0x0) {
    iStack_10 = Player::GetVSRebirthRemainingTime((Player *)__this,(void *)0x0);
    time = System.Int32::ToString((int)&iStack_10,(void *)0x0);
    WaitVSRebirthHUD::SetCountdownValue(__this_00,time,method_00);
  }
  return;
}



// void VersusBattleHUD__UpdateAimIcon (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAimIcon(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_03;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_GUILayer *method_01;
  int iVar4;
  void *method_02;
  UnityEngine_Collider *__this_05;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  System_String *s;
  GameApp *__this_06;
  GameWorld *__this_07;
  RemotePlayer *__this_08;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar9;
  UIImage *pUVar10;
  UnityEngine_Vector3 UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined8 uVar17;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar16;
  undefined1 extraout_var_03 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  float fVar18;
  float fVar19;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar20;
  UnityEngine_Collider *in_stack_fffffef4;
  void *apvStack_100 [4];
  void *apvStack_f0 [4];
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined8 uStack_b0;
  float fStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  UnityEngine_Collider *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  
  if (cRam0141e7b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141e7b0 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  fStack_24 = 0.0;
  fStack_34 = 0.0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  pvStack_40 = (void *)UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pUStack_38 = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,&UStack_70);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar12._0_8_ = extraout_var._0_8_ << 0x20;
  auVar12._12_4_ = extraout_var._8_4_;
  auVar12._8_4_ = __this->mLastUpdateAimTime;
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar12._8_8_,2,0x20);
  if ((float)uVar17 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_03 == (UnityEngine_Camera *)0x0) goto LAB_00226c86;
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((__this_04 == (UnityEngine_Camera *)0x0) ||
     (method_01 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)__this_04,*(void **)PTR_DAT_0127ca88),
     method_01 == (UnityEngine_GUILayer *)0x0)) goto LAB_00226c86;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_78,method_01);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar13._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_80,method_01);
  auVar13._8_8_ = extraout_d1;
  auVar14._4_12_ = auVar13._4_12_;
  auVar14._0_4_ = pvStack_7c;
  uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uStack_88 = 0;
  pvStack_8c = (void *)0x0;
  auVar15._0_8_ = FloatVectorSub(uVar17,auVar14._0_8_,2,0x20);
  auVar15._8_8_ = extraout_d1;
  uStack_84 = 0;
  UnityEngine.Vector3::_ctor(auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_8c)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_a4 + 0xc),auVar15._0_12_,__this_03);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00226c86;
  UVar11 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar11,b,(void *)0x0);
  fStack_24 = fStack_a8;
  uStack_2c._0_4_ = (float)uStack_b0;
  uStack_2c._4_4_ = uStack_b0._4_4_;
  UnityEngine.Vector3::get_normalized(UVar11,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
  UVar11 = UnityEngine.Transform::get_position(&UStack_c8,method_00);
  a.z = extraout_s3_00;
  a.x = UVar11.y;
  a.y = UVar11.z;
  UVar11 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar11.x,a,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)a.z;
  b_00.z = extraout_s5_00;
  UVar16._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_e0,UVar11,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_b8;
  __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)uStack_e0;
  __this_00.m_Origin.x = (float)&fStack_44;
  __this_00.m_Origin.z = (float)(undefined4)uStack_dc;
  __this_00.m_Direction.x = (float)uStack_dc._4_4_;
  UVar11.y = (float)b_00.y;
  UVar11.x = extraout_s3_01;
  UVar11.z = b_00.z;
  UVar16.a = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,UVar16._0_12_,UVar11,pvStack_b4);
  fVar19 = fStack_30;
  fVar18 = fStack_34;
  puVar1 = PTR_DAT_0127cc1c;
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = (float)pvStack_40;
  ray.m_Origin.x = fStack_44;
  ray.m_Origin.z = fStack_3c;
  pUVar7 = pUStack_38;
  if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
    in_stack_fffffef4 = pUStack_38;
    if (*(int *)(iVar4 + 0x60) == 0) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_00._0_4_;
      UVar16.b = (float)extraout_var_00._4_4_;
      UVar16.a = (float)extraout_var_00._8_4_;
      iVar4 = *(int *)puVar1;
    }
    pUVar7 = in_stack_fffffef4;
  }
  iVar4 = *(int *)(iVar4 + 0x50);
  uVar20 = 0;
  uVar3 = 0x447a0000;
  hitInfo = &UStack_70;
  method_02 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f));
  ray.m_Direction.y = fVar18;
  ray.m_Direction.x = (float)pUVar7;
  ray.m_Direction.z = fVar19;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,UVar16.r,0x447a0000,method_02);
  if (bVar2) {
    __this_01.m_Normal.z = fVar18;
    __this_01.m_Normal.y = (float)pUVar7;
    __this_01.m_FaceID = (int)fVar19;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar3;
    __this_01.m_UV.y = (float)method_02;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)&UStack_70;
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    __this_05 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffef4);
    if ((__this_05 == (UnityEngine_Collider *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_05,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_00226c86;
    iVar4 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    iVar6 = *(int *)puVar1;
    uVar8 = extraout_r2_00;
    uVar9 = extraout_r3_00;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_01._0_4_;
      UVar16.b = (float)extraout_var_01._4_4_;
      UVar16.a = (float)extraout_var_01._8_4_;
      iVar6 = *(int *)puVar1;
      uVar8 = extraout_r2_01;
      uVar9 = extraout_r3_01;
    }
    if (iVar4 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_00226c26;
    __this_02.m_Normal.z = fVar18;
    __this_02.m_Normal.y = (float)pUVar7;
    __this_02.m_FaceID = (int)fVar19;
    __this_02.m_Distance = (float)hitInfo;
    __this_02.m_UV.x = (float)uVar3;
    __this_02.m_UV.y = (float)method_02;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar20;
    __this_02.m_Point.y = 0.0;
    __this_02.m_Point.x = (float)&UStack_70;
    __this_02.m_Normal.x = (float)uVar9;
    __this_02.m_Point.z = (float)uVar8;
    pUVar7 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffef4);
    if ((pUVar7 == (UnityEngine_Collider *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_00226c86;
    s = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    iVar4 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_02._0_4_;
      UVar16.b = (float)extraout_var_02._4_4_;
      UVar16.a = (float)extraout_var_02._8_4_;
    }
    __this_06 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_06 == (GameApp *)0x0) ||
       (__this_07 = GameApp::GetGameWorld(__this_06,(void *)0x0), __this_07 == (GameWorld *)0x0))
    goto LAB_00226c86;
    __this_08 = GameWorld::GetRemotePlayerByUserID(__this_07,iVar4,(void *)0x0);
    if ((__this_08 == (RemotePlayer *)0x0) ||
       (bVar2 = Player::InPlayingState((Player *)__this_08,(void *)0x0), !bVar2)) goto LAB_00226c26;
    bVar2 = Player::IsSameTeam((Player *)__this_08,__this->player,(void *)0x0);
    pUVar10 = __this->aimImg;
    if (!bVar2) {
      UVar16 = UnityEngine.Color::get_red(apvStack_f0,(void *)0x0);
      if (pUVar10 == (UIImage *)0x0) goto LAB_00226c86;
      UIImage::SetColor(pUVar10,UVar16,apvStack_f0[0]);
      pUVar10 = __this->aimOnFireImg;
      UVar16 = UnityEngine.Color::get_red(apvStack_100,(void *)0x0);
      if (pUVar10 == (UIImage *)0x0) goto LAB_00226c86;
      goto LAB_00226c7a;
    }
  }
  else {
LAB_00226c26:
    pUVar10 = __this->aimImg;
  }
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    UVar16.r = (float)func_0x00e97f1c();
    UVar16.g = (float)extraout_var_03._0_4_;
    UVar16.b = (float)extraout_var_03._4_4_;
    UVar16.a = (float)extraout_var_03._8_4_;
    iVar4 = *(int *)puVar1;
  }
  if (pUVar10 != (UIImage *)0x0) {
    UIImage::SetColor(pUVar10,UVar16,*(void **)(*(int *)(iVar4 + 0x50) + 0x194));
    pUVar10 = __this->aimOnFireImg;
    if (pUVar10 != (UIImage *)0x0) {
      apvStack_100[0] = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x194);
LAB_00226c7a:
      UIImage::SetColor(pUVar10,UVar16,apvStack_100[0]);
      return;
    }
  }
LAB_00226c86:
  func_0x00e899f0();
  return;
}



// void VersusBattleHUD__UpdateWinScore (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateWinScore(VersusBattleHUD *__this,void *method)

{
  return;
}



// void VersusBattleHUD__UpdatePopulation (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdatePopulation(VersusBattleHUD *__this,void *method)

{
  return;
}



// void VersusBattleHUD__UpdateWinValue (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateWinValue(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 size_01;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 size_02;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 size_03;
  UnityEngine_Vector2 __this_05;
  UnityEngine_Vector2 size_04;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect value_00;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect value_01;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect value_02;
  UnityEngine_Rect __this_12;
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_03;
  UnityEngine_Rect __this_14;
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_04;
  UnityEngine_Rect __this_16;
  UnityEngine_Rect __this_17;
  UnityEngine_Color color;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_18;
  UnityEngine_Color color_01;
  UnityEngine_Color __this_19;
  UnityEngine_Color color_02;
  UnityEngine_Color __this_20;
  UnityEngine_Color color_03;
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  Lobby *pLVar5;
  VSClock *__this_21;
  void *pvVar6;
  System_String *pSVar7;
  float fVar8;
  KillInfoLineHUD *pKVar9;
  UIImage *pUVar10;
  UIImage *pUVar11;
  int iVar12;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UnityEngine_Color *pUVar13;
  int iVar14;
  undefined4 extraout_r0_05;
  UINumeric *__this_22;
  uint module;
  void *pvVar15;
  void *extraout_r1;
  void *extraout_r1_00;
  int extraout_r2;
  uint module_00;
  undefined *unaff_r4;
  UIImage *pUVar16;
  void *pvVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  UIImage *pUVar21;
  int iVar22;
  undefined *unaff_r6;
  UIImage *pUVar23;
  System_String *unaff_r8;
  UnitUI *ui;
  UIImage *pUVar24;
  UnitUI *unaff_r11;
  bool bVar25;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  float fVar26;
  float extraout_s0_13;
  float extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  float extraout_s0_21;
  float extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  float extraout_s0_29;
  float extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  float extraout_s0_36;
  float extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  float extraout_s0_43;
  float extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  float extraout_s0_49;
  float extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  undefined4 extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 extraout_s0_62;
  undefined4 extraout_s0_63;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  undefined4 extraout_s1_37;
  undefined4 uVar27;
  undefined4 extraout_s1_38;
  undefined4 extraout_s1_39;
  undefined4 extraout_s1_40;
  undefined4 extraout_s1_41;
  undefined4 extraout_s1_42;
  undefined4 extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  undefined4 extraout_s1_46;
  undefined4 extraout_s1_47;
  undefined4 extraout_s1_48;
  undefined4 extraout_s1_49;
  undefined4 extraout_s1_50;
  undefined4 extraout_s1_51;
  undefined4 extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  undefined4 extraout_s1_55;
  undefined4 extraout_s1_56;
  undefined4 extraout_s1_57;
  undefined4 extraout_s1_58;
  undefined4 extraout_s1_59;
  undefined4 extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  undefined4 extraout_s1_63;
  undefined4 extraout_s1_64;
  undefined4 extraout_s1_65;
  undefined4 extraout_s1_66;
  undefined4 extraout_s1_67;
  undefined4 extraout_s1_68;
  undefined4 extraout_s1_69;
  undefined4 extraout_s1_70;
  undefined4 extraout_s1_71;
  undefined4 extraout_s1_72;
  undefined4 extraout_s1_73;
  undefined4 extraout_s1_74;
  undefined4 extraout_s1_75;
  undefined4 extraout_s1_76;
  undefined4 extraout_s1_77;
  undefined4 extraout_s1_78;
  undefined4 extraout_s1_79;
  undefined4 extraout_s1_80;
  undefined4 extraout_s1_81;
  undefined4 extraout_s1_82;
  undefined4 extraout_s1_83;
  undefined4 extraout_s1_84;
  undefined4 extraout_s1_85;
  undefined4 extraout_s1_86;
  undefined4 extraout_s1_87;
  undefined4 extraout_s1_88;
  undefined4 extraout_s1_89;
  undefined4 extraout_s1_90;
  undefined4 extraout_s1_91;
  undefined4 extraout_s1_92;
  undefined4 uVar28;
  undefined4 extraout_s1_93;
  undefined4 extraout_s1_94;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  float x;
  undefined4 extraout_s2_15;
  undefined4 extraout_s2_16;
  undefined4 extraout_s2_17;
  undefined4 extraout_s2_18;
  undefined4 extraout_s2_19;
  undefined4 extraout_s2_20;
  undefined4 extraout_s2_21;
  undefined4 extraout_s2_22;
  float x_00;
  undefined4 extraout_s2_23;
  undefined4 extraout_s2_24;
  undefined4 extraout_s2_25;
  undefined4 extraout_s2_26;
  undefined4 extraout_s2_27;
  undefined4 extraout_s2_28;
  undefined4 extraout_s2_29;
  undefined4 extraout_s2_30;
  float x_01;
  undefined4 extraout_s2_31;
  undefined4 uVar29;
  undefined4 extraout_s2_32;
  undefined4 extraout_s2_33;
  undefined4 extraout_s2_34;
  undefined4 extraout_s2_35;
  undefined4 extraout_s2_36;
  undefined4 extraout_s2_37;
  float x_02;
  undefined4 extraout_s2_38;
  undefined4 extraout_s2_39;
  undefined4 extraout_s2_40;
  undefined4 extraout_s2_41;
  undefined4 extraout_s2_42;
  undefined4 extraout_s2_43;
  undefined4 extraout_s2_44;
  float x_03;
  undefined4 extraout_s2_45;
  undefined4 extraout_s2_46;
  undefined4 extraout_s2_47;
  undefined4 extraout_s2_48;
  undefined4 extraout_s2_49;
  undefined4 extraout_s2_50;
  float x_04;
  undefined4 extraout_s2_51;
  undefined4 extraout_s2_52;
  undefined4 extraout_s2_53;
  undefined4 extraout_s2_54;
  undefined4 extraout_s2_55;
  undefined4 extraout_s2_56;
  undefined4 extraout_s2_57;
  undefined4 extraout_s2_58;
  undefined4 extraout_s2_59;
  undefined4 extraout_s2_60;
  undefined4 extraout_s2_61;
  undefined4 extraout_s2_62;
  undefined4 extraout_s2_63;
  undefined4 extraout_s2_64;
  undefined4 extraout_s2_65;
  undefined4 extraout_s2_66;
  undefined4 extraout_s2_67;
  undefined4 extraout_s2_68;
  undefined4 extraout_s2_69;
  undefined4 extraout_s2_70;
  undefined4 extraout_s2_71;
  undefined4 extraout_s2_72;
  undefined4 extraout_s2_73;
  undefined4 extraout_s2_74;
  undefined4 extraout_s2_75;
  undefined4 extraout_s2_76;
  undefined4 extraout_s2_77;
  undefined4 extraout_s2_78;
  undefined4 extraout_s2_79;
  undefined4 extraout_s2_80;
  undefined4 extraout_s2_81;
  undefined4 extraout_s2_82;
  undefined4 extraout_s2_83;
  undefined4 uVar30;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float y;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  float extraout_s3_18;
  float extraout_s3_19;
  float extraout_s3_20;
  float extraout_s3_21;
  float extraout_s3_22;
  float y_00;
  float extraout_s3_23;
  float extraout_s3_24;
  float extraout_s3_25;
  float extraout_s3_26;
  float extraout_s3_27;
  float extraout_s3_28;
  float extraout_s3_29;
  float extraout_s3_30;
  float y_01;
  float extraout_s3_31;
  float extraout_s3_32;
  float extraout_s3_33;
  float extraout_s3_34;
  float extraout_s3_35;
  float extraout_s3_36;
  float extraout_s3_37;
  float y_02;
  float extraout_s3_38;
  float extraout_s3_39;
  float extraout_s3_40;
  float extraout_s3_41;
  float extraout_s3_42;
  float extraout_s3_43;
  float extraout_s3_44;
  float y_03;
  float extraout_s3_45;
  float extraout_s3_46;
  float extraout_s3_47;
  float extraout_s3_48;
  float extraout_s3_49;
  float extraout_s3_50;
  float y_04;
  float extraout_s3_51;
  float extraout_s3_52;
  float extraout_s3_53;
  float extraout_s3_54;
  float extraout_s3_55;
  float extraout_s3_56;
  float extraout_s3_57;
  float extraout_s3_58;
  float extraout_s3_59;
  float extraout_s3_60;
  float extraout_s3_61;
  float extraout_s3_62;
  float extraout_s3_63;
  float extraout_s3_64;
  float extraout_s3_65;
  float extraout_s3_66;
  float extraout_s3_67;
  float extraout_s3_68;
  float extraout_s3_69;
  float extraout_s3_70;
  float extraout_s3_71;
  float extraout_s3_72;
  float extraout_s3_73;
  float extraout_s3_74;
  float extraout_s3_75;
  float extraout_s3_76;
  float extraout_s3_77;
  float extraout_s3_78;
  float extraout_s3_79;
  float extraout_s3_80;
  float extraout_s3_81;
  float extraout_s3_82;
  float extraout_s3_83;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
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
  float fVar31;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar32;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar33;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar34;
  undefined8 uVar35;
  void *pvStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  void *pvStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  void *pvStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  UIImage *pUStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  System_String *pSStack_58;
  VersusBattleHUD *pVStack_54;
  UnitUI *pUStack_50;
  undefined *puStack_4c;
  int iStack_48;
  undefined *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar18 = 0x141e7b4;
  if (cRam0141e7b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r4 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4ed);
    *(undefined4 *)PTR_DAT_0127f190 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1d);
    cRam0141e7b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r4 != (undefined *)0x0) {
    if (*(int *)(unaff_r4 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r11 = *(UnitUI **)(unaff_r4 + 0x10);
    if (unaff_r11 == (UnitUI *)0x0) {
      return;
    }
    if (__this->mShowClock == false) {
      func_0x00e97d5c(&uStack_28,0x15,__this);
      (*(code *)*uStack_24)(uStack_28);
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (pLVar5 != (Lobby *)0x0) {
      sVar2 = Lobby::get_WinValue(pLVar5,(void *)0x0);
      unaff_r6 = (undefined *)(int)sVar2;
      pLVar5 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if ((pLVar5 != (Lobby *)0x0) &&
         (__this_21 = Lobby::GetVSClock(pLVar5,(void *)0x0), __this_21 != (VSClock *)0x0)) {
        iVar18 = VSClock::GetCurrentTimeSeconds(__this_21,(void *)0x0);
        unaff_r4 = PTR_DAT_0127c318;
        uVar19 = (int)unaff_r6 * 0x3c - iVar18;
        if ((int)uVar19 < 0) {
          uVar19 = 0;
        }
        iVar18 = (int)((longlong)(int)uVar19 * -0x77777777 + ((ulonglong)uVar19 << 0x20) >> 0x20);
        __this_22 = __this->mWinValueNumeric;
        iVar18 = (iVar18 >> 5) - (iVar18 >> 0x1f);
        iStack_2c = iVar18;
        __this = (VersusBattleHUD *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r6 = PTR_DAT_0127f190;
        iVar18 = uVar19 + iVar18 * -0x3c;
        unaff_r8 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f190,__this,(void *)0x0);
        iStack_30 = iVar18;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)unaff_r4,&iStack_30);
        pSVar7 = System.String::Format((void *)0x0,*(System_String **)unaff_r6,pvVar6,(void *)0x0);
        pSVar7 = System.String::Concat
                           ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c47c,pSVar7,
                            (void *)0x0);
        if (__this_22 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_22,unaff_r11,5,pSVar7,(void *)0x0);
          return;
        }
      }
    }
  }
  pUStack_94 = (UIImage *)func_0x00e899f0();
  uStack_3c = 0x226ed3;
  uVar3 = extraout_s0;
  uVar27 = extraout_s1;
  uVar29 = extraout_s2;
  fVar26 = extraout_s3;
  pSStack_58 = unaff_r8;
  pVStack_54 = __this;
  pUStack_50 = unaff_r11;
  puStack_4c = unaff_r4;
  iStack_48 = iVar18;
  puStack_44 = unaff_r6;
  iStack_40 = (int)register0x00000054 + -8;
  if (cRam0141e7d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3d6);
    *(undefined4 *)PTR_DAT_0127eddc = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e7d8 = '\x01';
    uVar3 = extraout_s0_00;
    uVar27 = extraout_s1_00;
    uVar29 = extraout_s2_00;
    fVar26 = extraout_s3_00;
  }
  fVar8 = pUStack_94[1].m_Rect.m_XMin;
  if ((int)fVar8 < 1) {
    return;
  }
  pvVar6 = pUStack_94[1].klass;
  pUVar11 = pUStack_94;
  if (pvVar6 != (void *)0x0) {
    pUVar16 = (UIImage *)((int)fVar8 + -1);
    if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar16) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar3 = extraout_s0_01;
      uVar27 = extraout_s1_01;
      uVar29 = extraout_s2_01;
      fVar26 = extraout_s3_01;
    }
    if (*(int *)((int)pvVar6 + (int)pUVar16 * 4 + 0x10) == 0) {
LAB_00226fb0:
      pUVar10 = (UIImage *)pUStack_94[1].m_Rect.m_XMin;
      pUVar24 = pUStack_94;
      if (0 < (int)((int)&pUVar10[-1].m_TouchFingerId + 3)) {
        iVar18 = (int)pUVar10 << 4;
        do {
          pUStack_94 = pUVar10;
          piVar20 = pUVar24[1].klass;
          pUVar11 = pUStack_94;
          if (piVar20 == (int *)0x0) goto LAB_0022786e;
          pUVar10 = (UIImage *)((int)&pUStack_94[-1].m_TouchFingerId + 3);
          pUVar11 = (UIImage *)piVar20[3];
          pUVar16 = (UIImage *)((int)&pUStack_94[-1].m_TouchFingerId + 2);
          if (pUVar11 <= pUVar16) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar11 = (UIImage *)piVar20[3];
            uVar3 = extraout_s0_04;
            uVar27 = extraout_s1_04;
            uVar29 = extraout_s2_04;
            fVar26 = extraout_s3_04;
          }
          if (pUVar11 <= pUVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_s0_05;
            uVar27 = extraout_s1_05;
            uVar29 = extraout_s2_05;
            fVar26 = extraout_s3_05;
          }
          pUVar11 = (UIImage *)(piVar20 + (int)pUStack_94);
          if (pUVar11->m_Parent == (undefined4 *)0x0) {
            pvVar6 = (void *)0x0;
          }
          else {
            iVar12 = func_0x00e87760(*(undefined4 *)(*piVar20 + 0x18),
                                     *(undefined4 *)pUVar11->m_Parent);
            if (iVar12 != 1) goto LAB_00227872;
            pvVar6 = pUVar11->m_Parent;
            uVar3 = extraout_s0_06;
            uVar27 = extraout_s1_06;
            uVar29 = extraout_s2_06;
            fVar26 = extraout_s3_06;
          }
          pUVar11->m_Id = (int)pvVar6;
          pvVar6 = pUVar24[1].klass;
          if (pvVar6 == (void *)0x0) goto LAB_0022786e;
          if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar3 = extraout_s0_07;
            uVar27 = extraout_s1_07;
            uVar29 = extraout_s2_07;
            fVar26 = extraout_s3_07;
          }
          if (*(int *)((int)pvVar6 + (int)pUStack_94 * 4 + 0xc) != 0) {
            pvVar6 = pUVar24[1].klass;
            pUVar11 = pUStack_94;
            if (pvVar6 == (void *)0x0) goto LAB_0022786e;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_08;
              uVar27 = extraout_s1_08;
              uVar29 = extraout_s2_08;
              fVar26 = extraout_s3_08;
            }
            iVar12 = *(int *)((int)pvVar6 + (int)pUStack_94 * 4 + 0xc);
            if (iVar12 != 0) {
              pUVar11 = pUVar24[1].monitor;
            }
            if (iVar12 == 0 || pUVar11 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar12 + 0x3c);
            if ((UIImage *)pUVar11->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_09;
              uVar27 = extraout_s1_09;
              uVar29 = extraout_s2_09;
              fVar26 = extraout_s3_09;
            }
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = (UIImage *)0x0;
            value.m_YMin = (float)uVar27;
            value.m_XMin = (float)uVar3;
            value.m_Width = (float)uVar29;
            value.m_Height = fVar26;
            UIImage::set_Rect(pUVar21,value,*(void **)((int)&pUVar11->klass + iVar18));
            pvVar6 = pUVar24[1].klass;
            pUVar11 = pUVar23;
            if (pvVar6 == (void *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s0_10;
            uVar27 = extraout_s1_10;
            uVar29 = extraout_s2_10;
            fVar26 = extraout_s3_10;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_11;
              uVar27 = extraout_s1_11;
              uVar29 = extraout_s2_11;
              fVar26 = extraout_s3_11;
            }
            iVar12 = *(int *)((int)pvVar6 + (int)pUStack_94 * 4 + 0xc);
            if (iVar12 != 0) {
              pUVar23 = pUVar24[1].monitor;
            }
            pUVar11 = pUVar23;
            if (iVar12 == 0 || pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar12 + 0x3c);
            if ((UIImage *)pUVar23->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_12;
              uVar27 = extraout_s1_12;
              uVar29 = extraout_s2_12;
              fVar26 = extraout_s3_12;
            }
            __this_06.m_YMin = (float)uVar27;
            __this_06.m_XMin = (float)uVar3;
            __this_06.m_Width = (float)uVar29;
            __this_06.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_06,(undefined *)((int)&pUVar23->klass + iVar18));
            pvVar6 = pUVar24[1].monitor;
            pUVar11 = extraout_r0;
            if (pvVar6 == (void *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s1_13;
            uVar27 = extraout_s2_13;
            fVar8 = extraout_s3_13;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_13;
              uVar3 = extraout_s1_14;
              uVar27 = extraout_s2_14;
              fVar8 = extraout_s3_14;
            }
            __this_07.m_YMin = (float)uVar3;
            __this_07.m_XMin = fVar26;
            __this_07.m_Width = (float)uVar27;
            __this_07.m_Height = fVar8;
            fVar26 = UnityEngine.Rect::get_height(__this_07,(void *)((int)pvVar6 + iVar18));
            uStack_64 = 0;
            pvStack_68 = (void *)0x0;
            __this_00.y = extraout_s1_15;
            __this_00.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_68);
            pUVar11 = extraout_r0;
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            size.y = extraout_s1_16;
            size.x = extraout_s0_14;
            UIImage::SetSize(pUVar21,size,pvStack_68);
            pvVar6 = pUVar24[1].klass;
            pUVar11 = extraout_r0;
            if (pvVar6 == (void *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s0_15;
            uVar27 = extraout_s1_17;
            uVar29 = extraout_s2_15;
            fVar26 = extraout_s3_15;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_16;
              uVar27 = extraout_s1_18;
              uVar29 = extraout_s2_16;
              fVar26 = extraout_s3_16;
            }
            iVar12 = *(int *)((int)pvVar6 + (int)pUStack_94 * 4 + 0xc);
            pUVar11 = extraout_r0;
            if (iVar12 != 0) {
              pUVar11 = pUVar24[1].m_Parent;
            }
            if (iVar12 == 0 || pUVar11 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = *(UIImage **)(iVar12 + 0x44);
            if ((UIImage *)pUVar11->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_17;
              uVar27 = extraout_s1_19;
              uVar29 = extraout_s2_17;
              fVar26 = extraout_s3_17;
            }
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = (UIImage *)0x0;
            value_00.m_YMin = (float)uVar27;
            value_00.m_XMin = (float)uVar3;
            value_00.m_Width = (float)uVar29;
            value_00.m_Height = fVar26;
            UIImage::set_Rect(pUVar21,value_00,*(void **)((int)&pUVar11->klass + iVar18));
            pUVar21 = pUVar24[1].klass;
            pUVar11 = pUVar23;
            if (pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s0_18;
            uVar27 = extraout_s1_20;
            uVar29 = extraout_s2_18;
            fVar26 = extraout_s3_18;
            if ((UIImage *)pUVar21->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_19;
              uVar27 = extraout_s1_21;
              uVar29 = extraout_s2_19;
              fVar26 = extraout_s3_19;
            }
            iVar12 = (&pUVar21->m_Id)[(int)pUStack_94];
            if (iVar12 != 0) {
              pUVar23 = pUVar24[1].m_Parent;
              pUVar21 = pUVar24;
            }
            pUVar11 = pUVar23;
            if (iVar12 == 0 || pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar24 = *(UIImage **)(iVar12 + 0x44);
            if ((UIImage *)pUVar23->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_20;
              uVar27 = extraout_s1_22;
              uVar29 = extraout_s2_20;
              fVar26 = extraout_s3_20;
            }
            __this_08.m_YMin = (float)uVar27;
            __this_08.m_XMin = (float)uVar3;
            __this_08.m_Width = (float)uVar29;
            __this_08.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_08,(undefined *)((int)&pUVar23->klass + iVar18));
            pvVar6 = pUVar21[1].m_Parent;
            pUVar11 = extraout_r0_00;
            if (pvVar6 == (void *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s1_23;
            uVar27 = extraout_s2_21;
            fVar8 = extraout_s3_21;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_21;
              uVar3 = extraout_s1_24;
              uVar27 = extraout_s2_22;
              fVar8 = extraout_s3_22;
            }
            __this_09.m_YMin = (float)uVar3;
            __this_09.m_XMin = fVar26;
            __this_09.m_Width = (float)uVar27;
            __this_09.m_Height = fVar8;
            fVar26 = UnityEngine.Rect::get_height(__this_09,(void *)((int)pvVar6 + iVar18));
            uStack_6c = 0;
            pvStack_70 = (void *)0x0;
            __this_01.y = extraout_s1_25;
            __this_01.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&pvStack_70);
            pUVar11 = extraout_r0_00;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            size_00.y = extraout_s1_26;
            size_00.x = extraout_s0_22;
            UIImage::SetSize(pUVar24,size_00,pvStack_70);
            pUVar23 = pUVar21[1].klass;
            pUVar11 = extraout_r0_00;
            if (pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s0_23;
            uVar27 = extraout_s1_27;
            uVar29 = extraout_s2_23;
            fVar26 = extraout_s3_23;
            if ((UIImage *)pUVar23->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_24;
              uVar27 = extraout_s1_28;
              uVar29 = extraout_s2_24;
              fVar26 = extraout_s3_24;
            }
            iVar12 = (&pUVar23->m_Id)[(int)pUStack_94];
            pUVar11 = extraout_r0_00;
            if (iVar12 != 0) {
              pUVar11 = (UIImage *)pUVar21[1].m_Id;
              pUVar23 = pUVar21;
            }
            if (iVar12 == 0 || pUVar11 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar24 = *(UIImage **)(iVar12 + 0x40);
            if ((UIImage *)pUVar11->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_25;
              uVar27 = extraout_s1_29;
              uVar29 = extraout_s2_25;
              fVar26 = extraout_s3_25;
            }
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar21 = (UIImage *)0x0;
            value_01.m_YMin = (float)uVar27;
            value_01.m_XMin = (float)uVar3;
            value_01.m_Width = (float)uVar29;
            value_01.m_Height = fVar26;
            UIImage::set_Rect(pUVar24,value_01,*(void **)((int)&pUVar11->klass + iVar18));
            pUVar24 = pUVar23[1].klass;
            pUVar11 = pUVar21;
            if (pUVar24 == (UIImage *)0x0) goto LAB_0022786e;
            uVar3 = extraout_s0_26;
            uVar27 = extraout_s1_30;
            uVar29 = extraout_s2_26;
            fVar26 = extraout_s3_26;
            if ((UIImage *)pUVar24->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_27;
              uVar27 = extraout_s1_31;
              uVar29 = extraout_s2_27;
              fVar26 = extraout_s3_27;
            }
            iVar12 = (&pUVar24->m_Id)[(int)pUStack_94];
            if (iVar12 != 0) {
              pUVar21 = (UIImage *)pUVar23[1].m_Id;
              pUVar24 = pUVar23;
            }
            pUVar11 = pUVar21;
            if (iVar12 == 0 || pUVar21 == (UIImage *)0x0) goto LAB_0022786e;
            pUVar23 = *(UIImage **)(iVar12 + 0x40);
            if ((UIImage *)pUVar21->m_Id <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_28;
              uVar27 = extraout_s1_32;
              uVar29 = extraout_s2_28;
              fVar26 = extraout_s3_28;
            }
            __this_10.m_YMin = (float)uVar27;
            __this_10.m_XMin = (float)uVar3;
            __this_10.m_Width = (float)uVar29;
            __this_10.m_Height = fVar26;
            fVar26 = UnityEngine.Rect::get_width
                               (__this_10,(undefined *)((int)&pUVar21->klass + iVar18));
            iVar12 = pUVar24[1].m_Id;
            pUVar11 = extraout_r0_01;
            if (iVar12 == 0) goto LAB_0022786e;
            uVar3 = extraout_s1_33;
            uVar27 = extraout_s2_29;
            fVar8 = extraout_s3_29;
            if (*(UIImage **)(iVar12 + 0xc) <= pUVar10) {
              func_0x00e89b48();
              func_0x00e89944();
              fVar26 = extraout_s0_29;
              uVar3 = extraout_s1_34;
              uVar27 = extraout_s2_30;
              fVar8 = extraout_s3_30;
            }
            __this_11.m_YMin = (float)uVar3;
            __this_11.m_XMin = fVar26;
            __this_11.m_Width = (float)uVar27;
            __this_11.m_Height = fVar8;
            fVar26 = UnityEngine.Rect::get_height(__this_11,(void *)(iVar12 + iVar18));
            uStack_74 = 0;
            pvStack_78 = (void *)0x0;
            __this_02.y = extraout_s1_35;
            __this_02.x = fVar26;
            UnityEngine.Vector2::_ctor(__this_02,x_01,y_01,&pvStack_78);
            pUVar11 = extraout_r0_01;
            if (pUVar23 == (UIImage *)0x0) goto LAB_0022786e;
            size_01.y = extraout_s1_36;
            size_01.x = extraout_s0_30;
            UIImage::SetSize(pUVar23,size_01,pvStack_78);
            pUStack_94 = extraout_r0_01;
            uVar3 = extraout_s0_31;
            uVar27 = extraout_s1_37;
            uVar29 = extraout_s2_31;
            fVar26 = extraout_s3_31;
          }
          iVar18 = iVar18 + -0x10;
        } while (0 < (int)pUVar16);
      }
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        pUVar16 = pRVar4->vUI;
      }
      pUVar11 = pUStack_94;
      if (pRVar4 != (Res2DManager *)0x0 && pUVar16 != (UIImage *)0x0) {
        if (pUVar16->m_Id == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = (UIImage *)(pUVar16->m_Rect).m_XMin;
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pUVar11 = pUVar16;
        if ((pRVar4 != (Res2DManager *)0x0) && (pvVar6 = pRVar4->vUI, pvVar6 != (void *)0x0)) {
          if (*(uint *)((int)pvVar6 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = *(UnitUI **)((int)pvVar6 + 0x7c);
          uVar35 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eddc);
          pKVar9 = (KillInfoLineHUD *)uVar35;
          KillInfoLineHUD::_ctor(pKVar9,(void *)((ulonglong)uVar35 >> 0x20));
          puVar1 = PTR_DAT_0127d3a0;
          pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar11,(void *)0x0);
          if (pKVar9 != (KillInfoLineHUD *)0x0) {
            pKVar9->mKillerImage = pUVar11;
          }
          if (pKVar9 != (KillInfoLineHUD *)0x0 && pUVar11 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar11,ui,0,module,(void *)0x0);
            pvVar6 = pUVar24[1].monitor;
            if (pvVar6 != (void *)0x0) {
              pUVar11 = pKVar9->mKillerImage;
              uVar3 = extraout_s0_32;
              uVar27 = extraout_s1_38;
              uVar29 = extraout_s2_32;
              fVar26 = extraout_s3_32;
              if (*(int *)((int)pvVar6 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar3 = extraout_s0_33;
                uVar27 = extraout_s1_39;
                uVar29 = extraout_s2_33;
                fVar26 = extraout_s3_33;
              }
              if (pUVar11 != (UIImage *)0x0) {
                value_02.m_YMin = (float)uVar27;
                value_02.m_XMin = (float)uVar3;
                value_02.m_Width = (float)uVar29;
                value_02.m_Height = fVar26;
                UIImage::set_Rect(pUVar11,value_02,*(void **)((int)pvVar6 + 0x10));
                pvVar6 = pUVar24[1].monitor;
                if (pvVar6 != (void *)0x0) {
                  pUVar10 = pKVar9->mKillerImage;
                  uVar3 = extraout_s0_34;
                  uVar27 = extraout_s1_40;
                  uVar29 = extraout_s2_34;
                  fVar26 = extraout_s3_34;
                  if (*(int *)((int)pvVar6 + 0xc) == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar3 = extraout_s0_35;
                    uVar27 = extraout_s1_41;
                    uVar29 = extraout_s2_35;
                    fVar26 = extraout_s3_35;
                  }
                  __this_12.m_YMin = (float)uVar27;
                  __this_12.m_XMin = (float)uVar3;
                  __this_12.m_Width = (float)uVar29;
                  __this_12.m_Height = fVar26;
                  fVar26 = UnityEngine.Rect::get_width(__this_12,(void *)((int)pvVar6 + 0x10));
                  pvVar6 = pUVar24[1].monitor;
                  pUVar11 = extraout_r0_02;
                  if (pvVar6 != (void *)0x0) {
                    uVar3 = extraout_s1_42;
                    uVar27 = extraout_s2_36;
                    fVar8 = extraout_s3_36;
                    if (*(int *)((int)pvVar6 + 0xc) == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      fVar26 = extraout_s0_36;
                      uVar3 = extraout_s1_43;
                      uVar27 = extraout_s2_37;
                      fVar8 = extraout_s3_37;
                    }
                    __this_13.m_YMin = (float)uVar3;
                    __this_13.m_XMin = fVar26;
                    __this_13.m_Width = (float)uVar27;
                    __this_13.m_Height = fVar8;
                    fVar26 = UnityEngine.Rect::get_height(__this_13,(void *)((int)pvVar6 + 0x10));
                    uStack_7c = 0;
                    pvStack_80 = (void *)0x0;
                    __this_03.y = extraout_s1_44;
                    __this_03.x = fVar26;
                    UnityEngine.Vector2::_ctor(__this_03,x_02,y_02,&pvStack_80);
                    if (pUVar10 != (UIImage *)0x0) {
                      size_02.y = extraout_s1_45;
                      size_02.x = extraout_s0_37;
                      UIImage::SetSize(pUVar10,size_02,pvStack_80);
                      if (pKVar9->mKillerImage != (UIImage *)0x0) {
                        UIControl::SetParent((UIControl *)pKVar9->mKillerImage,pKVar9,(void *)0x0);
                        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                        UIImage::_ctor(pUVar11,(void *)0x0);
                        pKVar9->mWeaponImage = pUVar11;
                        if (extraout_r2 == 0) {
                          if (pUVar11 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 5;
LAB_0022751a:
                            UIImage::SetTexture(pUVar11,(UnitUI *)pUVar16,(int)fVar26,iVar18,
                                                (void *)0x0);
                            uVar3 = extraout_s0_39;
                            uVar27 = extraout_s1_47;
                            uVar29 = extraout_s2_39;
                            fVar26 = extraout_s3_39;
LAB_0022751e:
                            pvVar6 = pUVar24[1].m_Parent;
                            if (pvVar6 != (void *)0x0) {
                              pUVar11 = pKVar9->mWeaponImage;
                              if (*(int *)((int)pvVar6 + 0xc) == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar3 = extraout_s0_40;
                                uVar27 = extraout_s1_48;
                                uVar29 = extraout_s2_40;
                                fVar26 = extraout_s3_40;
                              }
                              if (pUVar11 != (UIImage *)0x0) {
                                value_03.m_YMin = (float)uVar27;
                                value_03.m_XMin = (float)uVar3;
                                value_03.m_Width = (float)uVar29;
                                value_03.m_Height = fVar26;
                                UIImage::set_Rect(pUVar11,value_03,*(void **)((int)pvVar6 + 0x10));
                                pvVar6 = pUVar24[1].m_Parent;
                                if (pvVar6 != (void *)0x0) {
                                  pUVar16 = pKVar9->mWeaponImage;
                                  uVar3 = extraout_s0_41;
                                  uVar27 = extraout_s1_49;
                                  uVar29 = extraout_s2_41;
                                  fVar26 = extraout_s3_41;
                                  if (*(int *)((int)pvVar6 + 0xc) == 0) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                    uVar3 = extraout_s0_42;
                                    uVar27 = extraout_s1_50;
                                    uVar29 = extraout_s2_42;
                                    fVar26 = extraout_s3_42;
                                  }
                                  __this_14.m_YMin = (float)uVar27;
                                  __this_14.m_XMin = (float)uVar3;
                                  __this_14.m_Width = (float)uVar29;
                                  __this_14.m_Height = fVar26;
                                  fVar26 = UnityEngine.Rect::get_width
                                                     (__this_14,(void *)((int)pvVar6 + 0x10));
                                  pvVar6 = pUVar24[1].m_Parent;
                                  pUVar11 = extraout_r0_03;
                                  if (pvVar6 != (void *)0x0) {
                                    uVar3 = extraout_s1_51;
                                    uVar27 = extraout_s2_43;
                                    fVar8 = extraout_s3_43;
                                    if (*(int *)((int)pvVar6 + 0xc) == 0) {
                                      func_0x00e89b48();
                                      func_0x00e89944();
                                      fVar26 = extraout_s0_43;
                                      uVar3 = extraout_s1_52;
                                      uVar27 = extraout_s2_44;
                                      fVar8 = extraout_s3_44;
                                    }
                                    __this_15.m_YMin = (float)uVar3;
                                    __this_15.m_XMin = fVar26;
                                    __this_15.m_Width = (float)uVar27;
                                    __this_15.m_Height = fVar8;
                                    fVar26 = UnityEngine.Rect::get_height
                                                       (__this_15,(void *)((int)pvVar6 + 0x10));
                                    uStack_84 = 0;
                                    pvStack_88 = (void *)0x0;
                                    __this_04.y = extraout_s1_53;
                                    __this_04.x = fVar26;
                                    UnityEngine.Vector2::_ctor(__this_04,x_03,y_03,&pvStack_88);
                                    if (pUVar16 != (UIImage *)0x0) {
                                      size_03.y = extraout_s1_54;
                                      size_03.x = extraout_s0_44;
                                      UIImage::SetSize(pUVar16,size_03,pvStack_88);
                                      if (pKVar9->mWeaponImage != (UIImage *)0x0) {
                                        UIControl::SetParent
                                                  ((UIControl *)pKVar9->mWeaponImage,pKVar9,
                                                   (void *)0x0);
                                        pUVar11 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                                        UIImage::_ctor(pUVar11,(void *)0x0);
                                        pKVar9->mKilledImage = pUVar11;
                                        if (pUVar11 != (UIImage *)0x0) {
                                          UIImage::SetTexture(pUVar11,ui,0,module_00,(void *)0x0);
                                          iVar18 = pUVar24[1].m_Id;
                                          if (iVar18 != 0) {
                                            pUVar11 = pKVar9->mKilledImage;
                                            uVar3 = extraout_s0_45;
                                            uVar27 = extraout_s1_55;
                                            uVar29 = extraout_s2_45;
                                            fVar26 = extraout_s3_45;
                                            if (*(int *)(iVar18 + 0xc) == 0) {
                                              func_0x00e89b48();
                                              func_0x00e89944();
                                              uVar3 = extraout_s0_46;
                                              uVar27 = extraout_s1_56;
                                              uVar29 = extraout_s2_46;
                                              fVar26 = extraout_s3_46;
                                            }
                                            if (pUVar11 != (UIImage *)0x0) {
                                              value_04.m_YMin = (float)uVar27;
                                              value_04.m_XMin = (float)uVar3;
                                              value_04.m_Width = (float)uVar29;
                                              value_04.m_Height = fVar26;
                                              UIImage::set_Rect(pUVar11,value_04,
                                                                *(void **)(iVar18 + 0x10));
                                              iVar18 = pUVar24[1].m_Id;
                                              if (iVar18 != 0) {
                                                pUVar16 = pKVar9->mKilledImage;
                                                uVar3 = extraout_s0_47;
                                                uVar27 = extraout_s1_57;
                                                uVar29 = extraout_s2_47;
                                                fVar26 = extraout_s3_47;
                                                if (*(int *)(iVar18 + 0xc) == 0) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                  uVar3 = extraout_s0_48;
                                                  uVar27 = extraout_s1_58;
                                                  uVar29 = extraout_s2_48;
                                                  fVar26 = extraout_s3_48;
                                                }
                                                __this_16.m_YMin = (float)uVar27;
                                                __this_16.m_XMin = (float)uVar3;
                                                __this_16.m_Width = (float)uVar29;
                                                __this_16.m_Height = fVar26;
                                                fVar26 = UnityEngine.Rect::get_width
                                                                   (__this_16,
                                                                    (void *)(iVar18 + 0x10));
                                                iVar18 = pUVar24[1].m_Id;
                                                pUVar11 = extraout_r0_04;
                                                if (iVar18 != 0) {
                                                  uVar3 = extraout_s1_59;
                                                  uVar27 = extraout_s2_49;
                                                  fVar8 = extraout_s3_49;
                                                  if (*(int *)(iVar18 + 0xc) == 0) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    fVar26 = extraout_s0_49;
                                                    uVar3 = extraout_s1_60;
                                                    uVar27 = extraout_s2_50;
                                                    fVar8 = extraout_s3_50;
                                                  }
                                                  __this_17.m_YMin = (float)uVar3;
                                                  __this_17.m_XMin = fVar26;
                                                  __this_17.m_Width = (float)uVar27;
                                                  __this_17.m_Height = fVar8;
                                                  fVar26 = UnityEngine.Rect::get_height
                                                                     (__this_17,
                                                                      (void *)(iVar18 + 0x10));
                                                  uStack_8c = 0;
                                                  pvStack_90 = (void *)0x0;
                                                  __this_05.y = extraout_s1_61;
                                                  __this_05.x = fVar26;
                                                  UnityEngine.Vector2::_ctor
                                                            (__this_05,x_04,y_04,&pvStack_90);
                                                  if (pUVar16 != (UIImage *)0x0) {
                                                    size_04.y = extraout_s1_62;
                                                    size_04.x = extraout_s0_50;
                                                    UIImage::SetSize(pUVar16,size_04,pvStack_90);
                                                    if (pKVar9->mKilledImage != (UIImage *)0x0) {
                                                      UIControl::SetParent
                                                                ((UIControl *)pKVar9->mKilledImage,
                                                                 pKVar9,(void *)0x0);
                                                      pUVar11 = (UIImage *)PTR_DAT_0127ccd8;
                                                      iVar18 = *(int *)PTR_DAT_0127ccd8;
                                                      uVar3 = extraout_s0_51;
                                                      uVar27 = extraout_s1_63;
                                                      uVar29 = extraout_s2_51;
                                                      fVar26 = extraout_s3_51;
                                                      if (*(char *)&pUVar24[1].m_Rect.m_Height ==
                                                          '\0') {
                                                        if (((*(ushort *)(iVar18 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar18 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar18 = *(int *)pUVar11;
                                                          uVar3 = extraout_s0_56;
                                                          uVar27 = extraout_s1_68;
                                                          uVar29 = extraout_s2_56;
                                                          fVar26 = extraout_s3_56;
                                                        }
                                                        iVar18 = *(int *)(*(int *)(iVar18 + 0x50) +
                                                                         0x254);
                                                        if (iVar18 != 0) {
                                                          if (*(uint *)(iVar18 + 0xc) <= module) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            uVar3 = extraout_s0_57;
                                                            uVar27 = extraout_s1_69;
                                                            uVar29 = extraout_s2_57;
                                                            fVar26 = extraout_s3_57;
                                                          }
                                                          iVar18 = iVar18 + module * 0x10;
                                                          uVar35 = *(undefined8 *)(iVar18 + 0x10);
                                                          uVar34 = *(undefined8 *)(iVar18 + 0x18);
                                                          pUVar13 = &pKVar9->mKillerColor;
                                                          pUVar13->r = (float)(int)uVar35;
                                                          pUVar13->g = (float)(int)((ulonglong)
                                                                                    uVar35 >> 0x20);
                                                          (pKVar9->mKillerColor).b =
                                                               (float)(int)uVar34;
                                                          (pKVar9->mKillerColor).a =
                                                               (float)(int)((ulonglong)uVar34 >>
                                                                           0x20);
                                                          if (extraout_r2 != 0) goto LAB_002277e6;
                                                          iVar18 = *(int *)pUVar11;
                                                          if (((*(byte *)(iVar18 + 0xad) & 1) != 0)
                                                             && (*(int *)(iVar18 + 0x60) == 0)) {
                                                            func_0x00e97f1c();
                                                            iVar18 = *(int *)pUVar11;
                                                            uVar3 = extraout_s0_58;
                                                            uVar27 = extraout_s1_70;
                                                            uVar29 = extraout_s2_58;
                                                            fVar26 = extraout_s3_58;
                                                          }
                                                          iVar18 = *(int *)(*(int *)(iVar18 + 0x50)
                                                                           + 0x254);
                                                          if (iVar18 != 0) {
                                                            if (*(uint *)(iVar18 + 0xc) <= module_00
                                                               ) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              uVar3 = extraout_s0_59;
                                                              uVar27 = extraout_s1_71;
                                                              uVar29 = extraout_s2_59;
                                                              fVar26 = extraout_s3_59;
                                                            }
                                                            iVar18 = iVar18 + module_00 * 0x10;
                                                            goto LAB_002277e4;
                                                          }
                                                        }
                                                      }
                                                      else {
                                                        if (((*(ushort *)(iVar18 + 0xac) & 0x100) !=
                                                             0) && (*(int *)(iVar18 + 0x60) == 0)) {
                                                          func_0x00e97f1c();
                                                          iVar18 = *(int *)pUVar11;
                                                          uVar3 = extraout_s0_52;
                                                          uVar27 = extraout_s1_64;
                                                          uVar29 = extraout_s2_52;
                                                          fVar26 = extraout_s3_52;
                                                        }
                                                        iVar18 = *(int *)(*(int *)(iVar18 + 0x50) +
                                                                         600);
                                                        if (iVar18 != 0) {
                                                          uVar19 = (int)(module + ((uint)((int)
                                                  module >> 0x1f) >> 0x1e)) >> 2;
                                                  if (*(uint *)(iVar18 + 0xc) <= uVar19) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    uVar3 = extraout_s0_53;
                                                    uVar27 = extraout_s1_65;
                                                    uVar29 = extraout_s2_53;
                                                    fVar26 = extraout_s3_53;
                                                  }
                                                  iVar18 = iVar18 + uVar19 * 0x10;
                                                  uVar35 = *(undefined8 *)(iVar18 + 0x10);
                                                  uVar34 = *(undefined8 *)(iVar18 + 0x18);
                                                  pUVar13 = &pKVar9->mKillerColor;
                                                  pUVar13->r = (float)(int)uVar35;
                                                  pUVar13->g = (float)(int)((ulonglong)uVar35 >>
                                                                           0x20);
                                                  (pKVar9->mKillerColor).b = (float)(int)uVar34;
                                                  (pKVar9->mKillerColor).a =
                                                       (float)(int)((ulonglong)uVar34 >> 0x20);
                                                  if (extraout_r2 == 0) {
                                                    iVar18 = *(int *)pUVar11;
                                                    if (((*(byte *)(iVar18 + 0xad) & 1) != 0) &&
                                                       (*(int *)(iVar18 + 0x60) == 0)) {
                                                      func_0x00e97f1c();
                                                      iVar18 = *(int *)pUVar11;
                                                      uVar3 = extraout_s0_54;
                                                      uVar27 = extraout_s1_66;
                                                      uVar29 = extraout_s2_54;
                                                      fVar26 = extraout_s3_54;
                                                    }
                                                    iVar18 = *(int *)(*(int *)(iVar18 + 0x50) + 600)
                                                    ;
                                                    if (iVar18 == 0) goto LAB_0022786e;
                                                    uVar19 = (int)(module_00 +
                                                                  ((uint)((int)module_00 >> 0x1f) >>
                                                                  0x1e)) >> 2;
                                                    if (*(uint *)(iVar18 + 0xc) <= uVar19) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      uVar3 = extraout_s0_55;
                                                      uVar27 = extraout_s1_67;
                                                      uVar29 = extraout_s2_55;
                                                      fVar26 = extraout_s3_55;
                                                    }
                                                    iVar18 = iVar18 + uVar19 * 0x10;
LAB_002277e4:
                                                    pUVar13 = (UnityEngine_Color *)(iVar18 + 0x10);
                                                  }
LAB_002277e6:
                                                  fVar8 = pUVar13->g;
                                                  fVar31 = pUVar13->b;
                                                  fVar32 = pUVar13->a;
                                                  (pKVar9->mKilledColor).r = pUVar13->r;
                                                  (pKVar9->mKilledColor).g = fVar8;
                                                  (pKVar9->mKilledColor).b = fVar31;
                                                  (pKVar9->mKilledColor).a = fVar32;
                                                  if (pKVar9->mKillerImage != (UIImage *)0x0) {
                                                    color.g = (float)uVar27;
                                                    color.r = (float)uVar3;
                                                    color.b = (float)uVar29;
                                                    color.a = fVar26;
                                                    UIImage::SetColor(pKVar9->mKillerImage,color,
                                                                      (void *)(pKVar9->mKillerColor)
                                                                              .r);
                                                    if (pKVar9->mKilledImage != (UIImage *)0x0) {
                                                      color_00.g = (float)extraout_s1_72;
                                                      color_00.r = (float)extraout_s0_60;
                                                      color_00.b = (float)extraout_s2_60;
                                                      color_00.a = extraout_s3_60;
                                                      UIImage::SetColor(pKVar9->mKilledImage,
                                                                        color_00,(void *)(pKVar9->
                                                  mKilledColor).r);
                                                  pKVar9->mAlpha = 1.0;
                                                  UIControl::SetParent
                                                            ((UIControl *)pKVar9,pUVar24,(void *)0x0
                                                            );
                                                  func_0x00e97d5c(&uStack_60,0xe,pKVar9);
                                                  (*(code *)*puStack_5c)(uStack_60);
                                                  piVar20 = pUVar24[1].klass;
                                                  if (piVar20 != (int *)0x0) {
                                                    if (piVar20[3] == 0) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    iVar18 = func_0x00e87760(*(undefined4 *)
                                                                              (*piVar20 + 0x18),
                                                                             pKVar9->klass);
                                                    if (iVar18 != 0) {
                                                      piVar20[4] = (int)pKVar9;
                                                      return;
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
                          if (pUVar11 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xd;
                            goto LAB_0022751a;
                          }
                        }
                        else if (extraout_r2 == 2) {
                          if (pUVar11 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xe;
                            goto LAB_0022751a;
                          }
                        }
                        else {
                          uVar3 = extraout_s0_38;
                          uVar27 = extraout_s1_46;
                          uVar29 = extraout_s2_38;
                          fVar26 = extraout_s3_38;
                          if (extraout_r2 != 1) goto LAB_0022751e;
                          if (pUVar11 != (UIImage *)0x0) {
                            fVar26 = pUVar24[1].m_Rect.m_Width;
                            iVar18 = 0xc;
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
      pvVar6 = pUStack_94[1].klass;
      if (pvVar6 != (void *)0x0) {
        pvVar15 = *(void **)((int)pvVar6 + 0xc);
        pvVar17 = (void *)((int)pUStack_94[1].m_Rect.m_XMin + -1);
        if (pvVar15 <= pvVar17) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar15 = extraout_r1;
        }
        pKVar9 = *(KillInfoLineHUD **)((int)pvVar6 + (int)pvVar17 * 4 + 0x10);
        if (pKVar9 != (KillInfoLineHUD *)0x0) {
          KillInfoLineHUD::Destroy(pKVar9,pvVar15);
          pvVar6 = pUStack_94[1].klass;
          if (pvVar6 != (void *)0x0) {
            pUVar16 = (UIImage *)((int)pUStack_94[1].m_Rect.m_XMin + -1);
            uVar3 = extraout_s0_02;
            uVar27 = extraout_s1_02;
            uVar29 = extraout_s2_02;
            fVar26 = extraout_s3_02;
            if (*(UIImage **)((int)pvVar6 + 0xc) <= pUVar16) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar3 = extraout_s0_03;
              uVar27 = extraout_s1_03;
              uVar29 = extraout_s2_03;
              fVar26 = extraout_s3_03;
            }
            *(undefined4 *)((int)pvVar6 + (int)pUVar16 * 4 + 0x10) = 0;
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
  iVar18 = func_0x001c50f0();
  if (0 < *(int *)(iVar18 + 0x4c)) {
    pvVar6 = (void *)0x0;
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar12 = 4;
    uVar28 = extraout_s1_73;
    uVar30 = extraout_s2_61;
    fVar26 = extraout_s3_61;
    fVar8 = extraout_s4;
    fVar31 = extraout_s5;
    fVar32 = extraout_s6;
    fVar33 = extraout_s7;
    do {
      iVar22 = *(int *)(iVar18 + 0x3c);
      if (iVar22 == 0) goto LAB_00227bdc;
      pvVar15 = (void *)(iVar12 + -4);
      if (*(void **)(iVar22 + 0xc) <= pvVar15) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar28 = extraout_s1_74;
        uVar30 = extraout_s2_62;
        fVar26 = extraout_s3_62;
        fVar8 = extraout_s4_00;
        fVar31 = extraout_s5_00;
        fVar32 = extraout_s6_00;
        fVar33 = extraout_s7_00;
      }
      if (*(int *)(iVar22 + iVar12 * 4) != 0) {
        iVar22 = *(int *)(iVar18 + 0x3c);
        if (iVar22 == 0) {
LAB_00227bdc:
          func_0x00e899f0();
          return;
        }
        if (*(void **)(iVar22 + 0xc) <= pvVar15) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar28 = extraout_s1_75;
          uVar30 = extraout_s2_63;
          fVar26 = extraout_s3_63;
          fVar8 = extraout_s4_01;
          fVar31 = extraout_s5_01;
          fVar32 = extraout_s6_01;
          fVar33 = extraout_s7_01;
        }
        iVar14 = *(int *)(iVar22 + iVar12 * 4);
        if (iVar14 != 0) {
          pUVar11 = *(UIImage **)(iVar18 + 0x3c);
        }
        if (iVar14 == 0 || pUVar11 == (UIImage *)0x0) goto LAB_00227bdc;
        pvVar17 = (void *)pUVar11->m_Id;
        if (*(float *)(iVar14 + 0x48) <= 0.0) {
          if (pvVar17 <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            pvVar17 = extraout_r1_00;
          }
          if ((&pUVar11->klass)[iVar12] == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
          KillInfoLineHUD::Destroy((&pUVar11->klass)[iVar12],pvVar17);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_93;
          uVar30 = extraout_s2_82;
          fVar26 = extraout_s3_82;
          fVar8 = extraout_s4_17;
          fVar31 = extraout_s5_17;
          fVar32 = extraout_s6_17;
          fVar33 = extraout_s7_17;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_94;
            uVar30 = extraout_s2_83;
            fVar26 = extraout_s3_83;
            fVar8 = extraout_s4_18;
            fVar31 = extraout_s5_18;
            fVar32 = extraout_s6_18;
            fVar33 = extraout_s7_18;
          }
          *(undefined4 *)(iVar22 + iVar12 * 4) = 0;
        }
        else {
          if (pvVar17 <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_76;
            uVar30 = extraout_s2_64;
            fVar26 = extraout_s3_64;
            fVar8 = extraout_s4_02;
            fVar31 = extraout_s5_02;
            fVar32 = extraout_s6_02;
            fVar33 = extraout_s7_02;
          }
          pvVar17 = (&pUVar11->klass)[iVar12];
          if (pvVar17 != (void *)0x0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (pvVar17 == (void *)0x0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar11 = *(UIImage **)((int)pvVar17 + 0x3c);
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_77;
            uVar30 = extraout_s2_65;
            fVar26 = extraout_s3_65;
            fVar8 = extraout_s4_03;
            fVar31 = extraout_s5_03;
            fVar32 = extraout_s6_03;
            fVar33 = extraout_s7_03;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_78;
            uVar30 = extraout_s2_66;
            fVar26 = extraout_s3_66;
            fVar8 = extraout_s4_04;
            fVar31 = extraout_s5_04;
            fVar32 = extraout_s6_04;
            fVar33 = extraout_s7_04;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_79;
            uVar30 = extraout_s2_67;
            fVar26 = extraout_s3_67;
            fVar8 = extraout_s4_05;
            fVar31 = extraout_s5_05;
            fVar32 = extraout_s6_05;
            fVar33 = extraout_s7_05;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_80;
            uVar30 = extraout_s2_68;
            fVar26 = extraout_s3_68;
            fVar8 = extraout_s4_06;
            fVar31 = extraout_s5_06;
            fVar32 = extraout_s6_06;
            fVar33 = extraout_s7_06;
          }
          iVar22 = *(int *)(iVar22 + iVar12 * 4);
          if ((iVar22 == 0) ||
             (__this_18.g = (float)uVar28, __this_18.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_18.b = (float)uVar30, __this_18.a = fVar26, pvStackY_110 = pvVar6,
             uStackY_10c = uVar3, uStackY_108 = uVar27, uStackY_104 = uVar29,
             UnityEngine.Color::_ctor(__this_18,fVar8,fVar31,fVar32,fVar33,&pvStackY_110),
             pUVar11 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_01.g = (float)extraout_s1_81;
          color_01.r = (float)extraout_s0_61;
          color_01.b = (float)extraout_s2_69;
          color_01.a = extraout_s3_69;
          UIImage::SetColor(pUVar11,color_01,pvStackY_110);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_82;
          uVar30 = extraout_s2_70;
          fVar26 = extraout_s3_70;
          fVar8 = extraout_s4_07;
          fVar31 = extraout_s5_07;
          fVar32 = extraout_s6_07;
          fVar33 = extraout_s7_07;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_83;
            uVar30 = extraout_s2_71;
            fVar26 = extraout_s3_71;
            fVar8 = extraout_s4_08;
            fVar31 = extraout_s5_08;
            fVar32 = extraout_s6_08;
            fVar33 = extraout_s7_08;
          }
          iVar14 = *(int *)(iVar22 + iVar12 * 4);
          if (iVar14 != 0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (iVar14 == 0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar11 = *(UIImage **)(iVar14 + 0x40);
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_84;
            uVar30 = extraout_s2_72;
            fVar26 = extraout_s3_72;
            fVar8 = extraout_s4_09;
            fVar31 = extraout_s5_09;
            fVar32 = extraout_s6_09;
            fVar33 = extraout_s7_09;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_85;
            uVar30 = extraout_s2_73;
            fVar26 = extraout_s3_73;
            fVar8 = extraout_s4_10;
            fVar31 = extraout_s5_10;
            fVar32 = extraout_s6_10;
            fVar33 = extraout_s7_10;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_86;
            uVar30 = extraout_s2_74;
            fVar26 = extraout_s3_74;
            fVar8 = extraout_s4_11;
            fVar31 = extraout_s5_11;
            fVar32 = extraout_s6_11;
            fVar33 = extraout_s7_11;
          }
          bVar25 = *(int *)(iVar22 + iVar12 * 4) == 0;
          if (!bVar25) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (bVar25 || iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_87;
            uVar30 = extraout_s2_75;
            fVar26 = extraout_s3_75;
            fVar8 = extraout_s4_12;
            fVar31 = extraout_s5_12;
            fVar32 = extraout_s6_12;
            fVar33 = extraout_s7_12;
          }
          iVar22 = *(int *)(iVar22 + iVar12 * 4);
          if ((iVar22 == 0) ||
             (__this_19.g = (float)uVar28, __this_19.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_19.b = (float)uVar30, __this_19.a = fVar26, pvStackY_120 = pvVar6,
             uStackY_11c = uVar3, uStackY_118 = uVar27, uStackY_114 = uVar29,
             UnityEngine.Color::_ctor(__this_19,fVar8,fVar31,fVar32,fVar33,&pvStackY_120),
             pUVar11 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_02.g = (float)extraout_s1_88;
          color_02.r = (float)extraout_s0_62;
          color_02.b = (float)extraout_s2_76;
          color_02.a = extraout_s3_76;
          UIImage::SetColor(pUVar11,color_02,pvStackY_120);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          uVar28 = extraout_s1_89;
          uVar30 = extraout_s2_77;
          fVar26 = extraout_s3_77;
          fVar8 = extraout_s4_13;
          fVar31 = extraout_s5_13;
          fVar32 = extraout_s6_13;
          fVar33 = extraout_s7_13;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_90;
            uVar30 = extraout_s2_78;
            fVar26 = extraout_s3_78;
            fVar8 = extraout_s4_14;
            fVar31 = extraout_s5_14;
            fVar32 = extraout_s6_14;
            fVar33 = extraout_s7_14;
          }
          iVar14 = *(int *)(iVar22 + iVar12 * 4);
          if (iVar14 != 0) {
            iVar22 = *(int *)(iVar18 + 0x3c);
          }
          if (iVar14 == 0 || iVar22 == 0) goto LAB_00227bdc;
          pUVar11 = *(UIImage **)(iVar14 + 0x44);
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar28 = extraout_s1_91;
            uVar30 = extraout_s2_79;
            fVar26 = extraout_s3_79;
            fVar8 = extraout_s4_15;
            fVar31 = extraout_s5_15;
            fVar32 = extraout_s6_15;
            fVar33 = extraout_s7_15;
          }
          iVar22 = *(int *)(iVar22 + iVar12 * 4);
          if ((iVar22 == 0) ||
             (__this_20.g = (float)uVar28, __this_20.r = (float)*(undefined4 *)(iVar22 + 0x48),
             __this_20.b = (float)uVar30, __this_20.a = fVar26, pvStackY_130 = pvVar6,
             uStackY_12c = uVar3, uStackY_128 = uVar27, uStackY_124 = uVar29,
             UnityEngine.Color::_ctor(__this_20,fVar8,fVar31,fVar32,fVar33,&pvStackY_130),
             pUVar11 == (UIImage *)0x0)) goto LAB_00227bdc;
          color_03.g = (float)extraout_s1_92;
          color_03.r = (float)extraout_s0_63;
          color_03.b = (float)extraout_s2_80;
          color_03.a = extraout_s3_80;
          UIImage::SetColor(pUVar11,color_03,pvStackY_130);
          iVar22 = *(int *)(iVar18 + 0x3c);
          if (iVar22 == 0) goto LAB_00227bdc;
          if (*(void **)(iVar22 + 0xc) <= pvVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar11 = *(UIImage **)(iVar22 + iVar12 * 4);
          if (pUVar11 == (UIImage *)0x0) goto LAB_00227bdc;
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pUVar11[1].m_Id);
          unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar18 + 0x50));
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          uVar35 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          uVar35 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
          uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
          pUVar11[1].m_Id = (int)uVar35;
          uVar30 = extraout_s2_81;
          fVar26 = extraout_s3_81;
          fVar8 = extraout_s4_16;
          fVar31 = extraout_s5_16;
          fVar32 = extraout_s6_16;
          fVar33 = extraout_s7_16;
        }
      }
      iVar22 = iVar12 + -3;
      iVar12 = iVar12 + 1;
    } while (iVar22 < *(int *)(iVar18 + 0x4c));
  }
  return;
}



// void VersusBattleHUD__DoAutoBalance (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::DoAutoBalance(VersusBattleHUD *__this,void *method)

{
  return;
}



// void VersusBattleHUD__WaitVSRebirthStart (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223be4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::WaitVSRebirthStart(VersusBattleHUD *__this,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mVSRebirth != (WaitVSRebirthHUD *)0x0) {
    func_0x00e97d5c(&uStack_10,0xe);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// void VersusBattleHUD__WaitVSRebirthEnd (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::WaitVSRebirthEnd(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Color __this_01;
  UnityEngine_Color color_00;
  UnityEngine_Color __this_02;
  UnityEngine_Color color_01;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r0;
  KillInfoLineHUD *__this_03;
  WaitVSRebirthHUD *pWVar4;
  void *method_00;
  void *extraout_r1;
  int iVar5;
  UIImage *pUVar6;
  int unaff_r6;
  void *pvVar7;
  bool bVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 uVar9;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  undefined4 extraout_s2_09;
  undefined4 extraout_s2_10;
  undefined4 extraout_s2_11;
  undefined4 extraout_s2_12;
  undefined4 extraout_s2_13;
  undefined4 extraout_s2_14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined4 extraout_s3_14;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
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
  float fVar10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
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
  float fVar11;
  float extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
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
  float fVar12;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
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
  float fVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar18;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  WaitVSRebirthHUD *pWStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  pWVar4 = __this->mVSRebirth;
  if (pWVar4 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  pWVar4->mIsAutoBalanced = false;
  if (pWVar4->mBackgroundImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mBackgroundImage,false,(void *)0x0);
  }
  if (pWVar4->mRespawnImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mRespawnImage,false,(void *)0x0);
  }
  if (pWVar4->mAutoBalanceImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mAutoBalanceImage,false,(void *)0x0);
  }
  if (pWVar4->mCountdownNumeric != (UINumeric *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mCountdownNumeric,false,(void *)0x0);
  }
  if (pWVar4->mNoMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mNoMithrilImage,false,(void *)0x0);
  }
  if (pWVar4->mSpendMithrilImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mSpendMithrilImage,false,(void *)0x0);
  }
  if (pWVar4->mUseUpImage != (UIImage *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mUseUpImage,false,(void *)0x0);
  }
  if (pWVar4->mReviveButton != (UIClickButton *)0x0) {
    UIControl::set_Visible((UIControl *)pWVar4->mReviveButton,false,(void *)0x0);
    if (pWVar4->mReviveButton == (UIClickButton *)0x0) {
      uVar18 = func_0x00e899f0();
      uStack_10 = 0x2267dd;
      pWStack_18 = pWVar4;
      iStack_14 = (int)register0x00000054 + -8;
      BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar18,(void *)((ulonglong)uVar18 >> 0x20));
      if (((BattleHUD *)uVar18)->useProps != (UIProps *)0x0) {
        func_0x00e97d5c(&uStack_20,0xd);
        (*(code *)*puStack_1c)(uStack_20);
        return;
      }
      iVar1 = func_0x00e899f0();
      uVar18 = CONCAT44(extraout_s3,extraout_s2);
      iVar1 = *(int *)(iVar1 + 0x94);
      if (iVar1 == 0) {
        return;
      }
      if (0 < *(int *)(iVar1 + 0x4c)) {
        pvVar14 = (void *)0x0;
        uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar2 = 4;
        uVar9 = extraout_s1;
        fVar10 = extraout_s4;
        fVar11 = extraout_s5;
        fVar12 = extraout_s6;
        fVar13 = extraout_s7;
        do {
          iVar5 = *(int *)(iVar1 + 0x3c);
          if (iVar5 == 0) goto LAB_00227bdc;
          pvVar7 = (void *)(iVar2 + -4);
          if (*(void **)(iVar5 + 0xc) <= pvVar7) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar18 = CONCAT44(extraout_s3_00,extraout_s2_00);
            uVar9 = extraout_s1_00;
            fVar10 = extraout_s4_00;
            fVar11 = extraout_s5_00;
            fVar12 = extraout_s6_00;
            fVar13 = extraout_s7_00;
          }
          if (*(int *)(iVar5 + iVar2 * 4) != 0) {
            iVar5 = *(int *)(iVar1 + 0x3c);
            if (iVar5 == 0) {
LAB_00227bdc:
              func_0x00e899f0();
              return;
            }
            if (*(void **)(iVar5 + 0xc) <= pvVar7) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar18 = CONCAT44(extraout_s3_01,extraout_s2_01);
              uVar9 = extraout_s1_01;
              fVar10 = extraout_s4_01;
              fVar11 = extraout_s5_01;
              fVar12 = extraout_s6_01;
              fVar13 = extraout_s7_01;
            }
            iVar3 = *(int *)(iVar5 + iVar2 * 4);
            if (iVar3 != 0) {
              unaff_r6 = *(int *)(iVar1 + 0x3c);
            }
            if (iVar3 == 0 || unaff_r6 == 0) goto LAB_00227bdc;
            method_00 = *(void **)(unaff_r6 + 0xc);
            if (*(float *)(iVar3 + 0x48) <= 0.0) {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                method_00 = extraout_r1;
              }
              __this_03 = *(KillInfoLineHUD **)(unaff_r6 + iVar2 * 4);
              if (__this_03 == (KillInfoLineHUD *)0x0) goto LAB_00227bdc;
              KillInfoLineHUD::Destroy(__this_03,method_00);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_19;
              uVar18 = extraout_d1_05;
              fVar10 = extraout_s4_17;
              fVar11 = extraout_s5_17;
              fVar12 = extraout_s6_17;
              fVar13 = extraout_s7_17;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_14,extraout_s2_14);
                uVar9 = extraout_s1_20;
                fVar10 = extraout_s4_18;
                fVar11 = extraout_s5_18;
                fVar12 = extraout_s6_18;
                fVar13 = extraout_s7_18;
              }
              *(undefined4 *)(iVar5 + iVar2 * 4) = 0;
            }
            else {
              if (method_00 <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_02,extraout_s2_02);
                uVar9 = extraout_s1_02;
                fVar10 = extraout_s4_02;
                fVar11 = extraout_s5_02;
                fVar12 = extraout_s6_02;
                fVar13 = extraout_s7_02;
              }
              iVar3 = *(int *)(unaff_r6 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar3 + 0x3c);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_03,extraout_s2_03);
                uVar9 = extraout_s1_03;
                fVar10 = extraout_s4_03;
                fVar11 = extraout_s5_03;
                fVar12 = extraout_s6_03;
                fVar13 = extraout_s7_03;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_04,extraout_s2_04);
                uVar9 = extraout_s1_04;
                fVar10 = extraout_s4_04;
                fVar11 = extraout_s5_04;
                fVar12 = extraout_s6_04;
                fVar13 = extraout_s7_04;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_05,extraout_s2_05);
                uVar9 = extraout_s1_05;
                fVar10 = extraout_s4_05;
                fVar11 = extraout_s5_05;
                fVar12 = extraout_s6_05;
                fVar13 = extraout_s7_05;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_06,extraout_s2_06);
                uVar9 = extraout_s1_06;
                fVar10 = extraout_s4_06;
                fVar11 = extraout_s5_06;
                fVar12 = extraout_s6_06;
                fVar13 = extraout_s7_06;
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (__this_00.g = (float)uVar9, __this_00.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_00.b = (float)(int)uVar18,
                 __this_00.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_80 = pvVar14,
                 uStack_7c = uVar15, uStack_78 = uVar16, uStack_74 = uVar17,
                 UnityEngine.Color::_ctor(__this_00,fVar10,fVar11,fVar12,fVar13,&pvStack_80),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color.g = (float)extraout_s1_07;
              color.r = (float)extraout_s0;
              color.b = (float)(int)extraout_d1;
              color.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
              UIImage::SetColor(pUVar6,color,pvStack_80);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_08;
              uVar18 = extraout_d1_00;
              fVar10 = extraout_s4_07;
              fVar11 = extraout_s5_07;
              fVar12 = extraout_s6_07;
              fVar13 = extraout_s7_07;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_07,extraout_s2_07);
                uVar9 = extraout_s1_09;
                fVar10 = extraout_s4_08;
                fVar11 = extraout_s5_08;
                fVar12 = extraout_s6_08;
                fVar13 = extraout_s7_08;
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar3 + 0x40);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_08,extraout_s2_08);
                uVar9 = extraout_s1_10;
                fVar10 = extraout_s4_09;
                fVar11 = extraout_s5_09;
                fVar12 = extraout_s6_09;
                fVar13 = extraout_s7_09;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_09,extraout_s2_09);
                uVar9 = extraout_s1_11;
                fVar10 = extraout_s4_10;
                fVar11 = extraout_s5_10;
                fVar12 = extraout_s6_10;
                fVar13 = extraout_s7_10;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_10,extraout_s2_10);
                uVar9 = extraout_s1_12;
                fVar10 = extraout_s4_11;
                fVar11 = extraout_s5_11;
                fVar12 = extraout_s6_11;
                fVar13 = extraout_s7_11;
              }
              bVar8 = *(int *)(iVar5 + iVar2 * 4) == 0;
              if (!bVar8) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (bVar8 || iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_11,extraout_s2_11);
                uVar9 = extraout_s1_13;
                fVar10 = extraout_s4_12;
                fVar11 = extraout_s5_12;
                fVar12 = extraout_s6_12;
                fVar13 = extraout_s7_12;
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (__this_01.g = (float)uVar9, __this_01.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_01.b = (float)(int)uVar18,
                 __this_01.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_90 = pvVar14,
                 uStack_8c = uVar15, uStack_88 = uVar16, uStack_84 = uVar17,
                 UnityEngine.Color::_ctor(__this_01,fVar10,fVar11,fVar12,fVar13,&pvStack_90),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_00.g = (float)extraout_s1_14;
              color_00.r = (float)extraout_s0_00;
              color_00.b = (float)(int)extraout_d1_01;
              color_00.a = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
              UIImage::SetColor(pUVar6,color_00,pvStack_90);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              uVar9 = extraout_s1_15;
              uVar18 = extraout_d1_02;
              fVar10 = extraout_s4_13;
              fVar11 = extraout_s5_13;
              fVar12 = extraout_s6_13;
              fVar13 = extraout_s7_13;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_12,extraout_s2_12);
                uVar9 = extraout_s1_16;
                fVar10 = extraout_s4_14;
                fVar11 = extraout_s5_14;
                fVar12 = extraout_s6_14;
                fVar13 = extraout_s7_14;
              }
              iVar3 = *(int *)(iVar5 + iVar2 * 4);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar1 + 0x3c);
              }
              if (iVar3 == 0 || iVar5 == 0) goto LAB_00227bdc;
              pUVar6 = *(UIImage **)(iVar3 + 0x44);
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar18 = CONCAT44(extraout_s3_13,extraout_s2_13);
                uVar9 = extraout_s1_17;
                fVar10 = extraout_s4_15;
                fVar11 = extraout_s5_15;
                fVar12 = extraout_s6_15;
                fVar13 = extraout_s7_15;
              }
              iVar5 = *(int *)(iVar5 + iVar2 * 4);
              if ((iVar5 == 0) ||
                 (__this_02.g = (float)uVar9, __this_02.r = (float)*(undefined4 *)(iVar5 + 0x48),
                 __this_02.b = (float)(int)uVar18,
                 __this_02.a = (float)(int)((ulonglong)uVar18 >> 0x20), pvStack_a0 = pvVar14,
                 uStack_9c = uVar15, uStack_98 = uVar16, uStack_94 = uVar17,
                 UnityEngine.Color::_ctor(__this_02,fVar10,fVar11,fVar12,fVar13,&pvStack_a0),
                 pUVar6 == (UIImage *)0x0)) goto LAB_00227bdc;
              color_01.g = (float)extraout_s1_18;
              color_01.r = (float)extraout_s0_01;
              color_01.b = (float)(int)extraout_d1_03;
              color_01.a = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
              UIImage::SetColor(pUVar6,color_01,pvStack_a0);
              iVar5 = *(int *)(iVar1 + 0x3c);
              if (iVar5 == 0) goto LAB_00227bdc;
              if (*(void **)(iVar5 + 0xc) <= pvVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              unaff_r6 = *(int *)(iVar5 + iVar2 * 4);
              if (unaff_r6 == 0) goto LAB_00227bdc;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                   *(undefined4 *)(unaff_r6 + 0x48));
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar1 + 0x50)
                                  );
              UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
              uVar18 = FloatVectorMult(unaff_d11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              uVar18 = FloatVectorSub(unaff_d10,uVar18,2,0x20);
              uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
              *(int *)(unaff_r6 + 0x48) = (int)uVar18;
              uVar18 = extraout_d1_04;
              fVar10 = extraout_s4_16;
              fVar11 = extraout_s5_16;
              fVar12 = extraout_s6_16;
              fVar13 = extraout_s7_16;
            }
          }
          iVar5 = iVar2 + -3;
          iVar2 = iVar2 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0x4c));
      }
      return;
    }
    UIControl::set_Enable((UIControl *)pWVar4->mReviveButton,false,(void *)0x0);
  }
  if (pWVar4->mRemainingTimesNumeric == (UINumeric *)0x0) {
    return;
  }
  pWVar4->mRemainingTimesNumeric->m_Visible = false;
  return;
}



// void VersusBattleHUD__OnVSRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::OnVSRebirth(VersusBattleHUD *__this,void *method)

{
  WaitVSRebirthHUD *pWVar1;
  int iVar2;
  OperatingInfo *pOVar3;
  UIPanelX *__this_00;
  Res2DManager *pRVar4;
  uint uVar5;
  uint uVar6;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  void *unaff_r5;
  undefined4 unaff_lr;
  bool bVar7;
  undefined8 uVar8;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UIPanelX *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  if (pWVar1->mUseMithril == false) {
    return;
  }
  pWVar1->mUseMithril = false;
  if (pWVar1->mUserState != (UserState *)0x0) {
    iVar2 = UserState::GetMithril(pWVar1->mUserState,(void *)0x0);
    if (iVar2 < 1) {
      return;
    }
    if (pWVar1->mUserState != (UserState *)0x0) {
      UserState::BuyWithMithril(pWVar1->mUserState,1,(void *)0x0);
      pWVar1->mUsedRiviveTimes = pWVar1->mUsedRiviveTimes + 1;
      if ((pWVar1->mUserState != (UserState *)0x0) &&
         (pOVar3 = UserState::get_OperInfo(pWVar1->mUserState,(void *)0x0),
         pOVar3 != (OperatingInfo *)0x0)) {
        pOVar3->MithrilRebirthTime = pOVar3->MithrilRebirthTime + 1;
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar8;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(__this_00,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)unaff_r5 + 0x10);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar5 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar5 < 0x1c) {
        func_0x00e89b48();
        uVar5 = func_0x00e89944();
      }
      bVar7 = iVar2 != 0;
      if (bVar7) {
        uVar5 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar7 && uVar5 != 0) {
        __this_00[1].m_Rect.m_XMin = (float)((ulonglong)uVar8 >> 0x20);
        __this_00[1].m_Rect.m_YMin = extraout_r2;
        __this_00[1].m_Rect.m_Width = extraout_r3;
        __this_00[1].m_Rect.m_Height = unaff_r4;
        __this_00[1].m_Visible = (bool)(char)unaff_lr;
        __this_00[1].m_Enable = (bool)(char)((uint)unaff_lr >> 8);
        __this_00[1].m_Clip = (bool)(char)((uint)unaff_lr >> 0x10);
        __this_00[1].field_0x23 = (char)((uint)unaff_lr >> 0x18);
        __this_00[1].m_ClipRect.m_XMin = in_stack_00000000;
        __this_00[1].m_ClipRect.m_YMin = in_stack_00000004;
        __this_00[1].m_ClipRect.m_Width = in_stack_00000008;
        UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
        __this_00->m_Enable = true;
        return;
      }
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar5 = uVar6;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar5 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar7 = *(int *)(uVar6 + 0x40) != 0;
  if (bVar7) {
    uVar5 = (uint)*(byte *)(uVar6 + 0x6c);
  }
  if (bVar7 && uVar5 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar6 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}



