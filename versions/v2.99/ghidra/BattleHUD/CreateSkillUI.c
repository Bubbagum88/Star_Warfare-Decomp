// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool BattleHUD__CreateSkillUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24ae8c

/* WARNING: Removing unreachable block (ram,0x0025bb14) */
/* WARNING: Removing unreachable block (ram,0x0025bb1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleHUD::CreateSkillUI(BattleHUD *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  PlayerSkill *pPVar8;
  float extraout_r0;
  SkillUI *pSVar9;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  UIControl *control;
  void *pvVar10;
  int iVar11;
  Player *pPVar12;
  UIStateManager *pUVar13;
  UIManager *__this_00;
  void **__this_01;
  uint in_fpscr;
  float fVar14;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_12 [12];
  int iStack_64;
  UnitUI UStack_60;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  
  if (cRam00e72695 == '\0') {
    func_0x00b9583c(0x65e);
    cRam00e72695 = '\x01';
  }
  pFStack_34 = (Frame *)0x0;
  pAStack_38 = (Anim *)0x0;
  pvStack_3c = (void *)0x0;
  uStack_44 = 0;
  uStack_48 = 0;
  UStack_60.sDibInfo = (void *)0x0;
  pvStack_40 = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar3->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar10 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar11 = *(int *)((int)pvVar10 + 0x10);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar10 = pRVar3->vUI;
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 0x12) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = false;
  if (iVar11 != 0) {
    UnitUI::GetModulePositionRect(&UStack_60,iVar11,0,(uint)__this->frameIdx,(void *)0x27);
    pvStack_40 = UStack_60.klass;
    pvStack_3c = UStack_60.monitor;
    pAStack_38 = UStack_60.vAnim;
    pFStack_34 = UStack_60.vFrame;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UIConstant::Is16By9((void *)0x0,(void *)0x0);
    if (bVar2) {
      iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar5 = (float)func_0x00ae9298(&pvStack_40,0);
      uVar4 = func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae90c0(&pvStack_40,fVar14 - fVar5,uVar4,uVar6,uVar7,0);
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iStack_64 = 0;
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x18,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,0,(uint)bVar1,0x29,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar5 + 0.0,uVar6,uVar7,0);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x19,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_00 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,1,(uint)bVar1,0x2b,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_02._0_4_;
        value_00.m_Width = (float)extraout_var_02._4_4_;
        value_00.m_Height = (float)extraout_var_02._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_00,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5 + iStack_64;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x1e,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_01 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,2,(uint)bVar1,0x2d,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_01.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_01.m_YMin = (float)extraout_var_03._0_4_;
      value_01.m_Width = (float)extraout_var_03._4_4_;
      value_01.m_Height = (float)extraout_var_03._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_04._0_4_;
        value_01.m_Width = (float)extraout_var_04._4_4_;
        value_01.m_Height = (float)extraout_var_04._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_01,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5 + iStack_64;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x1f,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_02 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,3,(uint)bVar1,0x2f,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_02.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_02.m_YMin = (float)extraout_var_05._0_4_;
      value_02.m_Width = (float)extraout_var_05._4_4_;
      value_02.m_Height = (float)extraout_var_05._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_02.m_XMin = (float)func_0x00bbf674();
        value_02.m_YMin = (float)extraout_var_06._0_4_;
        value_02.m_Width = (float)extraout_var_06._4_4_;
        value_02.m_Height = (float)extraout_var_06._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_02,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5 + iStack_64;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x2f,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_03 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,4,(uint)bVar1,0x31,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_03.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_03.m_YMin = (float)extraout_var_07._0_4_;
      value_03.m_Width = (float)extraout_var_07._4_4_;
      value_03.m_Height = (float)extraout_var_07._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_03.m_XMin = (float)func_0x00bbf674();
        value_03.m_YMin = (float)extraout_var_08._0_4_;
        value_03.m_Width = (float)extraout_var_08._4_4_;
        value_03.m_Height = (float)extraout_var_08._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_03,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5 + iStack_64;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x30,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_04 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,5,(uint)bVar1,0x33,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_04.m_YMin = (float)extraout_var_09._0_4_;
      value_04.m_Width = (float)extraout_var_09._4_4_;
      value_04.m_Height = (float)extraout_var_09._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_04.m_XMin = (float)func_0x00bbf674();
        value_04.m_YMin = (float)extraout_var_10._0_4_;
        value_04.m_Width = (float)extraout_var_10._4_4_;
        value_04.m_Height = (float)extraout_var_10._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_04,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      fVar5 = (float)func_0x00ae92b8(&pvStack_40,0);
      iStack_64 = (int)fVar5 + iStack_64;
    }
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pPVar8 = Player::GetSkills(pPVar12,(void *)0x0);
    if (pPVar8 == (PlayerSkill *)0x0) {
      func_0x00bbf674();
    }
    PlayerSkill::GetSkill(pPVar8,0x38,(void *)0x0);
    in_fpscr = in_fpscr & 0xfffffff;
    if (extraout_r0_05 != 0.0) {
      bVar1 = __this->frameIdx;
      pSVar9 = (SkillUI *)func_0x00bcd2dc(_DAT_00e650c8);
      SkillUI::_ctor(pSVar9,8,(uint)bVar1,0x35,(void *)0x0);
      uVar4 = func_0x00ae9118(&pvStack_40,0);
      fVar5 = (float)func_0x00ae9138(&pvStack_40,0);
      uVar6 = func_0x00ae9298(&pvStack_40,0);
      uVar7 = func_0x00ae92b8(&pvStack_40,0);
      fVar14 = (float)VectorSignedToFloat(iStack_64,(byte)(in_fpscr >> 0x16) & 3);
      UStack_60.vFrame = (Frame *)0x0;
      UStack_60.vAnim = (Anim *)0x0;
      UStack_60.monitor = (void *)0x0;
      UStack_60.klass = (void *)0x0;
      value_05.m_XMin = (float)func_0x00ae90c0(&UStack_60,uVar4,fVar14 + fVar5,uVar6,uVar7,0);
      value_05.m_YMin = (float)extraout_var_11._0_4_;
      value_05.m_Width = (float)extraout_var_11._4_4_;
      value_05.m_Height = (float)extraout_var_11._8_4_;
      if (pSVar9 == (SkillUI *)0x0) {
        value_05.m_XMin = (float)func_0x00bbf674();
        value_05.m_YMin = (float)extraout_var_12._0_4_;
        value_05.m_Width = (float)extraout_var_12._4_4_;
        value_05.m_Height = (float)extraout_var_12._8_4_;
      }
      SkillUI::set_Rect(pSVar9,value_05,UStack_60.klass);
      pvVar10 = __this->skillLst;
      if (pvVar10 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar10,(UnityEngine_Renderer *)pSVar9,_DAT_00e689d0);
      func_0x00ae92b8(&pvStack_40,0);
    }
    pvVar10 = __this->skillLst;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = &UStack_60.vModule;
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(__this_01,pvVar10);
    while (iVar11 = func_0x0097fc68(__this_01,_DAT_00e689dc), iVar11 != 0) {
      control = (UIControl *)func_0x0097fd2c(__this_01,_DAT_00e689d8);
      pUVar13 = __this->stateMgr;
      if (pUVar13 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = pUVar13->m_UIManager;
      if (__this_00 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(__this_00,control,(void *)0x0);
    }
    func_0x0097fc48(&UStack_60.vModule,_DAT_00e689e0);
    bVar2 = true;
  }
  return bVar2;
}
