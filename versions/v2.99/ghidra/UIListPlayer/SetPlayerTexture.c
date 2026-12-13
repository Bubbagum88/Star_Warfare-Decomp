// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x40a10c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetPlayerTexture
               (UIListPlayer *__this,int listID,UnitUI *ui,RoomPlayer *player,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitUI *ui_00;
  float fVar4;
  float fVar5;
  float fVar6;
  UIImage *pUVar7;
  undefined4 uVar8;
  System_String *pSVar9;
  float fVar10;
  float fVar11;
  void *pvVar12;
  void *pvVar13;
  UIControl *__this_00;
  UnitUI *ui_01;
  UIControlVisible *pUVar14;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_05 [12];
  void *pvStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [20];
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  undefined1 auStack_230 [52];
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [20];
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [20];
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined1 auStack_190 [20];
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  void *pvStack_170;
  float fStack_16c;
  undefined1 auStack_168 [20];
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined1 auStack_148 [32];
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  int iStack_7c;
  void *pvStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  
  if (cRam00e72d86 == '\0') {
    func_0x00b9583c(0x2d30);
    cRam00e72d86 = '\x01';
  }
  fStack_5c = 0.0;
  pvStack_60 = (void *)0x0;
  pvStack_64 = (void *)0x0;
  fStack_6c = 0.0;
  fStack_70 = 0.0;
  fStack_74 = 0.0;
  iStack_7c = 0;
  pvStack_80 = (void *)0x0;
  pvStack_84 = (void *)0x0;
  fStack_8c = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  fStack_9c = 0.0;
  pvStack_a0 = (void *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_ac = 0.0;
  fStack_b0 = 0.0;
  fStack_b4 = 0.0;
  fStack_bc = 0.0;
  pvStack_c0 = (void *)0x0;
  pvStack_c4 = (void *)0x0;
  fStack_cc = 0.0;
  pvStack_d0 = (void *)0x0;
  pvStack_d4 = (void *)0x0;
  fStack_dc = 0.0;
  fStack_e0 = 0.0;
  fStack_e4 = 0.0;
  iStack_ec = 0;
  pvStack_f0 = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  uStack_fc = 0;
  uStack_100 = 0;
  uStack_104 = 0;
  fStack_10c = 0.0;
  pvStack_110 = (void *)0x0;
  pvStack_114 = (void *)0x0;
  fStack_11c = 0.0;
  fStack_120 = 0.0;
  fStack_124 = 0.0;
  auStack_148._28_4_ = 0.0;
  auStack_148._24_4_ = 0.0;
  auStack_148._20_4_ = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  pvStack_118 = (void *)0x0;
  fStack_128 = 0.0;
  auStack_148._16_4_ = 0.0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar12 + 0x7c);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0xf) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar13 = __this->m_playerLst;
  ui_01 = *(UnitUI **)((int)pvVar12 + 0x48);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_148,pvVar12);
  pvStack_68 = (void *)auStack_148._0_4_;
  pvStack_64 = (void *)auStack_148._4_4_;
  pvStack_60 = (void *)auStack_148._8_4_;
  fStack_5c = (float)auStack_148._12_4_;
  fVar4 = (float)func_0x00ae9298(&pvStack_68,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = *(UIControl **)((int)pvVar12 + 0x40);
  if (__this_00 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = *(UIControlVisible **)((int)pvVar12 + 0x40);
  if (player == (RoomPlayer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = RoomPlayer::get_RankID(player,(void *)0x0);
  if (pUVar14 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetSpriteTexture(pUVar14,0,ui_01,0,bVar1 + 0x15,(void *)0x0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = __this->m_playerLst;
  pUVar14 = *(UIControlVisible **)((int)pvVar12 + 0x40);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_168 + 0x10),pvVar12);
  pvStack_78 = (void *)auStack_168._16_4_;
  fStack_74 = fStack_154;
  fStack_70 = fStack_150;
  fStack_6c = fStack_14c;
  fVar5 = (float)func_0x00ae92b8(&pvStack_78,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_168,pvVar12);
  pvStack_88 = (void *)auStack_168._0_4_;
  pvStack_84 = (void *)auStack_168._4_4_;
  pvStack_80 = (void *)auStack_168._8_4_;
  iStack_7c = auStack_168._12_4_;
  fVar6 = (float)func_0x00ae92b8(&pvStack_88,0);
  fStack_16c = 0.0;
  pvStack_170 = (void *)0x0;
  auVar15._0_4_ = func_0x00ae916c(&pvStack_170,fVar5 + -10.0,fVar6 + -10.0,0);
  auVar15._4_12_ = extraout_var;
  size = auVar15._0_8_;
  if (pUVar14 == (UIControlVisible *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_00;
    size = auVar16._0_8_;
  }
  UIControlVisible::SetSpriteSize(pUVar14,0,size,pvStack_170);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = __this->m_playerLst;
  pUVar7 = *(UIImage **)((int)pvVar12 + 0x40);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_190 + 0x10),pvVar12);
  pvStack_98 = (void *)auStack_190._16_4_;
  fStack_94 = fStack_17c;
  fStack_90 = fStack_178;
  fStack_8c = fStack_174;
  fVar5 = (float)func_0x00ae9118(&pvStack_98,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_190,pvVar12);
  pvStack_a8 = (void *)auStack_190._0_4_;
  pvStack_a4 = (void *)auStack_190._4_4_;
  pvStack_a0 = (void *)auStack_190._8_4_;
  fStack_9c = (float)auStack_190._12_4_;
  fVar6 = (float)func_0x00ae9298(&pvStack_a8,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_1b0 + 0x10),pvVar12);
  pvStack_b8 = (void *)auStack_1b0._16_4_;
  fStack_b4 = fStack_19c;
  fStack_b0 = fStack_198;
  fStack_ac = fStack_194;
  uVar3 = func_0x00ae9138(&pvStack_b8,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_1b0,pvVar12);
  pvStack_c8 = (void *)auStack_1b0._0_4_;
  pvStack_c4 = (void *)auStack_1b0._4_4_;
  pvStack_c0 = (void *)auStack_1b0._8_4_;
  fStack_bc = (float)auStack_1b0._12_4_;
  uVar8 = func_0x00ae92b8(&pvStack_c8,0);
  auStack_1d0._28_4_ = 0.0;
  auStack_1d0._24_4_ = 0.0;
  auStack_1d0._20_4_ = 0.0;
  auStack_1d0._16_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_1d0 + 0x10,fVar5 + fVar6 + -70.0 + -10.0,uVar3,
                                        0x428c0000,uVar8,0);
  value.m_YMin = (float)extraout_var_01._0_4_;
  value.m_Width = (float)extraout_var_01._4_4_;
  value.m_Height = (float)extraout_var_01._8_4_;
  if (pUVar7 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_02._0_4_;
    value.m_Width = (float)extraout_var_02._4_4_;
    value.m_Height = (float)extraout_var_02._8_4_;
  }
  UIImage::set_Rect(pUVar7,value,(void *)auStack_1d0._16_4_);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (player == (RoomPlayer *)0x0) {
    func_0x00bbf674();
  }
  pSVar9 = RoomPlayer::getPlayerName(player,(void *)0x0);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(System_String **)((int)pvVar12 + 0x44) = pSVar9;
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  pvVar13 = __this->m_playerLst;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = *(void **)((int)pvVar13 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_1d0,pvVar13);
  pvStack_d8 = (void *)auStack_1d0._0_4_;
  pvStack_d4 = (void *)auStack_1d0._4_4_;
  pvStack_d0 = (void *)auStack_1d0._8_4_;
  fStack_cc = (float)auStack_1d0._12_4_;
  fVar5 = (float)func_0x00ae9118(&pvStack_d8,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar13 = __this->m_playerLst;
  fVar6 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = *(void **)((int)pvVar13 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_1f0 + 0x10),pvVar13);
  pvStack_e8 = (void *)auStack_1f0._16_4_;
  fStack_e4 = fStack_1dc;
  fStack_e0 = fStack_1d8;
  fStack_dc = fStack_1d4;
  fVar10 = (float)func_0x00ae9138(&pvStack_e8,0);
  pvVar13 = __this->m_playerLst;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = *(void **)((int)pvVar13 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_1f0,pvVar13);
  pvStack_f8 = (void *)auStack_1f0._0_4_;
  pvStack_f4 = (void *)auStack_1f0._4_4_;
  pvStack_f0 = (void *)auStack_1f0._8_4_;
  iStack_ec = auStack_1f0._12_4_;
  fVar11 = (float)func_0x00ae92b8(&pvStack_f8,0);
  pvVar13 = __this->m_playerLst;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = *(void **)((int)pvVar13 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_230 + 0x30),pvVar13);
  pvStack_108 = (void *)auStack_230._48_4_;
  uStack_104 = uStack_1fc;
  uStack_100 = uStack_1f8;
  uStack_fc = uStack_1f4;
  uVar3 = func_0x00ae92b8(&pvStack_108,0);
  auStack_230._44_4_ = 0.0;
  auStack_230._40_4_ = 0.0;
  auStack_230._36_4_ = 0.0;
  auStack_230[0x20] = false;
  auStack_230[0x21] = false;
  auStack_230[0x22] = false;
  auStack_230[0x23] = 0;
  rct.m_XMin = (float)func_0x00ae90c0(auStack_230 + 0x20,fVar5 + 50.0 + 20.0 + 10.0,
                                      (fVar6 - fVar10) - fVar11,fVar4 + -70.0 + -50.0,uVar3,0);
  rct.m_YMin = (float)extraout_var_03._0_4_;
  rct.m_Width = (float)extraout_var_03._4_4_;
  rct.m_Height = (float)extraout_var_03._8_4_;
  UIConstant::GetRectForScreenAdaptived(auStack_230 + 0x10,rct,(void *)0x0);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar12 + 0x48) = auStack_230._16_4_;
  *(undefined4 *)((int)pvVar12 + 0x4c) = auStack_230._20_4_;
  *(undefined4 *)((int)pvVar12 + 0x50) = auStack_230._24_4_;
  *(undefined4 *)((int)pvVar12 + 0x54) = auStack_230._28_4_;
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar14 = *(UIControlVisible **)((int)pvVar12 + 0x58);
  if (pUVar14 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetSpriteTexture(pUVar14,0,ui_00,0,listID,(void *)0x0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = __this->m_playerLst;
  pUVar7 = *(UIImage **)((int)pvVar12 + 0x58);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar13,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_230,pvVar12);
  pvStack_118 = (void *)auStack_230._0_4_;
  pvStack_114 = (void *)auStack_230._4_4_;
  pvStack_110 = (void *)auStack_230._8_4_;
  fStack_10c = (float)auStack_230._12_4_;
  fVar4 = (float)func_0x00ae9118(&pvStack_118,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_250 + 0x10),pvVar12);
  fStack_128 = (float)auStack_250._16_4_;
  fStack_124 = fStack_23c;
  fStack_120 = fStack_238;
  fStack_11c = fStack_234;
  uVar3 = func_0x00ae9138(&fStack_128,0);
  pvVar12 = __this->m_playerLst;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,listID,_DAT_00e69224);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = *(void **)((int)pvVar12 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_250,pvVar12);
  auStack_148._16_4_ = auStack_250._0_4_;
  auStack_148._20_4_ = auStack_250._4_4_;
  auStack_148._24_4_ = auStack_250._8_4_;
  auStack_148._28_4_ = auStack_250._12_4_;
  uVar8 = func_0x00ae92b8(auStack_148 + 0x10,0);
  uStack_254 = 0;
  uStack_258 = 0;
  uStack_25c = 0;
  pvStack_260 = (void *)0x0;
  value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_260,fVar4 + 20.0,uVar3,0x42480000,uVar8,0);
  value_00.m_YMin = (float)extraout_var_04._0_4_;
  value_00.m_Width = (float)extraout_var_04._4_4_;
  value_00.m_Height = (float)extraout_var_04._8_4_;
  if (pUVar7 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_05._0_4_;
    value_00.m_Width = (float)extraout_var_05._4_4_;
    value_00.m_Height = (float)extraout_var_05._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_00,pvStack_260);
  return;
}
