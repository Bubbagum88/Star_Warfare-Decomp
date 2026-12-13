// NavigationMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NavigationMenuUI__Update (NavigationMenuUI_o* __this, const MethodInfo* method);
// RVA 0x436594

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationMenuUI::Update(NavigationMenuUI *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  System_DateTime d1;
  System_DateTime d2;
  bool bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  UserState *__this_00;
  Rank *pRVar7;
  System_String *text;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *pvVar12;
  UnitUI *ui;
  IAPUI *pIVar13;
  UIImage *pUVar14;
  FrUIText *__this_01;
  int *piVar15;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  float fVar25;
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
  UnityEngine_Rect value;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_02;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect value_04;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var_18 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_19 [12];
  double dVar26;
  void *pvStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [20];
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [32];
  void *pvStack_228;
  void *pvStack_224;
  void *pvStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  float fStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  float fStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  float fStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  int iStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  float fStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  float fStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  float fStack_194;
  void *pvStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  void *pvStack_180;
  void *pvStack_17c;
  void *pvStack_178;
  float fStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  float fStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  int iStack_144;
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
  void *pvStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  void *pvStack_108;
  float fStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  int iStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  int iStack_94;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  if (cRam00e72e63 == '\0') {
    in_q0.r = (float)func_0x00b9583c(0x1c61);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    cRam00e72e63 = '\x01';
  }
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
  fStack_8c = 0.0;
  iStack_94 = 0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 0.0;
  iStack_f4 = 0;
  pvStack_f8 = (void *)0x0;
  pvStack_fc = (void *)0x0;
  fStack_104 = 0.0;
  pvStack_108 = (void *)0x0;
  pvStack_10c = (void *)0x0;
  fStack_114 = 0.0;
  pvStack_118 = (void *)0x0;
  pvStack_11c = (void *)0x0;
  fStack_124 = 0.0;
  pvStack_128 = (void *)0x0;
  pvStack_12c = (void *)0x0;
  fStack_134 = 0.0;
  fStack_138 = 0.0;
  fStack_13c = 0.0;
  iStack_144 = 0;
  pvStack_148 = (void *)0x0;
  pvStack_14c = (void *)0x0;
  fStack_154 = 0.0;
  pvStack_158 = (void *)0x0;
  pvStack_15c = (void *)0x0;
  fStack_164 = 0.0;
  pvStack_168 = (void *)0x0;
  pvStack_16c = (void *)0x0;
  fStack_174 = 0.0;
  pvStack_178 = (void *)0x0;
  pvStack_17c = (void *)0x0;
  fStack_184 = 0.0;
  fStack_188 = 0.0;
  fStack_18c = 0.0;
  fStack_194 = 0.0;
  pvStack_198 = (void *)0x0;
  pvStack_19c = (void *)0x0;
  fStack_1a4 = 0.0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1ac = (void *)0x0;
  fStack_1b4 = 0.0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1bc = (void *)0x0;
  fStack_1c4 = 0.0;
  fStack_1c8 = 0.0;
  fStack_1cc = 0.0;
  iStack_1d4 = 0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1dc = (void *)0x0;
  fStack_1e4 = 0.0;
  pvStack_1e8 = (void *)0x0;
  pvStack_1ec = (void *)0x0;
  fStack_1f4 = 0.0;
  pvStack_1f8 = (void *)0x0;
  pvStack_1fc = (void *)0x0;
  fStack_204 = 0.0;
  pvStack_208 = (void *)0x0;
  pvStack_20c = (void *)0x0;
  fStack_214 = 0.0;
  fStack_218 = 0.0;
  fStack_21c = 0.0;
  pvStack_224 = (void *)0x0;
  auStack_248._28_4_ = 0.0;
  auStack_248._24_4_ = 0.0;
  auStack_248._20_4_ = 0.0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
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
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  pvStack_1e0 = (void *)0x0;
  pvStack_1f0 = (void *)0x0;
  pvStack_200 = (void *)0x0;
  pvStack_210 = (void *)0x0;
  pvStack_220 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  auStack_248._16_4_ = (void *)0x0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_00._0_4_;
    in_q0.b = (float)extraout_var_00._4_4_;
    in_q0.a = (float)extraout_var_00._8_4_;
  }
  pvVar12 = pRVar4->vUI;
  if (pvVar12 == (void *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_01._0_4_;
    in_q0.b = (float)extraout_var_01._4_4_;
    in_q0.a = (float)extraout_var_01._8_4_;
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0xf) {
    uVar5 = func_0x00bc04b4();
    in_q0.r = (float)func_0x00bbf534(uVar5,0);
    in_q0.g = (float)extraout_var_02._0_4_;
    in_q0.b = (float)extraout_var_02._4_4_;
    in_q0.a = (float)extraout_var_02._8_4_;
  }
  ui = *(UnitUI **)((int)pvVar12 + 0x48);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_03._0_4_;
    in_q0.b = (float)extraout_var_03._4_4_;
    in_q0.a = (float)extraout_var_03._8_4_;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_04._0_4_;
    in_q0.b = (float)extraout_var_04._4_4_;
    in_q0.a = (float)extraout_var_04._8_4_;
  }
  __this_00 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_05._0_4_;
    in_q0.b = (float)extraout_var_05._4_4_;
    in_q0.a = (float)extraout_var_05._8_4_;
  }
  pRVar7 = UserState::GetRank(__this_00,(void *)0x0);
  if (pRVar7 == (Rank *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_06._0_4_;
    in_q0.b = (float)extraout_var_06._4_4_;
    in_q0.a = (float)extraout_var_06._8_4_;
  }
  bVar2 = pRVar7->rankID;
  if ((uint)bVar2 != (uint)__this->m_rank) {
    __this->m_rank = bVar2;
    pUVar14 = __this->rankImg;
    if (pUVar14 == (UIImage *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_07._0_4_;
      in_q0.b = (float)extraout_var_07._4_4_;
      in_q0.a = (float)extraout_var_07._8_4_;
    }
    UIImage::SetTexture(pUVar14,ui,0,bVar2 + 0x15,(void *)0x0);
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0.r = (float)func_0x00ba83b8();
    in_q0.g = (float)extraout_var_08._0_4_;
    in_q0.b = (float)extraout_var_08._4_4_;
    in_q0.a = (float)extraout_var_08._8_4_;
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pvVar12 = extraout_r1;
  if (pGVar6 == (GameApp *)0x0) {
    in_q0.r = (float)func_0x00bbf674();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    pvVar12 = extraout_r1_00;
  }
  if ((NavigationMenuUI *)(uint)pGVar6->isChangeName != (NavigationMenuUI *)0x0) {
    __this_01 = __this->roleNameTxt;
    text = UpdateRoleName((NavigationMenuUI *)(uint)pGVar6->isChangeName,pvVar12);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      in_q0.r = (float)func_0x00ba83b8();
      in_q0.g = (float)extraout_var_10._0_4_;
      in_q0.b = (float)extraout_var_10._4_4_;
      in_q0.a = (float)extraout_var_10._8_4_;
    }
    pvVar12 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
    if (__this_01 == (FrUIText *)0x0) {
      in_q0.r = (float)func_0x00bbf674();
      in_q0.g = (float)extraout_var_11._0_4_;
      in_q0.b = (float)extraout_var_11._4_4_;
      in_q0.a = (float)extraout_var_11._8_4_;
    }
    FrUIText::Set(__this_01,_DAT_00e71008,text,in_q0,pvVar12);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar6->isChangeName = false;
  }
  iVar8 = 0;
  if (__this->m_state < 6) {
    iVar8 = __this->m_state + 0xd;
  }
  switch(iVar8) {
  case 0xe:
    pUVar14 = __this->shadowImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,true,(void *)0x0);
    break;
  case 0xf:
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_50 = (void *)auStack_248._0_4_;
    pvStack_4c = (void *)auStack_248._4_4_;
    pvStack_48 = (void *)auStack_248._8_4_;
    fStack_44 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_50,0);
    UIControl::get_Rect((UIControl *)auStack_258,__this);
    pvStack_60 = (void *)auStack_258._0_4_;
    pvStack_5c = (void *)auStack_258._4_4_;
    pvStack_58 = (void *)auStack_258._8_4_;
    fStack_54 = (float)auStack_258._12_4_;
    fVar17 = (float)func_0x00ae92b8(&pvStack_60,0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) < fVar9 + fVar17) {
      UIControl::get_Rect((UIControl *)auStack_248,__this);
      pvStack_70 = (void *)auStack_248._0_4_;
      pvStack_6c = (void *)auStack_248._4_4_;
      pvStack_68 = (void *)auStack_248._8_4_;
      fStack_64 = (float)auStack_248._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_70,0);
      UIControl::get_Rect((UIControl *)auStack_258,__this);
      pvStack_80 = (void *)auStack_258._0_4_;
      pvStack_7c = (void *)auStack_258._4_4_;
      pvStack_78 = (void *)auStack_258._8_4_;
      fStack_74 = (float)auStack_258._12_4_;
      fVar9 = (float)func_0x00ae9138(&pvStack_80,0);
      UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
      pvStack_90 = (void *)auStack_278._16_4_;
      fStack_8c = fStack_264;
      fStack_88 = fStack_260;
      fStack_84 = fStack_25c;
      uVar10 = func_0x00ae9298(&pvStack_90,0);
      UIControl::get_Rect((UIControl *)auStack_278,__this);
      pvStack_a0 = (void *)auStack_278._0_4_;
      pvStack_9c = (void *)auStack_278._4_4_;
      pvStack_98 = (void *)auStack_278._8_4_;
      iStack_94 = auStack_278._12_4_;
      uVar11 = func_0x00ae92b8(&pvStack_a0,0);
      uStack_27c = 0;
      uStack_280 = 0;
      uStack_284 = 0;
      pvStack_288 = (void *)0x0;
      value.m_XMin = (float)func_0x00ae90c0(&pvStack_288,uVar5,fVar9 + -45.0,uVar10,uVar11,0);
      value.m_YMin = (float)extraout_var_12._0_4_;
      value.m_Width = (float)extraout_var_12._4_4_;
      value.m_Height = (float)extraout_var_12._8_4_;
      set_Rect(__this,value,pvStack_288);
    }
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_b0 = (void *)auStack_248._0_4_;
    pvStack_ac = (void *)auStack_248._4_4_;
    pvStack_a8 = (void *)auStack_248._8_4_;
    fStack_a4 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_b0,0);
    UIControl::get_Rect((UIControl *)auStack_258,__this);
    pvStack_c0 = (void *)auStack_258._0_4_;
    pvStack_bc = (void *)auStack_258._4_4_;
    pvStack_b8 = (void *)auStack_258._8_4_;
    fStack_b4 = (float)auStack_258._12_4_;
    fVar17 = (float)func_0x00ae92b8(&pvStack_c0,0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (fVar9 + fVar17 <= *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc)) {
      UIControl::get_Rect((UIControl *)auStack_248,__this);
      pvStack_d0 = (void *)auStack_248._0_4_;
      pvStack_cc = (void *)auStack_248._4_4_;
      pvStack_c8 = (void *)auStack_248._8_4_;
      fStack_c4 = (float)auStack_248._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_d0,0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar17 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      UIControl::get_Rect((UIControl *)auStack_258,__this);
      pvStack_e0 = (void *)auStack_258._0_4_;
      pvStack_dc = (void *)auStack_258._4_4_;
      pvStack_d8 = (void *)auStack_258._8_4_;
      fStack_d4 = (float)auStack_258._12_4_;
      fVar9 = (float)func_0x00ae92b8(&pvStack_e0,0);
      UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
      pvStack_f0 = (void *)auStack_278._16_4_;
      fStack_ec = fStack_264;
      fStack_e8 = fStack_260;
      fStack_e4 = fStack_25c;
      uVar10 = func_0x00ae9298(&pvStack_f0,0);
      UIControl::get_Rect((UIControl *)auStack_278,__this);
      pvStack_100 = (void *)auStack_278._0_4_;
      pvStack_fc = (void *)auStack_278._4_4_;
      pvStack_f8 = (void *)auStack_278._8_4_;
      iStack_f4 = auStack_278._12_4_;
      uVar11 = func_0x00ae92b8(&pvStack_100,0);
      uStack_27c = 0;
      uStack_280 = 0;
      uStack_284 = 0;
      pvStack_288 = (void *)0x0;
      value_00.m_XMin = (float)func_0x00ae90c0(&pvStack_288,uVar5,fVar17 - fVar9,uVar10,uVar11,0);
      value_00.m_YMin = (float)extraout_var_13._0_4_;
      value_00.m_Width = (float)extraout_var_13._4_4_;
      value_00.m_Height = (float)extraout_var_13._8_4_;
      set_Rect(__this,value_00,pvStack_288);
      __this->m_state = 1;
    }
    break;
  case 0x10:
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_110 = (void *)auStack_248._0_4_;
    pvStack_10c = (void *)auStack_248._4_4_;
    pvStack_108 = (void *)auStack_248._8_4_;
    fStack_104 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_110,0);
    if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = *(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar9 + fVar17 < *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc)) {
      UIControl::get_Rect((UIControl *)auStack_248,__this);
      pvStack_120 = (void *)auStack_248._0_4_;
      pvStack_11c = (void *)auStack_248._4_4_;
      pvStack_118 = (void *)auStack_248._8_4_;
      fStack_114 = (float)auStack_248._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_120,0);
      UIControl::get_Rect((UIControl *)auStack_258,__this);
      pvStack_130 = (void *)auStack_258._0_4_;
      pvStack_12c = (void *)auStack_258._4_4_;
      pvStack_128 = (void *)auStack_258._8_4_;
      fStack_124 = (float)auStack_258._12_4_;
      fVar9 = (float)func_0x00ae9138(&pvStack_130,0);
      UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
      pvStack_140 = (void *)auStack_278._16_4_;
      fStack_13c = fStack_264;
      fStack_138 = fStack_260;
      fStack_134 = fStack_25c;
      uVar10 = func_0x00ae9298(&pvStack_140,0);
      UIControl::get_Rect((UIControl *)auStack_278,__this);
      pvStack_150 = (void *)auStack_278._0_4_;
      pvStack_14c = (void *)auStack_278._4_4_;
      pvStack_148 = (void *)auStack_278._8_4_;
      iStack_144 = auStack_278._12_4_;
      uVar11 = func_0x00ae92b8(&pvStack_150,0);
      uStack_27c = 0;
      uStack_280 = 0;
      uStack_284 = 0;
      pvStack_288 = (void *)0x0;
      value_01.m_XMin = (float)func_0x00ae90c0(&pvStack_288,uVar5,fVar9 + 60.0,uVar10,uVar11,0);
      value_01.m_YMin = (float)extraout_var_14._0_4_;
      value_01.m_Width = (float)extraout_var_14._4_4_;
      value_01.m_Height = (float)extraout_var_14._8_4_;
      set_Rect(__this,value_01,pvStack_288);
    }
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_160 = (void *)auStack_248._0_4_;
    pvStack_15c = (void *)auStack_248._4_4_;
    pvStack_158 = (void *)auStack_248._8_4_;
    fStack_154 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_160,0);
    if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = *(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 + fVar17 < fVar25) << 0x1f;
    uVar16 = uVar1 | (uint)(NAN(fVar9 + fVar17) || NAN(fVar25)) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) != ((byte)(uVar16 >> 0x1c) & 1)) break;
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_170 = (void *)auStack_248._0_4_;
    pvStack_16c = (void *)auStack_248._4_4_;
    pvStack_168 = (void *)auStack_248._8_4_;
    fStack_164 = (float)auStack_248._12_4_;
    uVar5 = func_0x00ae9118(&pvStack_170,0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4),
                                        (byte)(uVar16 >> 0x16) & 3);
    UIControl::get_Rect((UIControl *)auStack_258,__this);
    pvStack_180 = (void *)auStack_258._0_4_;
    pvStack_17c = (void *)auStack_258._4_4_;
    pvStack_178 = (void *)auStack_258._8_4_;
    fStack_174 = (float)auStack_258._12_4_;
    uVar10 = func_0x00ae9298(&pvStack_180,0);
    UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
    pvStack_190 = (void *)auStack_278._16_4_;
    fStack_18c = fStack_264;
    fStack_188 = fStack_260;
    fStack_184 = fStack_25c;
    uVar11 = func_0x00ae92b8(&pvStack_190,0);
    auStack_278._12_4_ = 0;
    auStack_278._8_4_ = (void *)0x0;
    auStack_278._4_4_ = (void *)0x0;
    auStack_278._0_4_ = (void *)0x0;
    value_02.m_XMin = (float)func_0x00ae90c0(auStack_278,uVar5,fVar9 - fVar17,uVar10,uVar11,0);
    value_02.m_YMin = (float)extraout_var_15._0_4_;
    value_02.m_Width = (float)extraout_var_15._4_4_;
    value_02.m_Height = (float)extraout_var_15._8_4_;
    set_Rect(__this,value_02,(void *)auStack_278._0_4_);
  case 0xd:
    __this->m_state = 4;
    break;
  case 0x11:
    pUVar14 = __this->shadowImg;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    System.DateTime::get_Now((System_DateTime *)auStack_248,(void *)0x0,(void *)0x0);
    piVar15 = &(__this->m_beginTime).kind;
    d1.ticks._ticks._4_4_ = auStack_248._4_4_;
    d1.ticks._ticks._0_4_ = auStack_248._0_4_;
    d1.kind = auStack_248._8_4_;
    d2.ticks._ticks._4_4_ = (int)(__this->m_beginTime).ticks._ticks;
    d2.ticks._ticks._0_4_ = auStack_248._12_4_;
    d2.kind = *(int *)((int)&(__this->m_beginTime).ticks._ticks + 4);
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)auStack_258,(void *)0x0,d1,d2,(void *)*piVar15);
    pvStack_224 = (void *)auStack_258._4_4_;
    pvStack_228 = (void *)auStack_258._0_4_;
    dVar26 = (double)func_0x00946ae8(&pvStack_228,0);
    uVar5 = (undefined4)((ulonglong)dVar26 >> 0x20);
    auVar18._0_8_ =
         (double)VectorUnsignedToFloat((uint)__this->m_interval,(byte)(in_fpscr >> 0x16) & 3);
    auVar18._8_8_ = dVar26;
    if (dVar26 < auVar18._0_8_) break;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = __this->m_time;
    auVar20._0_8_ = auVar19._0_8_;
    if (__this->m_bIncrease == false) {
      auVar22._8_4_ = 0xc1200000;
      auVar22._0_8_ = auVar20._0_8_;
      auVar22._12_4_ = uVar5;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = auVar19._0_4_ + -10.0;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_4_ = 0x42480000;
      auVar24._12_4_ = uVar5;
      __this->m_time = auVar23._0_4_;
      if (auVar23._0_4_ < 50.0) {
        __this->m_bIncrease = true;
        __this->m_time = 50.0;
        goto code_r0x0044779c;
      }
    }
    else {
      auVar20._8_4_ = 0x41200000;
      auVar20._12_4_ = uVar5;
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = auVar19._0_4_ + 10.0;
      auVar24._0_8_ = auVar21._0_8_;
      auVar24._8_4_ = 0x437f0000;
      auVar24._12_4_ = uVar5;
      __this->m_time = auVar21._0_4_;
      if (255.0 < auVar21._0_4_) {
        __this->m_bIncrease = false;
        __this->m_time = 255.0;
        __this->m_count = __this->m_count + 1;
code_r0x0044779c:
        auVar24._0_4_ = auVar24._8_4_;
      }
    }
    fVar9 = auVar24._0_4_;
    if (4 < __this->m_count) {
      if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      System.DateTime::get_Now((System_DateTime *)auStack_248,(void *)0x0,(void *)0x0);
      fVar9 = 255.0;
      *(undefined4 *)&(__this->m_beginTime).ticks._ticks = auStack_248._0_4_;
      *(undefined4 *)((int)&(__this->m_beginTime).ticks._ticks + 4) = auStack_248._4_4_;
      *piVar15 = auStack_248._8_4_;
      *(undefined4 *)&__this->field_0xd4 = auStack_248._12_4_;
      __this->m_count = 0;
      __this->m_time = 255.0;
      __this->m_bIncrease = false;
      __this->m_interval = 5;
    }
    color.r = (float)func_0x0091c4f0(auStack_248 + 0x10,0x3f800000,0x3f800000,0x3f800000,
                                     fVar9 / 255.0,0);
    uVar5 = auStack_248._16_4_;
    color.g = (float)extraout_var_18._0_4_;
    color.b = (float)extraout_var_18._4_4_;
    color.a = (float)extraout_var_18._8_4_;
    pUVar14 = __this->rankImg;
    if (pUVar14 == (UIImage *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_19._0_4_;
      color.b = (float)extraout_var_19._4_4_;
      color.a = (float)extraout_var_19._8_4_;
    }
    UIImage::SetColor(pUVar14,color,(void *)uVar5);
    break;
  case 0x12:
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_1a0 = (void *)auStack_248._0_4_;
    pvStack_19c = (void *)auStack_248._4_4_;
    pvStack_198 = (void *)auStack_248._8_4_;
    fStack_194 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_1a0,0);
    if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = *(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar9 + fVar17 < *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc)) {
      UIControl::get_Rect((UIControl *)auStack_248,__this);
      pvStack_1b0 = (void *)auStack_248._0_4_;
      pvStack_1ac = (void *)auStack_248._4_4_;
      pvStack_1a8 = (void *)auStack_248._8_4_;
      fStack_1a4 = (float)auStack_248._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_1b0,0);
      UIControl::get_Rect((UIControl *)auStack_258,__this);
      pvStack_1c0 = (void *)auStack_258._0_4_;
      pvStack_1bc = (void *)auStack_258._4_4_;
      pvStack_1b8 = (void *)auStack_258._8_4_;
      fStack_1b4 = (float)auStack_258._12_4_;
      fVar9 = (float)func_0x00ae9138(&pvStack_1c0,0);
      UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
      pvStack_1d0 = (void *)auStack_278._16_4_;
      fStack_1cc = fStack_264;
      fStack_1c8 = fStack_260;
      fStack_1c4 = fStack_25c;
      uVar10 = func_0x00ae9298(&pvStack_1d0,0);
      UIControl::get_Rect((UIControl *)auStack_278,__this);
      pvStack_1e0 = (void *)auStack_278._0_4_;
      pvStack_1dc = (void *)auStack_278._4_4_;
      pvStack_1d8 = (void *)auStack_278._8_4_;
      iStack_1d4 = auStack_278._12_4_;
      uVar11 = func_0x00ae92b8(&pvStack_1e0,0);
      uStack_27c = 0;
      uStack_280 = 0;
      uStack_284 = 0;
      pvStack_288 = (void *)0x0;
      value_03.m_XMin = (float)func_0x00ae90c0(&pvStack_288,uVar5,fVar9 + 60.0,uVar10,uVar11,0);
      value_03.m_YMin = (float)extraout_var_16._0_4_;
      value_03.m_Width = (float)extraout_var_16._4_4_;
      value_03.m_Height = (float)extraout_var_16._8_4_;
      set_Rect(__this,value_03,pvStack_288);
    }
    UIControl::get_Rect((UIControl *)auStack_248,__this);
    pvStack_1f0 = (void *)auStack_248._0_4_;
    pvStack_1ec = (void *)auStack_248._4_4_;
    pvStack_1e8 = (void *)auStack_248._8_4_;
    fStack_1e4 = (float)auStack_248._12_4_;
    fVar9 = (float)func_0x00ae9138(&pvStack_1f0,0);
    if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar5 = *(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar17 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar25 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 + fVar17 < fVar25) << 0x1f;
    uVar16 = uVar1 | (uint)(NAN(fVar9 + fVar17) || NAN(fVar25)) << 0x1c;
    if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar16 >> 0x1c) & 1)) {
      UIControl::get_Rect((UIControl *)auStack_248,__this);
      pvStack_200 = (void *)auStack_248._0_4_;
      pvStack_1fc = (void *)auStack_248._4_4_;
      pvStack_1f8 = (void *)auStack_248._8_4_;
      fStack_1f4 = (float)auStack_248._12_4_;
      uVar5 = func_0x00ae9118(&pvStack_200,0);
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar9 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
      if (((*(byte *)(_DAT_00e651f4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651f4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e651f4 + 0x50) + 4),
                                          (byte)(uVar16 >> 0x16) & 3);
      UIControl::get_Rect((UIControl *)auStack_258,__this);
      pvStack_210 = (void *)auStack_258._0_4_;
      pvStack_20c = (void *)auStack_258._4_4_;
      pvStack_208 = (void *)auStack_258._8_4_;
      fStack_204 = (float)auStack_258._12_4_;
      uVar10 = func_0x00ae9298(&pvStack_210,0);
      UIControl::get_Rect((UIControl *)(auStack_278 + 0x10),__this);
      pvStack_220 = (void *)auStack_278._16_4_;
      fStack_21c = fStack_264;
      fStack_218 = fStack_260;
      fStack_214 = fStack_25c;
      uVar11 = func_0x00ae92b8(&pvStack_220,0);
      auStack_278._12_4_ = 0;
      auStack_278._8_4_ = (void *)0x0;
      auStack_278._4_4_ = (void *)0x0;
      auStack_278._0_4_ = (void *)0x0;
      value_04.m_XMin = (float)func_0x00ae90c0(auStack_278,uVar5,fVar9 - fVar17,uVar10,uVar11,0);
      value_04.m_YMin = (float)extraout_var_17._0_4_;
      value_04.m_Width = (float)extraout_var_17._4_4_;
      value_04.m_Height = (float)extraout_var_17._8_4_;
      set_Rect(__this,value_04,(void *)auStack_278._0_4_);
    }
    break;
  default:
    if (iVar8 != 0) {
      return;
    }
  }
  pIVar13 = __this->iapUI;
  if (pIVar13 == (IAPUI *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = UIControl::get_Visible((UIControl *)pIVar13,(void *)0x0);
  if (bVar3) {
    pIVar13 = __this->iapUI;
    if (pIVar13 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pIVar13->klass + 0xe4))(pIVar13,*(undefined4 *)((int)pIVar13->klass + 0xe8));
  }
  return;
}
