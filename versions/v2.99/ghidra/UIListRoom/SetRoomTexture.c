// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__SetRoomTexture (UIListRoom_o* __this, int32_t listID, UnitUI_o* ui, Room_o* room, const MethodInfo* method);
// RVA 0x40cac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetRoomTexture(UIListRoom *__this,int listID,UnitUI *ui,Room *room,void *method)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  UIImage *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  System_String *pSVar10;
  float fVar11;
  undefined4 uVar12;
  uint uVar13;
  void *pvVar14;
  UIControl *pUVar15;
  UIControlVisible *pUVar16;
  int iVar17;
  void *pvVar18;
  int iVar19;
  FrUIText *pFVar20;
  bool bVar21;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect rct;
  UnityEngine_Rect color;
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
  UnityEngine_Rect value_01;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_39 [12];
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
  undefined8 uVar22;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined1 auStack_348 [20];
  void *pvStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [20];
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  undefined1 auStack_2f8 [20];
  void *pvStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  undefined1 auStack_2d8 [20];
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined1 auStack_2b8 [32];
  void *pvStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  float fStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  Anim *pAStack_270;
  Frame *pFStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  int iStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  float fStack_24c;
  void *pvStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  void *pvStack_230;
  float fStack_22c;
  void *pvStack_228;
  void *pvStack_224;
  void *pvStack_220;
  float fStack_21c;
  void *pvStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  void *pvStack_200;
  float fStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  void *pvStack_1f0;
  float fStack_1ec;
  void *pvStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  int iStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  void *pvStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  short sStack_182;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  float fStack_174;
  void *pvStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  void *pvStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  int iStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  float fStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  
  if (cRam00e72d93 == '\0') {
    func_0x00b9583c(0x2d3b);
    cRam00e72d93 = '\x01';
  }
  iVar17 = 0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  fStack_78 = 0.0;
  fStack_7c = 0.0;
  fStack_84 = 0.0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 0.0;
  fStack_f4 = 0.0;
  pvStack_f8 = (void *)0x0;
  pvStack_fc = (void *)0x0;
  iStack_104 = 0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  uStack_114 = 0;
  uStack_118 = 0;
  pvStack_11c = (void *)0x0;
  fStack_124 = 0.0;
  pvStack_128 = (void *)0x0;
  pvStack_12c = (void *)0x0;
  fStack_134 = 0.0;
  fStack_138 = 0.0;
  fStack_13c = 0.0;
  fStack_144 = 0.0;
  pvStack_148 = (void *)0x0;
  pvStack_14c = (void *)0x0;
  fStack_154 = 0.0;
  pvStack_158 = (void *)0x0;
  pvStack_15c = (void *)0x0;
  fStack_164 = 0.0;
  fStack_168 = 0.0;
  fStack_16c = 0.0;
  fStack_174 = 0.0;
  pvStack_178 = (void *)0x0;
  pvStack_17c = (void *)0x0;
  fStack_18c = 0.0;
  pvStack_190 = (void *)0x0;
  pvStack_194 = (void *)0x0;
  fStack_19c = 0.0;
  fStack_1a0 = 0.0;
  fStack_1a4 = 0.0;
  fStack_1ac = 0.0;
  pvStack_1b0 = (void *)0x0;
  pvStack_1b4 = (void *)0x0;
  iStack_1bc = 0;
  pvStack_1c0 = (void *)0x0;
  pvStack_1c4 = (void *)0x0;
  fStack_1cc = 0.0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1d4 = (void *)0x0;
  fStack_1dc = 0.0;
  fStack_1e0 = 0.0;
  fStack_1e4 = 0.0;
  fStack_1ec = 0.0;
  pvStack_1f0 = (void *)0x0;
  pvStack_1f4 = (void *)0x0;
  fStack_1fc = 0.0;
  pvStack_200 = (void *)0x0;
  pvStack_204 = (void *)0x0;
  fStack_20c = 0.0;
  fStack_210 = 0.0;
  fStack_214 = 0.0;
  fStack_21c = 0.0;
  pvStack_220 = (void *)0x0;
  pvStack_224 = (void *)0x0;
  fStack_22c = 0.0;
  pvStack_230 = (void *)0x0;
  pvStack_234 = (void *)0x0;
  fStack_23c = 0.0;
  fStack_240 = 0.0;
  fStack_244 = 0.0;
  fStack_24c = 0.0;
  pvStack_250 = (void *)0x0;
  pvStack_254 = (void *)0x0;
  iStack_25c = 0;
  pvStack_260 = (void *)0x0;
  pvStack_264 = (void *)0x0;
  pFStack_26c = (Frame *)0x0;
  pAStack_270 = (Anim *)0x0;
  pvStack_274 = (void *)0x0;
  fStack_27c = 0.0;
  pvStack_280 = (void *)0x0;
  pvStack_284 = (void *)0x0;
  fStack_28c = 0.0;
  fStack_290 = 0.0;
  fStack_294 = 0.0;
  auStack_2b8._28_4_ = 0.0;
  auStack_2b8._24_4_ = (void *)0x0;
  auStack_2b8._20_4_ = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  pvStack_110 = (void *)0x0;
  pvStack_120 = (void *)0x0;
  pvStack_130 = (void *)0x0;
  pvStack_140 = (void *)0x0;
  pvStack_150 = (void *)0x0;
  pvStack_160 = (void *)0x0;
  pvStack_170 = (void *)0x0;
  pvStack_180 = (void *)0x0;
  sStack_182 = 0;
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  pvStack_208 = (void *)0x0;
  pvStack_218 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  pvStack_238 = (void *)0x0;
  pvStack_248 = (void *)0x0;
  pvStack_258 = (void *)0x0;
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  auStack_2b8._16_4_ = (void *)0x0;
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  sVar4 = Room::getPing(room,(void *)0x0);
  iVar19 = (int)sVar4;
  if (0x32 < iVar19) {
    iVar17 = 1;
    bVar21 = SBORROW4(iVar19,0x65);
    iVar1 = iVar19 + -0x65;
    if (100 < iVar19) {
      iVar17 = 2;
      bVar21 = SBORROW4(iVar19,0xc9);
      iVar1 = iVar19 + -0xc9;
    }
    if ((iVar1 < 0 == bVar21) && (iVar17 = 3, 0x15e < iVar19)) {
      iVar17 = 4;
    }
  }
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x40);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x40);
  if (pUVar16 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetSpriteTexture(pUVar16,0,ui,10,iVar17,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = __this->m_roomLst;
  pUVar5 = *(UIImage **)((int)pvVar14 + 0x40);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
  pvStack_70 = (void *)auStack_2b8._0_4_;
  pvStack_6c = (void *)auStack_2b8._4_4_;
  pvStack_68 = (void *)auStack_2b8._8_4_;
  fStack_64 = (float)auStack_2b8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_70,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
  pvStack_80 = (void *)auStack_2d8._16_4_;
  fStack_7c = fStack_2c4;
  fStack_78 = fStack_2c0;
  fStack_74 = fStack_2bc;
  fVar7 = (float)func_0x00ae9298(&pvStack_80,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
  pvStack_90 = (void *)auStack_2d8._0_4_;
  pvStack_8c = (void *)auStack_2d8._4_4_;
  pvStack_88 = (void *)auStack_2d8._8_4_;
  fStack_84 = (float)auStack_2d8._12_4_;
  fVar8 = (float)func_0x00ae9138(&pvStack_90,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2f8 + 0x10),pvVar14);
  pvStack_a0 = (void *)auStack_2f8._16_4_;
  pvStack_9c = pvStack_2e4;
  fStack_98 = fStack_2e0;
  fStack_94 = fStack_2dc;
  uVar9 = func_0x00ae92b8(&pvStack_a0,0);
  auStack_2f8._12_4_ = 0.0;
  auStack_2f8._8_4_ = (void *)0x0;
  auStack_2f8._4_4_ = (void *)0x0;
  auStack_2f8._0_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_2f8,fVar6 + fVar7 + -80.0,fVar8 + -20.0,0x42a00000,
                                        uVar9,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar5,value,(void *)auStack_2f8._0_4_);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x44);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Room::getGameMode(room,(void *)0x0);
  if (bVar2 == 2) {
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x44);
    if (room == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getMapID(room,(void *)0x0);
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar17 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
    if (pUVar16 == (UIControlVisible *)0x0) {
      func_0x00bbf674();
    }
    uVar13 = (uint)bVar2 - iVar17;
    iVar17 = 8;
  }
  else {
    if (room == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getGameMode(room,(void *)0x0);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x44);
    if (room == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = Room::getMapID(room,(void *)0x0);
    uVar13 = (uint)bVar3;
    if (bVar2 == 1) {
      if (pUVar16 == (UIControlVisible *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = 7;
    }
    else {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar17 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x60);
      iVar19 = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100);
      if (pUVar16 == (UIControlVisible *)0x0) {
        func_0x00bbf674();
      }
      uVar13 = (uVar13 - iVar19) - iVar17;
      iVar17 = 9;
    }
  }
  UIControlVisible::SetSpriteTexture(pUVar16,0,ui,iVar17,uVar13,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = __this->m_roomLst;
  pUVar5 = *(UIImage **)((int)pvVar14 + 0x44);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
  pvStack_b0 = (void *)auStack_2b8._0_4_;
  pvStack_ac = (void *)auStack_2b8._4_4_;
  pvStack_a8 = (void *)auStack_2b8._8_4_;
  fStack_a4 = (float)auStack_2b8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_b0,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
  pvStack_c0 = (void *)auStack_2d8._16_4_;
  fStack_bc = fStack_2c4;
  fStack_b8 = fStack_2c0;
  fStack_b4 = fStack_2bc;
  fVar7 = (float)func_0x00ae9298(&pvStack_c0,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
  pvStack_d0 = (void *)auStack_2d8._0_4_;
  pvStack_cc = (void *)auStack_2d8._4_4_;
  pvStack_c8 = (void *)auStack_2d8._8_4_;
  fStack_c4 = (float)auStack_2d8._12_4_;
  fVar8 = (float)func_0x00ae9138(&pvStack_d0,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2f8 + 0x10),pvVar14);
  pvStack_e0 = (void *)auStack_2f8._16_4_;
  pvStack_dc = pvStack_2e4;
  fStack_d8 = fStack_2e0;
  fStack_d4 = fStack_2dc;
  uVar9 = func_0x00ae92b8(&pvStack_e0,0);
  auStack_2f8._12_4_ = 0.0;
  auStack_2f8._8_4_ = (void *)0x0;
  auStack_2f8._4_4_ = (void *)0x0;
  auStack_2f8._0_4_ = (void *)0x0;
  value_00.m_XMin =
       (float)func_0x00ae90c0(auStack_2f8,fVar6 + fVar7 + -80.0 + -92.0,fVar8 + 1.0,0x42b80000,uVar9
                              ,0);
  value_00.m_YMin = (float)extraout_var_01._0_4_;
  value_00.m_Width = (float)extraout_var_01._4_4_;
  value_00.m_Height = (float)extraout_var_01._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_02._0_4_;
    value_00.m_Width = (float)extraout_var_02._4_4_;
    value_00.m_Height = (float)extraout_var_02._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_00,(void *)auStack_2f8._0_4_);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  pSVar10 = Room::getRoomName(room,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(System_String **)((int)pvVar14 + 0x4c) = pSVar10;
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  pvVar18 = __this->m_roomLst;
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = *(void **)((int)pvVar18 + 0x3c);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_318 + 0x10),pvVar18);
  pvStack_f0 = (void *)auStack_318._16_4_;
  fStack_ec = fStack_304;
  fStack_e8 = fStack_300;
  fStack_e4 = fStack_2fc;
  fVar6 = (float)func_0x00ae9118(&pvStack_f0,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar18 = __this->m_roomLst;
  fVar7 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = *(void **)((int)pvVar18 + 0x3c);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_318,pvVar18);
  pvStack_100 = (void *)auStack_318._0_4_;
  pvStack_fc = (void *)auStack_318._4_4_;
  pvStack_f8 = (void *)auStack_318._8_4_;
  fStack_f4 = (float)auStack_318._12_4_;
  fVar8 = (float)func_0x00ae9138(&pvStack_100,0);
  pvVar18 = __this->m_roomLst;
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = *(void **)((int)pvVar18 + 0x3c);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_328,pvVar18);
  pvStack_110 = (void *)auStack_328._0_4_;
  pvStack_10c = (void *)auStack_328._4_4_;
  pvStack_108 = (void *)auStack_328._8_4_;
  iStack_104 = auStack_328._12_4_;
  fVar11 = (float)func_0x00ae92b8(&pvStack_110,0);
  pvVar18 = __this->m_roomLst;
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = *(void **)((int)pvVar18 + 0x3c);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_348 + 0x10),pvVar18);
  pvStack_120 = (void *)auStack_348._16_4_;
  pvStack_11c = pvStack_334;
  uStack_118 = uStack_330;
  uStack_114 = uStack_32c;
  uVar9 = func_0x00ae92b8(&pvStack_120,0);
  auStack_348._12_4_ = (Frame *)0x0;
  auStack_348._8_4_ = (Anim *)0x0;
  auStack_348._4_4_ = (void *)0x0;
  auStack_348._0_4_ = (void *)0x0;
  rct.m_XMin = (float)func_0x00ae90c0(auStack_348,fVar6 + 60.0,((fVar7 - fVar8) + 16.0) - fVar11,
                                      0x43c80000,uVar9,0);
  rct.m_YMin = (float)extraout_var_03._0_4_;
  rct.m_Width = (float)extraout_var_03._4_4_;
  rct.m_Height = (float)extraout_var_03._8_4_;
  color = UIConstant::GetRectForScreenAdaptived(&uStack_358,rct,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_04._0_4_;
    color.m_Width = (float)extraout_var_04._4_4_;
    color.m_Height = (float)extraout_var_04._8_4_;
  }
  *(undefined4 *)((int)pvVar14 + 0x50) = uStack_358;
  *(undefined4 *)((int)pvVar14 + 0x54) = uStack_354;
  *(undefined4 *)((int)pvVar14 + 0x58) = uStack_350;
  *(undefined4 *)((int)pvVar14 + 0x5c) = uStack_34c;
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_05._0_4_;
    color.m_Width = (float)extraout_var_05._4_4_;
    color.m_Height = (float)extraout_var_05._8_4_;
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_06._0_4_;
    color.m_Width = (float)extraout_var_06._4_4_;
    color.m_Height = (float)extraout_var_06._8_4_;
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 100);
  if (pUVar15 == (UIControl *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_07._0_4_;
    color.m_Width = (float)extraout_var_07._4_4_;
    color.m_Height = (float)extraout_var_07._8_4_;
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_08._0_4_;
    color.m_Width = (float)extraout_var_08._4_4_;
    color.m_Height = (float)extraout_var_08._8_4_;
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    color.m_XMin = (float)func_0x00bbf674();
    color.m_YMin = (float)extraout_var_09._0_4_;
    color.m_Width = (float)extraout_var_09._4_4_;
    color.m_Height = (float)extraout_var_09._8_4_;
  }
  if (*(int *)((int)pvVar14 + 100) != 0) {
    pvVar14 = __this->mMapNameDescriptions;
    if (room == (Room *)0x0) {
      color.m_XMin = (float)func_0x00bbf674();
      color.m_YMin = (float)extraout_var_10._0_4_;
      color.m_Width = (float)extraout_var_10._4_4_;
      color.m_Height = (float)extraout_var_10._8_4_;
    }
    bVar2 = Room::getMapID(room,(void *)0x0);
    if (pvVar14 == (void *)0x0) {
      color.m_XMin = (float)func_0x00bbf674();
      color.m_YMin = (float)extraout_var_11._0_4_;
      color.m_Width = (float)extraout_var_11._4_4_;
      color.m_Height = (float)extraout_var_11._8_4_;
    }
    if (*(uint *)((int)pvVar14 + 0xc) <= (uint)bVar2) {
      uVar9 = func_0x00bc04b4();
      color.m_XMin = (float)func_0x00bbf534(uVar9,0);
      color.m_YMin = (float)extraout_var_12._0_4_;
      color.m_Width = (float)extraout_var_12._4_4_;
      color.m_Height = (float)extraout_var_12._8_4_;
    }
    if (*(int *)((int)pvVar14 + (uint)bVar2 * 4 + 0x10) != 0) {
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        color.m_XMin = (float)func_0x00bbf674();
        color.m_YMin = (float)extraout_var_13._0_4_;
        color.m_Width = (float)extraout_var_13._4_4_;
        color.m_Height = (float)extraout_var_13._8_4_;
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        color.m_XMin = (float)func_0x00bbf674();
        color.m_YMin = (float)extraout_var_14._0_4_;
        color.m_Width = (float)extraout_var_14._4_4_;
        color.m_Height = (float)extraout_var_14._8_4_;
      }
      pvVar18 = __this->mMapNameDescriptions;
      pFVar20 = *(FrUIText **)((int)pvVar14 + 100);
      if (room == (Room *)0x0) {
        color.m_XMin = (float)func_0x00bbf674();
        color.m_YMin = (float)extraout_var_15._0_4_;
        color.m_Width = (float)extraout_var_15._4_4_;
        color.m_Height = (float)extraout_var_15._8_4_;
      }
      bVar2 = Room::getMapID(room,(void *)0x0);
      fVar6 = extraout_s4;
      if (pvVar18 == (void *)0x0) {
        color.m_XMin = (float)func_0x00bbf674();
        color.m_YMin = (float)extraout_var_16._0_4_;
        color.m_Width = (float)extraout_var_16._4_4_;
        color.m_Height = (float)extraout_var_16._8_4_;
        fVar6 = extraout_s4_00;
      }
      if (*(uint *)((int)pvVar18 + 0xc) <= (uint)bVar2) {
        uVar9 = func_0x00bc04b4();
        color.m_XMin = (float)func_0x00bbf534(uVar9,0);
        color.m_YMin = (float)extraout_var_17._0_4_;
        color.m_Width = (float)extraout_var_17._4_4_;
        color.m_Height = (float)extraout_var_17._8_4_;
        fVar6 = extraout_s4_01;
      }
      pSVar10 = *(System_String **)((int)pvVar18 + (uint)bVar2 * 4 + 0x10);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        color.m_XMin = (float)func_0x00ba83b8();
        color.m_YMin = (float)extraout_var_18._0_4_;
        color.m_Width = (float)extraout_var_18._4_4_;
        color.m_Height = (float)extraout_var_18._8_4_;
        fVar6 = extraout_s4_02;
      }
      pvVar14 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
      if (pFVar20 == (FrUIText *)0x0) {
        color.m_XMin = (float)func_0x00bbf674();
        color.m_YMin = (float)extraout_var_19._0_4_;
        color.m_Width = (float)extraout_var_19._4_4_;
        color.m_Height = (float)extraout_var_19._8_4_;
        fVar6 = extraout_s4_03;
      }
      FrUIText::Set(pFVar20,_DAT_00e70fd8,pSVar10,(UnityEngine_Color)color,fVar6,pvVar14);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pFVar20 = *(FrUIText **)((int)pvVar14 + 100);
      if (pFVar20 == (FrUIText *)0x0) {
        func_0x00bbf674();
      }
      FrUIText::set_AlignStyle(pFVar20,0,(void *)0x0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar18 = __this->m_roomLst;
      pFVar20 = *(FrUIText **)((int)pvVar14 + 100);
      if (pvVar18 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar18,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
      pvStack_130 = (void *)auStack_2b8._0_4_;
      pvStack_12c = (void *)auStack_2b8._4_4_;
      pvStack_128 = (void *)auStack_2b8._8_4_;
      fStack_124 = (float)auStack_2b8._12_4_;
      fVar6 = (float)func_0x00ae9118(&pvStack_130,0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
      pvStack_140 = (void *)auStack_2d8._16_4_;
      fStack_13c = fStack_2c4;
      fStack_138 = fStack_2c0;
      fStack_134 = fStack_2bc;
      fVar7 = (float)func_0x00ae9138(&pvStack_140,0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
      pvStack_150 = (void *)auStack_2d8._0_4_;
      pvStack_14c = (void *)auStack_2d8._4_4_;
      pvStack_148 = (void *)auStack_2d8._8_4_;
      fStack_144 = (float)auStack_2d8._12_4_;
      uVar9 = func_0x00ae92b8(&pvStack_150,0);
      fStack_2dc = 0.0;
      fStack_2e0 = 0.0;
      pvStack_2e4 = (void *)0x0;
      auStack_2f8._16_4_ = (void *)0x0;
      value_01.m_XMin =
           (float)func_0x00ae90c0(auStack_2f8 + 0x10,fVar6 + 60.0,fVar7 + -30.0,0x43c80000,uVar9,0);
      value_01.m_YMin = (float)extraout_var_20._0_4_;
      value_01.m_Width = (float)extraout_var_20._4_4_;
      value_01.m_Height = (float)extraout_var_20._8_4_;
      if (pFVar20 == (FrUIText *)0x0) {
        value_01.m_XMin = (float)func_0x00bbf674();
        value_01.m_YMin = (float)extraout_var_21._0_4_;
        value_01.m_Width = (float)extraout_var_21._4_4_;
        value_01.m_Height = (float)extraout_var_21._8_4_;
      }
      FrUIText::set_Rect(pFVar20,value_01,(void *)auStack_2f8._16_4_);
    }
  }
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x60);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pFVar20 = *(FrUIText **)((int)pvVar14 + 0x60);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Room::getJoinedPlayer(room,(void *)0x0);
  auStack_348[0] = bVar2;
  pvVar14 = (void *)func_0x00bcd24c(_DAT_00e6379c,auStack_348);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Room::getMaxPlayer(room,(void *)0x0);
  uStack_358 = CONCAT31(uStack_358._1_3_,bVar2);
  pvVar18 = (void *)func_0x00bcd24c(_DAT_00e6379c,&uStack_358);
  color_00.g = (float)extraout_var_22._0_4_;
  color_00.b = (float)extraout_var_22._4_4_;
  color_00.a = (float)extraout_var_22._8_4_;
  color_00.r = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    color_00.r = (float)func_0x00ba83b8();
    color_00.g = (float)extraout_var_23._0_4_;
    color_00.b = (float)extraout_var_23._4_4_;
    color_00.a = (float)extraout_var_23._8_4_;
  }
  pSVar10 = System.String::Concat((void *)0x0,pvVar14,_DAT_00e6c5c8,pvVar18,(void *)0x0);
  fVar6 = extraout_s4_04;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color_00.r = (float)func_0x00ba83b8();
    color_00.g = (float)extraout_var_24._0_4_;
    color_00.b = (float)extraout_var_24._4_4_;
    color_00.a = (float)extraout_var_24._8_4_;
    fVar6 = extraout_s4_05;
  }
  pvVar14 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pFVar20 == (FrUIText *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_25._0_4_;
    color_00.b = (float)extraout_var_25._4_4_;
    color_00.a = (float)extraout_var_25._8_4_;
    fVar6 = extraout_s4_06;
  }
  FrUIText::Set(pFVar20,_DAT_00e70fd8,pSVar10,color_00,fVar6,pvVar14);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pFVar20 = *(FrUIText **)((int)pvVar14 + 0x60);
  if (pFVar20 == (FrUIText *)0x0) {
    func_0x00bbf674();
  }
  FrUIText::set_AlignStyle(pFVar20,3,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar18 = __this->m_roomLst;
  pFVar20 = *(FrUIText **)((int)pvVar14 + 0x60);
  if (pvVar18 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar18,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
  pvStack_160 = (void *)auStack_2b8._0_4_;
  pvStack_15c = (void *)auStack_2b8._4_4_;
  pvStack_158 = (void *)auStack_2b8._8_4_;
  fStack_154 = (float)auStack_2b8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_160,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
  pvStack_170 = (void *)auStack_2d8._16_4_;
  fStack_16c = fStack_2c4;
  fStack_168 = fStack_2c0;
  fStack_164 = fStack_2bc;
  fVar7 = (float)func_0x00ae9138(&pvStack_170,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
  pvStack_180 = (void *)auStack_2d8._0_4_;
  pvStack_17c = (void *)auStack_2d8._4_4_;
  pvStack_178 = (void *)auStack_2d8._8_4_;
  fStack_174 = (float)auStack_2d8._12_4_;
  uVar9 = func_0x00ae92b8(&pvStack_180,0);
  fStack_2dc = 0.0;
  fStack_2e0 = 0.0;
  pvStack_2e4 = (void *)0x0;
  auStack_2f8._16_4_ = (void *)0x0;
  value_02.m_XMin =
       (float)func_0x00ae90c0(auStack_2f8 + 0x10,fVar6 + 400.0,fVar7 + -2.0,0x42800000,uVar9,0);
  value_02.m_YMin = (float)extraout_var_26._0_4_;
  value_02.m_Width = (float)extraout_var_26._4_4_;
  value_02.m_Height = (float)extraout_var_26._8_4_;
  if (pFVar20 == (FrUIText *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_27._0_4_;
    value_02.m_Width = (float)extraout_var_27._4_4_;
    value_02.m_Height = (float)extraout_var_27._8_4_;
  }
  FrUIText::set_Rect(pFVar20,value_02,(void *)auStack_2f8._16_4_);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x68);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pFVar20 = *(FrUIText **)((int)pvVar14 + 0x68);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  sStack_182 = Room::getPing(room,(void *)0x0);
  pSVar10 = (System_String *)func_0x00899b50(&sStack_182,0);
  color_01.g = (float)extraout_var_28._0_4_;
  color_01.b = (float)extraout_var_28._4_4_;
  color_01.a = (float)extraout_var_28._8_4_;
  color_01.r = extraout_s0_00;
  pvVar14 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  fVar6 = extraout_s4_07;
  if (pFVar20 == (FrUIText *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_29._0_4_;
    color_01.b = (float)extraout_var_29._4_4_;
    color_01.a = (float)extraout_var_29._8_4_;
    fVar6 = extraout_s4_08;
  }
  FrUIText::Set(pFVar20,_DAT_00e70fd8,pSVar10,color_01,fVar6,pvVar14);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pFVar20 = *(FrUIText **)((int)pvVar14 + 0x68);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2f8,pvVar14);
  pvStack_198 = (void *)auStack_2f8._0_4_;
  pvStack_194 = (void *)auStack_2f8._4_4_;
  pvStack_190 = (void *)auStack_2f8._8_4_;
  fStack_18c = (float)auStack_2f8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_198,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_318 + 0x10),pvVar14);
  pvStack_1a8 = (void *)auStack_318._16_4_;
  fStack_1a4 = fStack_304;
  fStack_1a0 = fStack_300;
  fStack_19c = fStack_2fc;
  fVar7 = (float)func_0x00ae9298(&pvStack_1a8,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_318,pvVar14);
  pvStack_1b8 = (void *)auStack_318._0_4_;
  pvStack_1b4 = (void *)auStack_318._4_4_;
  pvStack_1b0 = (void *)auStack_318._8_4_;
  fStack_1ac = (float)auStack_318._12_4_;
  fVar8 = (float)func_0x00ae9138(&pvStack_1b8,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_328,pvVar14);
  pvStack_1c8 = (void *)auStack_328._0_4_;
  pvStack_1c4 = (void *)auStack_328._4_4_;
  pvStack_1c0 = (void *)auStack_328._8_4_;
  iStack_1bc = auStack_328._12_4_;
  uVar9 = func_0x00ae92b8(&pvStack_1c8,0);
  uStack_32c = 0;
  uStack_330 = 0;
  pvStack_334 = (void *)0x0;
  auStack_348._16_4_ = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(auStack_348 + 0x10,fVar6 + fVar7 + -80.0 + 20.0,fVar8 + -15.0,
                              0x42a00000,uVar9,0);
  value_03.m_YMin = (float)extraout_var_30._0_4_;
  value_03.m_Width = (float)extraout_var_30._4_4_;
  value_03.m_Height = (float)extraout_var_30._8_4_;
  if (pFVar20 == (FrUIText *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_31._0_4_;
    value_03.m_Width = (float)extraout_var_31._4_4_;
    value_03.m_Height = (float)extraout_var_31._8_4_;
  }
  FrUIText::set_Rect(pFVar20,value_03,(void *)auStack_348._16_4_);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar21 = Room::isHasPassword(room,(void *)0x0);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(bool *)((int)pvVar14 + 0x6c) = bVar21;
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(char *)((int)pvVar14 + 0x6c) != '\0') {
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar15 = *(UIControl **)((int)pvVar14 + 0x48);
    if (pUVar15 == (UIControl *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible(pUVar15,true,(void *)0x0);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x48);
    if (pUVar16 == (UIControlVisible *)0x0) {
      func_0x00bbf674();
    }
    UIControlVisible::SetSpriteTexture(pUVar16,0,ui,0,0x18,(void *)0x0);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = *(UIImage **)((int)pvVar14 + 0x48);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = *(void **)((int)pvVar14 + 0x3c);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
    pvStack_1d8 = (void *)auStack_2b8._0_4_;
    pvStack_1d4 = (void *)auStack_2b8._4_4_;
    pvStack_1d0 = (void *)auStack_2b8._8_4_;
    fStack_1cc = (float)auStack_2b8._12_4_;
    fVar6 = (float)func_0x00ae9118(&pvStack_1d8,0);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = *(void **)((int)pvVar14 + 0x3c);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
    pvStack_1e8 = (void *)auStack_2d8._16_4_;
    fStack_1e4 = fStack_2c4;
    fStack_1e0 = fStack_2c0;
    fStack_1dc = fStack_2bc;
    uVar9 = func_0x00ae9138(&pvStack_1e8,0);
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = *(void **)((int)pvVar14 + 0x3c);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
    pvStack_1f8 = (void *)auStack_2d8._0_4_;
    pvStack_1f4 = (void *)auStack_2d8._4_4_;
    pvStack_1f0 = (void *)auStack_2d8._8_4_;
    fStack_1ec = (float)auStack_2d8._12_4_;
    uVar12 = func_0x00ae92b8(&pvStack_1f8,0);
    fStack_2dc = 0.0;
    fStack_2e0 = 0.0;
    pvStack_2e4 = (void *)0x0;
    auStack_2f8._16_4_ = (void *)0x0;
    value_04.m_XMin =
         (float)func_0x00ae90c0(auStack_2f8 + 0x10,fVar6 + 20.0,uVar9,0x41c00000,uVar12,0);
    value_04.m_YMin = (float)extraout_var_32._0_4_;
    value_04.m_Width = (float)extraout_var_32._4_4_;
    value_04.m_Height = (float)extraout_var_32._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value_04.m_XMin = (float)func_0x00bbf674();
      value_04.m_YMin = (float)extraout_var_33._0_4_;
      value_04.m_Width = (float)extraout_var_33._4_4_;
      value_04.m_Height = (float)extraout_var_33._8_4_;
    }
    UIImage::set_Rect(pUVar5,value_04,(void *)auStack_2f8._16_4_);
  }
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x78);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Room::getGameMode(room,(void *)0x0);
  if (bVar2 == 2) {
    pvVar14 = __this->m_roomLst;
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar14,listID,_DAT_00e69014);
    if (pvVar14 == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
    if (pUVar16 == (UIControlVisible *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = 0x1f;
  }
  else {
    if (room == (Room *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = Room::getGameMode(room,(void *)0x0);
    if (bVar2 == 1) {
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
      if (pUVar16 == (UIControlVisible *)0x0) {
        func_0x00bbf674();
      }
      iVar17 = 0x1e;
    }
    else {
      if (room == (Room *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = Room::getGameMode(room,(void *)0x0);
      if (bVar2 == 4) {
        pvVar14 = __this->m_roomLst;
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar14,listID,_DAT_00e69014);
        if (pvVar14 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
        if (pUVar16 == (UIControlVisible *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = 0x22;
      }
      else {
        if (room == (Room *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = Room::getGameMode(room,(void *)0x0);
        if (bVar2 == 3) {
          pvVar14 = __this->m_roomLst;
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar14,listID,_DAT_00e69014);
          if (pvVar14 == (void *)0x0) {
            func_0x00bbf674();
          }
          pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
          if (pUVar16 == (UIControlVisible *)0x0) {
            func_0x00bbf674();
          }
          iVar17 = 0x23;
        }
        else {
          if (room == (Room *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Room::getGameMode(room,(void *)0x0);
          if (bVar2 == 5) {
            pvVar14 = __this->m_roomLst;
            if (pvVar14 == (void *)0x0) {
              func_0x00bbf674();
            }
            pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar14,listID,_DAT_00e69014);
            if (pvVar14 == (void *)0x0) {
              func_0x00bbf674();
            }
            pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
            if (pUVar16 == (UIControlVisible *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = 0x20;
          }
          else {
            if (room == (Room *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Room::getGameMode(room,(void *)0x0);
            if (bVar2 == 8) {
              pvVar14 = __this->m_roomLst;
              if (pvVar14 == (void *)0x0) {
                func_0x00bbf674();
              }
              pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                  (pvVar14,listID,_DAT_00e69014);
              if (pvVar14 == (void *)0x0) {
                func_0x00bbf674();
              }
              pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
              if (pUVar16 == (UIControlVisible *)0x0) {
                func_0x00bbf674();
              }
              iVar17 = 0x21;
            }
            else {
              if (room == (Room *)0x0) {
                func_0x00bbf674();
              }
              bVar2 = Room::getGameMode(room,(void *)0x0);
              if (bVar2 == 6) {
                pvVar14 = __this->m_roomLst;
                if (pvVar14 == (void *)0x0) {
                  func_0x00bbf674();
                }
                pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                    (pvVar14,listID,_DAT_00e69014);
                if (pvVar14 == (void *)0x0) {
                  func_0x00bbf674();
                }
                pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
                if (pUVar16 == (UIControlVisible *)0x0) {
                  func_0x00bbf674();
                }
                iVar17 = 0x2a;
              }
              else {
                if (room == (Room *)0x0) {
                  func_0x00bbf674();
                }
                bVar2 = Room::getGameMode(room,(void *)0x0);
                pvVar14 = __this->m_roomLst;
                if (pvVar14 == (void *)0x0) {
                  func_0x00bbf674();
                }
                pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                    (pvVar14,listID,_DAT_00e69014);
                if (pvVar14 == (void *)0x0) {
                  func_0x00bbf674();
                }
                pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x78);
                if (pUVar16 == (UIControlVisible *)0x0) {
                  func_0x00bbf674();
                }
                if (bVar2 == 9) {
                  iVar17 = 0x2b;
                }
                else {
                  iVar17 = 0x21;
                }
              }
            }
          }
        }
      }
    }
  }
  UIControlVisible::SetSpriteTexture(pUVar16,0,ui,0,iVar17,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = *(UIImage **)((int)pvVar14 + 0x78);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
  pvStack_208 = (void *)auStack_2b8._0_4_;
  pvStack_204 = (void *)auStack_2b8._4_4_;
  pvStack_200 = (void *)auStack_2b8._8_4_;
  fStack_1fc = (float)auStack_2b8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_208,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
  pvStack_218 = (void *)auStack_2d8._16_4_;
  fStack_214 = fStack_2c4;
  fStack_210 = fStack_2c0;
  fStack_20c = fStack_2bc;
  fVar7 = (float)func_0x00ae9138(&pvStack_218,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
  pvStack_228 = (void *)auStack_2d8._0_4_;
  pvStack_224 = (void *)auStack_2d8._4_4_;
  pvStack_220 = (void *)auStack_2d8._8_4_;
  fStack_21c = (float)auStack_2d8._12_4_;
  uVar9 = func_0x00ae92b8(&pvStack_228,0);
  fStack_2dc = 0.0;
  fStack_2e0 = 0.0;
  pvStack_2e4 = (void *)0x0;
  auStack_2f8._16_4_ = (void *)0x0;
  value_05.m_XMin =
       (float)func_0x00ae90c0(auStack_2f8 + 0x10,fVar6 + 400.0 + -100.0,fVar7 + 20.0,0x42c80000,
                              uVar9,0);
  value_05.m_YMin = (float)extraout_var_34._0_4_;
  value_05.m_Width = (float)extraout_var_34._4_4_;
  value_05.m_Height = (float)extraout_var_34._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_35._0_4_;
    value_05.m_Width = (float)extraout_var_35._4_4_;
    value_05.m_Height = (float)extraout_var_35._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_05,(void *)auStack_2f8._16_4_);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar15 = *(UIControl **)((int)pvVar14 + 0x70);
  if (pUVar15 == (UIControl *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible(pUVar15,true,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = *(UIControlVisible **)((int)pvVar14 + 0x70);
  if (pUVar16 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetSpriteTexture(pUVar16,0,ui,0,0x19,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = *(UIImage **)((int)pvVar14 + 0x70);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_2f8,pvVar14);
  pvStack_238 = (void *)auStack_2f8._0_4_;
  pvStack_234 = (void *)auStack_2f8._4_4_;
  pvStack_230 = (void *)auStack_2f8._8_4_;
  fStack_22c = (float)auStack_2f8._12_4_;
  fVar6 = (float)func_0x00ae9118(&pvStack_238,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)(auStack_318 + 0x10),pvVar14);
  pvStack_248 = (void *)auStack_318._16_4_;
  fStack_244 = fStack_304;
  fStack_240 = fStack_300;
  fStack_23c = fStack_2fc;
  fVar7 = (float)func_0x00ae9138(&pvStack_248,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar17 = *(int *)((int)pvVar14 + 0x70);
  if (iVar17 == 0) {
    func_0x00bbf674();
  }
  UIControlVisible::GetSpritesRect((UIControlVisible *)auStack_318,iVar17,(void *)0x0);
  pvStack_258 = (void *)auStack_318._0_4_;
  pvStack_254 = (void *)auStack_318._4_4_;
  pvStack_250 = (void *)auStack_318._8_4_;
  fStack_24c = (float)auStack_318._12_4_;
  uVar9 = func_0x00ae9298(&pvStack_258,0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x3c);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_328,pvVar14);
  pvStack_268 = (void *)auStack_328._0_4_;
  pvStack_264 = (void *)auStack_328._4_4_;
  pvStack_260 = (void *)auStack_328._8_4_;
  iStack_25c = auStack_328._12_4_;
  uVar12 = func_0x00ae92b8(&pvStack_268,0);
  uStack_32c = 0;
  uStack_330 = 0;
  pvStack_334 = (void *)0x0;
  auStack_348._16_4_ = (void *)0x0;
  value_06.m_XMin =
       (float)func_0x00ae90c0(auStack_348 + 0x10,fVar6 + 60.0,fVar7 + -25.0,uVar9,uVar12,0);
  value_06.m_YMin = (float)extraout_var_36._0_4_;
  value_06.m_Width = (float)extraout_var_36._4_4_;
  value_06.m_Height = (float)extraout_var_36._8_4_;
  if (pUVar5 == (UIImage *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_37._0_4_;
    value_06.m_Width = (float)extraout_var_37._4_4_;
    value_06.m_Height = (float)extraout_var_37._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_06,(void *)auStack_348._16_4_);
  if (room == (Room *)0x0) {
    func_0x00bbf674();
    bVar2 = Room::getMinJoinRankID((Room *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar2 = Room::getMinJoinRankID(room,(void *)0x0);
  }
  bVar3 = Room::getMaxJoinRankID(room,(void *)0x0);
  pvVar14 = __this->m_roomLst;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar14,listID,_DAT_00e69014);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = *(void **)((int)pvVar14 + 0x74);
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar14,_DAT_00e68a44);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect((UnitUI *)auStack_348,(int)ui,0,3,(void *)0x0);
  pvStack_278 = (void *)auStack_348._0_4_;
  pvStack_274 = (void *)auStack_348._4_4_;
  pAStack_270 = (Anim *)auStack_348._8_4_;
  pFStack_26c = (Frame *)auStack_348._12_4_;
  if ((uint)bVar2 <= (uint)bVar3) {
    uVar13 = (uint)bVar2;
    do {
      uVar22 = func_0x00bcd2dc(_DAT_00e64fe0);
      pUVar5 = (UIImage *)uVar22;
      UIImage::_ctor(pUVar5,(void *)((ulonglong)uVar22 >> 0x20));
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControlVisible::SetSpriteTexture((UIControlVisible *)pUVar5,0,ui,3,uVar13,(void *)0x0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)auStack_2b8,pvVar14);
      pvStack_288 = (void *)auStack_2b8._0_4_;
      pvStack_284 = (void *)auStack_2b8._4_4_;
      pvStack_280 = (void *)auStack_2b8._8_4_;
      fStack_27c = (float)auStack_2b8._12_4_;
      fVar6 = (float)func_0x00ae9118(&pvStack_288,0);
      fVar7 = (float)func_0x00ae9298(&pvStack_278,0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)(auStack_2d8 + 0x10),pvVar14);
      pvStack_298 = (void *)auStack_2d8._16_4_;
      fStack_294 = fStack_2c4;
      fStack_290 = fStack_2c0;
      fStack_28c = fStack_2bc;
      fVar8 = (float)func_0x00ae9138(&pvStack_298,0);
      uVar9 = func_0x00ae9298(&pvStack_278,0);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x3c);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIControl::get_Rect((UIControl *)auStack_2d8,pvVar14);
      fVar11 = (float)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
      auStack_2b8._16_4_ = auStack_2d8._0_4_;
      auStack_2b8._20_4_ = auStack_2d8._4_4_;
      auStack_2b8._24_4_ = auStack_2d8._8_4_;
      auStack_2b8._28_4_ = auStack_2d8._12_4_;
      uVar12 = func_0x00ae92b8(auStack_2b8 + 0x10,0);
      fStack_2dc = 0.0;
      fStack_2e0 = 0.0;
      pvStack_2e4 = (void *)0x0;
      auStack_2f8._16_4_ = (void *)0x0;
      value_07.m_XMin =
           (float)func_0x00ae90c0(auStack_2f8 + 0x10,fVar6 + 60.0 + fVar11 * fVar7,fVar8 + -25.0,
                                  uVar9,uVar12,0);
      value_07.m_YMin = (float)extraout_var_38._0_4_;
      value_07.m_Width = (float)extraout_var_38._4_4_;
      value_07.m_Height = (float)extraout_var_38._8_4_;
      if (pUVar5 == (UIImage *)0x0) {
        value_07.m_XMin = (float)func_0x00bbf674();
        value_07.m_YMin = (float)extraout_var_39._0_4_;
        value_07.m_Width = (float)extraout_var_39._4_4_;
        value_07.m_Height = (float)extraout_var_39._8_4_;
      }
      UIImage::set_Rect(pUVar5,value_07,(void *)auStack_2f8._16_4_);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = *(void **)((int)pvVar14 + 0x74);
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add
                (pvVar14,(UnityEngine_Renderer *)pUVar5,_DAT_00e68a48);
      pvVar14 = __this->m_roomLst;
      if (pvVar14 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar14,listID,_DAT_00e69014);
      if (pUVar5 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIControl::SetParent((UIControl *)pUVar5,pvVar14,(void *)0x0);
      bVar21 = (int)uVar13 < (int)(uint)bVar3;
      uVar13 = uVar13 + 1;
    } while (bVar21);
  }
  return;
}
