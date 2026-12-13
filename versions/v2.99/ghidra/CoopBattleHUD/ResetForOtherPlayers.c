// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__ResetForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25ecac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ResetForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  GameMode *__this_00;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UnitUI *ui;
  GameWorld *__this_01;
  int iVar6;
  int iVar7;
  UIImage *pUVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  UIImage *__this_02;
  Player *pPVar12;
  UIControl *pUVar13;
  void *method_00;
  void *pvVar14;
  void *pvVar15;
  UIStateManager *pUVar16;
  UIManager *pUVar17;
  UnitUI *ui_00;
  void **ppvVar18;
  float extraout_s0;
  UnityEngine_Vector2 UVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_21 [12];
  float fVar28;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  undefined4 uStack_7c;
  void *apvStack_78 [3];
  int iStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  
  if (cRam00e72710 == '\0') {
    func_0x00b9583c(0xa79);
    cRam00e72710 = '\x01';
  }
  pFStack_4c = (Frame *)0x0;
  pAStack_50 = (Anim *)0x0;
  UStack_68.sDibInfo = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar1) {
    ClearOtherPlayers(__this,method_00);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = pRVar4->vUI;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    ui_00 = *(UnitUI **)((int)pvVar14 + 0x10);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = pRVar4->vUI;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar14 + 0xc) < 0x1c) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    bVar2 = __this->frameIdx;
    ui = *(UnitUI **)((int)pvVar14 + 0x7c);
    if (ui_00 == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModulePositionRect(&UStack_68,(int)ui_00,0,(uint)bVar2,(void *)0x1d);
    UStack_68.vModule = UStack_68.klass;
    UStack_68.sDibInfo = UStack_68.monitor;
    pAStack_50 = UStack_68.vAnim;
    pFStack_4c = UStack_68.vFrame;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    fVar28 = 0.0;
    iVar6 = 0;
    while( true ) {
      ppvVar18 = &UStack_68.vModule;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e68a50)
      ;
      if (iVar7 <= iVar6) break;
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      bVar2 = __this->frameIdx;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::AddObject((UIImage *)0x0,ui_00,(uint)bVar2,0x1d,(void *)0x0);
        uVar5 = func_0x00ae9118(ppvVar18,0);
        fVar9 = (float)func_0x00ae9138(ppvVar18,0);
        uVar10 = func_0x00ae9298(ppvVar18,0);
        uVar11 = func_0x00ae92b8(ppvVar18,0);
        UStack_68.vFrame = (Frame *)0x0;
        UStack_68.vAnim = (Anim *)0x0;
        UStack_68.monitor = (void *)0x0;
        UStack_68.klass = (void *)0x0;
        func_0x00ae90c0(&UStack_68,uVar5,fVar9 - fVar28,uVar10,uVar11,0);
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      else {
        UIImage::AddObject(pUVar8,ui_00,(uint)bVar2,0x1d,(void *)0x0);
        uVar5 = func_0x00ae9118(ppvVar18,0);
        fVar9 = (float)func_0x00ae9138(ppvVar18,0);
        uVar10 = func_0x00ae9298(ppvVar18,0);
        uVar11 = func_0x00ae92b8(ppvVar18,0);
        UStack_68.vFrame = (Frame *)0x0;
        UStack_68.vAnim = (Anim *)0x0;
        UStack_68.monitor = (void *)0x0;
        UStack_68.klass = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(&UStack_68,uVar5,fVar9 - fVar28,uVar10,uVar11,0);
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar8,value,UStack_68.klass);
      __this_02 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(__this_02,(void *)0x0);
      bVar2 = __this->frameIdx;
      if (__this_02 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(__this_02,ui_00,(uint)bVar2,0x1e,(void *)0x0);
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIImage::get_Rect((UIImage *)apvStack_78,pUVar8);
      if (__this_02 == (UIImage *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_01._0_4_;
        value_00.m_Width = (float)extraout_var_01._4_4_;
        value_00.m_Height = (float)extraout_var_01._8_4_;
      }
      uVar5 = 0;
      iVar7 = iStack_6c;
      UIImage::set_Rect(__this_02,value_00,apvStack_78[0]);
      uStack_7c = 0;
      pvStack_80 = (void *)0x0;
      auVar20._0_4_ = func_0x00ae916c(&pvStack_80,0x40800000,0,0,iVar7,uVar5);
      auVar20._4_12_ = extraout_var_02;
      UVar19 = auVar20._0_8_;
      if (__this_02 == (UIImage *)0x0) {
        auVar21._0_4_ = func_0x00bbf674();
        auVar21._4_12_ = extraout_var_03;
        UVar19 = auVar21._0_8_;
      }
      uVar10 = 0;
      UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,0,UVar19,pvStack_80);
      uStack_84 = 0;
      pvStack_88 = (void *)0x0;
      auVar22._0_4_ = func_0x00ae916c(&pvStack_88,0,0,0,uVar10,uVar5);
      auVar22._4_12_ = extraout_var_04;
      if (__this_02 == (UIImage *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_06;
        uVar5 = 0;
        UIControlVisible::SetClipOffs((UIControlVisible *)0x0,1,auVar24._0_8_,pvStack_88);
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        func_0x00ae916c(&pvStack_90,0xc0800000,0,0,uVar5);
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_07;
        UVar19 = auVar25._0_8_;
      }
      else {
        uVar5 = 0;
        UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,1,auVar22._0_8_,pvStack_88);
        uStack_8c = 0;
        pvStack_90 = (void *)0x0;
        auVar23._0_4_ = func_0x00ae916c(&pvStack_90,0xc0800000,0,0,uVar5);
        auVar23._4_12_ = extraout_var_05;
        UVar19 = auVar23._0_8_;
      }
      uVar5 = 0;
      UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,2,UVar19,pvStack_90);
      uStack_94 = 0;
      pvStack_98 = (void *)0x0;
      auVar26._0_4_ = func_0x00ae916c(&pvStack_98,0,0,0,uVar5);
      auVar26._4_12_ = extraout_var_08;
      UVar19 = auVar26._0_8_;
      if (__this_02 == (UIImage *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_09;
        UVar19 = auVar27._0_8_;
      }
      UIControlVisible::SetClipOffs((UIControlVisible *)__this_02,3,UVar19,pvStack_98);
      pvVar15 = __this->playersHpBGImg;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar15,(UnityEngine_Renderer *)pUVar8,_DAT_00e68a48);
      pvVar15 = __this->playersHpImg;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar15,(UnityEngine_Renderer *)__this_02,_DAT_00e68a48);
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      color.g = (float)extraout_var_10._0_4_;
      color.b = (float)extraout_var_10._4_4_;
      color.a = (float)extraout_var_10._8_4_;
      color.r = extraout_s0;
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (pvVar14 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_11._0_4_;
        color.b = (float)extraout_var_11._4_4_;
        color.a = (float)extraout_var_11._8_4_;
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a4c);
      if (pPVar12 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_12._0_4_;
        color.b = (float)extraout_var_12._4_4_;
        color.a = (float)extraout_var_12._8_4_;
      }
      bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
      if (pUVar8 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_13._0_4_;
        color.b = (float)extraout_var_13._4_4_;
        color.a = (float)extraout_var_13._8_4_;
      }
      UIImage::AddObject(pUVar8,ui,1,(uint)bVar2,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color.r = (float)func_0x00ba83b8();
        color.g = (float)extraout_var_14._0_4_;
        color.b = (float)extraout_var_14._4_4_;
        color.a = (float)extraout_var_14._8_4_;
      }
      iVar7 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      if (pvVar14 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_15._0_4_;
        color.b = (float)extraout_var_15._4_4_;
        color.a = (float)extraout_var_15._8_4_;
      }
      pPVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a4c);
      if (pPVar12 == (Player *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_16._0_4_;
        color.b = (float)extraout_var_16._4_4_;
        color.a = (float)extraout_var_16._8_4_;
      }
      bVar2 = Player::GetSeatID(pPVar12,(void *)0x0);
      if (iVar7 == 0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_17._0_4_;
        color.b = (float)extraout_var_17._4_4_;
        color.a = (float)extraout_var_17._8_4_;
      }
      if (pUVar8 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_18._0_4_;
        color.b = (float)extraout_var_18._4_4_;
        color.a = (float)extraout_var_18._8_4_;
      }
      if (*(uint *)(iVar7 + 0xc) <= (uint)bVar2) {
        uVar5 = func_0x00bc04b4();
        color.r = (float)func_0x00bbf534(uVar5,0);
        color.g = (float)extraout_var_19._0_4_;
        color.b = (float)extraout_var_19._4_4_;
        color.a = (float)extraout_var_19._8_4_;
      }
      UIImage::SetColor(pUVar8,color,*(void **)(iVar7 + (uint)bVar2 * 0x10 + 0x10));
      fVar9 = (float)func_0x00ae9138(&UStack_68.vModule,0);
      uStack_9c = 0;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pvStack_a8 = (void *)0x0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(&pvStack_a8,0x40a00000,(fVar9 - fVar28) + -10.0,0x41a00000,
                                  0x41a00000,0);
      value_01.m_YMin = (float)extraout_var_20._0_4_;
      value_01.m_Width = (float)extraout_var_20._4_4_;
      value_01.m_Height = (float)extraout_var_20._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_21._0_4_;
        value_01.m_Width = (float)extraout_var_21._4_4_;
        value_01.m_Height = (float)extraout_var_21._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_01,pvStack_a8);
      pvVar15 = __this->playersFlagImg;
      if (pvVar15 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar15,(UnityEngine_Renderer *)pUVar8,_DAT_00e68a48);
      fVar28 = fVar28 + 30.0;
      iVar6 = iVar6 + 1;
    }
    iVar6 = 0;
    while( true ) {
      pvVar14 = __this->playersFlagImg;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e68a58)
      ;
      if (iVar7 <= iVar6) break;
      pUVar16 = __this->stateMgr;
      if (pUVar16 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = __this->playersFlagImg;
      pUVar17 = pUVar16->m_UIManager;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a54);
      if (pUVar17 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar17,pUVar13,(void *)0x0);
      pUVar16 = __this->stateMgr;
      if (pUVar16 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = __this->playersFlagImg;
      pUVar17 = pUVar16->m_UIManager;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a54);
      if (pUVar17 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar17,pUVar13,(void *)0x0);
      iVar6 = iVar6 + 1;
    }
    iVar6 = 0;
    while( true ) {
      pvVar14 = __this->playersHpBGImg;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e68a58)
      ;
      if (iVar7 <= iVar6) break;
      pUVar16 = __this->stateMgr;
      if (pUVar16 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = __this->playersHpBGImg;
      pUVar17 = pUVar16->m_UIManager;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a54);
      if (pUVar17 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar17,pUVar13,(void *)0x0);
      pUVar16 = __this->stateMgr;
      if (pUVar16 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = __this->playersHpImg;
      pUVar17 = pUVar16->m_UIManager;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,iVar6,_DAT_00e68a54);
      if (pUVar17 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar17,pUVar13,(void *)0x0);
      iVar6 = iVar6 + 1;
    }
  }
  return;
}
