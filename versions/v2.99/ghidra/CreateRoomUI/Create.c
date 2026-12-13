// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__Create (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x26a86c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Create(CreateRoomUI *__this,void *method)

{
  undefined2 uVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  int iVar6;
  UIBlock *__this_01;
  int iVar7;
  UIImage *pUVar8;
  UIClickButton *pUVar9;
  UISliderTab *__this_02;
  UIComboBox *pUVar10;
  UITextImage *pUVar11;
  UISliderSwitch *__this_03;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  UISliderNum *pUVar17;
  UISliderNum_UINumIcon *pUVar18;
  float fVar19;
  float fVar20;
  UserState *pUVar21;
  Rank *pRVar22;
  uint *puVar23;
  UISliderNetStage *__this_04;
  UnitUI *ui;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar24;
  void *method_07;
  void *method_08;
  void *method_09;
  void *pvVar25;
  void *pvVar26;
  UIImage *pUVar27;
  uint uVar28;
  UnitUI *ui_00;
  UIImage **ppUVar29;
  uint in_fpscr;
  undefined4 uVar30;
  float extraout_s0;
  UnityEngine_Vector2 UVar31;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect value_06;
  undefined8 uVar32;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_11;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined1 extraout_var_25 [12];
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar39;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  UnityEngine_Rect value_12;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect value_15;
  float extraout_s1_05;
  float extraout_s1_06;
  undefined1 extraout_var_30 [12];
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3_05;
  float extraout_s3_06;
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar38 [12];
  UnityEngine_Rect value_16;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  UnityEngine_Rect value_17;
  undefined1 extraout_var_37 [12];
  UnityEngine_Rect value_18;
  float extraout_s1_07;
  float extraout_s1_08;
  undefined1 extraout_var_38 [12];
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s3_07;
  float extraout_s3_08;
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect rct;
  UnityEngine_Rect value_19;
  undefined1 extraout_var_44 [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  UnityEngine_Rect rct_00;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  Frame *pFVar40;
  undefined4 uVar41;
  void *pvStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined1 auStack_408 [20];
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  undefined1 auStack_3e8 [20];
  void *pvStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined1 auStack_3c8 [20];
  void *pvStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [24];
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [28];
  float fStack_324;
  float fStack_320;
  void *pvStack_31c;
  undefined1 auStack_318 [32];
  undefined4 uStack_2f8;
  float fStack_2f4;
  void *pvStack_2f0;
  void *pvStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  void *pvStack_2e0;
  void *pvStack_2dc;
  void *pvStack_2d8;
  float fStack_2d4;
  void *pvStack_2d0;
  void *pvStack_2cc;
  void *pvStack_2c8;
  UISpriteX *pUStack_2c4;
  void *pvStack_2c0;
  void *pvStack_2bc;
  void *pvStack_2b8;
  UISpriteX *pUStack_2b4;
  void *pvStack_2b0;
  UISpriteX *pUStack_2ac;
  Anim *pAStack_2a8;
  Frame *pFStack_2a4;
  void *pvStack_2a0;
  UISpriteX *pUStack_29c;
  Anim *pAStack_298;
  Frame *pFStack_294;
  void *pvStack_290;
  float fStack_28c;
  float fStack_288;
  void *pvStack_284;
  void *pvStack_280;
  void *pvStack_27c;
  Anim *pAStack_278;
  Frame *pFStack_274;
  void *pvStack_270;
  void *pvStack_26c;
  void *pvStack_268;
  UISpriteX *pUStack_264;
  void *pvStack_260;
  UISpriteX *pUStack_25c;
  Anim *pAStack_258;
  Frame *pFStack_254;
  void *pvStack_250;
  UISpriteX *pUStack_24c;
  Anim *pAStack_248;
  Frame *pFStack_244;
  void *pvStack_240;
  float fStack_23c;
  float fStack_238;
  void *pvStack_234;
  void *pvStack_230;
  void *pvStack_22c;
  Anim *pAStack_228;
  Frame *pFStack_224;
  void *pvStack_220;
  UISpriteX *pUStack_21c;
  Anim *pAStack_218;
  Frame *pFStack_214;
  void *pvStack_210;
  UISpriteX *pUStack_20c;
  Anim *pAStack_208;
  Frame *pFStack_204;
  void *pvStack_200;
  float fStack_1fc;
  float fStack_1f8;
  void *pvStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  Anim *pAStack_1e8;
  Frame *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  UISpriteX *pUStack_1d4;
  void *pvStack_1d0;
  UISpriteX *pUStack_1cc;
  Anim *pAStack_1c8;
  Frame *pFStack_1c4;
  void *pvStack_1c0;
  UISpriteX *pUStack_1bc;
  Anim *pAStack_1b8;
  Frame *pFStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  Anim *pAStack_198;
  Frame *pFStack_194;
  void *pvStack_190;
  UISpriteX *pUStack_18c;
  Anim *pAStack_188;
  Frame *pFStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  UISpriteX *pUStack_16c;
  Anim *pAStack_168;
  Frame *pFStack_164;
  void *pvStack_160;
  UISpriteX *pUStack_15c;
  Anim *pAStack_158;
  Frame *pFStack_154;
  void *pvStack_150;
  float fStack_14c;
  float fStack_148;
  void *pvStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  Anim *pAStack_138;
  Frame *pFStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  UISpriteX *pUStack_124;
  void *pvStack_120;
  UISpriteX *pUStack_11c;
  Anim *pAStack_118;
  Frame *pFStack_114;
  void *pvStack_110;
  UISpriteX *pUStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  Anim *pAStack_e8;
  Frame *pFStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  Anim *pAStack_d8;
  Frame *pFStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  void *pvStack_c8;
  int iStack_c4;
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
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  UISpriteX *pUStack_7c;
  Anim *pAStack_78;
  Frame *pFStack_74;
  
  if (cRam00e72742 == '\0') {
    func_0x00b9583c(0xaae);
    cRam00e72742 = '\x01';
  }
  pFStack_74 = (Frame *)0x0;
  pAStack_78 = (Anim *)0x0;
  pUStack_7c = (UISpriteX *)0x0;
  fStack_84 = 0.0;
  fStack_88 = 0.0;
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
  iStack_c4 = 0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  pFStack_d4 = (Frame *)0x0;
  pAStack_d8 = (Anim *)0x0;
  pvStack_dc = (void *)0x0;
  pFStack_e4 = (Frame *)0x0;
  pAStack_e8 = (Anim *)0x0;
  pvStack_ec = (void *)0x0;
  pvStack_f4 = (void *)0x0;
  fStack_f8 = 0.0;
  fStack_fc = 0.0;
  pFStack_104 = (Frame *)0x0;
  pAStack_108 = (Anim *)0x0;
  pUStack_10c = (UISpriteX *)0x0;
  pFStack_114 = (Frame *)0x0;
  pAStack_118 = (Anim *)0x0;
  pUStack_11c = (UISpriteX *)0x0;
  pUStack_124 = (UISpriteX *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_12c = (void *)0x0;
  pFStack_134 = (Frame *)0x0;
  pAStack_138 = (Anim *)0x0;
  pvStack_13c = (void *)0x0;
  pvStack_144 = (void *)0x0;
  fStack_148 = 0.0;
  fStack_14c = 0.0;
  pFStack_154 = (Frame *)0x0;
  pAStack_158 = (Anim *)0x0;
  pUStack_15c = (UISpriteX *)0x0;
  pFStack_164 = (Frame *)0x0;
  pAStack_168 = (Anim *)0x0;
  pUStack_16c = (UISpriteX *)0x0;
  uStack_174 = 0;
  uStack_178 = 0;
  uStack_17c = 0;
  pFStack_184 = (Frame *)0x0;
  pAStack_188 = (Anim *)0x0;
  pUStack_18c = (UISpriteX *)0x0;
  pFStack_194 = (Frame *)0x0;
  pAStack_198 = (Anim *)0x0;
  pvStack_19c = (void *)0x0;
  pvStack_1a4 = (void *)0x0;
  fStack_1a8 = 0.0;
  fStack_1ac = 0.0;
  pFStack_1b4 = (Frame *)0x0;
  pAStack_1b8 = (Anim *)0x0;
  pUStack_1bc = (UISpriteX *)0x0;
  pFStack_1c4 = (Frame *)0x0;
  pAStack_1c8 = (Anim *)0x0;
  pUStack_1cc = (UISpriteX *)0x0;
  pUStack_1d4 = (UISpriteX *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1dc = (void *)0x0;
  pFStack_1e4 = (Frame *)0x0;
  pAStack_1e8 = (Anim *)0x0;
  pvStack_1ec = (void *)0x0;
  pvStack_1f4 = (void *)0x0;
  fStack_1f8 = 0.0;
  fStack_1fc = 0.0;
  pFStack_204 = (Frame *)0x0;
  pAStack_208 = (Anim *)0x0;
  pUStack_20c = (UISpriteX *)0x0;
  pFStack_214 = (Frame *)0x0;
  pAStack_218 = (Anim *)0x0;
  pUStack_21c = (UISpriteX *)0x0;
  pFStack_224 = (Frame *)0x0;
  pAStack_228 = (Anim *)0x0;
  pvStack_22c = (void *)0x0;
  pvStack_234 = (void *)0x0;
  fStack_238 = 0.0;
  fStack_23c = 0.0;
  pFStack_244 = (Frame *)0x0;
  pAStack_248 = (Anim *)0x0;
  pUStack_24c = (UISpriteX *)0x0;
  pFStack_254 = (Frame *)0x0;
  pAStack_258 = (Anim *)0x0;
  pUStack_25c = (UISpriteX *)0x0;
  pUStack_264 = (UISpriteX *)0x0;
  pvStack_268 = (void *)0x0;
  pvStack_26c = (void *)0x0;
  pFStack_274 = (Frame *)0x0;
  pAStack_278 = (Anim *)0x0;
  pvStack_27c = (void *)0x0;
  pvStack_284 = (void *)0x0;
  fStack_288 = 0.0;
  fStack_28c = 0.0;
  pFStack_294 = (Frame *)0x0;
  pAStack_298 = (Anim *)0x0;
  pUStack_29c = (UISpriteX *)0x0;
  pFStack_2a4 = (Frame *)0x0;
  pAStack_2a8 = (Anim *)0x0;
  pUStack_2ac = (UISpriteX *)0x0;
  pUStack_2b4 = (UISpriteX *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pUStack_2c4 = (UISpriteX *)0x0;
  pvStack_2c8 = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  fStack_2d4 = 0.0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  pvStack_2e4 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pvStack_2ec = (void *)0x0;
  fStack_2f4 = 0.0;
  uStack_2f8._0_1_ = false;
  uStack_2f8._1_1_ = false;
  uStack_2f8._2_1_ = false;
  uStack_2f8._3_1_ = 0;
  auStack_318._28_4_ = 0.0;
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
  uStack_180 = 0;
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
  pvStack_230 = (void *)0x0;
  pvStack_240 = (void *)0x0;
  pvStack_250 = (void *)0x0;
  pvStack_260 = (void *)0x0;
  pvStack_270 = (void *)0x0;
  pvStack_280 = (void *)0x0;
  pvStack_290 = (void *)0x0;
  pvStack_2a0 = (void *)0x0;
  pvStack_2b0 = (void *)0x0;
  pvStack_2c0 = (void *)0x0;
  pvStack_2d0 = (void *)0x0;
  pvStack_2e0 = (void *)0x0;
  pvStack_2f0 = (void *)0x0;
  auStack_318._24_4_ = 0.0;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar25 = pRVar3->vUI;
  if (pvVar25 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar25 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar25 + 0x24);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar25 = pRVar3->vUI;
  if (pvVar25 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar25 + 0xc) < 0xf) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar25 + 0x48);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = GameMode::get_ModePlay(__this_00,(void *)0x0);
  __this->gameMode = iVar6;
  ReviseNetStage(__this,method_00);
  auStack_318._20_4_ = __this->gameMode;
  pvVar25 = (void *)func_0x00bcd24c(_DAT_00e65178,auStack_318 + 0x14);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
  __this_01 = (UIBlock *)func_0x00bcd2dc(_DAT_00e64fd8);
  UIBlock::_ctor(__this_01,(void *)0x0);
  __this->m_block = __this_01;
  iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar4 = VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  uVar30 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  auStack_318._12_4_ = (Frame *)0x0;
  auStack_318._8_4_ = (Anim *)0x0;
  auStack_318._4_4_ = (void *)0x0;
  auStack_318._0_4_ = (void *)0x0;
  value.m_XMin = (float)func_0x00ae90c0(auStack_318,0,0,uVar4,uVar30,0);
  value.m_YMin = (float)extraout_var._0_4_;
  value.m_Width = (float)extraout_var._4_4_;
  value.m_Height = (float)extraout_var._8_4_;
  if (__this_01 == (UIBlock *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  uVar4 = 0;
  pFVar40 = (Frame *)auStack_318._12_4_;
  UIControl::set_Rect((UIControl *)__this_01,value,(void *)auStack_318._0_4_);
  pcVar24 = *(code **)((int)__this->klass + 300);
  (*pcVar24)(__this,__this->m_block,*(undefined4 *)((int)__this->klass + 0x130),pcVar24,pFVar40,
             uVar4);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->shadowImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,0,(void *)0x0);
  pUVar8 = __this->shadowImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_340 + 0x18),(void *)0x0);
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  else {
    value_00 = UIImage::GetObjectRect((UIImage *)(auStack_340 + 0x18),pUVar8);
  }
  uVar4 = 0;
  pvVar25 = pvStack_31c;
  UIImage::set_Rect(pUVar8,value_00,(void *)auStack_340._24_4_);
  pUVar8 = __this->shadowImg;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auStack_340._20_4_ = (UISpriteX *)0x0;
  auStack_340._16_4_ = (void *)0x0;
  auVar33._0_4_ =
       func_0x00ae916c(auStack_340 + 0x10,*(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8),
                       *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc),0,pvVar25,uVar4);
  auVar33._4_12_ = extraout_var_02;
  UVar31 = auVar33._0_8_;
  if (pUVar8 == (UIImage *)0x0) {
    auVar34._0_4_ = func_0x00bbf674();
    auVar34._4_12_ = extraout_var_03;
    UVar31 = auVar34._0_8_;
  }
  UIImage::SetSize(pUVar8,UVar31,(void *)auStack_340._16_4_);
  pUVar8 = __this->shadowImg;
  auStack_340._12_4_ = (Frame *)0x0;
  auStack_340._8_4_ = (Anim *)0x0;
  auStack_340._4_4_ = (UISpriteX *)0x0;
  auStack_340._0_4_ = (void *)0x0;
  color.r = (float)func_0x0091c4f0(auStack_340,0x3f800000,0x3f800000,0x3f800000,0x3f666666,0);
  color.g = (float)extraout_var_04._0_4_;
  color.b = (float)extraout_var_04._4_4_;
  color.a = (float)extraout_var_04._8_4_;
  if (pUVar8 == (UIImage *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_05._0_4_;
    color.b = (float)extraout_var_05._4_4_;
    color.a = (float)extraout_var_05._8_4_;
  }
  UIImage::SetColor(pUVar8,color,(void *)auStack_340._0_4_);
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_350,(int)ui_00,0,0,(void *)0x1);
  pvStack_80 = (void *)auStack_350._0_4_;
  pUStack_7c = (UISpriteX *)auStack_350._4_4_;
  pAStack_78 = (Anim *)auStack_350._8_4_;
  pFStack_74 = (Frame *)auStack_350._12_4_;
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  value_01.m_YMin = (float)extraout_var_06._0_4_;
  value_01.m_Width = (float)extraout_var_06._4_4_;
  value_01.m_Height = (float)extraout_var_06._8_4_;
  value_01.m_XMin = extraout_s0;
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->fillBGImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_07._0_4_;
    value_01.m_Width = (float)extraout_var_07._4_4_;
    value_01.m_Height = (float)extraout_var_07._8_4_;
  }
  UIImage::AddObject(pUVar8,ui_00,0,2,(void *)0x0);
  pFVar40 = pFStack_74;
  pvVar25 = pvStack_80;
  pUVar8 = __this->fillBGImg;
  if (pUVar8 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_08._0_4_;
    value_01.m_Width = (float)extraout_var_08._4_4_;
    value_01.m_Height = (float)extraout_var_08._8_4_;
  }
  uVar41 = 0;
  UIImage::set_Rect(pUVar8,value_01,pvVar25);
  pUVar8 = __this->fillBGImg;
  uVar4 = func_0x00ae9298(&pvStack_80,0);
  uVar30 = func_0x00ae92b8(&pvStack_80,0);
  auStack_368._20_4_ = (void *)0x0;
  auStack_368._16_4_ = (void *)0x0;
  auVar35._0_4_ = func_0x00ae916c(auStack_368 + 0x10,uVar4,uVar30,0,pFVar40,uVar41);
  auVar35._4_12_ = extraout_var_09;
  UVar31 = auVar35._0_8_;
  if (pUVar8 == (UIImage *)0x0) {
    auVar36._0_4_ = func_0x00bbf674();
    auVar36._4_12_ = extraout_var_10;
    UVar31 = auVar36._0_8_;
  }
  UIImage::SetSize(pUVar8,UVar31,(void *)auStack_368._16_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->backgroundImg = pUVar8;
  if (((*(byte *)(_DAT_00e6517c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = **(undefined2 **)(_DAT_00e6517c + 0x50);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar8 = __this->backgroundImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_368,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_11._0_4_;
    value_02.m_Width = (float)extraout_var_11._4_4_;
    value_02.m_Height = (float)extraout_var_11._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_368,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_02,(void *)auStack_368._0_4_);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->hostNameBtn = pUVar9;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui_00,0,0x1f,(void *)0x0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui_00,0,0x1f,(void *)0x0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_378,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_12._0_4_;
    value_03.m_Width = (float)extraout_var_12._4_4_;
    value_03.m_Height = (float)extraout_var_12._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_03,(void *)auStack_378._0_4_);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar9,false,(void *)0x0);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->cancelBtn = pUVar9;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0xc);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->cancelBtn;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x10);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->cancelBtn;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0xc);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,2,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->cancelBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_388,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_13._0_4_;
    value_04.m_Width = (float)extraout_var_13._4_4_;
    value_04.m_Height = (float)extraout_var_13._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_04,(void *)auStack_388._0_4_);
  pUVar9 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar9,(void *)0x0);
  __this->confirmBtn = pUVar9;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 4);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->confirmBtn;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 8);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->confirmBtn;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 4);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,2,ui_00,0,pvVar25,(void *)0x0);
  pUVar9 = __this->confirmBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_05 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_398,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UIClickButton *)0x0) {
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_14._0_4_;
    value_05.m_Width = (float)extraout_var_14._4_4_;
    value_05.m_Height = (float)extraout_var_14._8_4_;
  }
  UIClickButton::set_Rect(pUVar9,value_05,(void *)auStack_398._0_4_);
  __this_02 = (UISliderTab *)func_0x00bcd2dc(_DAT_00e65180);
  UISliderTab::_ctor(__this_02,(void *)0x0);
  __this->vsModeTab = __this_02;
  if (__this_02 == (UISliderTab *)0x0) {
    func_0x00bbf674();
  }
  UISliderTab::Create(__this_02,(void *)0x0);
  InitVSMode(__this,method_01);
  pUVar10 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar10,(void *)0x0);
  __this->gameModeVSCmb = pUVar10;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x14);
  if (pUVar10 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar10,ui_00,pvVar25,(void *)0x0);
  ResetUIGameSubModeForVS
            (__this,*(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x14),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x74),method_07);
  pUVar10 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar10,(void *)0x0);
  __this->gameModeCoopCmb = pUVar10;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x24);
  if (pUVar10 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar10,ui_00,pvVar25,(void *)0x0);
  ResetUIGameSubModeForCoop
            (__this,*(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x24),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x70),method_08);
  pUVar10 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar10,(void *)0x0);
  __this->playerNumCmb = pUVar10;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x18);
  if (pUVar10 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar10,ui_00,pvVar25,(void *)0x0);
  ResetUIPlayerNum(__this,*(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x18),method_06);
  pUVar10 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar10,(void *)0x0);
  __this->winConditionCmb = pUVar10;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x1c);
  if (pUVar10 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar10,ui_00,pvVar25,(void *)0x0);
  ResetUIWinConditionCmb
            (__this,*(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x1c),
             *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x94),method_09);
  pUVar10 = (UIComboBox *)func_0x00bcd2dc(_DAT_00e65184);
  UIComboBox::_ctor(pUVar10,(void *)0x0);
  __this->winValueCmb = pUVar10;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x20);
  if (pUVar10 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Create(pUVar10,ui_00,pvVar25,(void *)0x0);
  pUVar11 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  UITextImage::_ctor(pUVar11,(void *)0x0);
  __this->balanceImg = pUVar11;
  if (pUVar11 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject((UIImage *)pUVar11,ui_00,3,7,(void *)0x0);
  pUVar11 = __this->balanceImg;
  if (pUVar11 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  value_06 = UIImage::GetObjectRect((UIImage *)auStack_3a8,pUVar11);
  if (pUVar11 == (UITextImage *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_15._0_4_;
    value_06.m_Width = (float)extraout_var_15._4_4_;
    value_06.m_Height = (float)extraout_var_15._8_4_;
  }
  UITextImage::set_Rect(pUVar11,value_06,(void *)auStack_3a8._0_4_);
  uVar32 = value_06._0_8_;
  pUVar11 = __this->balanceImg;
  if (pUVar11 == (UITextImage *)0x0) {
    auVar37._0_4_ = func_0x00bbf674();
    auVar37._4_12_ = extraout_var_16;
    uVar32 = auVar37._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar11,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),(void *)0x41900000);
  pUVar11 = __this->balanceImg;
  pvVar25 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x118);
  iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x114);
  if (pUVar11 == (UITextImage *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_3c8 + 0x10),pUVar11);
  pvStack_90 = (void *)auStack_3c8._16_4_;
  pvStack_8c = pvStack_3b4;
  fStack_88 = fStack_3b0;
  fStack_84 = fStack_3ac;
  color_00.r = (float)func_0x00ae9298(&pvStack_90,0);
  color_00.g = (float)extraout_var_17._0_4_;
  color_00.b = (float)extraout_var_17._4_4_;
  color_00.a = (float)extraout_var_17._8_4_;
  fVar12 = extraout_s4;
  if (pUVar11 == (UITextImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_18._0_4_;
    color_00.b = (float)extraout_var_18._4_4_;
    color_00.a = (float)extraout_var_18._8_4_;
    fVar12 = extraout_s4_00;
  }
  UITextImage::SetText(pUVar11,_DAT_00e70fd8,_DAT_00e70fdc,color_00,iVar6,fVar12,pvVar25);
  __this_03 = (UISliderSwitch *)func_0x00bcd2dc(_DAT_00e6518c);
  UISliderSwitch::_ctor(__this_03,(void *)0x0);
  __this->balanceSwitch = __this_03;
  if (__this_03 == (UISliderSwitch *)0x0) {
    func_0x00bbf674();
  }
  UISliderSwitch::Create(__this_03,ui_00,(void *)0x0);
  InitbalanceSwitch(__this,method_02);
  InitModePanel(__this,method_03);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->passwordBGImg = pUVar8;
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x2c);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,pvVar25,(void *)0x0);
  pUVar8 = __this->passwordBGImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3c8,(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_19._0_4_;
    value_07.m_Width = (float)extraout_var_19._4_4_;
    value_07.m_Height = (float)extraout_var_19._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)auStack_3c8,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_07,(void *)auStack_3c8._0_4_);
  __this->bPasswordOn = false;
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->passwordImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,0x3a,(void *)0x0);
  pUVar8 = __this->passwordImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)(auStack_3e8 + 0x10),pUVar8);
  pvStack_a0 = (void *)auStack_3e8._16_4_;
  pvStack_9c = pvStack_3d4;
  fStack_98 = fStack_3d0;
  fStack_94 = fStack_3cc;
  fVar12 = (float)func_0x00ae9118(&pvStack_a0,0);
  pUVar27 = __this->passwordImg;
  if (pUVar27 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)auStack_3e8,pUVar27);
  pvStack_b0 = (void *)auStack_3e8._0_4_;
  pvStack_ac = (void *)auStack_3e8._4_4_;
  pvStack_a8 = (void *)auStack_3e8._8_4_;
  fStack_a4 = (float)auStack_3e8._12_4_;
  fVar13 = (float)func_0x00ae9138(&pvStack_b0,0);
  pUVar27 = __this->passwordImg;
  if (pUVar27 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)(auStack_408 + 0x10),pUVar27);
  pvStack_c0 = (void *)auStack_408._16_4_;
  fStack_bc = fStack_3f4;
  fStack_b8 = fStack_3f0;
  fStack_b4 = fStack_3ec;
  fVar14 = (float)func_0x00ae9298(&pvStack_c0,0);
  pUVar27 = __this->passwordImg;
  if (pUVar27 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::GetObjectRect((UIImage *)auStack_408,pUVar27);
  pvStack_d0 = (void *)auStack_408._0_4_;
  pvStack_cc = (void *)auStack_408._4_4_;
  pvStack_c8 = (void *)auStack_408._8_4_;
  iStack_c4 = auStack_408._12_4_;
  fVar15 = (float)func_0x00ae92b8(&pvStack_d0,0);
  uStack_40c = 0;
  uStack_410 = 0;
  uStack_414 = 0;
  pvStack_418 = (void *)0x0;
  value_08.m_XMin =
       (float)func_0x00ae90c0(&pvStack_418,fVar12 + -15.0,fVar13 + -15.0,fVar14 + 30.0,fVar15 + 30.0
                              ,0);
  value_08.m_YMin = (float)extraout_var_20._0_4_;
  value_08.m_Width = (float)extraout_var_20._4_4_;
  value_08.m_Height = (float)extraout_var_20._8_4_;
  if (pUVar8 == (UIImage *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_21._0_4_;
    value_08.m_Width = (float)extraout_var_21._4_4_;
    value_08.m_Height = (float)extraout_var_21._8_4_;
  }
  UIImage::set_Rect(pUVar8,value_08,pvStack_418);
  pUVar8 = __this->passwordImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar8,true,(void *)0x0);
  uVar4 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  iVar6 = 4;
  piVar16 = (int *)func_0x00bd28a4(uVar4,4);
  __this->passwordMaskImg = piVar16;
  while( true ) {
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar8 != (UIImage *)0x0) &&
       (iVar7 = func_0x00bcd4d4(pUVar8,*(undefined4 *)(*piVar16 + 0x18)), iVar7 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar6 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar6] = (int)pUVar8;
    pvVar25 = __this->passwordMaskImg;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= iVar6 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar25 + iVar6 * 4);
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui_00,0,iVar6 + 0x38,(void *)0x0);
    pvVar25 = __this->passwordMaskImg;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar28 = iVar6 - 4;
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar8 = *(UIImage **)((int)pvVar25 + iVar6 * 4);
    pvVar25 = __this->passwordMaskImg;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar25 = *(void **)((int)pvVar25 + iVar6 * 4);
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_09 = UIImage::GetObjectRect((UIImage *)auStack_318,pvVar25);
    if (pUVar8 == (UIImage *)0x0) {
      value_09.m_XMin = (float)func_0x00bbf674();
      value_09.m_YMin = (float)extraout_var_22._0_4_;
      value_09.m_Width = (float)extraout_var_22._4_4_;
      value_09.m_Height = (float)extraout_var_22._8_4_;
    }
    UIImage::set_Rect(pUVar8,value_09,(void *)auStack_318._0_4_);
    uVar4 = _DAT_00e65194;
    if (uVar28 == 3) break;
    iVar6 = iVar6 + 1;
    piVar16 = __this->passwordMaskImg;
  }
  func_0x00b89484(_DAT_00e65194);
  pvVar25 = (void *)func_0x00bd28a4(uVar4,4);
  __this->passwordNum = pvVar25;
  if (ui_00 == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_318,(int)ui_00,0,1,(void *)0x0);
  uVar28 = 0;
  pvStack_e0 = (void *)auStack_318._0_4_;
  pvStack_dc = (void *)auStack_318._4_4_;
  pAStack_d8 = (Anim *)auStack_318._8_4_;
  pFStack_d4 = (Frame *)auStack_318._12_4_;
  do {
    piVar16 = __this->passwordNum;
    pUVar17 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
    UISliderNum::_ctor(pUVar17,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar17 != (UISliderNum *)0x0) &&
       (iVar6 = func_0x00bcd4d4(pUVar17,*(undefined4 *)(*piVar16 + 0x18)), iVar6 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[uVar28 + 4] = (int)pUVar17;
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar17 = *(UISliderNum **)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (pUVar17 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = 0;
    UISliderNum::Create(pUVar17,ui_00,1,0,(void *)0x0);
    do {
      pUVar18 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
      UISliderNum.UINumIcon::_ctor(pUVar18,(void *)0x0);
      pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
        ppUVar29 = (UIImage **)0x3c;
        pURam0000003c = pUVar8;
        func_0x00bbf674();
      }
      else {
        ppUVar29 = &pUVar18->m_background;
        *ppUVar29 = pUVar8;
      }
      pUVar8 = *ppUVar29;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = iVar6;
      if (iVar6 == 0) {
        iVar7 = 10;
      }
      UIImage::AddObject(pUVar8,ui_00,1,iVar7,(void *)0x0);
      if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = *ppUVar29;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::GetObjectRect((UIImage *)auStack_318,pUVar8);
      pvStack_f0 = (void *)auStack_318._0_4_;
      pvStack_ec = (void *)auStack_318._4_4_;
      pAStack_e8 = (Anim *)auStack_318._8_4_;
      pFStack_e4 = (Frame *)auStack_318._12_4_;
      if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
      }
      pvVar25 = __this->passwordMaskImg;
      pUVar8 = *ppUVar29;
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar25 = *(void **)((int)pvVar25 + uVar28 * 4 + 0x10);
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pvVar25);
      pvStack_100 = (void *)auStack_340._24_4_;
      fStack_fc = fStack_324;
      fStack_f8 = fStack_320;
      pvStack_f4 = pvStack_31c;
      fVar12 = (float)func_0x00ae9118(&pvStack_100,0);
      pvVar25 = __this->passwordMaskImg;
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar25 = *(void **)((int)pvVar25 + uVar28 * 4 + 0x10);
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_340,pvVar25);
      pvStack_110 = (void *)auStack_340._0_4_;
      pUStack_10c = (UISpriteX *)auStack_340._4_4_;
      pAStack_108 = (Anim *)auStack_340._8_4_;
      pFStack_104 = (Frame *)auStack_340._12_4_;
      fVar13 = (float)func_0x00ae9298(&pvStack_110,0);
      fVar14 = (float)func_0x00ae9298(&pvStack_f0,0);
      pvVar25 = __this->passwordMaskImg;
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar25 = *(void **)((int)pvVar25 + uVar28 * 4 + 0x10);
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_350,pvVar25);
      pvStack_120 = (void *)auStack_350._0_4_;
      pUStack_11c = (UISpriteX *)auStack_350._4_4_;
      pAStack_118 = (Anim *)auStack_350._8_4_;
      pFStack_114 = (Frame *)auStack_350._12_4_;
      fVar15 = (float)func_0x00ae9138(&pvStack_120,0);
      pvVar25 = __this->passwordMaskImg;
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pvVar25 = *(void **)((int)pvVar25 + uVar28 * 4 + 0x10);
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::get_Rect((UIImage *)auStack_368,pvVar25);
      pvStack_130 = (void *)auStack_368._0_4_;
      pvStack_12c = (void *)auStack_368._4_4_;
      pvStack_128 = (void *)auStack_368._8_4_;
      pUStack_124 = (UISpriteX *)auStack_368._12_4_;
      fVar19 = (float)func_0x00ae92b8(&pvStack_130,0);
      fVar20 = (float)func_0x00ae92b8(&pvStack_f0,0);
      uVar4 = func_0x00ae9298(&pvStack_f0,0);
      uVar30 = func_0x00ae92b8(&pvStack_f0,0);
      auStack_378._12_4_ = (UISpriteX *)0x0;
      auStack_378._8_4_ = (void *)0x0;
      auStack_378._4_4_ = (void *)0x0;
      auStack_378._0_4_ = (void *)0x0;
      value_10.m_XMin =
           (float)func_0x00ae90c0(auStack_378,fVar12 + (fVar13 - fVar14) * 0.5,
                                  fVar15 + (fVar19 - fVar20) * 0.5,uVar4,uVar30,0);
      value_10.m_YMin = (float)extraout_var_23._0_4_;
      value_10.m_Width = (float)extraout_var_23._4_4_;
      value_10.m_Height = (float)extraout_var_23._8_4_;
      if (pUVar8 == (UIImage *)0x0) {
        value_10.m_XMin = (float)func_0x00bbf674();
        value_10.m_YMin = (float)extraout_var_24._0_4_;
        value_10.m_Width = (float)extraout_var_24._4_4_;
        value_10.m_Height = (float)extraout_var_24._8_4_;
      }
      UIImage::set_Rect(pUVar8,value_10,(void *)auStack_378._0_4_);
      if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
        func_0x00bbf674();
        UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
        UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
        UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
      }
      pUVar8 = *ppUVar29;
      if (pUVar8 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      value_11 = UIImage::get_Rect((UIImage *)auStack_388,pUVar8);
      if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
        value_11.m_XMin = (float)func_0x00bbf674();
        value_11.m_YMin = (float)extraout_var_25._0_4_;
        value_11.m_Width = (float)extraout_var_25._4_4_;
        value_11.m_Height = (float)extraout_var_25._8_4_;
      }
      uVar4 = 0;
      fVar12 = (float)auStack_388._12_4_;
      UISliderNum.UINumIcon::set_Rect(pUVar18,value_11,(void *)auStack_388._0_4_);
      pvVar25 = __this->passwordNum;
      if (pvVar25 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
        uVar30 = func_0x00bc04b4();
        func_0x00bbf534(uVar30,0);
      }
      piVar16 = *(int **)((int)pvVar25 + uVar28 * 4 + 0x10);
      if (piVar16 == (int *)0x0) {
        func_0x00bbf674();
      }
      pcVar24 = *(code **)(*piVar16 + 0x13c);
      (*pcVar24)(piVar16,pUVar18,*(undefined4 *)(*piVar16 + 0x140),pcVar24,fVar12,uVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 != 10);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar26 = __this->passwordMaskImg;
    pUVar17 = *(UISliderNum **)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar25 = *(void **)((int)pvVar26 + uVar28 * 4 + 0x10);
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_318,pvVar25);
    pvStack_140 = (void *)auStack_318._0_4_;
    pvStack_13c = (void *)auStack_318._4_4_;
    pAStack_138 = (Anim *)auStack_318._8_4_;
    pFStack_134 = (Frame *)auStack_318._12_4_;
    pvVar25 = (void *)func_0x00ae9118(&pvStack_140,0);
    pvVar26 = __this->passwordMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar26 = *(void **)((int)pvVar26 + uVar28 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pvVar26);
    pvStack_150 = (void *)auStack_340._24_4_;
    fStack_14c = fStack_324;
    fStack_148 = fStack_320;
    pvStack_144 = pvStack_31c;
    func_0x00ae9138(&pvStack_150,0);
    pvVar26 = __this->passwordMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar26 = *(void **)((int)pvVar26 + uVar28 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_340,pvVar26);
    pvStack_160 = (void *)auStack_340._0_4_;
    pUStack_15c = (UISpriteX *)auStack_340._4_4_;
    pAStack_158 = (Anim *)auStack_340._8_4_;
    pFStack_154 = (Frame *)auStack_340._12_4_;
    func_0x00ae9298(&pvStack_160,0);
    pvVar26 = __this->passwordMaskImg;
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar26 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pvVar26 = *(void **)((int)pvVar26 + uVar28 * 4 + 0x10);
    if (pvVar26 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_350,pvVar26);
    pvStack_170 = (void *)auStack_350._0_4_;
    pUStack_16c = (UISpriteX *)auStack_350._4_4_;
    pAStack_168 = (Anim *)auStack_350._8_4_;
    pFStack_164 = (Frame *)auStack_350._12_4_;
    fVar15 = (float)func_0x00ae92b8(&pvStack_170,0);
    fVar12 = extraout_s1;
    fVar13 = extraout_s2;
    fVar14 = extraout_s3;
    if (pUVar17 == (UISliderNum *)0x0) {
      fVar15 = (float)func_0x00bbf674();
      fVar12 = extraout_s1_00;
      fVar13 = extraout_s2_00;
      fVar14 = extraout_s3_00;
    }
    UISliderNum::SetClipRect(pUVar17,fVar15,fVar12,fVar13,fVar14,pvVar25);
    fVar12 = (float)func_0x00ae92b8(&pvStack_e0,0);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar6 = *(int *)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    fVar13 = (float)func_0x00ae9118(iVar6 + 0x44,0);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar6 = *(int *)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    fVar14 = (float)func_0x00ae9138(iVar6 + 0x44,0);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar6 = *(int *)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    fVar15 = (float)func_0x00ae9298(iVar6 + 0x44,0);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    iVar6 = *(int *)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (iVar6 == 0) {
      func_0x00bbf674();
    }
    fVar19 = (float)func_0x00ae92b8(iVar6 + 0x44,0);
    func_0x00ae90c0(&uStack_180,fVar13 + -10.0,fVar14 + -10.0,fVar15 + 20.0,fVar19 + 20.0,0);
    pvVar25 = __this->passwordNum;
    uVar4 = extraout_s4_01;
    uVar30 = extraout_s5;
    uVar41 = extraout_s6;
    fVar13 = extraout_s1_01;
    fVar14 = extraout_s2_01;
    uVar39 = extraout_s3_01;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s4_02;
      uVar30 = extraout_s5_00;
      uVar41 = extraout_s6_00;
      fVar13 = extraout_s1_02;
      fVar14 = extraout_s2_02;
      uVar39 = extraout_s3_02;
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      uVar4 = extraout_s4_03;
      uVar30 = extraout_s5_01;
      uVar41 = extraout_s6_01;
      fVar13 = extraout_s1_03;
      fVar14 = extraout_s2_03;
      uVar39 = extraout_s3_03;
    }
    pUVar17 = *(UISliderNum **)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (pUVar17 == (UISliderNum *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_s4_04;
      uVar30 = extraout_s5_02;
      uVar41 = extraout_s6_02;
      fVar13 = extraout_s1_04;
      fVar14 = extraout_s2_04;
      uVar39 = extraout_s3_04;
    }
    fVar12 = (fVar12 + 5.0) * 10.0;
    rct_00.m_YMin = (float)uVar4;
    rct_00.m_XMin = (float)uVar39;
    rct_00.m_Height = (float)uVar41;
    rct_00.m_Width = (float)uVar30;
    UISliderNum::SetScroller(pUVar17,fVar12,fVar13,fVar14,rct_00,false,(void *)fVar12);
    pvVar25 = __this->passwordNum;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar17 = *(UISliderNum **)((int)pvVar25 + uVar28 * 4 + 0x10);
    if (pUVar17 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    UISliderNum::SetSelection(pUVar17,0,(void *)0x0);
    uVar28 = uVar28 + 1;
  } while (uVar28 != 4);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->rankBG = pUVar8;
  if (((*(byte *)(_DAT_00e6517c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6517c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar25 = *(void **)(*(int *)(_DAT_00e6517c + 0x50) + 0x30);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,pvVar25,(void *)0x0);
  pUVar8 = __this->rankBG;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_318,(void *)0x0);
    value_12.m_XMin = (float)func_0x00bbf674();
    value_12.m_YMin = (float)extraout_var_26._0_4_;
    value_12.m_Width = (float)extraout_var_26._4_4_;
    value_12.m_Height = (float)extraout_var_26._8_4_;
  }
  else {
    value_12 = UIImage::GetObjectRect((UIImage *)auStack_318,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_12,(void *)auStack_318._0_4_);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->rankLowerMaskImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,0x46,(void *)0x0);
  pUVar8 = __this->rankLowerMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)(auStack_340 + 0x18),(void *)0x0);
    value_13.m_XMin = (float)func_0x00bbf674();
    value_13.m_YMin = (float)extraout_var_27._0_4_;
    value_13.m_Width = (float)extraout_var_27._4_4_;
    value_13.m_Height = (float)extraout_var_27._8_4_;
  }
  else {
    value_13 = UIImage::GetObjectRect((UIImage *)(auStack_340 + 0x18),pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_13,(void *)auStack_340._24_4_);
  pUVar17 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
  UISliderNum::_ctor(pUVar17,(void *)0x0);
  __this->rankLower = pUVar17;
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Create(pUVar17,ui,0,0x15,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_340,(int)ui,0,0,(void *)0x15);
  pvStack_190 = (void *)auStack_340._0_4_;
  pUStack_18c = (UISpriteX *)auStack_340._4_4_;
  pAStack_188 = (Anim *)auStack_340._8_4_;
  pFStack_184 = (Frame *)auStack_340._12_4_;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar21 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar25 = UserState::GetRankList(pUVar21,(void *)0x0);
  iVar6 = 0;
  while( true ) {
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar25,_DAT_00e68a78);
    if (iVar7 <= iVar6) break;
    pUVar18 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
    UISliderNum.UINumIcon::_ctor(pUVar18,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      ppUVar29 = (UIImage **)0x3c;
      pURam0000003c = pUVar8;
      func_0x00bbf674();
    }
    else {
      ppUVar29 = &pUVar18->m_background;
      *ppUVar29 = pUVar8;
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,0,iVar6 + 0x15,(void *)0x0);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::GetObjectRect((UIImage *)auStack_318,pUVar8);
    pvStack_1a0 = (void *)auStack_318._0_4_;
    pvStack_19c = (void *)auStack_318._4_4_;
    pAStack_198 = (Anim *)auStack_318._8_4_;
    pFStack_194 = (Frame *)auStack_318._12_4_;
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar27 = __this->rankLowerMaskImg;
    pUVar8 = *ppUVar29;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pUVar27);
    pvStack_1b0 = (void *)auStack_340._24_4_;
    fStack_1ac = fStack_324;
    fStack_1a8 = fStack_320;
    pvStack_1a4 = pvStack_31c;
    fVar12 = (float)func_0x00ae9118(&pvStack_1b0,0);
    pUVar27 = __this->rankLowerMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_340,pUVar27);
    pvStack_1c0 = (void *)auStack_340._0_4_;
    pUStack_1bc = (UISpriteX *)auStack_340._4_4_;
    pAStack_1b8 = (Anim *)auStack_340._8_4_;
    pFStack_1b4 = (Frame *)auStack_340._12_4_;
    fVar13 = (float)func_0x00ae9298(&pvStack_1c0,0);
    fVar14 = (float)func_0x00ae9298(&pvStack_1a0,0);
    pUVar27 = __this->rankLowerMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_350,pUVar27);
    pvStack_1d0 = (void *)auStack_350._0_4_;
    pUStack_1cc = (UISpriteX *)auStack_350._4_4_;
    pAStack_1c8 = (Anim *)auStack_350._8_4_;
    pFStack_1c4 = (Frame *)auStack_350._12_4_;
    fVar15 = (float)func_0x00ae9138(&pvStack_1d0,0);
    pUVar27 = __this->rankLowerMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_368,pUVar27);
    pvStack_1e0 = (void *)auStack_368._0_4_;
    pvStack_1dc = (void *)auStack_368._4_4_;
    pvStack_1d8 = (void *)auStack_368._8_4_;
    pUStack_1d4 = (UISpriteX *)auStack_368._12_4_;
    fVar19 = (float)func_0x00ae92b8(&pvStack_1e0,0);
    fVar20 = (float)func_0x00ae92b8(&pvStack_1a0,0);
    uVar4 = func_0x00ae9298(&pvStack_1a0,0);
    uVar30 = func_0x00ae92b8(&pvStack_1a0,0);
    auStack_378._12_4_ = (UISpriteX *)0x0;
    auStack_378._8_4_ = (void *)0x0;
    auStack_378._4_4_ = (void *)0x0;
    auStack_378._0_4_ = (void *)0x0;
    value_14.m_XMin =
         (float)func_0x00ae90c0(auStack_378,fVar12 + (fVar13 - fVar14) * 0.5,
                                fVar15 + (fVar19 - fVar20) * 0.5,uVar4,uVar30,0);
    value_14.m_YMin = (float)extraout_var_28._0_4_;
    value_14.m_Width = (float)extraout_var_28._4_4_;
    value_14.m_Height = (float)extraout_var_28._8_4_;
    if (pUVar8 == (UIImage *)0x0) {
      value_14.m_XMin = (float)func_0x00bbf674();
      value_14.m_YMin = (float)extraout_var_29._0_4_;
      value_14.m_Width = (float)extraout_var_29._4_4_;
      value_14.m_Height = (float)extraout_var_29._8_4_;
    }
    UIImage::set_Rect(pUVar8,value_14,(void *)auStack_378._0_4_);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
      UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_15 = UIImage::get_Rect((UIImage *)auStack_388,pUVar8);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      value_15.m_XMin = (float)func_0x00bbf674();
      value_15.m_YMin = (float)extraout_var_30._0_4_;
      value_15.m_Width = (float)extraout_var_30._4_4_;
      value_15.m_Height = (float)extraout_var_30._8_4_;
    }
    uVar4 = 0;
    fVar12 = (float)auStack_388._12_4_;
    UISliderNum.UINumIcon::set_Rect(pUVar18,value_15,(void *)auStack_388._0_4_);
    pUVar17 = __this->rankLower;
    if (pUVar17 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    pcVar24 = *(code **)((int)pUVar17->klass + 0x13c);
    (*pcVar24)(pUVar17,pUVar18,*(undefined4 *)((int)pUVar17->klass + 0x140),pcVar24,fVar12,uVar4);
    iVar6 = iVar6 + 1;
  }
  pUVar8 = __this->rankLowerMaskImg;
  pUVar17 = __this->rankLower;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_318,pUVar8);
  pvStack_1f0 = (void *)auStack_318._0_4_;
  pvStack_1ec = (void *)auStack_318._4_4_;
  pAStack_1e8 = (Anim *)auStack_318._8_4_;
  pFStack_1e4 = (Frame *)auStack_318._12_4_;
  pvVar26 = (void *)func_0x00ae9118(&pvStack_1f0,0);
  pUVar8 = __this->rankLowerMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pUVar8);
  pvStack_200 = (void *)auStack_340._24_4_;
  fStack_1fc = fStack_324;
  fStack_1f8 = fStack_320;
  pvStack_1f4 = pvStack_31c;
  func_0x00ae9138(&pvStack_200,0);
  pUVar8 = __this->rankLowerMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_340,pUVar8);
  pvStack_210 = (void *)auStack_340._0_4_;
  pUStack_20c = (UISpriteX *)auStack_340._4_4_;
  pAStack_208 = (Anim *)auStack_340._8_4_;
  pFStack_204 = (Frame *)auStack_340._12_4_;
  func_0x00ae9298(&pvStack_210,0);
  pUVar8 = __this->rankLowerMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_350,pUVar8);
  pvStack_220 = (void *)auStack_350._0_4_;
  pUStack_21c = (UISpriteX *)auStack_350._4_4_;
  pAStack_218 = (Anim *)auStack_350._8_4_;
  pFStack_214 = (Frame *)auStack_350._12_4_;
  fVar15 = (float)func_0x00ae92b8(&pvStack_220,0);
  fVar12 = extraout_s1_05;
  fVar13 = extraout_s2_05;
  fVar14 = extraout_s3_05;
  if (pUVar17 == (UISliderNum *)0x0) {
    fVar15 = (float)func_0x00bbf674();
    fVar12 = extraout_s1_06;
    fVar13 = extraout_s2_06;
    fVar14 = extraout_s3_06;
  }
  UISliderNum::SetClipRect(pUVar17,fVar15,fVar12,fVar13,fVar14,pvVar26);
  fVar12 = (float)func_0x00ae92b8(&pvStack_190,0);
  pUVar17 = __this->rankLower;
  auVar38 = extraout_var_31;
  if (pvVar25 == (void *)0x0) {
    func_0x00bbf674();
    auVar38 = extraout_var_32;
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar25,_DAT_00e68a78);
  uVar4 = extraout_s4_05;
  uVar30 = extraout_s5_03;
  uVar41 = extraout_s6_03;
  if (__this->rankLower == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_06;
    uVar30 = extraout_s5_04;
    uVar41 = extraout_s6_04;
    auVar38 = extraout_var_33;
  }
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_07;
    uVar30 = extraout_s5_05;
    uVar41 = extraout_s6_05;
    auVar38 = extraout_var_34;
  }
  fVar13 = (float)VectorSignedToFloat(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (fVar12 + 5.0) * fVar13;
  rct_01.m_XMin = auVar38._8_4_;
  rct_01.m_YMin = (float)uVar4;
  rct_01.m_Height = (float)uVar41;
  rct_01.m_Width = (float)uVar30;
  UISliderNum::SetScroller(pUVar17,fVar13,auVar38._0_4_,auVar38._4_4_,rct_01,false,(void *)fVar13);
  pUVar17 = __this->rankLower;
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar17,0,(void *)0x0);
  pUVar17 = __this->rankLower;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar21 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pRVar22 = UserState::GetRank(pUVar21,(void *)0x0);
  if (pRVar22 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = pRVar22->rankID;
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  fVar13 = (float)VectorUnsignedToFloat((uint)bVar2,(byte)(in_fpscr >> 0x16) & 3);
  UISliderNum::SetRangePos(pUVar17,0,(int)((fVar12 + 5.0) * fVar13),(void *)0x0);
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  __this->rankUpperMaskImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar8,ui_00,0,0x47,(void *)0x0);
  pUVar8 = __this->rankUpperMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_368,(void *)0x0);
    value_16.m_XMin = (float)func_0x00bbf674();
    value_16.m_YMin = (float)extraout_var_35._0_4_;
    value_16.m_Width = (float)extraout_var_35._4_4_;
    value_16.m_Height = (float)extraout_var_35._8_4_;
  }
  else {
    value_16 = UIImage::GetObjectRect((UIImage *)auStack_368,pUVar8);
  }
  UIImage::set_Rect(pUVar8,value_16,(void *)auStack_368._0_4_);
  pUVar17 = (UISliderNum *)func_0x00bcd2dc(_DAT_00e65198);
  UISliderNum::_ctor(pUVar17,(void *)0x0);
  __this->rankUpper = pUVar17;
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::Create(pUVar17,ui,0,0x15,(void *)0x0);
  iVar6 = 0;
  while( true ) {
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar25,_DAT_00e68a78);
    if (iVar7 <= iVar6) break;
    pUVar18 = (UISliderNum_UINumIcon *)func_0x00bcd2dc(_DAT_00e6519c);
    UISliderNum.UINumIcon::_ctor(pUVar18,(void *)0x0);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      ppUVar29 = (UIImage **)0x3c;
      pURam0000003c = pUVar8;
      func_0x00bbf674();
    }
    else {
      ppUVar29 = &pUVar18->m_background;
      *ppUVar29 = pUVar8;
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar8,ui,0,iVar6 + 0x15,(void *)0x0);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::GetObjectRect((UIImage *)auStack_318,pUVar8);
    pvStack_230 = (void *)auStack_318._0_4_;
    pvStack_22c = (void *)auStack_318._4_4_;
    pAStack_228 = (Anim *)auStack_318._8_4_;
    pFStack_224 = (Frame *)auStack_318._12_4_;
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = *ppUVar29;
    pUVar27 = __this->rankUpperMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pUVar27);
    pvStack_240 = (void *)auStack_340._24_4_;
    fStack_23c = fStack_324;
    fStack_238 = fStack_320;
    pvStack_234 = pvStack_31c;
    fVar12 = (float)func_0x00ae9118(&pvStack_240,0);
    pUVar27 = __this->rankUpperMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_340,pUVar27);
    pvStack_250 = (void *)auStack_340._0_4_;
    pUStack_24c = (UISpriteX *)auStack_340._4_4_;
    pAStack_248 = (Anim *)auStack_340._8_4_;
    pFStack_244 = (Frame *)auStack_340._12_4_;
    fVar13 = (float)func_0x00ae9298(&pvStack_250,0);
    fVar14 = (float)func_0x00ae9298(&pvStack_230,0);
    pUVar27 = __this->rankUpperMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_350,pUVar27);
    pvStack_260 = (void *)auStack_350._0_4_;
    pUStack_25c = (UISpriteX *)auStack_350._4_4_;
    pAStack_258 = (Anim *)auStack_350._8_4_;
    pFStack_254 = (Frame *)auStack_350._12_4_;
    fVar15 = (float)func_0x00ae9138(&pvStack_260,0);
    pUVar27 = __this->rankUpperMaskImg;
    if (pUVar27 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_368,pUVar27);
    pvStack_270 = (void *)auStack_368._0_4_;
    pvStack_26c = (void *)auStack_368._4_4_;
    pvStack_268 = (void *)auStack_368._8_4_;
    pUStack_264 = (UISpriteX *)auStack_368._12_4_;
    fVar19 = (float)func_0x00ae92b8(&pvStack_270,0);
    fVar20 = (float)func_0x00ae92b8(&pvStack_230,0);
    uVar4 = func_0x00ae9298(&pvStack_230,0);
    uVar30 = func_0x00ae92b8(&pvStack_230,0);
    auStack_378._12_4_ = (UISpriteX *)0x0;
    auStack_378._8_4_ = (void *)0x0;
    auStack_378._4_4_ = (void *)0x0;
    auStack_378._0_4_ = (void *)0x0;
    value_17.m_XMin =
         (float)func_0x00ae90c0(auStack_378,fVar12 + (fVar13 - fVar14) * 0.5,
                                fVar15 + (fVar19 - fVar20) * 0.5,uVar4,uVar30,0);
    value_17.m_YMin = (float)extraout_var_36._0_4_;
    value_17.m_Width = (float)extraout_var_36._4_4_;
    value_17.m_Height = (float)extraout_var_36._8_4_;
    if (pUVar8 == (UIImage *)0x0) {
      value_17.m_XMin = (float)func_0x00bbf674();
      value_17.m_YMin = (float)extraout_var_37._0_4_;
      value_17.m_Width = (float)extraout_var_37._4_4_;
      value_17.m_Height = (float)extraout_var_37._8_4_;
    }
    UIImage::set_Rect(pUVar8,value_17,(void *)auStack_378._0_4_);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
      UIControl::set_Enable((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar18,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)pUVar18,false,(void *)0x0);
    }
    pUVar8 = *ppUVar29;
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value_18 = UIImage::get_Rect((UIImage *)auStack_388,pUVar8);
    if (pUVar18 == (UISliderNum_UINumIcon *)0x0) {
      value_18.m_XMin = (float)func_0x00bbf674();
      value_18.m_YMin = (float)extraout_var_38._0_4_;
      value_18.m_Width = (float)extraout_var_38._4_4_;
      value_18.m_Height = (float)extraout_var_38._8_4_;
    }
    uVar4 = 0;
    fVar12 = (float)auStack_388._12_4_;
    UISliderNum.UINumIcon::set_Rect(pUVar18,value_18,(void *)auStack_388._0_4_);
    pUVar17 = __this->rankUpper;
    if (pUVar17 == (UISliderNum *)0x0) {
      func_0x00bbf674();
    }
    pcVar24 = *(code **)((int)pUVar17->klass + 0x13c);
    (*pcVar24)(pUVar17,pUVar18,*(undefined4 *)((int)pUVar17->klass + 0x140),pcVar24,fVar12,uVar4);
    iVar6 = iVar6 + 1;
  }
  pUVar8 = __this->rankUpperMaskImg;
  pUVar17 = __this->rankUpper;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_318,pUVar8);
  pvStack_280 = (void *)auStack_318._0_4_;
  pvStack_27c = (void *)auStack_318._4_4_;
  pAStack_278 = (Anim *)auStack_318._8_4_;
  pFStack_274 = (Frame *)auStack_318._12_4_;
  pvVar26 = (void *)func_0x00ae9118(&pvStack_280,0);
  pUVar8 = __this->rankUpperMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_340 + 0x18),pUVar8);
  pvStack_290 = (void *)auStack_340._24_4_;
  fStack_28c = fStack_324;
  fStack_288 = fStack_320;
  pvStack_284 = pvStack_31c;
  func_0x00ae9138(&pvStack_290,0);
  pUVar8 = __this->rankUpperMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_340,pUVar8);
  pvStack_2a0 = (void *)auStack_340._0_4_;
  pUStack_29c = (UISpriteX *)auStack_340._4_4_;
  pAStack_298 = (Anim *)auStack_340._8_4_;
  pFStack_294 = (Frame *)auStack_340._12_4_;
  func_0x00ae9298(&pvStack_2a0,0);
  pUVar8 = __this->rankUpperMaskImg;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_350,pUVar8);
  pvStack_2b0 = (void *)auStack_350._0_4_;
  pUStack_2ac = (UISpriteX *)auStack_350._4_4_;
  pAStack_2a8 = (Anim *)auStack_350._8_4_;
  pFStack_2a4 = (Frame *)auStack_350._12_4_;
  fVar15 = (float)func_0x00ae92b8(&pvStack_2b0,0);
  fVar12 = extraout_s1_07;
  fVar13 = extraout_s2_07;
  fVar14 = extraout_s3_07;
  if (pUVar17 == (UISliderNum *)0x0) {
    fVar15 = (float)func_0x00bbf674();
    fVar12 = extraout_s1_08;
    fVar13 = extraout_s2_08;
    fVar14 = extraout_s3_08;
  }
  UISliderNum::SetClipRect(pUVar17,fVar15,fVar12,fVar13,fVar14,pvVar26);
  fVar12 = (float)func_0x00ae92b8(&pvStack_190,0);
  pUVar17 = __this->rankUpper;
  auVar38 = extraout_var_39;
  if (pvVar25 == (void *)0x0) {
    func_0x00bbf674();
    auVar38 = extraout_var_40;
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar25,_DAT_00e68a78);
  uVar4 = extraout_s4_08;
  uVar30 = extraout_s5_06;
  uVar41 = extraout_s6_06;
  if (__this->rankUpper == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_09;
    uVar30 = extraout_s5_07;
    uVar41 = extraout_s6_07;
    auVar38 = extraout_var_41;
  }
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_s4_10;
    uVar30 = extraout_s5_08;
    uVar41 = extraout_s6_08;
    auVar38 = extraout_var_42;
  }
  fVar13 = (float)VectorSignedToFloat(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = (fVar12 + 5.0) * fVar13;
  rct_02.m_XMin = auVar38._8_4_;
  rct_02.m_YMin = (float)uVar4;
  rct_02.m_Height = (float)uVar41;
  rct_02.m_Width = (float)uVar30;
  UISliderNum::SetScroller(pUVar17,fVar13,auVar38._0_4_,auVar38._4_4_,rct_02,false,(void *)fVar13);
  pUVar17 = __this->rankUpper;
  if (pvVar25 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar25,_DAT_00e68a78);
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  UISliderNum::SetSelection(pUVar17,iVar6 + -1,(void *)0x0);
  pUVar17 = __this->rankUpper;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar21 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pRVar22 = UserState::GetRank(pUVar21,(void *)0x0);
  if (pRVar22 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = pRVar22->rankID;
  if (pUVar17 == (UISliderNum *)0x0) {
    func_0x00bbf674();
  }
  fVar13 = (float)VectorUnsignedToFloat((uint)bVar2,(byte)(in_fpscr >> 0x16) & 3);
  UISliderNum::SetRangePos(pUVar17,(int)((fVar12 + 5.0) * fVar13),10000,(void *)0x0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_368,pUVar9);
  pvStack_2c0 = (void *)auStack_368._0_4_;
  pvStack_2bc = (void *)auStack_368._4_4_;
  pvStack_2b8 = (void *)auStack_368._8_4_;
  pUStack_2b4 = (UISpriteX *)auStack_368._12_4_;
  uVar4 = func_0x00ae9118(&pvStack_2c0,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar9 = __this->hostNameBtn;
  fVar12 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_378,pUVar9);
  pvStack_2d0 = (void *)auStack_378._0_4_;
  pvStack_2cc = (void *)auStack_378._4_4_;
  pvStack_2c8 = (void *)auStack_378._8_4_;
  pUStack_2c4 = (UISpriteX *)auStack_378._12_4_;
  fVar13 = (float)func_0x00ae9138(&pvStack_2d0,0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_388,pUVar9);
  pvStack_2e0 = (void *)auStack_388._0_4_;
  pvStack_2dc = (void *)auStack_388._4_4_;
  pvStack_2d8 = (void *)auStack_388._8_4_;
  fStack_2d4 = (float)auStack_388._12_4_;
  fVar14 = (float)func_0x00ae92b8(&pvStack_2e0,0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_398,pUVar9);
  pvStack_2f0 = (void *)auStack_398._0_4_;
  pvStack_2ec = (void *)auStack_398._4_4_;
  pvStack_2e8 = (void *)auStack_398._8_4_;
  pvStack_2e4 = (void *)auStack_398._12_4_;
  uVar30 = func_0x00ae9298(&pvStack_2f0,0);
  pUVar9 = __this->hostNameBtn;
  if (pUVar9 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIClickButton::get_Rect((UIClickButton *)auStack_3a8,pUVar9);
  auStack_318._24_4_ = auStack_3a8._0_4_;
  auStack_318._28_4_ = auStack_3a8._4_4_;
  uStack_2f8 = (void *)auStack_3a8._8_4_;
  fStack_2f4 = (float)auStack_3a8._12_4_;
  uVar41 = func_0x00ae92b8(auStack_318 + 0x18,0);
  fStack_3ac = 0.0;
  fStack_3b0 = 0.0;
  pvStack_3b4 = (void *)0x0;
  auStack_3c8._16_4_ = 0.0;
  rct.m_XMin = (float)func_0x00ae90c0(auStack_3c8 + 0x10,uVar4,(fVar12 - fVar13) - fVar14,uVar30,
                                      uVar41,0);
  rct.m_YMin = (float)extraout_var_43._0_4_;
  rct.m_Width = (float)extraout_var_43._4_4_;
  rct.m_Height = (float)extraout_var_43._8_4_;
  uVar4 = 0;
  fVar12 = fStack_3b0;
  fVar13 = fStack_3ac;
  UIConstant::GetRectForScreenAdaptived(auStack_3c8,rct,(void *)0x0);
  (__this->nameRect).m_XMin = (float)auStack_3c8._0_4_;
  (__this->nameRect).m_YMin = (float)auStack_3c8._4_4_;
  (__this->nameRect).m_Width = (float)auStack_3c8._8_4_;
  (__this->nameRect).m_Height = (float)auStack_3c8._12_4_;
  pcVar24 = *(code **)((int)__this->klass + 300);
  (*pcVar24)(__this,__this->shadowImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar24,fVar12,
             fVar13,uVar4);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->backgroundImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->fillBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->hostNameBtn,*(undefined4 *)((int)__this->klass + 0x130));
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (pUVar21 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UserState::GetNetStage(pUVar21,(void *)0x0);
  __this->stageIdx = bVar2;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if ((int)(uint)bVar2 < *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 100)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
    if (pUVar21 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar25 = UserState::GetStageState(pUVar21,(void *)0x0);
    bVar2 = __this->stageIdx;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar23 = *(uint **)((int)pvVar25 + 8);
    if (*puVar23 <= (uint)bVar2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      puVar23 = *(uint **)((int)pvVar25 + 8);
    }
    uVar28 = puVar23[2];
    if (uVar28 == 0) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    if (*(char *)((int)pvVar25 + uVar28 * bVar2 + 0x10) == '\0') {
      __this->stageIdx = 0;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = GameApp::GetUserState(pGVar5,(void *)0x0);
      bVar2 = __this->stageIdx;
      if (pUVar21 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetNetStage(pUVar21,bVar2,(void *)0x0);
    }
  }
  __this_04 = (UISliderNetStage *)func_0x00bcd2dc(_DAT_00e651a0);
  UISliderNetStage::_ctor(__this_04,(void *)0x0);
  __this->swapStage = __this_04;
  if (__this_04 == (UISliderNetStage *)0x0) {
    func_0x00bbf674();
  }
  UISliderNetStage::Create(__this_04,ui_00,(void *)0x0);
  ResetUIStage(__this,method_04);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->swapStage,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar8,(void *)0x0);
  iVar6 = 10;
  do {
    if (pUVar8 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::AddObject((UIImage *)0x0,ui_00,0,0x5e,(void *)0x0);
      func_0x00bbf674();
      UIImage::GetObjectRect((UIImage *)auStack_318,(void *)0x0);
      value_19.m_XMin = (float)func_0x00bbf674();
      value_19.m_YMin = (float)extraout_var_44._0_4_;
      value_19.m_Width = (float)extraout_var_44._4_4_;
      value_19.m_Height = (float)extraout_var_44._8_4_;
    }
    else {
      UIImage::AddObject(pUVar8,ui_00,0,0x5e,(void *)0x0);
      value_19 = UIImage::GetObjectRect((UIImage *)auStack_318,pUVar8);
    }
    uVar4 = 0;
    pFVar40 = (Frame *)auStack_318._12_4_;
    UIImage::set_Rect(pUVar8,value_19,(void *)auStack_318._0_4_);
    pvVar25 = __this->pageNavImg;
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar25,(UnityEngine_Renderer *)pUVar8,_DAT_00e68a48);
    pcVar24 = *(code **)((int)__this->klass + 300);
    (*pcVar24)(__this,pUVar8,*(undefined4 *)((int)__this->klass + 0x130),pcVar24,pFVar40,uVar4);
    pUVar8 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  __this->selectStagePageImg = pUVar8;
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  uVar28 = 0;
  UIImage::AddObject(pUVar8,ui_00,0,0x5f,(void *)0x0);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->selectStagePageImg,*(undefined4 *)((int)__this->klass + 0x130));
  ResetPageNav(__this,method_05);
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordBGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->passwordImg,*(undefined4 *)((int)__this->klass + 0x130));
  pvVar25 = __this->passwordNum;
  while( true ) {
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar25 + 0xc) <= (int)uVar28) break;
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    (**(code **)((int)__this->klass + 300))
              (__this,*(undefined4 *)((int)pvVar25 + uVar28 * 4 + 0x10),
               *(undefined4 *)((int)__this->klass + 0x130));
    uVar28 = uVar28 + 1;
  }
  pvVar25 = __this->passwordMaskImg;
  uVar28 = 0;
  while( true ) {
    if (pvVar25 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar25 + 0xc) <= (int)uVar28) break;
    if (*(uint *)((int)pvVar25 + 0xc) <= uVar28) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    (**(code **)((int)__this->klass + 300))
              (__this,*(undefined4 *)((int)pvVar25 + uVar28 * 4 + 0x10),
               *(undefined4 *)((int)__this->klass + 0x130));
    uVar28 = uVar28 + 1;
  }
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankBG,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankLower,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankLowerMaskImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankUpper,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->rankUpperMaskImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->vsModeTab,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->balanceImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->balanceSwitch,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->winConditionCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->winValueCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->playerNumCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->gameModeVSCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->gameModeCoopCmb,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->cancelBtn,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->confirmBtn,*(undefined4 *)((int)__this->klass + 0x130));
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  return;
}
