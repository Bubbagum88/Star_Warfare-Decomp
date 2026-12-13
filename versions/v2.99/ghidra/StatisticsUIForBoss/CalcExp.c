// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__CalcExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x1303ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::CalcExp(StatisticsUIForBoss *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  System_String *pSVar6;
  System_String *str0;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  UserState *pUVar10;
  UIImage *pUVar11;
  UIImage *pUVar12;
  UINumeric *pUVar13;
  void *pvVar14;
  void *__this_00;
  UnitUI *ui;
  int iVar15;
  int iVar16;
  uint in_fpscr;
  float fVar17;
  undefined4 uVar18;
  UnityEngine_Vector2 UVar19;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect clip_rect;
  undefined1 extraout_var_08 [12];
  float fVar30;
  void *pvStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [20];
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_b0 [32];
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  float fStack_84;
  undefined1 auStack_80 [32];
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  int iStack_34;
  
  if (cRam00e62fa9 == '\0') {
    func_0x00b9583c(0x27b1);
    cRam00e62fa9 = '\x01';
  }
  iStack_34 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  auStack_80._28_4_ = 0.0;
  auStack_80._24_4_ = 0.0;
  auStack_80._20_4_ = 0.0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  uStack_60._0_1_ = false;
  uStack_60._1_1_ = false;
  uStack_60._2_1_ = false;
  uStack_60._3_1_ = 0;
  auStack_80._16_4_ = 0.0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = pRVar1->vUI;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 0x10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pUVar10 = __this->userState;
  ui = *(UnitUI **)((int)pvVar14 + 0x4c);
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = UserState::GetRankList(pUVar10,(void *)0x0);
  pUVar10 = __this->userState;
  if (pUVar10 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (void *)0x0;
  iVar3 = UserState::GetExp(pUVar10,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      ((void *)0x0,_DAT_00e68a78);
    func_0x00bbf674();
  }
  else {
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar14,_DAT_00e68a78);
    __this_00 = pvVar14;
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (__this_00,iVar4 + -1,_DAT_00e68e84);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (iVar3 < *(int *)((int)pvVar5 + 0xc)) {
    pUVar10 = __this->userState;
    if (pUVar10 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UserState::GetExp(pUVar10,(void *)0x0);
    iVar4 = __this->curRank;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_00,iVar4,_DAT_00e68e84);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar16 = *(int *)((int)pvVar5 + 0xc);
    iVar4 = __this->curRank;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_00,iVar4 + 1,_DAT_00e68e84);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = __this->curRank;
    iVar15 = *(int *)((int)pvVar5 + 0xc);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_00,iVar4,_DAT_00e68e84);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = iVar3 - iVar16;
    iVar15 = iVar15 - *(int *)((int)pvVar14 + 0xc);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = UIConstant::FormatNum((void *)0x0,iVar15,(void *)0x0);
    str0 = UIConstant::FormatNum((void *)0x0,iVar3,(void *)0x0);
    pUVar11 = __this->expBarBGImg;
    if (pUVar11 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_80,pUVar11);
    pvStack_40 = (void *)auStack_80._0_4_;
    pvStack_3c = (void *)auStack_80._4_4_;
    pvStack_38 = (void *)auStack_80._8_4_;
    iStack_34 = auStack_80._12_4_;
    fVar7 = (float)func_0x00ae9298(&pvStack_40,0);
    pUVar11 = __this->expBarImg;
    fStack_84 = 0.0;
    pvStack_88 = (void *)0x0;
    func_0x00ae916c(&pvStack_88,0x41200000,0,0);
    auVar20._4_12_ = extraout_var;
    auVar20._0_4_ = iVar3;
    auVar21._12_4_ = extraout_var._8_4_;
    auVar21._0_8_ = auVar20._0_8_;
    auVar21._8_4_ = fVar7;
    auVar22._4_12_ = auVar21._4_12_;
    fVar17 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    fVar30 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    auVar22._0_4_ = (fVar17 * fVar7) / fVar30;
    UVar19 = auVar22._0_8_;
    if (pUVar11 == (UIImage *)0x0) {
      auVar23._0_4_ = func_0x00bbf674();
      auVar23._4_12_ = extraout_var_00;
      UVar19 = auVar23._0_8_;
    }
    uVar2 = 0;
    UIControlVisible::SetClipOffs((UIControlVisible *)pUVar11,0,UVar19,pvStack_88);
    pUVar11 = __this->expBarImg;
    fStack_8c = 0.0;
    pvStack_90 = (void *)0x0;
    auVar24._0_4_ = func_0x00ae916c(&pvStack_90,0,0,0,uVar2);
    auVar24._4_12_ = extraout_var_01;
    UVar19 = auVar24._0_8_;
    if (pUVar11 == (UIImage *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_02;
      UVar19 = auVar25._0_8_;
    }
    uVar2 = 0;
    UIControlVisible::SetClipOffs((UIControlVisible *)pUVar11,1,UVar19,pvStack_90);
    pUVar11 = __this->expBarImg;
    auStack_b0._28_4_ = 0.0;
    auStack_b0._24_4_ = (void *)0x0;
    auVar26._0_4_ = func_0x00ae916c(auStack_b0 + 0x18,0xc1200000,0,0,uVar2);
    auVar26._4_12_ = extraout_var_03;
    UVar19 = auVar26._0_8_;
    if (pUVar11 == (UIImage *)0x0) {
      auVar27._0_4_ = func_0x00bbf674();
      auVar27._4_12_ = extraout_var_04;
      UVar19 = auVar27._0_8_;
    }
    uVar2 = 0;
    UIControlVisible::SetClipOffs((UIControlVisible *)pUVar11,2,UVar19,(void *)auStack_b0._24_4_);
    pUVar11 = __this->expBarImg;
    auStack_b0._20_4_ = (void *)0x0;
    auStack_b0._16_4_ = (void *)0x0;
    auVar28._0_4_ = func_0x00ae916c(auStack_b0 + 0x10,0,0,0,uVar2);
    auVar28._4_12_ = extraout_var_05;
    UVar19 = auVar28._0_8_;
    if (pUVar11 == (UIImage *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_06;
      UVar19 = auVar29._0_8_;
    }
    uVar2 = 0;
    UIControlVisible::SetClipOffs((UIControlVisible *)pUVar11,3,UVar19,(void *)auStack_b0._16_4_);
    pUVar11 = __this->expBarImg;
    if (pUVar11 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_b0,pUVar11);
    pvStack_50 = (void *)auStack_b0._0_4_;
    pvStack_4c = (void *)auStack_b0._4_4_;
    pvStack_48 = (void *)auStack_b0._8_4_;
    fStack_44 = (float)auStack_b0._12_4_;
    uVar2 = func_0x00ae9118(&pvStack_50,0,auStack_b0._0_4_,auStack_b0._4_4_,uVar2);
    pUVar12 = __this->expBarImg;
    if (pUVar12 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_d0 + 0x10),pUVar12);
    uStack_60 = (float)auStack_d0._16_4_;
    fStack_5c = fStack_bc;
    fStack_58 = fStack_b8;
    fStack_54 = fStack_b4;
    uVar8 = func_0x00ae9138(&uStack_60,0);
    pUVar12 = __this->expBarImg;
    if (pUVar12 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_d0,pUVar12);
    auStack_80._16_4_ = auStack_d0._0_4_;
    auStack_80._20_4_ = auStack_d0._4_4_;
    auStack_80._24_4_ = auStack_d0._8_4_;
    auStack_80._28_4_ = auStack_d0._12_4_;
    uVar9 = func_0x00ae92b8(auStack_80 + 0x10,0);
    uVar18 = VectorSignedToFloat((int)auVar22._0_4_,(byte)(in_fpscr >> 0x16) & 3);
    uStack_d4 = 0;
    uStack_d8 = 0;
    uStack_dc = 0;
    pvStack_e0 = (void *)0x0;
    clip_rect.m_XMin = (float)func_0x00ae90c0(&pvStack_e0,uVar2,uVar8,uVar18,uVar9,0);
    clip_rect.m_YMin = (float)extraout_var_07._0_4_;
    clip_rect.m_Width = (float)extraout_var_07._4_4_;
    clip_rect.m_Height = (float)extraout_var_07._8_4_;
    if (pUVar11 == (UIImage *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_08._0_4_;
      clip_rect.m_Width = (float)extraout_var_08._4_4_;
      clip_rect.m_Height = (float)extraout_var_08._8_4_;
    }
    UIControlVisible::SetClip((UIControlVisible *)pUVar11,clip_rect,pvStack_e0);
    pUVar13 = __this->expNum;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Concat((void *)0x0,str0,_DAT_00e6c5c8,pSVar6,(void *)0x0);
    if (pUVar13 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar13,ui,2,pSVar6,(void *)0x0);
  }
  else {
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
      iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e68a78);
      func_0x00bbf674();
    }
    else {
      iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e68a78);
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_00,iVar3 + -1,_DAT_00e68e84);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    auStack_80._0_4_ = *(undefined4 *)((int)pvVar14 + 0xc);
    pvVar14 = (void *)func_0x00bcd24c(_DAT_00e635dc,auStack_80);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar6 = System.String::Format((void *)0x0,_DAT_00e71c54,pvVar14,(void *)0x0);
    pUVar13 = __this->expNum;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,_DAT_00e6c5c8,pSVar6,(void *)0x0);
    if (pUVar13 == (UINumeric *)0x0) {
      func_0x00bbf674();
    }
    UINumeric::SetNumeric(pUVar13,ui,2,pSVar6,(void *)0x0);
    pUVar11 = __this->expBarImg;
    if (pUVar11 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControlVisible::ClearClip((UIControlVisible *)pUVar11,(void *)0x0);
  }
  return;
}
