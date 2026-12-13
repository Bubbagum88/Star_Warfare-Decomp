// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMVersusBattleHUD__DoAutoBalance (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x1849fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::DoAutoBalance(TDMVersusBattleHUD *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnitUI *ui;
  UINumeric *pUVar5;
  int iVar6;
  Player *pPVar7;
  UIImage *pUVar8;
  uint uVar9;
  bool bVar10;
  UnityEngine_Rect in_q0;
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
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  
  if (cRam00e722da == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x291c);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e722da = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pvVar4 = pRVar2->vUI;
  if (pvVar4 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  if (*(int *)((int)pvVar4 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar3,0);
    in_q0.m_YMin = (float)extraout_var_02._0_4_;
    in_q0.m_Width = (float)extraout_var_02._4_4_;
    in_q0.m_Height = (float)extraout_var_02._8_4_;
  }
  iVar6 = *(int *)((int)pvVar4 + 0x10);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_03._0_4_;
    in_q0.m_Width = (float)extraout_var_03._4_4_;
    in_q0.m_Height = (float)extraout_var_03._8_4_;
  }
  ui = pRVar2->vUI;
  if (ui == (UnitUI *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_04._0_4_;
    in_q0.m_Width = (float)extraout_var_04._4_4_;
    in_q0.m_Height = (float)extraout_var_04._8_4_;
  }
  if (ui->vFrame < (Frame *)0x1c) {
    uVar3 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar3,0);
    in_q0.m_YMin = (float)extraout_var_05._0_4_;
    in_q0.m_Width = (float)extraout_var_05._4_4_;
    in_q0.m_Height = (float)extraout_var_05._8_4_;
  }
  bVar10 = iVar6 != 0;
  if (bVar10) {
    ui = ui[5].monitor;
  }
  if (bVar10 && ui != (UnitUI *)0x0) {
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_06._0_4_;
      in_q0.m_Width = (float)extraout_var_06._4_4_;
      in_q0.m_Height = (float)extraout_var_06._8_4_;
    }
    iVar6 = Player::get_Team(pPVar7,(void *)0x0);
    __this->mMyTeamName = iVar6;
    pPVar7 = __this->player;
    pUVar8 = __this->mPlayerIconImage;
    if (pPVar7 == (Player *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_07._0_4_;
      in_q0.m_Width = (float)extraout_var_07._4_4_;
      in_q0.m_Height = (float)extraout_var_07._8_4_;
    }
    bVar1 = Player::GetSeatID(pPVar7,(void *)0x0);
    if (pUVar8 == (UIImage *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_08._0_4_;
      in_q0.m_Width = (float)extraout_var_08._4_4_;
      in_q0.m_Height = (float)extraout_var_08._8_4_;
    }
    UIImage::SetTexture(pUVar8,ui,1,(uint)bVar1,(void *)0x0);
    pUVar8 = __this->mPlayerIconImage;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00ba83b8();
      in_q0.m_YMin = (float)extraout_var_09._0_4_;
      in_q0.m_Width = (float)extraout_var_09._4_4_;
      in_q0.m_Height = (float)extraout_var_09._8_4_;
    }
    uVar9 = __this->mMyTeamName;
    iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar6 == 0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_10._0_4_;
      in_q0.m_Width = (float)extraout_var_10._4_4_;
      in_q0.m_Height = (float)extraout_var_10._8_4_;
    }
    if (pUVar8 == (UIImage *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_11._0_4_;
      in_q0.m_Width = (float)extraout_var_11._4_4_;
      in_q0.m_Height = (float)extraout_var_11._8_4_;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      in_q0.m_XMin = (float)func_0x00bbf534(uVar3,0);
      in_q0.m_YMin = (float)extraout_var_12._0_4_;
      in_q0.m_Width = (float)extraout_var_12._4_4_;
      in_q0.m_Height = (float)extraout_var_12._8_4_;
    }
    UIImage::SetColor(pUVar8,(UnityEngine_Color)in_q0,*(void **)(iVar6 + uVar9 * 0x10 + 0x10));
    pUVar8 = __this->mPlayerIconImage;
    pvVar4 = (void *)(__this->mPlayerIconRect).m_XMin;
    if (pUVar8 == (UIImage *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_13._0_4_;
      in_q0.m_Width = (float)extraout_var_13._4_4_;
      in_q0.m_Height = (float)extraout_var_13._8_4_;
    }
    UIImage::set_Rect(pUVar8,in_q0,pvVar4);
    uVar9 = __this->mMyTeamName;
    __this->mOppositeTeamName = (uint)(uVar9 == 0);
    pUVar5 = __this->mLeftTeamScoreNumeric;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00ba83b8();
      in_q0.m_YMin = (float)extraout_var_14._0_4_;
      in_q0.m_Width = (float)extraout_var_14._4_4_;
      in_q0.m_Height = (float)extraout_var_14._8_4_;
      uVar9 = __this->mMyTeamName;
    }
    iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar6 == 0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_15._0_4_;
      in_q0.m_Width = (float)extraout_var_15._4_4_;
      in_q0.m_Height = (float)extraout_var_15._8_4_;
    }
    if (pUVar5 == (UINumeric *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_16._0_4_;
      in_q0.m_Width = (float)extraout_var_16._4_4_;
      in_q0.m_Height = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      in_q0.m_XMin = (float)func_0x00bbf534(uVar3,0);
      in_q0.m_YMin = (float)extraout_var_17._0_4_;
      in_q0.m_Width = (float)extraout_var_17._4_4_;
      in_q0.m_Height = (float)extraout_var_17._8_4_;
    }
    UINumeric::SetColor(pUVar5,(UnityEngine_Color)in_q0,*(void **)(iVar6 + uVar9 * 0x10 + 0x10));
    pUVar5 = __this->mRightTeamScoreNumeric;
    uVar9 = __this->mOppositeTeamName;
    iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar6 == 0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_18._0_4_;
      in_q0.m_Width = (float)extraout_var_18._4_4_;
      in_q0.m_Height = (float)extraout_var_18._8_4_;
    }
    if (pUVar5 == (UINumeric *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_19._0_4_;
      in_q0.m_Width = (float)extraout_var_19._4_4_;
      in_q0.m_Height = (float)extraout_var_19._8_4_;
    }
    if (*(uint *)(iVar6 + 0xc) <= uVar9) {
      uVar3 = func_0x00bc04b4();
      in_q0.m_XMin = (float)func_0x00bbf534(uVar3,0);
      in_q0.m_YMin = (float)extraout_var_20._0_4_;
      in_q0.m_Width = (float)extraout_var_20._4_4_;
      in_q0.m_Height = (float)extraout_var_20._8_4_;
    }
    UINumeric::SetColor(pUVar5,(UnityEngine_Color)in_q0,*(void **)(iVar6 + uVar9 * 0x10 + 0x10));
    (**(code **)((int)__this->klass + 0x164))(__this,*(undefined4 *)((int)__this->klass + 0x168));
    if (__this->mVSRebirth != (WaitVSRebirthHUD *)0x0) {
      __this->mVSRebirth->mIsAutoBalanced = true;
      return;
    }
  }
  return;
}
