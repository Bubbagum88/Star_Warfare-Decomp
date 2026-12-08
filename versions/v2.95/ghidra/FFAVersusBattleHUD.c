// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FFAVersusBattleHUD___ctor (FFAVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x21ec18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::_ctor(FFAVersusBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  VersusBattleHUD::_ctor((VersusBattleHUD *)__this,stateMgr);
  __this->stateMgr = stateMgr;
  return;
}



// bool FFAVersusBattleHUD__Create (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ec28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FFAVersusBattleHUD::Create(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  GameUIManager *__this_00;
  UIStateManager *pUVar2;
  UIManager *extraout_r2;
  UIManager *pUVar3;
  MessageBoxUI *pMVar4;
  undefined8 uVar5;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141e74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    method = PTR_DAT_0127edac;
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    cRam0141e74c = '\x01';
  }
  BattleHUD::Create((BattleHUD *)__this,method);
  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameUIManager *)0x0) {
    GameUIManager::LoadHUD(__this_00,3,__this->stateMgr,__this,(void *)0x0);
    pUVar2 = __this->stateMgr;
    pUVar3 = extraout_r2;
    if (pUVar2 != (UIStateManager *)0x0) {
      pUVar3 = pUVar2->m_UIPopupManager;
    }
    if (pUVar2 != (UIStateManager *)0x0 && pUVar3 != (UIManager *)0x0) {
      pMVar4 = __this->msgUI;
      func_0x00e97d5c(&uStack_18,6);
      (*(code *)*puStack_14)(uStack_18,pMVar4);
      return true;
    }
  }
  uVar5 = func_0x00e899f0();
  BattleHUD::Create((BattleHUD *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  return true;
}



// void FFAVersusBattleHUD__Close (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::Close(BattleHUD *__this,void *method)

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



// void FFAVersusBattleHUD__UpdateAllHUD (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUD(FFAVersusBattleHUD *__this,void *method)

{
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,0x13,__this);
  (*(code *)*puStack_10)(uStack_14);
  BattleHUD::UpdateJoyStick((BattleHUD *)__this,method_00);
  return;
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ecf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  TopScore *pTVar10;
  int iVar11;
  VersusBattleHUD *__this_00;
  LocalPlayer *__this_01;
  PlayerVSStatistics *__this_02;
  Lobby *__this_03;
  System_String *pSVar12;
  UINumeric *__this_04;
  UIImage *pUVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  float fVar17;
  void *method_00;
  float extraout_r1;
  void *pvVar18;
  float module;
  void *method_01;
  UIStateManager *method_02;
  void *method_03;
  code *pcVar19;
  VersusBattleHUD *unaff_r4;
  VersusBattleHUD *pVVar20;
  undefined8 *puVar21;
  VersusBattleHUD *unaff_r5;
  UnitUI *pUVar22;
  UnitUI *pUVar23;
  undefined *puVar24;
  VersusPlayerScoreHUD *unaff_r6;
  VersusPlayerScoreHUD *__this_05;
  undefined4 *******unaff_r7;
  VersusPlayerScoreHUD *unaff_r8;
  VersusPlayerScoreHUD *__this_06;
  FFAVersusBattleHUD *unaff_r10;
  float unaff_r11;
  float *pfVar25;
  float unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_18 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  undefined1 auStackY_d8 [128];
  short asStack_54 [2];
  VersusPlayerScoreHUD *pVStack_50;
  FFAVersusBattleHUD *pFStack_4c;
  VersusBattleHUD *pVStack_48;
  void *pvStack_44;
  VersusPlayerScoreHUD *pVStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 uStack_38;
  VersusBattleHUD *pVStack_34;
  VersusBattleHUD *pVStack_30;
  undefined4 *******pppppppuStack_2c;
  float fStack_28;
  float afStack_24 [2];
  
  VersusBattleHUD::UpdateAllHUDWhenWaitingRebirth((VersusBattleHUD *)__this,method);
  pUVar22 = (UnitUI *)0x141e758;
  if (cRam0141e758 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e758 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  pVVar20 = unaff_r4;
  __this_05 = unaff_r6;
  __this_06 = unaff_r8;
  if (pRVar6 == (Res2DManager *)0x0 || pUVar22 == (UnitUI *)0x0) {
LAB_00222ec6:
    unaff_r8 = __this_06;
    unaff_r6 = __this_05;
    __this_00 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_06._0_4_;
    in_q0.b = (float)extraout_var_06._4_4_;
    in_q0.a = (float)extraout_var_06._8_4_;
    in_q0.r = extraout_s0_01;
    fStack_28 = 3.139193e-39;
    pVStack_30 = pVVar20;
    pppppppuStack_2c = (undefined4 *******)(afStack_24 + 7);
    VersusBattleHUD::UpdateAllHUDWhenFinish(__this_00,method_00);
    pVStack_34 = pVStack_30;
    pvVar18 = (void *)0x141e754;
    pVStack_30 = (VersusBattleHUD *)pUVar22;
    if (cRam0141e754 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
      in_q0.r = extraout_s0_02;
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141e754 = '\x01';
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar18 = pRVar6->vUI;
    }
    pVVar20 = __this_00;
    if (pRVar6 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
      }
      if (*(int *)((int)pvVar18 + 0x10) == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_09._0_4_;
        in_q0.b = (float)extraout_var_09._4_4_;
        in_q0.a = (float)extraout_var_09._8_4_;
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        __this_01 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
        if (__this_01 != (LocalPlayer *)0x0) {
          pVVar20 = *(VersusBattleHUD **)((int)&__this_00[1].klass + 3);
        }
        if (__this_01 == (LocalPlayer *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) {
          return;
        }
        __this_02 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (__this_02 != (PlayerVSStatistics *)0x0) {
          fVar17 = (float)PlayerVSStatistics::get_Score(__this_02,(void *)0x0);
          pfVar25 = afStack_24;
          unaff_r4 = pVStack_34;
          unaff_r5 = pVStack_30;
          unaff_r7 = pppppppuStack_2c;
          unaff_lr = fStack_28;
          goto VersusPlayerScoreHUD_SetScore;
        }
      }
    }
    unaff_r4 = (VersusBattleHUD *)func_0x00e899f0();
    uStack_38 = 0x222f99;
    unaff_r7 = &pppppppuStack_3c;
    pfVar25 = (float *)(auStackY_d8 + 0x80);
    unaff_r5 = (VersusBattleHUD *)0x141e750;
    pVStack_50 = unaff_r8;
    pFStack_4c = __this;
    pVStack_48 = pVVar20;
    pvStack_44 = pvVar18;
    pVStack_40 = unaff_r6;
    pppppppuStack_3c = &pppppppuStack_2c;
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (VersusPlayerScoreHUD *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_54[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (VersusBattleHUD *)0x0) {
      if (((UnitUI *)unaff_r5)->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (VersusPlayerScoreHUD *)PTR_DAT_0127cb14;
      unaff_r5 = ((UnitUI *)unaff_r5)->vModule;
      if ((unaff_r5 == (VersusBattleHUD *)0x0) || (unaff_r4->mShowClock != false)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
          unaff_r6 = (VersusPlayerScoreHUD *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
          if (unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (Lobby *)0x0) {
            asStack_54[0] = Lobby::get_WinValue(__this_03,(void *)0x0);
            unaff_r8 = (VersusPlayerScoreHUD *)unaff_r4->mWinValueNumeric;
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              __this = (FFAVersusBattleHUD *)0x0;
              unaff_r6 = (VersusPlayerScoreHUD *)
                         System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              unaff_r4 = (VersusBattleHUD *)System.Int16::ToString((short)asStack_54,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,(System_String *)unaff_r4,
                                   (void *)0x0);
              if (unaff_r8 != (VersusPlayerScoreHUD *)0x0) {
                UINumeric::SetNumeric
                          ((UINumeric *)unaff_r8,(UnitUI *)unaff_r5,5,pSVar12,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 3.14014e-39;
    pVVar20 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_10._0_4_;
    in_q0.b = (float)extraout_var_10._4_4_;
    in_q0.a = (float)extraout_var_10._8_4_;
    in_q0.r = extraout_s0_03;
    fVar17 = extraout_r1;
  }
  else {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pUVar23 = pUVar22->vModule;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      __this_05 = pRVar6->vUI;
    }
    pUVar22 = pUVar23;
    if (pRVar6 == (Res2DManager *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0)
    goto LAB_00222ec6;
    uVar7 = __this_05->m_Id;
    if (uVar7 < 0x1c) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      in_q0.r = extraout_s0_00;
    }
    pUVar22 = (UnitUI *)PTR_DAT_0127cb14;
    if (pUVar23 != (UnitUI *)0x0) {
      uVar7 = *(uint *)((int)&__this_05[1].m_Id + 3);
    }
    if (pUVar23 == (UnitUI *)0x0 || uVar7 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_00222ec6;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
    goto LAB_00222ec6;
    pUVar22 = (UnitUI *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
    if (pUVar22 != (UnitUI *)0x0) {
      __this_05 = __this->mTopPlayerScore;
    }
    if (pUVar22 == (UnitUI *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0) goto LAB_00222ec6;
    VersusPlayerScoreHUD::SetIconID(__this_05,pTVar10->seatID,method_03);
    pVVar20 = (VersusBattleHUD *)PTR_DAT_0127ccd8;
    __this_06 = __this->mTopPlayerScore;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)pVVar20;
    }
    __this_05 = *(VersusPlayerScoreHUD **)(*(int *)(iVar11 + 0x50) + 0x254);
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    pVVar20 = (VersusBattleHUD *)pTVar10->seatID;
    if ((VersusBattleHUD *)__this_05->m_Id <= pVVar20) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    if (__this_06 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    afStack_24[0] = (&__this_05->m_Rect)[(int)pVVar20].m_Height;
    VersusPlayerScoreHUD::SetIconColor
              (__this_06,in_q0,(void *)(&__this_05->m_Rect)[(int)pVVar20].m_XMin);
    pVVar20 = (VersusBattleHUD *)__this->mTopPlayerScore;
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) goto LAB_00222ec6;
    fVar17 = (float)pTVar10->score;
    __this = unaff_r10;
    pfVar25 = (float *)register0x00000054;
  }
VersusPlayerScoreHUD_SetScore:
  pfVar25[-1] = unaff_lr;
  pfVar25[-2] = (float)unaff_r7;
  pfVar25[-3] = (float)unaff_r6;
  pfVar25[-4] = (float)unaff_r5;
  pfVar25[-5] = (float)unaff_r4;
  pfVar25[-6] = (float)__this;
  pfVar25[-7] = (float)unaff_r8;
  pfVar25[-8] = fVar17;
  pUVar22 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (VersusPlayerScoreHUD *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_11._0_4_;
    in_q0.b = (float)extraout_var_11._4_4_;
    in_q0.a = (float)extraout_var_11._8_4_;
    in_q0.r = extraout_s0_04;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar22 != (UnitUI *)0x0) {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_12._0_4_;
      in_q0.b = (float)extraout_var_12._4_4_;
      in_q0.a = (float)extraout_var_12._8_4_;
    }
    pUVar22 = pUVar22->vModule;
    if (pUVar22 != (UnitUI *)0x0) {
      unaff_r6 = (VersusPlayerScoreHUD *)pVVar20->menuBtn;
    }
    if (pUVar22 == (UnitUI *)0x0 || unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    __this = (FFAVersusBattleHUD *)0x0;
    unaff_r8 = (VersusPlayerScoreHUD *)System.Int32::ToString((int)(pfVar25 + -8),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_13._0_4_;
      in_q0.b = (float)extraout_var_13._4_4_;
      in_q0.a = (float)extraout_var_13._8_4_;
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    pfVar25[-10] = 0.0;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,pUVar22,4,pSVar12,(void *)pfVar25[-10]);
    __this_04 = (UINumeric *)pVVar20->menuBtn;
    if (__this_04 != (UINumeric *)0x0) {
      pvVar18 = (void *)((UnityEngine_Color *)&pVVar20->skillLst)->r;
      pfVar25[-10] = (float)pVVar20->timer;
      pfVar25[-9] = 0.0;
      UINumeric::SetColor(__this_04,in_q0,pvVar18);
      return;
    }
  }
  fVar17 = (float)func_0x00e899f0();
  value.m_YMin = (float)extraout_var_14._0_4_;
  value.m_Width = (float)extraout_var_14._4_4_;
  value.m_Height = (float)extraout_var_14._8_4_;
  value.m_XMin = extraout_s0_05;
  pfVar25[-0xb] = 3.140471e-39;
  pfVar25[-0xc] = (float)(pfVar25 + -2);
  pfVar25[-0xd] = (float)unaff_r6;
  pfVar25[-0xe] = (float)pUVar22;
  pfVar25[-0xf] = (float)pVVar20;
  pfVar25[-0x10] = unaff_r11;
  pfVar25[-0x11] = (float)__this;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
    pUVar13 = (UIImage *)unaff_r6->m_Id;
    if (pUVar13 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar13 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_15._0_4_;
      value.m_Width = (float)extraout_var_15._4_4_;
      value.m_Height = (float)extraout_var_15._8_4_;
      value.m_XMin = extraout_s0_06;
    }
    pUVar22 = *(UnitUI **)((int)&unaff_r6[1].m_Id + 3);
    if (pUVar22 != (UnitUI *)0x0) {
      pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    }
    if (pUVar22 == (UnitUI *)0x0 || pUVar13 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0.0;
    pfVar25[-0x13] = 0.0;
    UIImage::SetTexture(pUVar13,pUVar22,1,(int)module,(void *)pfVar25[-0x13]);
    pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    if (pUVar13 != (UIImage *)0x0) {
      pvVar18 = *(void **)((int)fVar17 + 0x4c);
      pfVar25[-0x13] = (float)*(undefined4 *)((int)fVar17 + 0x58);
      pfVar25[-0x12] = 0.0;
      UIImage::set_Rect(pUVar13,value,pvVar18);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  color.g = (float)extraout_var_16._0_4_;
  color.b = (float)extraout_var_16._4_4_;
  color.a = (float)extraout_var_16._8_4_;
  color.r = extraout_s0_07;
  pfVar25[-0x14] = 3.140622e-39;
  pfVar25[-0x15] = (float)(pfVar25 + -0xc);
  pfVar25[-0x16] = module;
  pfVar25[-0x17] = fVar17;
  pUVar13 = *(UIImage **)(iVar11 + 0x3c);
  if (pUVar13 != (UIImage *)0x0) {
    pfVar25[-0x19] = pfVar25[-0x13];
    pfVar25[-0x18] = 0.0;
    UIImage::SetColor(pUVar13,color,method_01);
    return;
  }
  uVar5 = func_0x00e899f0();
  pfVar25[-0x1a] = 3.140667e-39;
  pfVar25[-0x1b] = (float)(pfVar25 + -0x15);
  pfVar25[-0x1c] = (float)unaff_r6;
  pfVar25[-0x1d] = module;
  pfVar25[-0x1e] = fVar17;
  pfVar25[-0x1f] = unaff_r11;
  pfVar25[-0x20] = (float)__this;
  pfVar25[-0x21] = (float)unaff_r8;
  puVar21 = (undefined8 *)((uint)(pfVar25 + -0x31) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined4 *)(puVar21 + -8) = uVar5;
  puVar24 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125b420;
  *(float **)((int)puVar21 - 0x14) = pfVar25 + -0x1b;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x10;
  *(undefined **)(puVar21 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (puVar24 == (undefined *)0x0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -0xb) = 0;
  *(undefined4 *)((int)puVar21 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar18 = pRVar6->vUI;
  pUVar13 = (UIImage *)0x0;
  if (pvVar18 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar18 + 0xc) == 0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar21 - 0x3c) = *(undefined4 *)((int)pvVar18 + 0x10);
  if (*(int *)((int)puVar21 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar21 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar21 + -6) = pUVar13;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar13 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pvVar18 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
    if (pvVar18 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar21 + -0xb,pvVar18);
    iVar11 = 0;
    *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar21 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar21 - 0x6c);
      *(int *)(puVar21 + -7) = iVar11;
      pvVar18 = (void *)*puVar14;
      *(undefined4 *)(puVar21 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar21 + -0xb,pvVar18);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar18 = (void *)**(undefined4 **)(puVar21 + -0xe);
      *(undefined4 *)(puVar21 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar21 + -0xb,pvVar18);
      iVar11 = *(int *)(puVar21 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar11 = iVar11 + 1;
      }
    }
    unaff_r8 = (VersusPlayerScoreHUD *)0x0;
    puVar24 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar21 - 0x54);
    uVar1 = *(undefined4 *)(puVar21 + -10);
    uVar2 = *(undefined4 *)((int)puVar21 - 0x4c);
    unaff_r6 = (VersusPlayerScoreHUD *)0xffffffff;
    *(undefined4 *)(puVar21 + -0xd) = *(undefined4 *)(puVar21 + -0xb);
    *(undefined4 *)((int)puVar21 - 100) = uVar5;
    *(undefined4 *)(puVar21 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar21 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar11 = func_0x00e91990(uVar5);
    if (iVar11 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar21 + -9,0,uVar5);
      pcVar19 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar19)(*(undefined4 *)(puVar21 + -9));
      value_00.m_YMin = (float)extraout_var_17._0_4_;
      value_00.m_Width = (float)extraout_var_17._4_4_;
      value_00.m_Height = (float)extraout_var_17._8_4_;
      pUVar13 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar22 = *(UnitUI **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        *(undefined4 *)(puVar21 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar22,8,*(int *)(puVar21 + -7),*(void **)(puVar21 + -0x10));
        puVar24 = PTR_DAT_0127ccd8;
        pUVar13 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
        iVar11 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_18._0_4_;
          value_00.m_Width = (float)extraout_var_18._4_4_;
          value_00.m_Height = (float)extraout_var_18._8_4_;
          iVar11 = *(int *)puVar24;
        }
        if (pUVar13 != (UIImage *)0x0) {
          puVar24 = (undefined *)0xffffffff;
          pvVar18 = *(void **)(*(int *)(iVar11 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x28c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          *(undefined4 *)(puVar21 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar21 - 0x7c) = 0;
          UIImage::SetColor(pUVar13,(UnityEngine_Color)value_00,pvVar18);
          pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar21 + -8) + 0xd0);
            pvVar18 = *(void **)(*(int *)(puVar21 + -8) + 0xc4);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            *(undefined4 *)(puVar21 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar21 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar18);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(VersusPlayerScoreHUD **)(puVar21 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar21 + -6) = puVar24;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  method_02 = (UIStateManager *)((ulonglong)uVar26 >> 0x20);
  *(short *)((int)pfVar25 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar21 - 0x84) = 0x223671;
  *(float **)(puVar21 + -0x11) = pfVar25 + -0x1b;
  *(undefined **)((int)puVar21 - 0x8c) = puVar24;
  *(UIImage **)(puVar21 + -0x12) = pUVar13;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar26,method_02);
  ((VersusBattleHUD *)uVar26)->stateMgr = method_02;
  return;
}



// void FFAVersusBattleHUD__UpdateTopScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ed0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateTopScore(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  uint uVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  TopScore *pTVar10;
  int iVar11;
  VersusBattleHUD *__this_00;
  LocalPlayer *__this_01;
  PlayerVSStatistics *__this_02;
  Lobby *__this_03;
  System_String *pSVar12;
  UINumeric *__this_04;
  UIImage *pUVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  float fVar17;
  void *method_00;
  float extraout_r1;
  void *pvVar18;
  float module;
  void *method_01;
  UIStateManager *method_02;
  void *method_03;
  code *pcVar19;
  VersusBattleHUD *unaff_r4;
  VersusBattleHUD *pVVar20;
  undefined8 *puVar21;
  VersusBattleHUD *unaff_r5;
  UnitUI *pUVar22;
  UnitUI *pUVar23;
  undefined *puVar24;
  VersusPlayerScoreHUD *unaff_r6;
  VersusPlayerScoreHUD *__this_05;
  undefined4 *******unaff_r7;
  VersusPlayerScoreHUD *unaff_r8;
  VersusPlayerScoreHUD *__this_06;
  FFAVersusBattleHUD *unaff_r10;
  float unaff_r11;
  float *pfVar25;
  float unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_18 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  undefined1 auStackY_d8 [128];
  short asStack_54 [2];
  VersusPlayerScoreHUD *pVStack_50;
  FFAVersusBattleHUD *pFStack_4c;
  VersusBattleHUD *pVStack_48;
  void *pvStack_44;
  VersusPlayerScoreHUD *pVStack_40;
  undefined4 *******pppppppuStack_3c;
  undefined4 uStack_38;
  VersusBattleHUD *pVStack_34;
  VersusBattleHUD *pVStack_30;
  undefined4 *******pppppppuStack_2c;
  float fStack_28;
  float afStack_24 [2];
  
  pUVar22 = (UnitUI *)0x141e758;
  if (cRam0141e758 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e758 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  pVVar20 = unaff_r4;
  __this_05 = unaff_r6;
  __this_06 = unaff_r8;
  if (pRVar6 == (Res2DManager *)0x0 || pUVar22 == (UnitUI *)0x0) {
LAB_00222ec6:
    unaff_r8 = __this_06;
    unaff_r6 = __this_05;
    __this_00 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_06._0_4_;
    in_q0.b = (float)extraout_var_06._4_4_;
    in_q0.a = (float)extraout_var_06._8_4_;
    in_q0.r = extraout_s0_01;
    fStack_28 = 3.139193e-39;
    pVStack_30 = pVVar20;
    pppppppuStack_2c = (undefined4 *******)(afStack_24 + 7);
    VersusBattleHUD::UpdateAllHUDWhenFinish(__this_00,method_00);
    pVStack_34 = pVStack_30;
    pvVar18 = (void *)0x141e754;
    pVStack_30 = (VersusBattleHUD *)pUVar22;
    if (cRam0141e754 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
      in_q0.r = extraout_s0_02;
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      cRam0141e754 = '\x01';
    }
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pvVar18 = pRVar6->vUI;
    }
    pVVar20 = __this_00;
    if (pRVar6 != (Res2DManager *)0x0 && pvVar18 != (void *)0x0) {
      if (*(int *)((int)pvVar18 + 0xc) == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_08._0_4_;
        in_q0.b = (float)extraout_var_08._4_4_;
        in_q0.a = (float)extraout_var_08._8_4_;
      }
      if (*(int *)((int)pvVar18 + 0x10) == 0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_09._0_4_;
        in_q0.b = (float)extraout_var_09._4_4_;
        in_q0.a = (float)extraout_var_09._8_4_;
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        __this_01 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
        if (__this_01 != (LocalPlayer *)0x0) {
          pVVar20 = *(VersusBattleHUD **)((int)&__this_00[1].klass + 3);
        }
        if (__this_01 == (LocalPlayer *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) {
          return;
        }
        __this_02 = Player::get_VSStatistics((Player *)__this_01,(void *)0x0);
        if (__this_02 != (PlayerVSStatistics *)0x0) {
          fVar17 = (float)PlayerVSStatistics::get_Score(__this_02,(void *)0x0);
          pfVar25 = afStack_24;
          unaff_r4 = pVStack_34;
          unaff_r5 = pVStack_30;
          unaff_r7 = pppppppuStack_2c;
          unaff_lr = fStack_28;
          goto VersusPlayerScoreHUD_SetScore;
        }
      }
    }
    unaff_r4 = (VersusBattleHUD *)func_0x00e899f0();
    uStack_38 = 0x222f99;
    unaff_r7 = &pppppppuStack_3c;
    pfVar25 = (float *)(auStackY_d8 + 0x80);
    unaff_r5 = (VersusBattleHUD *)0x141e750;
    pVStack_50 = unaff_r8;
    pFStack_4c = __this;
    pVStack_48 = pVVar20;
    pvStack_44 = pvVar18;
    pVStack_40 = unaff_r6;
    pppppppuStack_3c = &pppppppuStack_2c;
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (VersusPlayerScoreHUD *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_54[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (VersusBattleHUD *)0x0) {
      if (((UnitUI *)unaff_r5)->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (VersusPlayerScoreHUD *)PTR_DAT_0127cb14;
      unaff_r5 = ((UnitUI *)unaff_r5)->vModule;
      if ((unaff_r5 == (VersusBattleHUD *)0x0) || (unaff_r4->mShowClock != false)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
        if (pGVar9 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
          unaff_r6 = (VersusPlayerScoreHUD *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
          if (unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_03 != (Lobby *)0x0) {
            asStack_54[0] = Lobby::get_WinValue(__this_03,(void *)0x0);
            unaff_r8 = (VersusPlayerScoreHUD *)unaff_r4->mWinValueNumeric;
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              __this = (FFAVersusBattleHUD *)0x0;
              unaff_r6 = (VersusPlayerScoreHUD *)
                         System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              unaff_r4 = (VersusBattleHUD *)System.Int16::ToString((short)asStack_54,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar12 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,(System_String *)unaff_r4,
                                   (void *)0x0);
              if (unaff_r8 != (VersusPlayerScoreHUD *)0x0) {
                UINumeric::SetNumeric
                          ((UINumeric *)unaff_r8,(UnitUI *)unaff_r5,5,pSVar12,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 3.14014e-39;
    pVVar20 = (VersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_10._0_4_;
    in_q0.b = (float)extraout_var_10._4_4_;
    in_q0.a = (float)extraout_var_10._8_4_;
    in_q0.r = extraout_s0_03;
    fVar17 = extraout_r1;
  }
  else {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pUVar23 = pUVar22->vModule;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      __this_05 = pRVar6->vUI;
    }
    pUVar22 = pUVar23;
    if (pRVar6 == (Res2DManager *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0)
    goto LAB_00222ec6;
    uVar7 = __this_05->m_Id;
    if (uVar7 < 0x1c) {
      func_0x00e89b48();
      uVar7 = func_0x00e89944();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      in_q0.r = extraout_s0_00;
    }
    pUVar22 = (UnitUI *)PTR_DAT_0127cb14;
    if (pUVar23 != (UnitUI *)0x0) {
      uVar7 = *(uint *)((int)&__this_05[1].m_Id + 3);
    }
    if (pUVar23 == (UnitUI *)0x0 || uVar7 == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_00222ec6;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)pUVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar22 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
    goto LAB_00222ec6;
    pUVar22 = (UnitUI *)GameWorld::get_BattleInfo(pGVar9,(void *)0x0);
    if (pUVar22 != (UnitUI *)0x0) {
      __this_05 = __this->mTopPlayerScore;
    }
    if (pUVar22 == (UnitUI *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0) goto LAB_00222ec6;
    VersusPlayerScoreHUD::SetIconID(__this_05,pTVar10->seatID,method_03);
    pVVar20 = (VersusBattleHUD *)PTR_DAT_0127ccd8;
    __this_06 = __this->mTopPlayerScore;
    iVar11 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
      iVar11 = *(int *)pVVar20;
    }
    __this_05 = *(VersusPlayerScoreHUD **)(*(int *)(iVar11 + 0x50) + 0x254);
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || __this_05 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    pVVar20 = (VersusBattleHUD *)pTVar10->seatID;
    if ((VersusBattleHUD *)__this_05->m_Id <= pVVar20) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    if (__this_06 == (VersusPlayerScoreHUD *)0x0) goto LAB_00222ec6;
    afStack_24[0] = (&__this_05->m_Rect)[(int)pVVar20].m_Height;
    VersusPlayerScoreHUD::SetIconColor
              (__this_06,in_q0,(void *)(&__this_05->m_Rect)[(int)pVVar20].m_XMin);
    pVVar20 = (VersusBattleHUD *)__this->mTopPlayerScore;
    pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)pUVar22,(void *)0x0);
    if (pTVar10 == (TopScore *)0x0 || pVVar20 == (VersusBattleHUD *)0x0) goto LAB_00222ec6;
    fVar17 = (float)pTVar10->score;
    __this = unaff_r10;
    pfVar25 = (float *)register0x00000054;
  }
VersusPlayerScoreHUD_SetScore:
  pfVar25[-1] = unaff_lr;
  pfVar25[-2] = (float)unaff_r7;
  pfVar25[-3] = (float)unaff_r6;
  pfVar25[-4] = (float)unaff_r5;
  pfVar25[-5] = (float)unaff_r4;
  pfVar25[-6] = (float)__this;
  pfVar25[-7] = (float)unaff_r8;
  pfVar25[-8] = fVar17;
  pUVar22 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (VersusPlayerScoreHUD *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_11._0_4_;
    in_q0.b = (float)extraout_var_11._4_4_;
    in_q0.a = (float)extraout_var_11._8_4_;
    in_q0.r = extraout_s0_04;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar22 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar22 != (UnitUI *)0x0) {
    if (pUVar22->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_12._0_4_;
      in_q0.b = (float)extraout_var_12._4_4_;
      in_q0.a = (float)extraout_var_12._8_4_;
    }
    pUVar22 = pUVar22->vModule;
    if (pUVar22 != (UnitUI *)0x0) {
      unaff_r6 = (VersusPlayerScoreHUD *)pVVar20->menuBtn;
    }
    if (pUVar22 == (UnitUI *)0x0 || unaff_r6 == (VersusPlayerScoreHUD *)0x0) {
      return;
    }
    __this = (FFAVersusBattleHUD *)0x0;
    unaff_r8 = (VersusPlayerScoreHUD *)System.Int32::ToString((int)(pfVar25 + -8),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_13._0_4_;
      in_q0.b = (float)extraout_var_13._4_4_;
      in_q0.a = (float)extraout_var_13._8_4_;
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    pfVar25[-10] = 0.0;
    UINumeric::SetNumeric((UINumeric *)unaff_r6,pUVar22,4,pSVar12,(void *)pfVar25[-10]);
    __this_04 = (UINumeric *)pVVar20->menuBtn;
    if (__this_04 != (UINumeric *)0x0) {
      pvVar18 = (void *)((UnityEngine_Color *)&pVVar20->skillLst)->r;
      pfVar25[-10] = (float)pVVar20->timer;
      pfVar25[-9] = 0.0;
      UINumeric::SetColor(__this_04,in_q0,pvVar18);
      return;
    }
  }
  fVar17 = (float)func_0x00e899f0();
  value.m_YMin = (float)extraout_var_14._0_4_;
  value.m_Width = (float)extraout_var_14._4_4_;
  value.m_Height = (float)extraout_var_14._8_4_;
  value.m_XMin = extraout_s0_05;
  pfVar25[-0xb] = 3.140471e-39;
  pfVar25[-0xc] = (float)(pfVar25 + -2);
  pfVar25[-0xd] = (float)unaff_r6;
  pfVar25[-0xe] = (float)pUVar22;
  pfVar25[-0xf] = (float)pVVar20;
  pfVar25[-0x10] = unaff_r11;
  pfVar25[-0x11] = (float)__this;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (VersusPlayerScoreHUD *)0x0) {
    pUVar13 = (UIImage *)unaff_r6->m_Id;
    if (pUVar13 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar13 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_15._0_4_;
      value.m_Width = (float)extraout_var_15._4_4_;
      value.m_Height = (float)extraout_var_15._8_4_;
      value.m_XMin = extraout_s0_06;
    }
    pUVar22 = *(UnitUI **)((int)&unaff_r6[1].m_Id + 3);
    if (pUVar22 != (UnitUI *)0x0) {
      pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    }
    if (pUVar22 == (UnitUI *)0x0 || pUVar13 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0.0;
    pfVar25[-0x13] = 0.0;
    UIImage::SetTexture(pUVar13,pUVar22,1,(int)module,(void *)pfVar25[-0x13]);
    pUVar13 = *(UIImage **)((int)fVar17 + 0x3c);
    if (pUVar13 != (UIImage *)0x0) {
      pvVar18 = *(void **)((int)fVar17 + 0x4c);
      pfVar25[-0x13] = (float)*(undefined4 *)((int)fVar17 + 0x58);
      pfVar25[-0x12] = 0.0;
      UIImage::set_Rect(pUVar13,value,pvVar18);
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  color.g = (float)extraout_var_16._0_4_;
  color.b = (float)extraout_var_16._4_4_;
  color.a = (float)extraout_var_16._8_4_;
  color.r = extraout_s0_07;
  pfVar25[-0x14] = 3.140622e-39;
  pfVar25[-0x15] = (float)(pfVar25 + -0xc);
  pfVar25[-0x16] = module;
  pfVar25[-0x17] = fVar17;
  pUVar13 = *(UIImage **)(iVar11 + 0x3c);
  if (pUVar13 != (UIImage *)0x0) {
    pfVar25[-0x19] = pfVar25[-0x13];
    pfVar25[-0x18] = 0.0;
    UIImage::SetColor(pUVar13,color,method_01);
    return;
  }
  uVar5 = func_0x00e899f0();
  pfVar25[-0x1a] = 3.140667e-39;
  pfVar25[-0x1b] = (float)(pfVar25 + -0x15);
  pfVar25[-0x1c] = (float)unaff_r6;
  pfVar25[-0x1d] = module;
  pfVar25[-0x1e] = fVar17;
  pfVar25[-0x1f] = unaff_r11;
  pfVar25[-0x20] = (float)__this;
  pfVar25[-0x21] = (float)unaff_r8;
  puVar21 = (undefined8 *)((uint)(pfVar25 + -0x31) & 0xfffffff0);
  *puVar21 = unaff_d8;
  puVar21[1] = unaff_d9;
  puVar21[2] = unaff_d10;
  puVar21[3] = unaff_d11;
  puVar21[4] = unaff_d12;
  puVar21[5] = unaff_d13;
  puVar21[6] = unaff_d14;
  puVar21[7] = unaff_d15;
  *(undefined4 *)(puVar21 + -8) = uVar5;
  puVar24 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar21 + -3) = &UNK_0125b420;
  *(float **)((int)puVar21 - 0x14) = pfVar25 + -0x1b;
  *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0x10;
  *(undefined **)(puVar21 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar21 - 0x34);
  if (puVar24 == (undefined *)0x0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -0xb) = 0;
  *(undefined4 *)((int)puVar21 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar21 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar21 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar18 = pRVar6->vUI;
  pUVar13 = (UIImage *)0x0;
  if (pvVar18 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar18 + 0xc) == 0) {
    puVar24 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar21 - 0x3c) = *(undefined4 *)((int)pvVar18 + 0x10);
  if (*(int *)((int)puVar21 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar21 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar13 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar21 + -6) = pUVar13;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar13 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pvVar18 = GameWorld::GetRemotePlayers(pGVar9,(void *)0x0);
    if (pvVar18 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar21 + -0xb,pvVar18);
    iVar11 = 0;
    *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar21 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar21 - 0x6c);
      *(int *)(puVar21 + -7) = iVar11;
      pvVar18 = (void *)*puVar14;
      *(undefined4 *)(puVar21 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar21 + -0xb,pvVar18);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar18 = (void *)**(undefined4 **)(puVar21 + -0xe);
      *(undefined4 *)(puVar21 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar21 + -0xb,pvVar18);
      iVar11 = *(int *)(puVar21 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar11 = iVar11 + 1;
      }
    }
    unaff_r8 = (VersusPlayerScoreHUD *)0x0;
    puVar24 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar21 - 0x54);
    uVar1 = *(undefined4 *)(puVar21 + -10);
    uVar2 = *(undefined4 *)((int)puVar21 - 0x4c);
    unaff_r6 = (VersusPlayerScoreHUD *)0xffffffff;
    *(undefined4 *)(puVar21 + -0xd) = *(undefined4 *)(puVar21 + -0xb);
    *(undefined4 *)((int)puVar21 - 100) = uVar5;
    *(undefined4 *)(puVar21 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar21 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    iVar11 = func_0x00e91990(uVar5);
    if (iVar11 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar21 + -9,0,uVar5);
      pcVar19 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar19)(*(undefined4 *)(puVar21 + -9));
      value_00.m_YMin = (float)extraout_var_17._0_4_;
      value_00.m_Width = (float)extraout_var_17._4_4_;
      value_00.m_Height = (float)extraout_var_17._8_4_;
      pUVar13 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar22 = *(UnitUI **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        *(undefined4 *)(puVar21 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar22,8,*(int *)(puVar21 + -7),*(void **)(puVar21 + -0x10));
        puVar24 = PTR_DAT_0127ccd8;
        pUVar13 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
        iVar11 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_18._0_4_;
          value_00.m_Width = (float)extraout_var_18._4_4_;
          value_00.m_Height = (float)extraout_var_18._8_4_;
          iVar11 = *(int *)puVar24;
        }
        if (pUVar13 != (UIImage *)0x0) {
          puVar24 = (undefined *)0xffffffff;
          pvVar18 = *(void **)(*(int *)(iVar11 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar11 + 0x50) + 0x28c);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          *(undefined4 *)(puVar21 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar21 - 0x7c) = 0;
          UIImage::SetColor(pUVar13,(UnityEngine_Color)value_00,pvVar18);
          pUVar16 = *(UIImage **)(*(int *)(puVar21 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar21 + -8) + 0xd0);
            pvVar18 = *(void **)(*(int *)(puVar21 + -8) + 0xc4);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            *(undefined4 *)(puVar21 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar21 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar18);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(VersusPlayerScoreHUD **)(puVar21 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar21 + -6) = puVar24;
  func_0x00e899f0();
  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
  uVar26 = __Unwind_SjLj_Resume();
  method_02 = (UIStateManager *)((ulonglong)uVar26 >> 0x20);
  *(short *)((int)pfVar25 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar21 - 0x84) = 0x223671;
  *(float **)(puVar21 + -0x11) = pfVar25 + -0x1b;
  *(undefined **)((int)puVar21 - 0x8c) = puVar24;
  *(UIImage **)(puVar21 + -0x12) = pUVar13;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar26,method_02);
  ((VersusBattleHUD *)uVar26)->stateMgr = method_02;
  return;
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenFinish (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21eecc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenFinish(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *__this_00;
  PlayerVSStatistics *__this_01;
  int iVar9;
  Lobby *__this_02;
  TopScore *pTVar10;
  System_String *numeric;
  System_String *pSVar11;
  UINumeric *__this_03;
  UIImage *pUVar12;
  int iVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  int extraout_r1;
  int module;
  void *method_00;
  UIStateManager *method_01;
  code *pcVar17;
  System_String *unaff_r4;
  undefined8 *puVar18;
  UnitUI *unaff_r5;
  void *pvVar19;
  UnitUI *pUVar20;
  undefined *puVar21;
  UINumeric *unaff_r6;
  int **unaff_r7;
  UINumeric *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar22;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined1 auStackY_b4 [128];
  short asStack_30 [2];
  int *piStack_18;
  undefined4 uStack_14;
  System_String *pSStack_10;
  
  VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method);
  pvVar19 = (void *)0x141e754;
  pSStack_10 = unaff_r4;
  if (cRam0141e754 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e754 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar19 = pRVar6->vUI;
  }
  if (pRVar6 == (Res2DManager *)0x0 || pvVar19 == (void *)0x0) {
LAB_00222f94:
    pSVar11 = (System_String *)func_0x00e899f0();
    uStack_14 = 0x222f99;
    unaff_r7 = &piStack_18;
    puVar22 = auStackY_b4 + 0x80;
    unaff_r5 = (UnitUI *)0x141e750;
    piStack_18 = (int *)(asStack_30 + 0x14);
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (UINumeric *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_30[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (UnitUI *)0x0) {
      if (unaff_r5->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r5 = unaff_r5->vModule;
      if ((unaff_r5 == (UnitUI *)0x0) || ((char)pSVar11[0xc].length != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
        if (pGVar8 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
          unaff_r6 = (UINumeric *)GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
          if (unaff_r6 == (UINumeric *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (Lobby *)0x0) {
            asStack_30[0] = Lobby::get_WinValue(__this_02,(void *)0x0);
            unaff_r8 = *(UINumeric **)((int)&pSVar11[0xb].monitor + 2);
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              unaff_r10 = 0;
              unaff_r6 = (UINumeric *)System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              pSVar11 = System.Int16::ToString((short)asStack_30,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              numeric = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,pSVar11,(void *)0x0);
              if (unaff_r8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,numeric,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    __this = (FFAVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    in_q0.r = extraout_s0_00;
    iVar9 = extraout_r1;
  }
  else {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    if (*(int *)((int)pvVar19 + 0x10) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00222f94;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      return;
    }
    __this_00 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
    if (__this_00 != (LocalPlayer *)0x0) {
      __this = (FFAVersusBattleHUD *)__this->mPlayerScore;
    }
    if (__this_00 == (LocalPlayer *)0x0 || __this == (FFAVersusBattleHUD *)0x0) {
      return;
    }
    __this_01 = Player::get_VSStatistics((Player *)__this_00,(void *)0x0);
    if (__this_01 == (PlayerVSStatistics *)0x0) goto LAB_00222f94;
    iVar9 = PlayerVSStatistics::get_Score(__this_01,(void *)0x0);
    pSVar11 = pSStack_10;
    puVar22 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar22 + -4) = unaff_lr;
  *(int ***)(puVar22 + -8) = unaff_r7;
  *(UINumeric **)(puVar22 + -0xc) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x10) = unaff_r5;
  *(System_String **)(puVar22 + -0x14) = pSVar11;
  *(undefined4 *)(puVar22 + -0x18) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x1c) = unaff_r8;
  *(int *)(puVar22 + -0x20) = iVar9;
  pUVar20 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_01;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar20 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar20 != (UnitUI *)0x0) {
    if (pUVar20->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    pUVar20 = pUVar20->vModule;
    if (pUVar20 != (UnitUI *)0x0) {
      unaff_r6 = (UINumeric *)__this->menuBtn;
    }
    if (pUVar20 == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = (UINumeric *)System.Int32::ToString((int)(puVar22 + -0x20),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    *(undefined4 *)(puVar22 + -0x28) = 0;
    UINumeric::SetNumeric(unaff_r6,pUVar20,4,pSVar11,*(void **)(puVar22 + -0x28));
    __this_03 = (UINumeric *)__this->menuBtn;
    if (__this_03 != (UINumeric *)0x0) {
      pvVar19 = __this->skillLst;
      *(Timer **)(puVar22 + -0x28) = __this->timer;
      *(undefined4 *)(puVar22 + -0x24) = 0;
      UINumeric::SetColor(__this_03,in_q0,pvVar19);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_06._0_4_;
  value.m_Width = (float)extraout_var_06._4_4_;
  value.m_Height = (float)extraout_var_06._8_4_;
  value.m_XMin = extraout_s0_02;
  *(undefined4 *)(puVar22 + -0x2c) = 0x22325b;
  *(undefined1 **)(puVar22 + -0x30) = puVar22 + -8;
  *(UINumeric **)(puVar22 + -0x34) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x38) = pUVar20;
  *(FFAVersusBattleHUD **)(puVar22 + -0x3c) = __this;
  *(undefined4 *)(puVar22 + -0x40) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x44) = unaff_r10;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (UINumeric *)0x0) {
    pUVar12 = (UIImage *)unaff_r6->m_Id;
    if (pUVar12 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar12 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
      value.m_XMin = extraout_s0_03;
    }
    pUVar20 = *(UnitUI **)&unaff_r6[1].m_Visible;
    if (pUVar20 != (UnitUI *)0x0) {
      pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    }
    if (pUVar20 == (UnitUI *)0x0 || pUVar12 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0;
    *(undefined4 *)(puVar22 + -0x4c) = 0;
    UIImage::SetTexture(pUVar12,pUVar20,1,module,*(void **)(puVar22 + -0x4c));
    pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    if (pUVar12 != (UIImage *)0x0) {
      pvVar19 = *(void **)(iVar9 + 0x4c);
      *(undefined4 *)(puVar22 + -0x4c) = *(undefined4 *)(iVar9 + 0x58);
      *(undefined4 *)(puVar22 + -0x48) = 0;
      UIImage::set_Rect(pUVar12,value,pvVar19);
      return;
    }
  }
  iVar13 = func_0x00e899f0();
  color.g = (float)extraout_var_08._0_4_;
  color.b = (float)extraout_var_08._4_4_;
  color.a = (float)extraout_var_08._8_4_;
  color.r = extraout_s0_04;
  *(undefined4 *)(puVar22 + -0x50) = 0x2232c7;
  *(undefined1 **)(puVar22 + -0x54) = puVar22 + -0x30;
  *(int *)(puVar22 + -0x58) = module;
  *(int *)(puVar22 + -0x5c) = iVar9;
  pUVar12 = *(UIImage **)(iVar13 + 0x3c);
  if (pUVar12 != (UIImage *)0x0) {
    *(undefined4 *)(puVar22 + -100) = *(undefined4 *)(puVar22 + -0x4c);
    *(undefined4 *)(puVar22 + -0x60) = 0;
    UIImage::SetColor(pUVar12,color,method_00);
    return;
  }
  uVar5 = func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x68) = 0x2232e7;
  *(undefined1 **)(puVar22 + -0x6c) = puVar22 + -0x54;
  *(UINumeric **)(puVar22 + -0x70) = unaff_r6;
  *(int *)(puVar22 + -0x74) = module;
  *(int *)(puVar22 + -0x78) = iVar9;
  *(undefined4 *)(puVar22 + -0x7c) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x80) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x84) = unaff_r8;
  puVar18 = (undefined8 *)((uint)(puVar22 + -0xc4) & 0xfffffff0);
  *puVar18 = unaff_d8;
  puVar18[1] = unaff_d9;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  puVar18[5] = unaff_d13;
  puVar18[6] = unaff_d14;
  puVar18[7] = unaff_d15;
  *(undefined4 *)(puVar18 + -8) = uVar5;
  puVar21 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar18 + -3) = &UNK_0125b420;
  *(undefined1 **)((int)puVar18 - 0x14) = puVar22 + -0x6c;
  *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0x10;
  *(undefined **)(puVar18 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar18 - 0x34);
  if (puVar21 == (undefined *)0x0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -0xb) = 0;
  *(undefined4 *)((int)puVar18 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar18 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar19 = pRVar6->vUI;
  pUVar12 = (UIImage *)0x0;
  if (pvVar19 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar19 + 0xc) == 0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar18 - 0x3c) = *(undefined4 *)((int)pvVar19 + 0x10);
  if (*(int *)((int)puVar18 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar18 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar18 + -6) = pUVar12;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar12 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pvVar19 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
    if (pvVar19 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar18 + -0xb,pvVar19);
    iVar9 = 0;
    *(undefined **)((int)puVar18 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar18 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar18 - 0x6c);
      *(int *)(puVar18 + -7) = iVar9;
      pvVar19 = (void *)*puVar14;
      *(undefined4 *)(puVar18 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar18 + -0xb,pvVar19);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar19 = (void *)**(undefined4 **)(puVar18 + -0xe);
      *(undefined4 *)(puVar18 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar18 + -0xb,pvVar19);
      iVar9 = *(int *)(puVar18 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar9 = iVar9 + 1;
      }
    }
    unaff_r8 = (UINumeric *)0x0;
    puVar21 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar18 - 0x54);
    uVar1 = *(undefined4 *)(puVar18 + -10);
    uVar2 = *(undefined4 *)((int)puVar18 - 0x4c);
    unaff_r6 = (UINumeric *)0xffffffff;
    *(undefined4 *)(puVar18 + -0xd) = *(undefined4 *)(puVar18 + -0xb);
    *(undefined4 *)((int)puVar18 - 100) = uVar5;
    *(undefined4 *)(puVar18 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar18 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    iVar9 = func_0x00e91990(uVar5);
    if (iVar9 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar18 + -9,0,uVar5);
      pcVar17 = (code *)**(undefined4 **)((int)puVar18 - 0x44);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar17)(*(undefined4 *)(puVar18 + -9));
      value_00.m_YMin = (float)extraout_var_09._0_4_;
      value_00.m_Width = (float)extraout_var_09._4_4_;
      value_00.m_Height = (float)extraout_var_09._8_4_;
      pUVar12 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar20 = *(UnitUI **)((int)puVar18 - 0x3c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        *(undefined4 *)(puVar18 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar20,8,*(int *)(puVar18 + -7),*(void **)(puVar18 + -0x10));
        puVar21 = PTR_DAT_0127ccd8;
        pUVar12 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
          iVar9 = *(int *)puVar21;
        }
        if (pUVar12 != (UIImage *)0x0) {
          puVar21 = (undefined *)0xffffffff;
          pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          *(undefined4 *)(puVar18 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar18 - 0x7c) = 0;
          UIImage::SetColor(pUVar12,(UnityEngine_Color)value_00,pvVar19);
          pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar18 + -8) + 0xd0);
            pvVar19 = *(void **)(*(int *)(puVar18 + -8) + 0xc4);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            *(undefined4 *)(puVar18 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar18 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar19);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(UINumeric **)(puVar18 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar18 + -6) = puVar21;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  uVar23 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar23 >> 0x20);
  *(short *)(puVar22 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar18 - 0x84) = 0x223671;
  *(undefined1 **)(puVar18 + -0x11) = puVar22 + -0x6c;
  *(undefined **)((int)puVar18 - 0x8c) = puVar21;
  *(UIImage **)(puVar18 + -0x12) = pUVar12;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar23,method_01);
  ((VersusBattleHUD *)uVar23)->stateMgr = method_01;
  return;
}



// void FFAVersusBattleHUD__UpdatePlayerScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21eee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePlayerScore(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *__this_00;
  PlayerVSStatistics *__this_01;
  int iVar9;
  Lobby *__this_02;
  TopScore *pTVar10;
  System_String *pSVar11;
  UINumeric *__this_03;
  UIImage *pUVar12;
  int iVar13;
  undefined4 *puVar14;
  UnityEngine_GUILayoutEntry *pUVar15;
  UIImage *pUVar16;
  int extraout_r1;
  int module;
  void *method_00;
  UIStateManager *method_01;
  code *pcVar17;
  System_String *unaff_r4;
  undefined8 *puVar18;
  UnitUI *unaff_r5;
  void *pvVar19;
  UnitUI *pUVar20;
  undefined *puVar21;
  UINumeric *unaff_r6;
  int **unaff_r7;
  UINumeric *unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar22;
  undefined4 unaff_lr;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar23;
  undefined1 auStackY_b4 [128];
  short asStack_30 [2];
  int *piStack_18;
  int iStack_14;
  
  pvVar19 = (void *)0x141e754;
  if (cRam0141e754 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e754 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pvVar19 = pRVar6->vUI;
  }
  if (pRVar6 == (Res2DManager *)0x0 || pvVar19 == (void *)0x0) {
LAB_00222f94:
    unaff_r4 = (System_String *)func_0x00e899f0();
    iStack_14 = 0x222f99;
    unaff_r7 = &piStack_18;
    puVar22 = auStackY_b4 + 0x80;
    unaff_r5 = (UnitUI *)0x141e750;
    piStack_18 = (int *)(asStack_30 + 0x14);
    if (cRam0141e750 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      unaff_r6 = (UINumeric *)0x1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8f1d0(0x8f);
      cRam0141e750 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    }
    asStack_30[0] = 0;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar6->vUI;
    }
    if (pRVar6 != (Res2DManager *)0x0 && unaff_r5 != (UnitUI *)0x0) {
      if (unaff_r5->vFrame == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r6 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r5 = unaff_r5->vModule;
      if ((unaff_r5 == (UnitUI *)0x0) || ((char)unaff_r4[0xc].length != '\0')) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 != (GameApp *)0x0) {
        pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
        if (pGVar8 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) {
          unaff_r6 = (UINumeric *)GameWorld::get_BattleInfo(pGVar8,(void *)0x0);
          if (unaff_r6 == (UINumeric *)0x0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_02 != (Lobby *)0x0) {
            asStack_30[0] = Lobby::get_WinValue(__this_02,(void *)0x0);
            unaff_r8 = *(UINumeric **)((int)&unaff_r4[0xb].monitor + 2);
            pTVar10 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0)
            ;
            if (pTVar10 != (TopScore *)0x0) {
              unaff_r10 = 0;
              unaff_r6 = (UINumeric *)System.Int32::ToString((int)&pTVar10->score,(void *)0x0);
              unaff_r4 = System.Int16::ToString((short)asStack_30,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,(System_String *)unaff_r6,
                                   *(System_String **)PTR_DAT_0127c93c,unaff_r4,(void *)0x0);
              if (unaff_r8 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(unaff_r8,unaff_r5,5,pSVar11,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x22316f;
    __this = (FFAVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
    in_q0.r = extraout_s0_00;
    iVar9 = extraout_r1;
  }
  else {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    if (*(int *)((int)pvVar19 + 0x10) == 0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_00222f94;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      return;
    }
    __this_00 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
    if (__this_00 != (LocalPlayer *)0x0) {
      __this = (FFAVersusBattleHUD *)__this->mPlayerScore;
    }
    if (__this_00 == (LocalPlayer *)0x0 || __this == (FFAVersusBattleHUD *)0x0) {
      return;
    }
    __this_01 = Player::get_VSStatistics((Player *)__this_00,(void *)0x0);
    if (__this_01 == (PlayerVSStatistics *)0x0) goto LAB_00222f94;
    iVar9 = PlayerVSStatistics::get_Score(__this_01,(void *)0x0);
    puVar22 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar22 + -4) = unaff_lr;
  *(int ***)(puVar22 + -8) = unaff_r7;
  *(UINumeric **)(puVar22 + -0xc) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x10) = unaff_r5;
  *(System_String **)(puVar22 + -0x14) = unaff_r4;
  *(undefined4 *)(puVar22 + -0x18) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x1c) = unaff_r8;
  *(int *)(puVar22 + -0x20) = iVar9;
  pUVar20 = (UnitUI *)0x141e7b8;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
    in_q0.r = extraout_s0_01;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar5;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar20 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar20 != (UnitUI *)0x0) {
    if (pUVar20->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    pUVar20 = pUVar20->vModule;
    if (pUVar20 != (UnitUI *)0x0) {
      unaff_r6 = (UINumeric *)__this->menuBtn;
    }
    if (pUVar20 == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r10 = 0;
    unaff_r8 = (UINumeric *)System.Int32::ToString((int)(puVar22 + -0x20),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_05._0_4_;
      in_q0.b = (float)extraout_var_05._4_4_;
      in_q0.a = (float)extraout_var_05._8_4_;
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                         (void *)0x0);
    *(undefined4 *)(puVar22 + -0x28) = 0;
    UINumeric::SetNumeric(unaff_r6,pUVar20,4,pSVar11,*(void **)(puVar22 + -0x28));
    __this_03 = (UINumeric *)__this->menuBtn;
    if (__this_03 != (UINumeric *)0x0) {
      pvVar19 = __this->skillLst;
      *(Timer **)(puVar22 + -0x28) = __this->timer;
      *(undefined4 *)(puVar22 + -0x24) = 0;
      UINumeric::SetColor(__this_03,in_q0,pvVar19);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_06._0_4_;
  value.m_Width = (float)extraout_var_06._4_4_;
  value.m_Height = (float)extraout_var_06._8_4_;
  value.m_XMin = extraout_s0_02;
  *(undefined4 *)(puVar22 + -0x2c) = 0x22325b;
  *(undefined1 **)(puVar22 + -0x30) = puVar22 + -8;
  *(UINumeric **)(puVar22 + -0x34) = unaff_r6;
  *(UnitUI **)(puVar22 + -0x38) = pUVar20;
  *(FFAVersusBattleHUD **)(puVar22 + -0x3c) = __this;
  *(undefined4 *)(puVar22 + -0x40) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x44) = unaff_r10;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar6->vUI;
  }
  if (pRVar6 != (Res2DManager *)0x0 && unaff_r6 != (UINumeric *)0x0) {
    pUVar12 = (UIImage *)unaff_r6->m_Id;
    if (pUVar12 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar12 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_07._0_4_;
      value.m_Width = (float)extraout_var_07._4_4_;
      value.m_Height = (float)extraout_var_07._8_4_;
      value.m_XMin = extraout_s0_03;
    }
    pUVar20 = *(UnitUI **)&unaff_r6[1].m_Visible;
    if (pUVar20 != (UnitUI *)0x0) {
      pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    }
    if (pUVar20 == (UnitUI *)0x0 || pUVar12 == (UIImage *)0x0) {
      return;
    }
    unaff_r11 = 0;
    *(undefined4 *)(puVar22 + -0x4c) = 0;
    UIImage::SetTexture(pUVar12,pUVar20,1,module,*(void **)(puVar22 + -0x4c));
    pUVar12 = *(UIImage **)(iVar9 + 0x3c);
    if (pUVar12 != (UIImage *)0x0) {
      pvVar19 = *(void **)(iVar9 + 0x4c);
      *(undefined4 *)(puVar22 + -0x4c) = *(undefined4 *)(iVar9 + 0x58);
      *(undefined4 *)(puVar22 + -0x48) = 0;
      UIImage::set_Rect(pUVar12,value,pvVar19);
      return;
    }
  }
  iVar13 = func_0x00e899f0();
  color.g = (float)extraout_var_08._0_4_;
  color.b = (float)extraout_var_08._4_4_;
  color.a = (float)extraout_var_08._8_4_;
  color.r = extraout_s0_04;
  *(undefined4 *)(puVar22 + -0x50) = 0x2232c7;
  *(undefined1 **)(puVar22 + -0x54) = puVar22 + -0x30;
  *(int *)(puVar22 + -0x58) = module;
  *(int *)(puVar22 + -0x5c) = iVar9;
  pUVar12 = *(UIImage **)(iVar13 + 0x3c);
  if (pUVar12 != (UIImage *)0x0) {
    *(undefined4 *)(puVar22 + -100) = *(undefined4 *)(puVar22 + -0x4c);
    *(undefined4 *)(puVar22 + -0x60) = 0;
    UIImage::SetColor(pUVar12,color,method_00);
    return;
  }
  uVar5 = func_0x00e899f0();
  *(undefined4 *)(puVar22 + -0x68) = 0x2232e7;
  *(undefined1 **)(puVar22 + -0x6c) = puVar22 + -0x54;
  *(UINumeric **)(puVar22 + -0x70) = unaff_r6;
  *(int *)(puVar22 + -0x74) = module;
  *(int *)(puVar22 + -0x78) = iVar9;
  *(undefined4 *)(puVar22 + -0x7c) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x80) = unaff_r10;
  *(UINumeric **)(puVar22 + -0x84) = unaff_r8;
  puVar18 = (undefined8 *)((uint)(puVar22 + -0xc4) & 0xfffffff0);
  *puVar18 = unaff_d8;
  puVar18[1] = unaff_d9;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  puVar18[5] = unaff_d13;
  puVar18[6] = unaff_d14;
  puVar18[7] = unaff_d15;
  *(undefined4 *)(puVar18 + -8) = uVar5;
  puVar21 = (undefined *)(uint)bRam0141e75c;
  *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar18 + -3) = &UNK_0125b420;
  *(undefined1 **)((int)puVar18 - 0x14) = puVar22 + -0x6c;
  *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0x10;
  *(undefined **)(puVar18 + -2) = &UNK_002234fb;
  __Unwind_SjLj_Register((int)puVar18 - 0x34);
  if (puVar21 == (undefined *)0x0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141e75c = 1;
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -0xb) = 0;
  *(undefined4 *)((int)puVar18 - 0x54) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar18 + -10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar18 - 0x4c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar19 = pRVar6->vUI;
  pUVar12 = (UIImage *)0x0;
  if (pvVar19 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar19 + 0xc) == 0) {
    puVar21 = (undefined *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89b48();
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e89944();
  }
  *(undefined4 *)((int)puVar18 - 0x3c) = *(undefined4 *)((int)pvVar19 + 0x10);
  if (*(int *)((int)puVar18 - 0x3c) == 0) {
LAB_00223622:
    __Unwind_SjLj_Unregister((int)puVar18 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pUVar12 = (UIImage *)0xffffffff;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
LAB_00223648:
    *(UIImage **)(puVar18 + -6) = pUVar12;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
LAB_0022363e:
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    pUVar12 = (UIImage *)0xffffffff;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pvVar19 = GameWorld::GetRemotePlayers(pGVar8,(void *)0x0);
    if (pvVar19 == (void *)0x0) goto LAB_00223648;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(puVar18 + -0xb,pvVar19);
    iVar9 = 0;
    *(undefined **)((int)puVar18 - 0x6c) = PTR_DAT_0127cacc;
    *(undefined **)(puVar18 + -0xe) = PTR_DAT_0127cae0;
    while( true ) {
      puVar14 = *(undefined4 **)((int)puVar18 - 0x6c);
      *(int *)(puVar18 + -7) = iVar9;
      pvVar19 = (void *)*puVar14;
      *(undefined4 *)(puVar18 + -6) = 1;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (puVar18 + -0xb,pvVar19);
      puVar3 = PTR_DAT_0127caf4;
      if (!bVar4) break;
      pvVar19 = (void *)**(undefined4 **)(puVar18 + -0xe);
      *(undefined4 *)(puVar18 + -6) = 2;
      pUVar15 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (puVar18 + -0xb,pvVar19);
      iVar9 = *(int *)(puVar18 + -7);
      if (pUVar15 != (UnityEngine_GUILayoutEntry *)0x0) {
        iVar9 = iVar9 + 1;
      }
    }
    unaff_r8 = (UINumeric *)0x0;
    puVar21 = (undefined *)0x1;
    uVar5 = *(undefined4 *)((int)puVar18 - 0x54);
    uVar1 = *(undefined4 *)(puVar18 + -10);
    uVar2 = *(undefined4 *)((int)puVar18 - 0x4c);
    unaff_r6 = (UINumeric *)0xffffffff;
    *(undefined4 *)(puVar18 + -0xd) = *(undefined4 *)(puVar18 + -0xb);
    *(undefined4 *)((int)puVar18 - 100) = uVar5;
    *(undefined4 *)(puVar18 + -0xc) = uVar1;
    *(undefined4 *)((int)puVar18 - 0x5c) = uVar2;
    uVar5 = *(undefined4 *)puVar3;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    iVar9 = func_0x00e91990(uVar5);
    if (iVar9 != 0) {
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e97d9c(puVar18 + -9,0,uVar5);
      pcVar17 = (code *)**(undefined4 **)((int)puVar18 - 0x44);
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      value_00.m_XMin = (float)(*pcVar17)(*(undefined4 *)(puVar18 + -9));
      value_00.m_YMin = (float)extraout_var_09._0_4_;
      value_00.m_Width = (float)extraout_var_09._4_4_;
      value_00.m_Height = (float)extraout_var_09._8_4_;
      pUVar12 = (UIImage *)0x1;
      pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
      if (pUVar16 != (UIImage *)0x0) {
        pUVar20 = *(UnitUI **)((int)puVar18 - 0x3c);
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        *(undefined4 *)(puVar18 + -0x10) = 0;
        UIImage::SetTexture(pUVar16,pUVar20,8,*(int *)(puVar18 + -7),*(void **)(puVar18 + -0x10));
        puVar21 = PTR_DAT_0127ccd8;
        pUVar12 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_10._0_4_;
          value_00.m_Width = (float)extraout_var_10._4_4_;
          value_00.m_Height = (float)extraout_var_10._8_4_;
          iVar9 = *(int *)puVar21;
        }
        if (pUVar12 != (UIImage *)0x0) {
          puVar21 = (undefined *)0xffffffff;
          pvVar19 = *(void **)(*(int *)(iVar9 + 0x50) + 0x280);
          uVar5 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28c);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          *(undefined4 *)(puVar18 + -0x10) = uVar5;
          *(undefined4 *)((int)puVar18 - 0x7c) = 0;
          UIImage::SetColor(pUVar12,(UnityEngine_Color)value_00,pvVar19);
          pUVar16 = *(UIImage **)(*(int *)(puVar18 + -8) + 0xc0);
          if (pUVar16 != (UIImage *)0x0) {
            uVar5 = *(undefined4 *)(*(int *)(puVar18 + -8) + 0xd0);
            pvVar19 = *(void **)(*(int *)(puVar18 + -8) + 0xc4);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            *(undefined4 *)(puVar18 + -0x10) = uVar5;
            *(undefined4 *)((int)puVar18 - 0x7c) = 0;
            UIImage::set_Rect(pUVar16,value_00,pvVar19);
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  *(UINumeric **)(puVar18 + -6) = unaff_r6;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  *(undefined **)(puVar18 + -6) = puVar21;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  uVar23 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar23 >> 0x20);
  *(short *)(puVar22 + -0x66) = (short)unaff_r6;
  *(undefined4 *)((int)puVar18 - 0x84) = 0x223671;
  *(undefined1 **)(puVar18 + -0x11) = puVar22 + -0x6c;
  *(undefined **)((int)puVar18 - 0x8c) = puVar21;
  *(UIImage **)(puVar18 + -0x12) = pUVar12;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar23,method_01);
  ((VersusBattleHUD *)uVar23)->stateMgr = method_01;
  return;
}



// void FFAVersusBattleHUD__UpdateWinScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ef98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateWinScore(FFAVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  TopScore *pTVar7;
  System_String *pSVar8;
  int iVar9;
  UIImage *pUVar10;
  int iVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  undefined4 extraout_r1;
  int module;
  void *method_00;
  UIStateManager *method_01;
  UnitUI *pUVar13;
  void *pvVar14;
  undefined *puVar15;
  UINumeric *unaff_r6;
  UINumeric *__this_01;
  UINumeric *unaff_r8;
  undefined4 unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_07 [12];
  undefined8 uVar16;
  undefined1 auStackY_1f0 [128];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  UnitUI *pUStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  UINumeric *pUStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined4 ****ppppuStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  short ***pppsStack_78;
  undefined4 uStack_74;
  undefined4 in_stack_ffffff90;
  short **ppsStack_54;
  undefined4 uStack_50;
  undefined4 uStack_44;
  UINumeric *pUStack_40;
  undefined4 uStack_3c;
  FFAVersusBattleHUD *pFStack_38;
  UnitUI *pUStack_34;
  UINumeric *pUStack_30;
  short *psStack_2c;
  undefined4 uStack_28;
  short asStack_20 [2];
  
  pUVar13 = (UnitUI *)0x141e750;
  if (cRam0141e750 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (UINumeric *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e750 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  asStack_20[0] = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar13 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pUVar13 != (UnitUI *)0x0) {
    if (pUVar13->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (UINumeric *)PTR_DAT_0127cb14;
    pUVar13 = pUVar13->vModule;
    if ((pUVar13 == (UnitUI *)0x0) || (__this->mShowClock != false)) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
        unaff_r6 = (UINumeric *)GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
        if (unaff_r6 == (UINumeric *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          unaff_r8 = __this->mWinValueNumeric;
          pTVar7 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0);
          if (pTVar7 != (TopScore *)0x0) {
            unaff_r10 = 0;
            unaff_r6 = (UINumeric *)System.Int32::ToString((int)&pTVar7->score,(void *)0x0);
            __this = (FFAVersusBattleHUD *)System.Int16::ToString((short)asStack_20,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,(System_String *)unaff_r6,
                                *(System_String **)PTR_DAT_0127c93c,(System_String *)__this,
                                (void *)0x0);
            if (unaff_r8 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(unaff_r8,pUVar13,5,pSVar8,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_28 = 0x22316f;
  pvVar14 = (void *)0x141e7b8;
  __this_01 = unaff_r6;
  uStack_44 = extraout_r1;
  pUStack_40 = unaff_r8;
  uStack_3c = unaff_r10;
  pFStack_38 = __this;
  pUStack_34 = pUVar13;
  pUStack_30 = unaff_r6;
  psStack_2c = asStack_20 + 0xc;
  if (cRam0141e7b8 == '\0') {
    __this_01 = (UINumeric *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x509);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    color.r = extraout_s0_00;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar14 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    pUVar13 = *(UnitUI **)((int)pvVar14 + 0x10);
    if (pUVar13 != (UnitUI *)0x0) {
      __this_01 = *(UINumeric **)(iVar9 + 0x44);
    }
    if (pUVar13 == (UnitUI *)0x0 || __this_01 == (UINumeric *)0x0) {
      return;
    }
    unaff_r8 = (UINumeric *)System.Int32::ToString((int)&uStack_44,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_02._0_4_;
      color.b = (float)extraout_var_02._4_4_;
      color.a = (float)extraout_var_02._8_4_;
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                        (void *)0x0);
    UINumeric::SetNumeric(__this_01,pUVar13,4,pSVar8,(void *)0x0);
    if (*(UINumeric **)(iVar9 + 0x44) != (UINumeric *)0x0) {
      UINumeric::SetColor(*(UINumeric **)(iVar9 + 0x44),color,*(void **)(iVar9 + 0x5c));
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_03._0_4_;
  value.m_Width = (float)extraout_var_03._4_4_;
  value.m_Height = (float)extraout_var_03._8_4_;
  value.m_XMin = extraout_s0_01;
  uStack_50 = 0x22325b;
  ppsStack_54 = &psStack_2c;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    __this_01 = pRVar4->vUI;
  }
  uStack_88 = in_stack_ffffff90;
  if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UINumeric *)0x0) {
    pUVar10 = (UIImage *)__this_01->m_Id;
    if (pUVar10 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar10 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
      value.m_XMin = extraout_s0_02;
    }
    pUVar13 = *(UnitUI **)&__this_01[1].m_Visible;
    if (pUVar13 != (UnitUI *)0x0) {
      pUVar10 = *(UIImage **)(iVar9 + 0x3c);
    }
    if (pUVar13 == (UnitUI *)0x0 || pUVar10 == (UIImage *)0x0) {
      return;
    }
    uVar3 = 0;
    UIImage::SetTexture(pUVar10,pUVar13,1,module,(void *)0x0);
    uStack_88 = uVar3;
    if (*(UIImage **)(iVar9 + 0x3c) != (UIImage *)0x0) {
      UIImage::set_Rect(*(UIImage **)(iVar9 + 0x3c),value,*(void **)(iVar9 + 0x4c));
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  color_00.g = (float)extraout_var_05._0_4_;
  color_00.b = (float)extraout_var_05._4_4_;
  color_00.a = (float)extraout_var_05._8_4_;
  color_00.r = extraout_s0_03;
  uStack_74 = 0x2232c7;
  iStack_80 = iVar9;
  iStack_7c = module;
  pppsStack_78 = &ppsStack_54;
  if (*(UIImage **)(iVar11 + 0x3c) != (UIImage *)0x0) {
    uStack_84 = 0;
    UIImage::SetColor(*(UIImage **)(iVar11 + 0x3c),color_00,method_00);
    return;
  }
  iStack_130 = func_0x00e899f0();
  uStack_8c = 0x2232e7;
  ppppuStack_104 = &pppiStack_90;
  puStack_fc = auStackY_1f0 + 0x80;
  puVar15 = (undefined *)(uint)bRam0141e75c;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_0125b420;
  puStack_100 = &UNK_002234fb;
  pppiStack_90 = (int ***)&pppsStack_78;
  __Unwind_SjLj_Register(auStack_124);
  if (puVar15 == (undefined *)0x0) {
    puVar15 = (undefined *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_148 = 0;
  pUStack_120 = (UINumeric *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar14 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar14 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar14 + 0xc) == 0) {
    puVar15 = (undefined *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e89b48();
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_12c = *(UnitUI **)((int)pvVar14 + 0x10);
  if (pUStack_12c == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_124);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  pUStack_120 = (UINumeric *)0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_00223648:
    pUStack_120 = (UINumeric *)uVar3;
    func_0x00e899f0();
  }
  else {
    pUStack_120 = (UINumeric *)0xffffffff;
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
LAB_0022363e:
      pUStack_120 = (UINumeric *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    pvVar14 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
    if (pvVar14 == (void *)0x0) goto LAB_00223648;
    pUStack_120 = (UINumeric *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_148,pvVar14);
    puVar1 = PTR_DAT_0127cae0;
    puVar15 = PTR_DAT_0127cacc;
    iStack_128 = 0;
    while( true ) {
      pUStack_120 = (UINumeric *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_148,*(void **)puVar15);
      if (!bVar2) break;
      pUStack_120 = (UINumeric *)0x2;
      pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_148,*(void **)puVar1);
      if (pUVar12 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_128 = iStack_128 + 1;
      }
    }
    unaff_r8 = (UINumeric *)0x0;
    puVar15 = (undefined *)0x1;
    __this_01 = (UINumeric *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar9 != 0) {
      pUStack_120 = (UINumeric *)0xffffffff;
      func_0x00e97d9c(&uStack_138,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_120 = (UINumeric *)0xffffffff;
      value_00.m_XMin = (float)(*(code *)*puStack_134)(uStack_138);
      value_00.m_YMin = (float)extraout_var_06._0_4_;
      value_00.m_Width = (float)extraout_var_06._4_4_;
      value_00.m_Height = (float)extraout_var_06._8_4_;
      uVar3 = 1;
      if (*(UIImage **)(iStack_130 + 0xc0) != (UIImage *)0x0) {
        pUStack_120 = (UINumeric *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_130 + 0xc0),pUStack_12c,8,iStack_128,(void *)0x0);
        puVar15 = PTR_DAT_0127ccd8;
        pUVar10 = *(UIImage **)(iStack_130 + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          pUStack_120 = (UINumeric *)0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_07._0_4_;
          value_00.m_Width = (float)extraout_var_07._4_4_;
          value_00.m_Height = (float)extraout_var_07._8_4_;
          iVar9 = *(int *)puVar15;
        }
        uVar3 = 0;
        if (pUVar10 != (UIImage *)0x0) {
          puVar15 = (undefined *)0xffffffff;
          pUStack_120 = (UINumeric *)0xffffffff;
          UIImage::SetColor(pUVar10,(UnityEngine_Color)value_00,
                            *(void **)(*(int *)(iVar9 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_130 + 0xc0) != (UIImage *)0x0) {
            pUStack_120 = (UINumeric *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_130 + 0xc0),value_00,
                              *(void **)(iStack_130 + 0xc4));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  pUStack_120 = __this_01;
  func_0x00e899f0();
  pUStack_120 = (UINumeric *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  pUStack_120 = (UINumeric *)puVar15;
  func_0x00e899f0();
  pUStack_120 = (UINumeric *)0xffffffff;
  uVar16 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar16 >> 0x20);
  uStack_8c = CONCAT22((short)__this_01,(undefined2)uStack_8c);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar16,method_01);
  ((VersusBattleHUD *)uVar16)->stateMgr = method_01;
  return;
}



// void FFAVersusBattleHUD__UpdatePopulation (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21f2e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePopulation(FFAVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIStateManager *method_00;
  void *pvVar7;
  UIImage *__this_02;
  undefined *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar9;
  undefined1 auStackY_160 [128];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  FFAVersusBattleHUD *pFStack_a0;
  UnitUI *pUStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_160 + 0x80;
  puVar8 = (undefined *)(uint)bRam0141e75c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b420;
  puStack_70 = &UNK_002234fb;
  pFStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_90 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_b8 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar7 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar7 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_9c = *(UnitUI **)((int)pvVar7 + 0x10);
  if (pUStack_9c == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_90 = (undefined *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_00223648:
    puStack_90 = (undefined *)uVar3;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_0022363e:
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_00223648;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar8 = PTR_DAT_0127cacc;
    iStack_98 = 0;
    while( true ) {
      puStack_90 = (undefined *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,*(void **)puVar8);
      if (!bVar2) break;
      puStack_90 = (undefined *)0x2;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,*(void **)puVar1);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_98 = iStack_98 + 1;
      }
    }
    unaff_r8 = 0;
    puVar8 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_a4)(uStack_a8);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      uVar3 = 1;
      if (pFStack_a0->mPopulationImage != (UIImage *)0x0) {
        puStack_90 = (undefined *)0xffffffff;
        UIImage::SetTexture(pFStack_a0->mPopulationImage,pUStack_9c,8,iStack_98,(void *)0x0);
        puVar8 = PTR_DAT_0127ccd8;
        __this_02 = pFStack_a0->mPopulationImage;
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar8;
        }
        uVar3 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar8 = (undefined *)0xffffffff;
          puStack_90 = (undefined *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar6 + 0x50) + 0x280));
          if (pFStack_a0->mPopulationImage != (UIImage *)0x0) {
            puStack_90 = (undefined *)0xffffffff;
            UIImage::set_Rect(pFStack_a0->mPopulationImage,value,
                              (void *)(pFStack_a0->mPopulationRect).m_XMin);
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
  puStack_90 = puVar8;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar9 >> 0x20);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar9,method_00);
  ((VersusBattleHUD *)uVar9)->stateMgr = method_00;
  return;
}



