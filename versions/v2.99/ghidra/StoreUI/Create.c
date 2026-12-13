// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__Create (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x1332f8

/* WARNING: Removing unreachable block (ram,0x00148bd4) */
/* WARNING: Removing unreachable block (ram,0x00148bdc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::Create(StoreUI *__this,void *method)

{
  undefined2 uVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  System_String *pSVar2;
  byte bVar3;
  Rank *pRVar4;
  Res2DManager *pRVar5;
  undefined4 uVar6;
  UIImage *pUVar7;
  NavigationBarUI *pNVar8;
  UITextButton *pUVar9;
  StoreUI *pSVar10;
  StoreUI *__this_00;
  uint *puVar11;
  int *piVar12;
  StoreUI *__this_01;
  StoreUI *__this_02;
  StoreUI *__this_03;
  StoreUI *__this_04;
  StoreUI *__this_05;
  StoreUI *__this_06;
  StoreUI *__this_07;
  StoreUI *__this_08;
  UITextImage *pUVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  FrUIText *pFVar17;
  StoreUI *extraout_r0;
  UIAvatar3D *pUVar18;
  UISliderAvatar *pUVar19;
  UIDialog *pUVar20;
  GameApp *pGVar21;
  void *module;
  UINumeric *pUVar22;
  UISliderTag *pUVar23;
  UIClickButton *pUVar24;
  NavigationMenuUI *pNVar25;
  RefuelUI *pRVar26;
  MessageBoxUI *pMVar27;
  IAPUI *pIVar28;
  UnityEngine_Object *pUVar29;
  UnityEngine_Transform *pUVar30;
  WWWBehaviorScript *__this_09;
  PlayerSkill *pPVar31;
  Weapon *__this_10;
  bool value;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *method_12;
  void *method_13;
  UIStateManager *pUVar32;
  UIManager *pUVar33;
  UserState *pUVar34;
  void *pvVar35;
  int iVar36;
  UIControlVisible *pUVar37;
  UIControl *pUVar38;
  int iVar39;
  UnityEngine_GameObject *pUVar40;
  Promotion *pPVar41;
  uint uVar42;
  int iVar43;
  void *pvVar44;
  uint uVar45;
  uint uVar46;
  UnitUI *ui;
  System_String *pSVar47;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  float extraout_s0_15;
  float extraout_s0_16;
  float extraout_s0_17;
  UnityEngine_Vector3 UVar50;
  float extraout_s0;
  undefined8 uVar48;
  UnityEngine_Rect UVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  UnityEngine_Color color_02;
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_49 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_50 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect value_15;
  undefined1 extraout_var_52 [12];
  undefined1 extraout_var_53 [12];
  UnityEngine_Color color_03;
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_67 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_68 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_69 [12];
  UnityEngine_Rect value_16;
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  UnityEngine_Color color_04;
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  undefined1 extraout_var_76 [12];
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_85 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_86 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_87 [12];
  UnityEngine_Rect value_17;
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 extraout_var_x00100 [12];
  UnityEngine_Rect value_18;
  undefined1 extraout_var_x00101 [12];
  undefined1 extraout_var_x00102 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00103 [12];
  undefined1 extraout_var_x00104 [12];
  undefined1 extraout_var_x00105 [12];
  undefined1 extraout_var_x00106 [12];
  undefined1 extraout_var_x00107 [12];
  undefined1 extraout_var_x00108 [12];
  undefined1 extraout_var_x00109 [12];
  undefined1 extraout_var_x00110 [12];
  undefined1 extraout_var_x00111 [12];
  undefined1 extraout_var_x00112 [12];
  undefined1 extraout_var_x00113 [12];
  UnityEngine_Rect value_19;
  undefined1 extraout_var_x00114 [12];
  undefined1 extraout_var_x00115 [12];
  UnityEngine_Color color_07;
  undefined1 extraout_var_x00116 [12];
  undefined1 extraout_var_x00117 [12];
  undefined1 extraout_var_x00118 [12];
  undefined1 extraout_var_x00119 [12];
  undefined1 extraout_var_x00120 [12];
  undefined1 extraout_var_x00121 [12];
  undefined1 extraout_var_x00122 [12];
  undefined1 extraout_var_x00123 [12];
  undefined1 extraout_var_x00124 [12];
  undefined1 extraout_var_x00125 [12];
  undefined1 extraout_var_x00126 [12];
  UnityEngine_Rect value_20;
  undefined1 extraout_var_x00127 [12];
  UnityEngine_Rect value_21;
  undefined1 extraout_var_x00128 [12];
  UnityEngine_Rect value_22;
  UnityEngine_Vector2 UVar49;
  undefined1 extraout_var_x00129 [12];
  undefined1 extraout_var_x00130 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_x00131 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_x00132 [12];
  UnityEngine_Rect value_23;
  undefined1 extraout_var_x00133 [12];
  undefined1 extraout_var_x00134 [12];
  UnityEngine_Color color_08;
  undefined1 extraout_var_x00135 [12];
  undefined1 extraout_var_x00136 [12];
  UnityEngine_Rect value_24;
  undefined1 extraout_var_x00137 [12];
  undefined1 extraout_var_x00138 [12];
  UnityEngine_Color color_09;
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect value_25;
  undefined1 extraout_var_x00140 [12];
  undefined1 extraout_var_x00141 [12];
  undefined1 extraout_var_x00142 [12];
  undefined1 extraout_var_x00143 [12];
  UnityEngine_Color color_10;
  undefined1 extraout_var_x00144 [12];
  UnityEngine_Rect value_26;
  undefined1 extraout_var_x00145 [12];
  undefined1 extraout_var_x00146 [12];
  UnityEngine_Rect rect;
  UnityEngine_Rect value_27;
  undefined1 extraout_var_x00147 [12];
  UnityEngine_Rect value_28;
  undefined1 extraout_var_x00148 [12];
  undefined1 extraout_var_x00149 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_x00150 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_x00151 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_x00152 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_x00153 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_x00157 [12];
  UnityEngine_Color color_11;
  undefined1 extraout_var_x00158 [12];
  undefined1 extraout_var_x00159 [12];
  undefined1 extraout_var_x00160 [12];
  UnityEngine_Rect value_29;
  undefined1 extraout_var_x00161 [12];
  UnityEngine_Rect value_30;
  undefined1 extraout_var_x00162 [12];
  UnityEngine_Rect value_31;
  undefined1 extraout_var_x00163 [12];
  UnityEngine_Rect value_32;
  undefined1 extraout_var_x00164 [12];
  UnityEngine_Quaternion UVar71;
  undefined1 extraout_var_x00165 [12];
  undefined1 extraout_var_x00166 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_x00167 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_x00168 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_x00169 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_x00170 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_x00171 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_x00172 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_x00173 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_x00174 [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_x00175 [12];
  undefined1 extraout_var_x00176 [12];
  UnityEngine_Rect value_33;
  undefined1 extraout_var_x00177 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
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
  float extraout_s4_21;
  float extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  undefined4 extraout_s7_05;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined4 extraout_s10;
  undefined4 extraout_s11;
  float extraout_s12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 rotation_00;
  undefined4 uVar80;
  Anim *pAVar81;
  Frame *pFVar82;
  undefined4 uVar83;
  float fStack_400;
  UISpriteX *pUStack_3fc;
  undefined1 auStack_3f8 [28];
  float fStack_3dc;
  bool bStack_3d8;
  bool bStack_3d7;
  bool bStack_3d6;
  undefined1 uStack_3d5;
  float fStack_3d4;
  UnitUI UStack_3d0;
  undefined1 auStack_3b8 [20];
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [20];
  void *pvStack_364;
  float fStack_360;
  float fStack_35c;
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [20];
  void *pvStack_324;
  float fStack_320;
  FrUIText *pFStack_31c;
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [20];
  void *pvStack_2e4;
  float fStack_2e0;
  FrUIText *pFStack_2dc;
  undefined1 auStack_2d8 [32];
  undefined1 auStack_2b8 [32];
  undefined1 auStack_298 [32];
  undefined1 auStack_278 [32];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [32];
  undefined1 auStack_218 [32];
  undefined1 auStack_1f8 [32];
  float fStack_1d8;
  float fStack_1d4;
  undefined1 auStack_1d0 [20];
  float fStack_1bc;
  float fStack_1b8;
  undefined1 auStack_1b0 [20];
  void *pvStack_19c;
  float fStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [40];
  float fStack_158;
  UISpriteX *pUStack_154;
  float fStack_150;
  void *pvStack_14c;
  int iStack_148;
  UISpriteX *pUStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  Anim *pAStack_138;
  Frame *pFStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  void *pvStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  float fStack_114;
  void *pvStack_110;
  void *pvStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
  void *pvStack_e8;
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
  void *pvStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  float fStack_a8;
  FrUIText *pFStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  float fStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  float fStack_78;
  FrUIText *pFStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  
  if (cRam00e62fb5 == '\0') {
    func_0x00b9583c(0x27c5);
    cRam00e62fb5 = '\x01';
  }
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pFStack_74 = (FrUIText *)0x0;
  fStack_78 = 0.0;
  pvStack_7c = (void *)0x0;
  fStack_84 = 0.0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pFStack_a4 = (FrUIText *)0x0;
  fStack_a8 = 0.0;
  pvStack_ac = (void *)0x0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  fStack_d8 = 0.0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  pvStack_e8 = (void *)0x0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  fStack_f8 = 0.0;
  fStack_fc = 0.0;
  pFStack_104 = (Frame *)0x0;
  pAStack_108 = (Anim *)0x0;
  pvStack_10c = (void *)0x0;
  fStack_114 = 0.0;
  uStack_118 = 0;
  fStack_11c = 0.0;
  pFStack_124 = (Frame *)0x0;
  pAStack_128 = (Anim *)0x0;
  pvStack_12c = (void *)0x0;
  pFStack_134 = (Frame *)0x0;
  pAStack_138 = (Anim *)0x0;
  pvStack_13c = (void *)0x0;
  pUStack_144 = (UISpriteX *)0x0;
  iStack_148 = 0;
  pvStack_14c = (void *)0x0;
  pUStack_154 = (UISpriteX *)0x0;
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
  fStack_150 = 0.0;
  fStack_158 = 0.0;
  func_0x00112de0(auStack_180 + 0x10,0x14);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71c58,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar33,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar33,(void *)0x0);
  CreateClone(__this,method_00);
  pUVar34 = __this->userState;
  if (pUVar34 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pRVar4 = UserState::GetRank(pUVar34,(void *)0x0);
  if (pRVar4 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  __this->mRankID = pRVar4->rankID;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar35 = pRVar5->vUI;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 0xc) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  ui = *(UnitUI **)((int)pvVar35 + 0x3c);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->storeImg = pUVar7;
  if (((*(byte *)(_DAT_00e65738 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65738 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar35 = (void *)**(undefined4 **)(_DAT_00e65738 + 0x50);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,pvVar35,(void *)0x0);
  pUVar7 = __this->storeImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3f8,(void *)0x0);
    UVar51.m_XMin = (float)func_0x00bbf674();
    UVar51.m_YMin = (float)extraout_var._0_4_;
    UVar51.m_Width = (float)extraout_var._4_4_;
    UVar51.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UVar51 = UIImage::GetObjectRect((UIImage *)auStack_3f8,pUVar7);
  }
  UIImage::set_Rect(pUVar7,UVar51,(void *)auStack_3f8._0_4_);
  pUVar32 = __this->stateMgr;
  pNVar8 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar8,pUVar32,(void *)0x0);
  __this->navigationBar = pNVar8;
  if (pNVar8 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar8,(void *)0x0);
  pNVar8 = __this->navigationBar;
  if (pNVar8 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar8,_DAT_00e717ac,(void *)0x0);
  pNVar8 = __this->navigationBar;
  if (pNVar8 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar8->klass + 0x124))(pNVar8,*(undefined4 *)((int)pNVar8->klass + 0x128));
  pUVar9 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0;
  UITextButton::_ctor(pUVar9,(void *)0x0);
  __this->propsTxtBtn = pUVar9;
  if (pUVar9 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_01._0_4_;
    color.b = (float)extraout_var_01._4_4_;
    color.a = (float)extraout_var_01._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui,0,0x30,(void *)0x0);
  pUVar9 = __this->propsTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui,0,0x30,(void *)0x0);
  pUVar9 = __this->propsTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  UITextButton::SetTextOffset(pUVar9,color.r,color.g,(void *)0x0);
  pUVar9 = __this->propsTxtBtn;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar9 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_05._0_4_;
    color.b = (float)extraout_var_05._4_4_;
    color.a = (float)extraout_var_05._8_4_;
  }
  UITextButton::SetText(pUVar9,_DAT_00e70fd8,_DAT_00e71c5c,color,pvVar35);
  pUVar9 = __this->propsTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_180,(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UITextButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_06._0_4_;
    value_00.m_Width = (float)extraout_var_06._4_4_;
    value_00.m_Height = (float)extraout_var_06._8_4_;
  }
  UITextButton::set_Rect(pUVar9,value_00,(void *)auStack_180._0_4_);
  pUVar9 = __this->propsTxtBtn;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar6 = extraout_s4;
  uVar15 = extraout_s5;
  uVar80 = extraout_s6;
  fVar14 = extraout_s7;
  if (pUVar9 == (UITextButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_07._0_4_;
    value_00.m_Width = (float)extraout_var_07._4_4_;
    value_00.m_Height = (float)extraout_var_07._8_4_;
    uVar6 = extraout_s4_00;
    uVar15 = extraout_s5_00;
    uVar80 = extraout_s6_00;
    fVar14 = extraout_s7_00;
  }
  pressedColor.g = (float)uVar15;
  pressedColor.r = (float)uVar6;
  pressedColor.b = (float)uVar80;
  pressedColor.a = fVar14;
  UITextButton::SetTextColor(pUVar9,(UnityEngine_Color)value_00,pressedColor,pvVar35);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->propsFlagImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,0x4b,(void *)0x0);
  pUVar7 = __this->propsFlagImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_190,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_08._0_4_;
    value_01.m_Width = (float)extraout_var_08._4_4_;
    value_01.m_Height = (float)extraout_var_08._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_190,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_01,(void *)auStack_190._0_4_);
  pUVar9 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color_00.g = (float)extraout_var_09._0_4_;
  color_00.b = (float)extraout_var_09._4_4_;
  color_00.a = (float)extraout_var_09._8_4_;
  color_00.r = extraout_s0_00;
  UITextButton::_ctor(pUVar9,(void *)0x0);
  __this->refuelTxtBtn = pUVar9;
  if (pUVar9 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_10._0_4_;
    color_00.b = (float)extraout_var_10._4_4_;
    color_00.a = (float)extraout_var_10._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui,0,0x31,(void *)0x0);
  pUVar9 = __this->refuelTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_11._0_4_;
    color_00.b = (float)extraout_var_11._4_4_;
    color_00.a = (float)extraout_var_11._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui,0,0x31,(void *)0x0);
  pUVar9 = __this->refuelTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_12._0_4_;
    color_00.b = (float)extraout_var_12._4_4_;
    color_00.a = (float)extraout_var_12._8_4_;
  }
  UITextButton::SetTextOffset(pUVar9,color_00.r,color_00.g,(void *)0x0);
  pUVar9 = __this->refuelTxtBtn;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar9 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_13._0_4_;
    color_00.b = (float)extraout_var_13._4_4_;
    color_00.a = (float)extraout_var_13._8_4_;
  }
  UITextButton::SetText(pUVar9,_DAT_00e70fd8,_DAT_00e70ffc,color_00,pvVar35);
  pUVar9 = __this->refuelTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1b0 + 0x10),(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UITextButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_14._0_4_;
    value_02.m_Width = (float)extraout_var_14._4_4_;
    value_02.m_Height = (float)extraout_var_14._8_4_;
  }
  UITextButton::set_Rect(pUVar9,value_02,(void *)auStack_1b0._16_4_);
  pUVar9 = __this->refuelTxtBtn;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar6 = extraout_s4_01;
  uVar15 = extraout_s5_01;
  uVar80 = extraout_s6_01;
  fVar14 = extraout_s7_01;
  if (pUVar9 == (UITextButton *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_15._0_4_;
    value_02.m_Width = (float)extraout_var_15._4_4_;
    value_02.m_Height = (float)extraout_var_15._8_4_;
    uVar6 = extraout_s4_02;
    uVar15 = extraout_s5_02;
    uVar80 = extraout_s6_02;
    fVar14 = extraout_s7_02;
  }
  pressedColor_00.g = (float)uVar15;
  pressedColor_00.r = (float)uVar6;
  pressedColor_00.b = (float)uVar80;
  pressedColor_00.a = fVar14;
  UITextButton::SetTextColor(pUVar9,(UnityEngine_Color)value_02,pressedColor_00,pvVar35);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->refuelFlagImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,0x4c,(void *)0x0);
  pUVar7 = __this->refuelFlagImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1b0,(void *)0x0);
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_16._0_4_;
    value_03.m_Width = (float)extraout_var_16._4_4_;
    value_03.m_Height = (float)extraout_var_16._8_4_;
  }
  else {
    value_03 = UIImage::GetObjectRect((UIImage *)auStack_1b0,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_03,(void *)auStack_1b0._0_4_);
  pUVar9 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color_01.g = (float)extraout_var_17._0_4_;
  color_01.b = (float)extraout_var_17._4_4_;
  color_01.a = (float)extraout_var_17._8_4_;
  color_01.r = extraout_s0_01;
  UITextButton::_ctor(pUVar9,(void *)0x0);
  __this->iapTxtBtn = pUVar9;
  if (pUVar9 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_18._0_4_;
    color_01.b = (float)extraout_var_18._4_4_;
    color_01.a = (float)extraout_var_18._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,0,ui,0,0x51,(void *)0x0);
  pUVar9 = __this->iapTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_19._0_4_;
    color_01.b = (float)extraout_var_19._4_4_;
    color_01.a = (float)extraout_var_19._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar9,1,ui,0,0x51,(void *)0x0);
  pUVar9 = __this->iapTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_20._0_4_;
    color_01.b = (float)extraout_var_20._4_4_;
    color_01.a = (float)extraout_var_20._8_4_;
  }
  UITextButton::SetTextOffset(pUVar9,color_01.r,color_01.g,(void *)0x0);
  pUVar9 = __this->iapTxtBtn;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar9 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_21._0_4_;
    color_01.b = (float)extraout_var_21._4_4_;
    color_01.a = (float)extraout_var_21._8_4_;
  }
  UITextButton::SetText(pUVar9,_DAT_00e70fd8,_DAT_00e71004,color_01,pvVar35);
  pUVar9 = __this->iapTxtBtn;
  if (pUVar9 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1d0 + 0x10),(int)pUVar9,(void *)0x0);
  if (pUVar9 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_22._0_4_;
    value_04.m_Width = (float)extraout_var_22._4_4_;
    value_04.m_Height = (float)extraout_var_22._8_4_;
  }
  UITextButton::set_Rect(pUVar9,value_04,(void *)auStack_1d0._16_4_);
  pUVar9 = __this->iapTxtBtn;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar6 = extraout_s4_03;
  uVar15 = extraout_s5_03;
  uVar80 = extraout_s6_03;
  fVar14 = extraout_s7_03;
  if (pUVar9 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_23._0_4_;
    value_04.m_Width = (float)extraout_var_23._4_4_;
    value_04.m_Height = (float)extraout_var_23._8_4_;
    uVar6 = extraout_s4_04;
    uVar15 = extraout_s5_04;
    uVar80 = extraout_s6_04;
    fVar14 = extraout_s7_04;
  }
  pressedColor_01.g = (float)uVar15;
  pressedColor_01.r = (float)uVar6;
  pressedColor_01.b = (float)uVar80;
  pressedColor_01.a = fVar14;
  UITextButton::SetTextColor(pUVar9,(UnityEngine_Color)value_04,pressedColor_01,pvVar35);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->iapFlagImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,0x52,(void *)0x0);
  pUVar7 = __this->iapFlagImg;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1d0,(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_24._0_4_;
    value_05.m_Width = (float)extraout_var_24._4_4_;
    value_05.m_Height = (float)extraout_var_24._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)auStack_1d0,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_05,(void *)auStack_1d0._0_4_);
  fStack_1d4 = 5.60519e-45;
  fStack_1d8 = 4.2039e-45;
  pSVar10 = (StoreUI *)func_0x00bd2970(_DAT_00e651d0,&fStack_1d8,0);
  __this->compareImg = pSVar10;
  pNVar8 = (NavigationBarUI *)CreateImg(pSVar10,0x1e,method_03);
  pvVar35 = extraout_r2;
  if (pSVar10 == (StoreUI *)0x0) {
    func_0x00bbf674();
    pvVar35 = extraout_r2_00;
  }
  pUVar32 = pSVar10->stateMgr;
  if (pUVar32->klass == (void *)0x0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pUVar32 = pSVar10->stateMgr;
    pvVar35 = extraout_r2_01;
  }
  __this_00 = pUVar32->m_CachedPtr;
  if (__this_00 == (StoreUI *)0x0) {
    uVar6 = func_0x00bc04b4();
    __this_00 = (StoreUI *)func_0x00bbf534(uVar6,0);
    pvVar35 = extraout_r2_02;
  }
  pSVar10->navigationBar = pNVar8;
  iVar36 = __this->compareImg;
  pNVar8 = (NavigationBarUI *)CreateImg(__this_00,0x26,pvVar35);
  pvVar35 = extraout_r2_03;
  if (iVar36 == 0) {
    func_0x00bbf674();
    pvVar35 = extraout_r2_04;
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
    pvVar35 = extraout_r2_05;
  }
  uVar42 = puVar11[2];
  if (uVar42 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar35 = extraout_r2_06;
  }
  pSVar10 = (StoreUI *)(iVar36 + uVar42 * 8);
  pSVar10->navigationBar = pNVar8;
  iVar36 = __this->compareImg;
  pNVar8 = (NavigationBarUI *)CreateImg(pSVar10,0x22,pvVar35);
  pvVar35 = extraout_r2_07;
  if (iVar36 == 0) {
    func_0x00bbf674();
    pvVar35 = extraout_r2_08;
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
    pvVar35 = extraout_r2_09;
  }
  uVar42 = puVar11[2];
  if (uVar42 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    pvVar35 = extraout_r2_10;
  }
  pSVar10 = (StoreUI *)(iVar36 + uVar42 * 4);
  pSVar10->navigationBar = pNVar8;
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(pSVar10,0x1f,pvVar35);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + 0x1c) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + 0x1c);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar43 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar43 + 8);
  }
  if ((uint)piVar12[2] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_06 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_25._0_4_;
    value_06.m_Width = (float)extraout_var_25._4_4_;
    value_06.m_Height = (float)extraout_var_25._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_06,(void *)auStack_1f8._16_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_01,0x27,method_04);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + uVar42 * 8 + 0x1c) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + uVar42 * 8 + 0x1c);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 8 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_07 = UIImage::get_Rect((UIImage *)auStack_1f8,pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_26._0_4_;
    value_07.m_Width = (float)extraout_var_26._4_4_;
    value_07.m_Height = (float)extraout_var_26._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_07,(void *)auStack_1f8._0_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_02,0x23,method_05);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + uVar42 * 4 + 0x1c) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + uVar42 * 4 + 0x1c);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 4 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_27._0_4_;
    value_08.m_Width = (float)extraout_var_27._4_4_;
    value_08.m_Height = (float)extraout_var_27._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_08,(void *)auStack_218._16_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_03,0x20,method_06);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + 0x14) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + 0x14);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar43 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar43 + 8);
  }
  if ((uint)piVar12[2] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_09 = UIImage::get_Rect((UIImage *)auStack_218,pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_28._0_4_;
    value_09.m_Width = (float)extraout_var_28._4_4_;
    value_09.m_Height = (float)extraout_var_28._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_09,(void *)auStack_218._0_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_04,0x28,method_07);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + (uVar42 << 3 | 4) + 0x10) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + (uVar42 << 3 | 4) + 0x10);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 8 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_10 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_29._0_4_;
    value_10.m_Width = (float)extraout_var_29._4_4_;
    value_10.m_Height = (float)extraout_var_29._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_10,(void *)auStack_238._16_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_05,0x24,method_08);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + uVar42 * 4 + 0x14) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + uVar42 * 4 + 0x14);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 4 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_11 = UIImage::get_Rect((UIImage *)auStack_238,pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_11.m_XMin = (float)func_0x00bbf674();
    value_11.m_YMin = (float)extraout_var_30._0_4_;
    value_11.m_Width = (float)extraout_var_30._4_4_;
    value_11.m_Height = (float)extraout_var_30._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_11,(void *)auStack_238._0_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_06,0x21,method_09);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + 0x18) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar36 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar36 + 8);
  }
  if ((uint)piVar12[2] < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + 0x18);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  piVar12 = *(int **)(iVar43 + 8);
  if (*piVar12 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    piVar12 = *(int **)(iVar43 + 8);
  }
  if ((uint)piVar12[2] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_12 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_12.m_XMin = (float)func_0x00bbf674();
    value_12.m_YMin = (float)extraout_var_31._0_4_;
    value_12.m_Width = (float)extraout_var_31._4_4_;
    value_12.m_Height = (float)extraout_var_31._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_12,(void *)auStack_258._16_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_07,0x29,method_10);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + uVar42 * 8 + 0x18) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + uVar42 * 8 + 0x18);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 8 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_13 = UIImage::get_Rect((UIImage *)auStack_258,pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_13.m_XMin = (float)func_0x00bbf674();
    value_13.m_YMin = (float)extraout_var_32._0_4_;
    value_13.m_Width = (float)extraout_var_32._4_4_;
    value_13.m_Height = (float)extraout_var_32._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_13,(void *)auStack_258._0_4_);
  iVar36 = __this->compareImg;
  pUVar7 = CreateImg(__this_08,0x25,method_11);
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(UIImage **)(iVar36 + uVar42 * 4 + 0x18) = pUVar7;
  iVar36 = __this->compareImg;
  if (iVar36 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar36 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar36 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar43 = __this->compareImg;
  pUVar7 = *(UIImage **)(iVar36 + uVar42 * 4 + 0x18);
  if (iVar43 == 0) {
    func_0x00bbf674();
  }
  puVar11 = *(uint **)(iVar43 + 8);
  if (*puVar11 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    puVar11 = *(uint **)(iVar43 + 8);
  }
  uVar42 = puVar11[2];
  if (uVar42 < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)(iVar43 + uVar42 * 4 + 0x1c);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_14 = UIImage::get_Rect((UIImage *)(auStack_278 + 0x10),pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_14.m_XMin = (float)func_0x00bbf674();
    value_14.m_YMin = (float)extraout_var_33._0_4_;
    value_14.m_Width = (float)extraout_var_33._4_4_;
    value_14.m_Height = (float)extraout_var_33._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_14,(void *)auStack_278._16_4_);
  uVar6 = _DAT_00e651d4;
  func_0x00b89484(_DAT_00e651d4);
  piVar12 = (int *)func_0x00bd28a4(uVar6,3);
  __this->compareTitleImg = piVar12;
  pUVar13 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_02.g = (float)extraout_var_34._0_4_;
  color_02.b = (float)extraout_var_34._4_4_;
  color_02.a = (float)extraout_var_34._8_4_;
  color_02.r = extraout_s0_02;
  UITextImage::_ctor(pUVar13,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_35._0_4_;
    color_02.b = (float)extraout_var_35._4_4_;
    color_02.a = (float)extraout_var_35._8_4_;
  }
  if (pUVar13 != (UITextImage *)0x0) {
    iVar36 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar12 + 0x18));
    color_02.g = (float)extraout_var_36._0_4_;
    color_02.b = (float)extraout_var_36._4_4_;
    color_02.a = (float)extraout_var_36._8_4_;
    color_02.r = extraout_s0_03;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_02.r = (float)func_0x00bbf534(uVar6,0);
      color_02.g = (float)extraout_var_37._0_4_;
      color_02.b = (float)extraout_var_37._4_4_;
      color_02.a = (float)extraout_var_37._8_4_;
    }
  }
  if (piVar12[3] == 0) {
    uVar6 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar6,0);
    color_02.g = (float)extraout_var_38._0_4_;
    color_02.b = (float)extraout_var_38._4_4_;
    color_02.a = (float)extraout_var_38._8_4_;
  }
  piVar12[4] = (int)pUVar13;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_39._0_4_;
    color_02.b = (float)extraout_var_39._4_4_;
    color_02.a = (float)extraout_var_39._8_4_;
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar6,0);
    color_02.g = (float)extraout_var_40._0_4_;
    color_02.b = (float)extraout_var_40._4_4_;
    color_02.a = (float)extraout_var_40._8_4_;
  }
  pUVar7 = *(UIImage **)((int)pvVar35 + 0x10);
  if (pUVar7 == (UIImage *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_41._0_4_;
    color_02.b = (float)extraout_var_41._4_4_;
    color_02.a = (float)extraout_var_41._8_4_;
  }
  UIImage::AddObject(pUVar7,ui,0,0x45,(void *)0x0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_42._0_4_;
    color_02.b = (float)extraout_var_42._4_4_;
    color_02.a = (float)extraout_var_42._8_4_;
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar6,0);
    color_02.g = (float)extraout_var_43._0_4_;
    color_02.b = (float)extraout_var_43._4_4_;
    color_02.a = (float)extraout_var_43._8_4_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x10);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    color_02.r = (float)func_0x00ba83b8();
    color_02.g = (float)extraout_var_44._0_4_;
    color_02.b = (float)extraout_var_44._4_4_;
    color_02.a = (float)extraout_var_44._8_4_;
  }
  pSVar47 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  iVar36 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  if (iVar36 == 0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_45._0_4_;
    color_02.b = (float)extraout_var_45._4_4_;
    color_02.a = (float)extraout_var_45._8_4_;
  }
  if (pUVar13 == (UITextImage *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_46._0_4_;
    color_02.b = (float)extraout_var_46._4_4_;
    color_02.a = (float)extraout_var_46._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(int *)(iVar36 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar6,0);
    color_02.g = (float)extraout_var_47._0_4_;
    color_02.b = (float)extraout_var_47._4_4_;
    color_02.a = (float)extraout_var_47._8_4_;
  }
  UITextImage::SetText
            (pUVar13,pSVar2,pSVar47,color_02,*(int *)(iVar36 + 0x10),*(void **)(iVar36 + 0x14));
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x10);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_278,pvVar35);
  uVar48 = UVar51._0_8_;
  pvStack_60 = (void *)auStack_278._0_4_;
  pvStack_5c = (void *)auStack_278._4_4_;
  pvStack_58 = (void *)auStack_278._8_4_;
  fStack_54 = (float)auStack_278._12_4_;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    auVar52._0_4_ = func_0x00bbf674();
    auVar52._4_12_ = extraout_var_48;
    uVar48 = auVar52._0_8_;
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    auVar53._0_4_ = func_0x00bbf534(uVar6,0);
    auVar53._4_12_ = extraout_var_49;
    uVar48 = auVar53._0_8_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x10);
  if (pUVar13 == (UITextImage *)0x0) {
    auVar54._0_4_ = func_0x00bbf674();
    auVar54._4_12_ = extraout_var_50;
    uVar48 = auVar54._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar13,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),(void *)0xc1200000);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x10);
  uVar6 = func_0x00ae9118(&pvStack_60,0);
  fVar14 = (float)func_0x00ae9138(&pvStack_60,0);
  uVar15 = func_0x00ae9298(&pvStack_60,0);
  fVar16 = (float)func_0x00ae92b8(&pvStack_60,0);
  auStack_298._28_4_ = 0.0;
  auStack_298._24_4_ = 0.0;
  auStack_298._20_4_ = (void *)0x0;
  auStack_298._16_4_ = (void *)0x0;
  value_15.m_XMin =
       (float)func_0x00ae90c0(auStack_298 + 0x10,uVar6,fVar14 + -10.0,uVar15,fVar16 + 20.0,0);
  value_15.m_YMin = (float)extraout_var_51._0_4_;
  value_15.m_Width = (float)extraout_var_51._4_4_;
  value_15.m_Height = (float)extraout_var_51._8_4_;
  if (pUVar13 == (UITextImage *)0x0) {
    value_15.m_XMin = (float)func_0x00bbf674();
    value_15.m_YMin = (float)extraout_var_52._0_4_;
    value_15.m_Width = (float)extraout_var_52._4_4_;
    value_15.m_Height = (float)extraout_var_52._8_4_;
  }
  UITextImage::set_Rect(pUVar13,value_15,(void *)auStack_298._16_4_);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar37 = *(UIControlVisible **)((int)pvVar35 + 0x10);
  if (pUVar37 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetScaleWithInt(pUVar37,true,(void *)0x0);
  piVar12 = __this->compareTitleImg;
  pUVar13 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_03.g = (float)extraout_var_53._0_4_;
  color_03.b = (float)extraout_var_53._4_4_;
  color_03.a = (float)extraout_var_53._8_4_;
  color_03.r = extraout_s0_04;
  UITextImage::_ctor(pUVar13,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_54._0_4_;
    color_03.b = (float)extraout_var_54._4_4_;
    color_03.a = (float)extraout_var_54._8_4_;
  }
  if (pUVar13 != (UITextImage *)0x0) {
    iVar36 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar12 + 0x18));
    color_03.g = (float)extraout_var_55._0_4_;
    color_03.b = (float)extraout_var_55._4_4_;
    color_03.a = (float)extraout_var_55._8_4_;
    color_03.r = extraout_s0_05;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_03.r = (float)func_0x00bbf534(uVar6,0);
      color_03.g = (float)extraout_var_56._0_4_;
      color_03.b = (float)extraout_var_56._4_4_;
      color_03.a = (float)extraout_var_56._8_4_;
    }
  }
  if ((uint)piVar12[3] < 2) {
    uVar6 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar6,0);
    color_03.g = (float)extraout_var_57._0_4_;
    color_03.b = (float)extraout_var_57._4_4_;
    color_03.a = (float)extraout_var_57._8_4_;
  }
  piVar12[5] = (int)pUVar13;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_58._0_4_;
    color_03.b = (float)extraout_var_58._4_4_;
    color_03.a = (float)extraout_var_58._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar6,0);
    color_03.g = (float)extraout_var_59._0_4_;
    color_03.b = (float)extraout_var_59._4_4_;
    color_03.a = (float)extraout_var_59._8_4_;
  }
  pUVar7 = *(UIImage **)((int)pvVar35 + 0x14);
  if (pUVar7 == (UIImage *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_60._0_4_;
    color_03.b = (float)extraout_var_60._4_4_;
    color_03.a = (float)extraout_var_60._8_4_;
  }
  UIImage::AddObject(pUVar7,ui,0,0x46,(void *)0x0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_61._0_4_;
    color_03.b = (float)extraout_var_61._4_4_;
    color_03.a = (float)extraout_var_61._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar6,0);
    color_03.g = (float)extraout_var_62._0_4_;
    color_03.b = (float)extraout_var_62._4_4_;
    color_03.a = (float)extraout_var_62._8_4_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x14);
  iVar36 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  pSVar47 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (iVar36 == 0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_63._0_4_;
    color_03.b = (float)extraout_var_63._4_4_;
    color_03.a = (float)extraout_var_63._8_4_;
  }
  if (pUVar13 == (UITextImage *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_64._0_4_;
    color_03.b = (float)extraout_var_64._4_4_;
    color_03.a = (float)extraout_var_64._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(uint *)(iVar36 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar6,0);
    color_03.g = (float)extraout_var_65._0_4_;
    color_03.b = (float)extraout_var_65._4_4_;
    color_03.a = (float)extraout_var_65._8_4_;
  }
  UITextImage::SetText
            (pUVar13,pSVar2,pSVar47,color_03,*(int *)(iVar36 + 0x20),*(void **)(iVar36 + 0x24));
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x14);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_298,pvVar35);
  uVar48 = UVar51._0_8_;
  pvStack_60 = (void *)auStack_298._0_4_;
  pvStack_5c = (void *)auStack_298._4_4_;
  pvStack_58 = (void *)auStack_298._8_4_;
  fStack_54 = (float)auStack_298._12_4_;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    auVar55._0_4_ = func_0x00bbf674();
    auVar55._4_12_ = extraout_var_66;
    uVar48 = auVar55._0_8_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    auVar56._0_4_ = func_0x00bbf534(uVar6,0);
    auVar56._4_12_ = extraout_var_67;
    uVar48 = auVar56._0_8_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x14);
  if (pUVar13 == (UITextImage *)0x0) {
    auVar57._0_4_ = func_0x00bbf674();
    auVar57._4_12_ = extraout_var_68;
    uVar48 = auVar57._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar13,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),(void *)0xc1200000);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x14);
  uVar6 = func_0x00ae9118(&pvStack_60,0);
  fVar14 = (float)func_0x00ae9138(&pvStack_60,0);
  uVar15 = func_0x00ae9298(&pvStack_60,0);
  fVar16 = (float)func_0x00ae92b8(&pvStack_60,0);
  auStack_2b8._28_4_ = (FrUIText *)0x0;
  auStack_2b8._24_4_ = 0.0;
  auStack_2b8._20_4_ = (void *)0x0;
  auStack_2b8._16_4_ = (void *)0x0;
  value_16.m_XMin =
       (float)func_0x00ae90c0(auStack_2b8 + 0x10,uVar6,fVar14 + -10.0,uVar15,fVar16 + 20.0,0);
  value_16.m_YMin = (float)extraout_var_69._0_4_;
  value_16.m_Width = (float)extraout_var_69._4_4_;
  value_16.m_Height = (float)extraout_var_69._8_4_;
  if (pUVar13 == (UITextImage *)0x0) {
    value_16.m_XMin = (float)func_0x00bbf674();
    value_16.m_YMin = (float)extraout_var_70._0_4_;
    value_16.m_Width = (float)extraout_var_70._4_4_;
    value_16.m_Height = (float)extraout_var_70._8_4_;
  }
  UITextImage::set_Rect(pUVar13,value_16,(void *)auStack_2b8._16_4_);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar37 = *(UIControlVisible **)((int)pvVar35 + 0x14);
  if (pUVar37 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetScaleWithInt(pUVar37,true,(void *)0x0);
  piVar12 = __this->compareTitleImg;
  pUVar13 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_04.g = (float)extraout_var_71._0_4_;
  color_04.b = (float)extraout_var_71._4_4_;
  color_04.a = (float)extraout_var_71._8_4_;
  color_04.r = extraout_s0_06;
  UITextImage::_ctor(pUVar13,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_72._0_4_;
    color_04.b = (float)extraout_var_72._4_4_;
    color_04.a = (float)extraout_var_72._8_4_;
  }
  if (pUVar13 != (UITextImage *)0x0) {
    iVar36 = func_0x00bcd4d4(pUVar13,*(undefined4 *)(*piVar12 + 0x18));
    color_04.g = (float)extraout_var_73._0_4_;
    color_04.b = (float)extraout_var_73._4_4_;
    color_04.a = (float)extraout_var_73._8_4_;
    color_04.r = extraout_s0_07;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_04.r = (float)func_0x00bbf534(uVar6,0);
      color_04.g = (float)extraout_var_74._0_4_;
      color_04.b = (float)extraout_var_74._4_4_;
      color_04.a = (float)extraout_var_74._8_4_;
    }
  }
  if ((uint)piVar12[3] < 3) {
    uVar6 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar6,0);
    color_04.g = (float)extraout_var_75._0_4_;
    color_04.b = (float)extraout_var_75._4_4_;
    color_04.a = (float)extraout_var_75._8_4_;
  }
  piVar12[6] = (int)pUVar13;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_76._0_4_;
    color_04.b = (float)extraout_var_76._4_4_;
    color_04.a = (float)extraout_var_76._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar6,0);
    color_04.g = (float)extraout_var_77._0_4_;
    color_04.b = (float)extraout_var_77._4_4_;
    color_04.a = (float)extraout_var_77._8_4_;
  }
  pUVar7 = *(UIImage **)((int)pvVar35 + 0x18);
  if (pUVar7 == (UIImage *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_78._0_4_;
    color_04.b = (float)extraout_var_78._4_4_;
    color_04.a = (float)extraout_var_78._8_4_;
  }
  UIImage::AddObject(pUVar7,ui,0,0x47,(void *)0x0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_79._0_4_;
    color_04.b = (float)extraout_var_79._4_4_;
    color_04.a = (float)extraout_var_79._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar6,0);
    color_04.g = (float)extraout_var_80._0_4_;
    color_04.b = (float)extraout_var_80._4_4_;
    color_04.a = (float)extraout_var_80._8_4_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x18);
  iVar36 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  pSVar47 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (iVar36 == 0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_81._0_4_;
    color_04.b = (float)extraout_var_81._4_4_;
    color_04.a = (float)extraout_var_81._8_4_;
  }
  if (pUVar13 == (UITextImage *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_82._0_4_;
    color_04.b = (float)extraout_var_82._4_4_;
    color_04.a = (float)extraout_var_82._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(uint *)(iVar36 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar6,0);
    color_04.g = (float)extraout_var_83._0_4_;
    color_04.b = (float)extraout_var_83._4_4_;
    color_04.a = (float)extraout_var_83._8_4_;
  }
  UITextImage::SetText
            (pUVar13,pSVar2,pSVar47,color_04,*(int *)(iVar36 + 0x30),*(void **)(iVar36 + 0x34));
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x18);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_2b8,pvVar35);
  uVar48 = UVar51._0_8_;
  pvStack_60 = (void *)auStack_2b8._0_4_;
  pvStack_5c = (void *)auStack_2b8._4_4_;
  pvStack_58 = (void *)auStack_2b8._8_4_;
  fStack_54 = (float)auStack_2b8._12_4_;
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    auVar58._0_4_ = func_0x00bbf674();
    auVar58._4_12_ = extraout_var_84;
    uVar48 = auVar58._0_8_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    auVar59._0_4_ = func_0x00bbf534(uVar6,0);
    auVar59._4_12_ = extraout_var_85;
    uVar48 = auVar59._0_8_;
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x18);
  if (pUVar13 == (UITextImage *)0x0) {
    auVar60._0_4_ = func_0x00bbf674();
    auVar60._4_12_ = extraout_var_86;
    uVar48 = auVar60._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar13,(float)uVar48,(float)((ulonglong)uVar48 >> 0x20),(void *)0xc1200000);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar13 = *(UITextImage **)((int)pvVar35 + 0x18);
  uVar6 = func_0x00ae9118(&pvStack_60,0);
  fVar14 = (float)func_0x00ae9138(&pvStack_60,0);
  uVar15 = func_0x00ae9298(&pvStack_60,0);
  fVar16 = (float)func_0x00ae92b8(&pvStack_60,0);
  auStack_2d8._28_4_ = (FrUIText *)0x0;
  auStack_2d8._24_4_ = 0.0;
  auStack_2d8._20_4_ = (void *)0x0;
  auStack_2d8._16_4_ = (void *)0x0;
  value_17.m_XMin =
       (float)func_0x00ae90c0(auStack_2d8 + 0x10,uVar6,fVar14 + -10.0,uVar15,fVar16 + 20.0,0);
  value_17.m_YMin = (float)extraout_var_87._0_4_;
  value_17.m_Width = (float)extraout_var_87._4_4_;
  value_17.m_Height = (float)extraout_var_87._8_4_;
  if (pUVar13 == (UITextImage *)0x0) {
    value_17.m_XMin = (float)func_0x00bbf674();
    value_17.m_YMin = (float)extraout_var_88._0_4_;
    value_17.m_Width = (float)extraout_var_88._4_4_;
    value_17.m_Height = (float)extraout_var_88._8_4_;
  }
  UITextImage::set_Rect(pUVar13,value_17,(void *)auStack_2d8._16_4_);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar37 = *(UIControlVisible **)((int)pvVar35 + 0x18);
  if (pUVar37 == (UIControlVisible *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::SetScaleWithInt(pUVar37,true,(void *)0x0);
  uVar6 = _DAT_00e651d8;
  func_0x00b89484(_DAT_00e651d8);
  piVar12 = (int *)func_0x00bd28a4(uVar6,3);
  __this->compareTxt = piVar12;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_05.g = (float)extraout_var_89._0_4_;
  color_05.b = (float)extraout_var_89._4_4_;
  color_05.a = (float)extraout_var_89._8_4_;
  color_05.r = extraout_s0_08;
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_90._0_4_;
    color_05.b = (float)extraout_var_90._4_4_;
    color_05.a = (float)extraout_var_90._8_4_;
  }
  if (pFVar17 != (FrUIText *)0x0) {
    iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18));
    color_05.g = (float)extraout_var_91._0_4_;
    color_05.b = (float)extraout_var_91._4_4_;
    color_05.a = (float)extraout_var_91._8_4_;
    color_05.r = extraout_s0_09;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_05.r = (float)func_0x00bbf534(uVar6,0);
      color_05.g = (float)extraout_var_92._0_4_;
      color_05.b = (float)extraout_var_92._4_4_;
      color_05.a = (float)extraout_var_92._8_4_;
    }
  }
  if (piVar12[3] == 0) {
    uVar6 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar6,0);
    color_05.g = (float)extraout_var_93._0_4_;
    color_05.b = (float)extraout_var_93._4_4_;
    color_05.a = (float)extraout_var_93._8_4_;
  }
  piVar12[4] = (int)pFVar17;
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_94._0_4_;
    color_05.b = (float)extraout_var_94._4_4_;
    color_05.a = (float)extraout_var_94._8_4_;
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar6,0);
    color_05.g = (float)extraout_var_95._0_4_;
    color_05.b = (float)extraout_var_95._4_4_;
    color_05.a = (float)extraout_var_95._8_4_;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x10);
  if (pFVar17 == (FrUIText *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_96._0_4_;
    color_05.b = (float)extraout_var_96._4_4_;
    color_05.a = (float)extraout_var_96._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar17,0,(void *)0x0);
  pvVar35 = __this->compareTxt;
  fVar14 = extraout_s4_05;
  if (pvVar35 == (void *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_97._0_4_;
    color_05.b = (float)extraout_var_97._4_4_;
    color_05.a = (float)extraout_var_97._8_4_;
    fVar14 = extraout_s4_06;
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar6,0);
    color_05.g = (float)extraout_var_98._0_4_;
    color_05.b = (float)extraout_var_98._4_4_;
    color_05.a = (float)extraout_var_98._8_4_;
    fVar14 = extraout_s4_07;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x10);
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar17 == (FrUIText *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_99._0_4_;
    color_05.b = (float)extraout_var_99._4_4_;
    color_05.a = (float)extraout_var_99._8_4_;
    fVar14 = extraout_s4_08;
  }
  FrUIText::Set(pFVar17,_DAT_00e71008,_DAT_00e7100c,color_05,fVar14,pvVar35);
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar44 = __this->compareTitleImg;
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x10);
  if (pvVar44 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar44 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar44 + 0x10);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_2d8,pvVar35);
  pvStack_70 = (void *)auStack_2d8._0_4_;
  pvStack_6c = (void *)auStack_2d8._4_4_;
  pvStack_68 = (void *)auStack_2d8._8_4_;
  fStack_64 = (float)auStack_2d8._12_4_;
  fVar14 = (float)func_0x00ae9118(&pvStack_70,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x10);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_2f8 + 0x10),pvVar35);
  pvStack_80 = (void *)auStack_2f8._16_4_;
  pvStack_7c = pvStack_2e4;
  fStack_78 = fStack_2e0;
  pFStack_74 = pFStack_2dc;
  fVar16 = (float)func_0x00ae9138(&pvStack_80,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar35 + 0xc) == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x10);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_2f8,pvVar35);
  pvStack_90 = (void *)auStack_2f8._0_4_;
  pvStack_8c = (void *)auStack_2f8._4_4_;
  pvStack_88 = (void *)auStack_2f8._8_4_;
  fStack_84 = (float)auStack_2f8._12_4_;
  uVar6 = func_0x00ae92b8(&pvStack_90,0);
  auStack_318._28_4_ = (FrUIText *)0x0;
  auStack_318._24_4_ = 0.0;
  auStack_318._20_4_ = (void *)0x0;
  auStack_318._16_4_ = (void *)0x0;
  value_18.m_XMin =
       (float)func_0x00ae90c0(auStack_318 + 0x10,fVar14 + 64.0,fVar16 + -2.0,0x43480000,uVar6,0);
  value_18.m_YMin = (float)extraout_var_x00100._0_4_;
  value_18.m_Width = (float)extraout_var_x00100._4_4_;
  value_18.m_Height = (float)extraout_var_x00100._8_4_;
  if (pFVar17 == (FrUIText *)0x0) {
    value_18.m_XMin = (float)func_0x00bbf674();
    value_18.m_YMin = (float)extraout_var_x00101._0_4_;
    value_18.m_Width = (float)extraout_var_x00101._4_4_;
    value_18.m_Height = (float)extraout_var_x00101._8_4_;
  }
  FrUIText::set_Rect(pFVar17,value_18,(void *)auStack_318._16_4_);
  piVar12 = __this->compareTxt;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_06.g = (float)extraout_var_x00102._0_4_;
  color_06.b = (float)extraout_var_x00102._4_4_;
  color_06.a = (float)extraout_var_x00102._8_4_;
  color_06.r = extraout_s0_10;
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00103._0_4_;
    color_06.b = (float)extraout_var_x00103._4_4_;
    color_06.a = (float)extraout_var_x00103._8_4_;
  }
  if (pFVar17 != (FrUIText *)0x0) {
    iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18));
    color_06.g = (float)extraout_var_x00104._0_4_;
    color_06.b = (float)extraout_var_x00104._4_4_;
    color_06.a = (float)extraout_var_x00104._8_4_;
    color_06.r = extraout_s0_11;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_06.r = (float)func_0x00bbf534(uVar6,0);
      color_06.g = (float)extraout_var_x00105._0_4_;
      color_06.b = (float)extraout_var_x00105._4_4_;
      color_06.a = (float)extraout_var_x00105._8_4_;
    }
  }
  if ((uint)piVar12[3] < 2) {
    uVar6 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar6,0);
    color_06.g = (float)extraout_var_x00106._0_4_;
    color_06.b = (float)extraout_var_x00106._4_4_;
    color_06.a = (float)extraout_var_x00106._8_4_;
  }
  piVar12[5] = (int)pFVar17;
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00107._0_4_;
    color_06.b = (float)extraout_var_x00107._4_4_;
    color_06.a = (float)extraout_var_x00107._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar6,0);
    color_06.g = (float)extraout_var_x00108._0_4_;
    color_06.b = (float)extraout_var_x00108._4_4_;
    color_06.a = (float)extraout_var_x00108._8_4_;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x14);
  if (pFVar17 == (FrUIText *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00109._0_4_;
    color_06.b = (float)extraout_var_x00109._4_4_;
    color_06.a = (float)extraout_var_x00109._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar17,0,(void *)0x0);
  pvVar35 = __this->compareTxt;
  fVar14 = extraout_s4_09;
  if (pvVar35 == (void *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00110._0_4_;
    color_06.b = (float)extraout_var_x00110._4_4_;
    color_06.a = (float)extraout_var_x00110._8_4_;
    fVar14 = extraout_s4_10;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar6,0);
    color_06.g = (float)extraout_var_x00111._0_4_;
    color_06.b = (float)extraout_var_x00111._4_4_;
    color_06.a = (float)extraout_var_x00111._8_4_;
    fVar14 = extraout_s4_11;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x14);
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar17 == (FrUIText *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00112._0_4_;
    color_06.b = (float)extraout_var_x00112._4_4_;
    color_06.a = (float)extraout_var_x00112._8_4_;
    fVar14 = extraout_s4_12;
  }
  FrUIText::Set(pFVar17,_DAT_00e71008,_DAT_00e7100c,color_06,fVar14,pvVar35);
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar44 = __this->compareTitleImg;
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x14);
  if (pvVar44 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar44 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar44 + 0x14);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_318,pvVar35);
  pvStack_a0 = (void *)auStack_318._0_4_;
  pvStack_9c = (void *)auStack_318._4_4_;
  pvStack_98 = (void *)auStack_318._8_4_;
  fStack_94 = (float)auStack_318._12_4_;
  fVar14 = (float)func_0x00ae9118(&pvStack_a0,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x14);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_338 + 0x10),pvVar35);
  pvStack_b0 = (void *)auStack_338._16_4_;
  pvStack_ac = pvStack_324;
  fStack_a8 = fStack_320;
  pFStack_a4 = pFStack_31c;
  fVar16 = (float)func_0x00ae9138(&pvStack_b0,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x14);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_338,pvVar35);
  pvStack_c0 = (void *)auStack_338._0_4_;
  pvStack_bc = (void *)auStack_338._4_4_;
  pvStack_b8 = (void *)auStack_338._8_4_;
  fStack_b4 = (float)auStack_338._12_4_;
  uVar6 = func_0x00ae92b8(&pvStack_c0,0);
  auStack_358._28_4_ = (FrUIText *)0x0;
  auStack_358._24_4_ = 0.0;
  auStack_358._20_4_ = (void *)0x0;
  auStack_358._16_4_ = (void *)0x0;
  value_19.m_XMin =
       (float)func_0x00ae90c0(auStack_358 + 0x10,fVar14 + 64.0,fVar16 + -2.0,0x43480000,uVar6,0);
  value_19.m_YMin = (float)extraout_var_x00113._0_4_;
  value_19.m_Width = (float)extraout_var_x00113._4_4_;
  value_19.m_Height = (float)extraout_var_x00113._8_4_;
  if (pFVar17 == (FrUIText *)0x0) {
    value_19.m_XMin = (float)func_0x00bbf674();
    value_19.m_YMin = (float)extraout_var_x00114._0_4_;
    value_19.m_Width = (float)extraout_var_x00114._4_4_;
    value_19.m_Height = (float)extraout_var_x00114._8_4_;
  }
  FrUIText::set_Rect(pFVar17,value_19,(void *)auStack_358._16_4_);
  piVar12 = __this->compareTxt;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_07.g = (float)extraout_var_x00115._0_4_;
  color_07.b = (float)extraout_var_x00115._4_4_;
  color_07.a = (float)extraout_var_x00115._8_4_;
  color_07.r = extraout_s0_12;
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00116._0_4_;
    color_07.b = (float)extraout_var_x00116._4_4_;
    color_07.a = (float)extraout_var_x00116._8_4_;
  }
  if (pFVar17 != (FrUIText *)0x0) {
    iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18));
    color_07.g = (float)extraout_var_x00117._0_4_;
    color_07.b = (float)extraout_var_x00117._4_4_;
    color_07.a = (float)extraout_var_x00117._8_4_;
    color_07.r = extraout_s0_13;
    if (iVar36 == 0) {
      uVar6 = func_0x00bc061c();
      color_07.r = (float)func_0x00bbf534(uVar6,0);
      color_07.g = (float)extraout_var_x00118._0_4_;
      color_07.b = (float)extraout_var_x00118._4_4_;
      color_07.a = (float)extraout_var_x00118._8_4_;
    }
  }
  if ((uint)piVar12[3] < 3) {
    uVar6 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar6,0);
    color_07.g = (float)extraout_var_x00119._0_4_;
    color_07.b = (float)extraout_var_x00119._4_4_;
    color_07.a = (float)extraout_var_x00119._8_4_;
  }
  piVar12[6] = (int)pFVar17;
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00120._0_4_;
    color_07.b = (float)extraout_var_x00120._4_4_;
    color_07.a = (float)extraout_var_x00120._8_4_;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar6,0);
    color_07.g = (float)extraout_var_x00121._0_4_;
    color_07.b = (float)extraout_var_x00121._4_4_;
    color_07.a = (float)extraout_var_x00121._8_4_;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x18);
  if (pFVar17 == (FrUIText *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00122._0_4_;
    color_07.b = (float)extraout_var_x00122._4_4_;
    color_07.a = (float)extraout_var_x00122._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar17,0,(void *)0x0);
  pvVar35 = __this->compareTxt;
  fVar14 = extraout_s4_13;
  if (pvVar35 == (void *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00123._0_4_;
    color_07.b = (float)extraout_var_x00123._4_4_;
    color_07.a = (float)extraout_var_x00123._8_4_;
    fVar14 = extraout_s4_14;
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar6,0);
    color_07.g = (float)extraout_var_x00124._0_4_;
    color_07.b = (float)extraout_var_x00124._4_4_;
    color_07.a = (float)extraout_var_x00124._8_4_;
    fVar14 = extraout_s4_15;
  }
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x18);
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar17 == (FrUIText *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00125._0_4_;
    color_07.b = (float)extraout_var_x00125._4_4_;
    color_07.a = (float)extraout_var_x00125._8_4_;
    fVar14 = extraout_s4_16;
  }
  FrUIText::Set(pFVar17,_DAT_00e71008,_DAT_00e7100c,color_07,fVar14,pvVar35);
  pvVar35 = __this->compareTxt;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar44 = __this->compareTitleImg;
  pFVar17 = *(FrUIText **)((int)pvVar35 + 0x18);
  if (pvVar44 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar44 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar44 + 0x18);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_358,pvVar35);
  pvStack_d0 = (void *)auStack_358._0_4_;
  pvStack_cc = (void *)auStack_358._4_4_;
  pvStack_c8 = (void *)auStack_358._8_4_;
  fStack_c4 = (float)auStack_358._12_4_;
  fVar14 = (float)func_0x00ae9118(&pvStack_d0,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x18);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_378 + 0x10),pvVar35);
  pvStack_e0 = (void *)auStack_378._16_4_;
  pvStack_dc = pvStack_364;
  fStack_d8 = fStack_360;
  fStack_d4 = fStack_35c;
  fVar16 = (float)func_0x00ae9138(&pvStack_e0,0);
  pvVar35 = __this->compareTitleImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + 0x18);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_378,pvVar35);
  pvStack_f0 = (void *)auStack_378._0_4_;
  pvStack_ec = (void *)auStack_378._4_4_;
  pvStack_e8 = (void *)auStack_378._8_4_;
  fStack_e4 = (float)auStack_378._12_4_;
  uVar6 = func_0x00ae92b8(&pvStack_f0,0);
  auStack_398._28_4_ = 0.0;
  auStack_398._24_4_ = 0.0;
  auStack_398._20_4_ = (void *)0x0;
  auStack_398._16_4_ = (void *)0x0;
  value_20.m_XMin =
       (float)func_0x00ae90c0(auStack_398 + 0x10,fVar14 + 64.0,fVar16 + -2.0,0x43480000,uVar6,0);
  value_20.m_YMin = (float)extraout_var_x00126._0_4_;
  value_20.m_Width = (float)extraout_var_x00126._4_4_;
  value_20.m_Height = (float)extraout_var_x00126._8_4_;
  if (pFVar17 == (FrUIText *)0x0) {
    value_20.m_XMin = (float)func_0x00bbf674();
    value_20.m_YMin = (float)extraout_var_x00127._0_4_;
    value_20.m_Width = (float)extraout_var_x00127._4_4_;
    value_20.m_Height = (float)extraout_var_x00127._8_4_;
  }
  FrUIText::set_Rect(pFVar17,value_20,(void *)auStack_398._16_4_);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->storeImg;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pNVar8 = __this->navigationBar;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pNVar8,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar9 = __this->propsTxtBtn;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar9,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar9 = __this->refuelTxtBtn;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar9,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar9 = __this->iapTxtBtn;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar9,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->propsFlagImg;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->refuelFlagImg;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->iapFlagImg;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->mTitleFrame = pUVar7;
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e65738 + 0x50) + 4);
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar7 = __this->mTitleFrame;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_398,(void *)0x0);
    value_21.m_XMin = (float)func_0x00bbf674();
    value_21.m_YMin = (float)extraout_var_x00128._0_4_;
    value_21.m_Width = (float)extraout_var_x00128._4_4_;
    value_21.m_Height = (float)extraout_var_x00128._8_4_;
  }
  else {
    value_21 = UIImage::GetObjectRect((UIImage *)auStack_398,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_21,(void *)auStack_398._0_4_);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->mTitleFrame;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_3b8 + 0x10),(int)ui,0,0,(void *)0x3);
  pvStack_100 = (void *)auStack_3b8._16_4_;
  fStack_fc = fStack_3a4;
  fStack_f8 = fStack_3a0;
  fStack_f4 = fStack_39c;
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->mTitleBG = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,4,(void *)0x0);
  pUVar7 = __this->mTitleBG;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3b8,(void *)0x0);
    value_22.m_XMin = (float)func_0x00bbf674();
    value_22.m_YMin = (float)extraout_var_x00129._0_4_;
    value_22.m_Width = (float)extraout_var_x00129._4_4_;
    value_22.m_Height = (float)extraout_var_x00129._8_4_;
  }
  else {
    value_22 = UIImage::GetObjectRect((UIImage *)auStack_3b8,pUVar7);
  }
  uVar80 = 0;
  UIImage::set_Rect(pUVar7,value_22,(void *)auStack_3b8._0_4_);
  pUVar7 = __this->mTitleBG;
  uVar6 = func_0x00ae9298(&pvStack_100,0);
  uVar15 = func_0x00ae92b8(&pvStack_100,0);
  UStack_3d0.sDibInfo = (UISpriteX *)0x0;
  UStack_3d0.vModule = (void *)0x0;
  auVar61._0_4_ = func_0x00ae916c(&UStack_3d0.vModule,uVar6,uVar15,0,auStack_3b8._12_4_,uVar80);
  auVar61._4_12_ = extraout_var_x00130;
  UVar49 = auVar61._0_8_;
  if (pUVar7 == (UIImage *)0x0) {
    auVar62._0_4_ = func_0x00bbf674();
    auVar62._4_12_ = extraout_var_x00131;
    UVar49 = auVar62._0_8_;
  }
  UIImage::SetSize(pUVar7,UVar49,UStack_3d0.vModule);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_3d0,(int)ui,0,0,(void *)0x34);
  pvStack_110 = UStack_3d0.klass;
  pvStack_10c = UStack_3d0.monitor;
  pAStack_108 = UStack_3d0.vAnim;
  pFStack_104 = UStack_3d0.vFrame;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_23.m_YMin = (float)extraout_var_x00132._0_4_;
  value_23.m_Width = (float)extraout_var_x00132._4_4_;
  value_23.m_Height = (float)extraout_var_x00132._8_4_;
  value_23.m_XMin = extraout_s0_14;
  FrUIText::_ctor(pFVar17,(void *)0x0);
  pvVar35 = pvStack_110;
  __this->mTitleText = pFVar17;
  if (pFVar17 == (FrUIText *)0x0) {
    value_23.m_XMin = (float)func_0x00bbf674();
    value_23.m_YMin = (float)extraout_var_x00133._0_4_;
    value_23.m_Width = (float)extraout_var_x00133._4_4_;
    value_23.m_Height = (float)extraout_var_x00133._8_4_;
  }
  FrUIText::set_Rect(pFVar17,value_23,pvVar35);
  pFVar17 = __this->mTitleText;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_08.r = (float)func_0x00ae9298(&pvStack_110,0);
  color_08.g = (float)extraout_var_x00134._0_4_;
  color_08.b = (float)extraout_var_x00134._4_4_;
  color_08.a = (float)extraout_var_x00134._8_4_;
  fVar14 = extraout_s4_17;
  if (pFVar17 == (FrUIText *)0x0) {
    color_08.r = (float)func_0x00bbf674();
    color_08.g = (float)extraout_var_x00135._0_4_;
    color_08.b = (float)extraout_var_x00135._4_4_;
    color_08.a = (float)extraout_var_x00135._8_4_;
    fVar14 = extraout_s4_18;
  }
  FrUIText::Set(pFVar17,_DAT_00e71008,_DAT_00e6d0a0,color_08,fVar14,pvVar35);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_3f8 + 0x18),(int)ui,0,0,(void *)0x35);
  pvStack_120 = (void *)auStack_3f8._24_4_;
  fStack_11c = fStack_3dc;
  uStack_118._0_1_ = bStack_3d8;
  uStack_118._1_1_ = bStack_3d7;
  uStack_118._2_1_ = bStack_3d6;
  uStack_118._3_1_ = uStack_3d5;
  fStack_114 = fStack_3d4;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_24.m_YMin = (float)extraout_var_x00136._0_4_;
  value_24.m_Width = (float)extraout_var_x00136._4_4_;
  value_24.m_Height = (float)extraout_var_x00136._8_4_;
  value_24.m_XMin = extraout_s0_15;
  FrUIText::_ctor(pFVar17,(void *)0x0);
  pvVar35 = pvStack_120;
  __this->mLevelText = pFVar17;
  if (pFVar17 == (FrUIText *)0x0) {
    value_24.m_XMin = (float)func_0x00bbf674();
    value_24.m_YMin = (float)extraout_var_x00137._0_4_;
    value_24.m_Width = (float)extraout_var_x00137._4_4_;
    value_24.m_Height = (float)extraout_var_x00137._8_4_;
  }
  FrUIText::set_Rect(pFVar17,value_24,pvVar35);
  pFVar17 = __this->mLevelText;
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x134);
  color_09.r = (float)func_0x00ae9298(&pvStack_120,0);
  color_09.g = (float)extraout_var_x00138._0_4_;
  color_09.b = (float)extraout_var_x00138._4_4_;
  color_09.a = (float)extraout_var_x00138._8_4_;
  fVar14 = extraout_s4_19;
  if (pFVar17 == (FrUIText *)0x0) {
    color_09.r = (float)func_0x00bbf674();
    color_09.g = (float)extraout_var_x00139._0_4_;
    color_09.b = (float)extraout_var_x00139._4_4_;
    color_09.a = (float)extraout_var_x00139._8_4_;
    fVar14 = extraout_s4_20;
  }
  FrUIText::Set(pFVar17,_DAT_00e71008,_DAT_00e71010,color_09,fVar14,pvVar35);
  uVar6 = _DAT_00e651d8;
  func_0x00b89484(_DAT_00e651d8);
  piVar12 = (int *)func_0x00bd28a4(uVar6,4);
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if (piVar12 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pFVar17 != (FrUIText *)0x0) &&
     (iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar36 == 0)) {
    uVar6 = func_0x00bc061c();
    func_0x00bbf534(uVar6,0);
  }
  if (piVar12[3] == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  piVar12[4] = (int)pFVar17;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if ((pFVar17 != (FrUIText *)0x0) &&
     (iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar36 == 0)) {
    uVar6 = func_0x00bc061c();
    func_0x00bbf534(uVar6,0);
  }
  if ((uint)piVar12[3] < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  piVar12[5] = (int)pFVar17;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if ((pFVar17 != (FrUIText *)0x0) &&
     (iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar36 == 0)) {
    uVar6 = func_0x00bc061c();
    func_0x00bbf534(uVar6,0);
  }
  if ((uint)piVar12[3] < 3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  piVar12[6] = (int)pFVar17;
  pFVar17 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar17,(void *)0x0);
  if ((pFVar17 != (FrUIText *)0x0) &&
     (iVar36 = func_0x00bcd4d4(pFVar17,*(undefined4 *)(*piVar12 + 0x18)), iVar36 == 0)) {
    uVar6 = func_0x00bc061c();
    func_0x00bbf534(uVar6,0);
  }
  if ((uint)piVar12[3] < 4) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uVar42 = 0;
  piVar12[7] = (int)pFVar17;
  __this->mPropertiesTexts = piVar12;
  do {
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    value_25 = UnitUI::GetModulePositionRect
                         ((UnitUI *)auStack_3f8,(int)ui,0,0,(void *)(uVar42 + 0x36));
    pvStack_130 = (void *)auStack_3f8._0_4_;
    pvStack_12c = (void *)auStack_3f8._4_4_;
    pAStack_128 = (Anim *)auStack_3f8._8_4_;
    pFStack_124 = (Frame *)auStack_3f8._12_4_;
    pvVar35 = __this->mPropertiesTexts;
    if (pvVar35 == (void *)0x0) {
      value_25.m_XMin = (float)func_0x00bbf674();
      value_25.m_YMin = (float)extraout_var_x00140._0_4_;
      value_25.m_Width = (float)extraout_var_x00140._4_4_;
      value_25.m_Height = (float)extraout_var_x00140._8_4_;
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      value_25.m_XMin = (float)func_0x00bbf534(uVar6,0);
      value_25.m_YMin = (float)extraout_var_x00141._0_4_;
      value_25.m_Width = (float)extraout_var_x00141._4_4_;
      value_25.m_Height = (float)extraout_var_x00141._8_4_;
    }
    pvVar44 = pvStack_130;
    pFVar17 = *(FrUIText **)((int)pvVar35 + uVar42 * 4 + 0x10);
    if (pFVar17 == (FrUIText *)0x0) {
      value_25.m_XMin = (float)func_0x00bbf674();
      value_25.m_YMin = (float)extraout_var_x00142._0_4_;
      value_25.m_Width = (float)extraout_var_x00142._4_4_;
      value_25.m_Height = (float)extraout_var_x00142._8_4_;
    }
    FrUIText::set_Rect(pFVar17,value_25,pvVar44);
    pvVar35 = __this->mPropertiesTexts;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pFVar17 = *(FrUIText **)((int)pvVar35 + uVar42 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar47 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    color_10.r = (float)func_0x00ae9298(&pvStack_130,0);
    color_10.g = (float)extraout_var_x00143._0_4_;
    color_10.b = (float)extraout_var_x00143._4_4_;
    color_10.a = (float)extraout_var_x00143._8_4_;
    fVar14 = extraout_s4_21;
    if (pFVar17 == (FrUIText *)0x0) {
      color_10.r = (float)func_0x00bbf674();
      color_10.g = (float)extraout_var_x00144._0_4_;
      color_10.b = (float)extraout_var_x00144._4_4_;
      color_10.a = (float)extraout_var_x00144._8_4_;
      fVar14 = extraout_s4_22;
    }
    FrUIText::Set(pFVar17,_DAT_00e71008,pSVar47,color_10,fVar14,pvVar35);
    uVar42 = uVar42 + 1;
  } while (uVar42 != 4);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->mTitleBG;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pFVar17 = __this->mTitleText;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pFVar17,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pFVar17 = __this->mLevelText;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar42 = 0;
  UIManager::Add(pUVar33,(UIControl *)pFVar17,(void *)0x0);
  pvVar35 = __this->mPropertiesTexts;
  while( true ) {
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar35 + 0xc) <= (int)uVar42) break;
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar38 = *(UIControl **)((int)pvVar35 + uVar42 * 4 + 0x10);
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar33 = pUVar32->m_UIManager;
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,pUVar38,(void *)0x0);
    uVar42 = uVar42 + 1;
  }
  auStack_3f8._4_4_ = (void *)0x4;
  auStack_3f8._0_4_ = (void *)0x2;
  uVar42 = 0;
  pSVar10 = (StoreUI *)func_0x00bd2970(_DAT_00e651d0,auStack_3f8,0);
  __this->mSuitIcon = pSVar10;
  iVar36 = 0x3b;
  pvVar35 = extraout_r2_11;
  do {
    uVar46 = 0;
    iVar43 = iVar36;
    do {
      iVar39 = __this->mSuitIcon;
      pUVar7 = CreateImg(pSVar10,iVar43,pvVar35);
      if (iVar39 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar39 + 8);
      if (*puVar11 <= uVar42) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar11 = *(uint **)(iVar39 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      *(UIImage **)(iVar39 + (uVar42 * uVar45 + uVar46) * 4 + 0x10) = pUVar7;
      pUVar32 = __this->stateMgr;
      if (pUVar32 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar39 = __this->mSuitIcon;
      pUVar33 = pUVar32->m_UIManager;
      if (iVar39 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar39 + 8);
      if (*puVar11 <= uVar42) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar11 = *(uint **)(iVar39 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar38 = *(UIControl **)(iVar39 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      if (pUVar33 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar33,pUVar38,(void *)0x0);
      iVar39 = __this->mSuitIcon;
      if (iVar39 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar39 + 8);
      if (*puVar11 <= uVar42) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar11 = *(uint **)(iVar39 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar38 = *(UIControl **)(iVar39 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      if (pUVar38 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar38,false,(void *)0x0);
      uVar46 = uVar46 + 1;
      iVar43 = iVar43 + 1;
      pSVar10 = extraout_r0;
      pvVar35 = extraout_r2_12;
    } while (uVar46 != 4);
    uVar42 = uVar42 + 1;
    iVar36 = iVar36 + 4;
  } while (uVar42 != 2);
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->mGunIcon = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,1,0,(void *)0x0);
  pUVar7 = __this->mGunIcon;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3f8,(void *)0x0);
    value_26.m_XMin = (float)func_0x00bbf674();
    value_26.m_YMin = (float)extraout_var_x00145._0_4_;
    value_26.m_Width = (float)extraout_var_x00145._4_4_;
    value_26.m_Height = (float)extraout_var_x00145._8_4_;
  }
  else {
    value_26 = UIImage::GetObjectRect((UIImage *)auStack_3f8,pUVar7);
  }
  UIImage::set_Rect(pUVar7,value_26,(void *)auStack_3f8._0_4_);
  pUVar7 = __this->mGunIcon;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar7,false,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->mGunIcon;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uVar15 = 0;
  UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)ui,0,0,(void *)0x12);
  uVar6 = auStack_180._0_4_;
  auStack_190._8_4_ = (void *)0x0;
  auStack_190._4_4_ = (void *)0x0;
  auStack_190._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_190,0xbeffe586,0x3c8d84ee,0x4067b9bb,0,uVar15);
  fStack_198 = 0.0;
  pvStack_19c = (void *)0x0;
  auStack_1b0._16_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1b0 + 0x10,0x3f99999a,0x3f99999a,0x3f99999a,0);
  auStack_1b0._8_4_ = (void *)0x0;
  auStack_1b0._4_4_ = (void *)0x0;
  auStack_1b0._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1b0,0,0x43160000,0,0);
  pUVar18 = (UIAvatar3D *)func_0x00bcd2dc(_DAT_00e651e0);
  rect.m_YMin = (float)extraout_var_x00146._0_4_;
  rect.m_Width = (float)extraout_var_x00146._4_4_;
  rect.m_Height = (float)extraout_var_x00146._8_4_;
  rect.m_XMin = extraout_s0_16;
  scale.y = (float)extraout_s8;
  scale.x = (float)extraout_s7_05;
  scale.z = extraout_s9;
  rotation_00.y = (float)extraout_s11;
  rotation_00.x = (float)extraout_s10;
  rotation_00.z = extraout_s12;
  UVar50.y = (float)extraout_s5_05;
  UVar50.x = (float)extraout_s4_23;
  UVar50.z = extraout_s6_05;
  UIAvatar3D::_ctor(pUVar18,rect,UVar50,scale,rotation_00,(void *)uVar6);
  __this->avatarFrame = pUVar18;
  if (pUVar18 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  UIAvatar3D::UpdateAnimation(pUVar18,(void *)0x0);
  pUVar18 = __this->avatarFrame;
  if (pUVar18 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar18->klass + 0x124))(pUVar18,*(undefined4 *)((int)pUVar18->klass + 0x128));
  InitNavList(__this,method_01);
  pUVar19 = (UISliderAvatar *)func_0x00bcd2dc(_DAT_00e651e4);
  UISliderAvatar::_ctor(pUVar19,(void *)0x0);
  __this->swapAvatar = pUVar19;
  if (pUVar19 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::Create(pUVar19,ui,(void *)0x0);
  uVar6 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  pvVar35 = (void *)func_0x00bd28a4(uVar6,6);
  __this->tagNavImg = pvVar35;
  iVar36 = 4;
  while( true ) {
    uVar42 = iVar36 - 4;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar35 + 0xc) <= (int)uVar42) break;
    piVar12 = __this->tagNavImg;
    pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar7,(void *)0x0);
    if (piVar12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UIImage *)0x0) &&
       (iVar43 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar12 + 0x18)), iVar43 == 0)) {
      uVar6 = func_0x00bc061c();
      func_0x00bbf534(uVar6,0);
    }
    if ((uint)piVar12[3] <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    piVar12[iVar36] = (int)pUVar7;
    pvVar35 = __this->tagNavImg;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar7 = *(UIImage **)((int)pvVar35 + iVar36 * 4);
    if (pUVar7 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar7,ui,0,iVar36 + 0x14,(void *)0x0);
    pvVar35 = __this->tagNavImg;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar42 = iVar36 - 4;
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar7 = *(UIImage **)((int)pvVar35 + iVar36 * 4);
    pvVar35 = __this->tagNavImg;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pvVar35 = *(void **)((int)pvVar35 + iVar36 * 4);
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_27 = UIImage::GetObjectRect((UIImage *)auStack_3f8,pvVar35);
    if (pUVar7 == (UIImage *)0x0) {
      value_27.m_XMin = (float)func_0x00bbf674();
      value_27.m_YMin = (float)extraout_var_x00147._0_4_;
      value_27.m_Width = (float)extraout_var_x00147._4_4_;
      value_27.m_Height = (float)extraout_var_x00147._8_4_;
    }
    UIImage::set_Rect(pUVar7,value_27,(void *)auStack_3f8._0_4_);
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar35 = __this->tagNavImg;
    pUVar33 = pUVar32->m_UIManager;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar38 = *(UIControl **)((int)pvVar35 + iVar36 * 4);
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,pUVar38,(void *)0x0);
    pvVar35 = __this->tagNavImg;
    iVar36 = iVar36 + 1;
  }
  pUVar7 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this->selectTagNavImg = pUVar7;
  if (pUVar7 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar7,ui,0,0x17,(void *)0x0);
  pvVar35 = __this->tagNavImg;
  bVar3 = __this->curTag;
  pUVar7 = __this->selectTagNavImg;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) <= (uint)bVar3) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pvVar35 = *(void **)((int)pvVar35 + (uint)bVar3 * 4 + 0x10);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_28 = UIImage::get_Rect((UIImage *)auStack_3f8,pvVar35);
  if (pUVar7 == (UIImage *)0x0) {
    value_28.m_XMin = (float)func_0x00bbf674();
    value_28.m_YMin = (float)extraout_var_x00148._0_4_;
    value_28.m_Width = (float)extraout_var_x00148._4_4_;
    value_28.m_Height = (float)extraout_var_x00148._8_4_;
  }
  UIImage::set_Rect(pUVar7,value_28,(void *)auStack_3f8._0_4_);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar7 = __this->selectTagNavImg;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar7,(void *)0x0);
  uVar42 = 0;
  do {
    uVar46 = 0;
    do {
      iVar36 = __this->compareImg;
      if (iVar36 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar36 + 8);
      if (*puVar11 <= uVar42) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar11 = *(uint **)(iVar36 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar37 = *(UIControlVisible **)(iVar36 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      auStack_3f8._4_4_ = (void *)0x0;
      auStack_3f8._0_4_ = (void *)0x0;
      auVar63._0_4_ = func_0x00ae916c(auStack_3f8,0x41200000,0,0);
      auVar63._4_12_ = extraout_var_x00149;
      UVar49 = auVar63._0_8_;
      if (pUVar37 == (UIControlVisible *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_x00150;
        UVar49 = auVar64._0_8_;
      }
      uVar6 = 0;
      UIControlVisible::SetClipOffs(pUVar37,0,UVar49,(void *)auStack_3f8._0_4_);
      iVar36 = __this->compareImg;
      if (iVar36 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar36 + 8);
      if (*puVar11 <= uVar42) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
        puVar11 = *(uint **)(iVar36 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      pUVar37 = *(UIControlVisible **)(iVar36 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      auStack_180._4_4_ = (void *)0x0;
      auStack_180._0_4_ = (void *)0x0;
      auVar65._0_4_ = func_0x00ae916c(auStack_180,0,0,0,uVar6);
      auVar65._4_12_ = extraout_var_x00151;
      UVar49 = auVar65._0_8_;
      if (pUVar37 == (UIControlVisible *)0x0) {
        auVar66._0_4_ = func_0x00bbf674();
        auVar66._4_12_ = extraout_var_x00152;
        UVar49 = auVar66._0_8_;
      }
      uVar6 = 0;
      UIControlVisible::SetClipOffs(pUVar37,1,UVar49,(void *)auStack_180._0_4_);
      iVar36 = __this->compareImg;
      if (iVar36 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar36 + 8);
      if (*puVar11 <= uVar42) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
        puVar11 = *(uint **)(iVar36 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      pUVar37 = *(UIControlVisible **)(iVar36 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      auStack_190._4_4_ = (void *)0x0;
      auStack_190._0_4_ = (void *)0x0;
      auVar67._0_4_ = func_0x00ae916c(auStack_190,0xc1200000,0,0,uVar6);
      auVar67._4_12_ = extraout_var_x00153;
      UVar49 = auVar67._0_8_;
      if (pUVar37 == (UIControlVisible *)0x0) {
        auVar68._0_4_ = func_0x00bbf674();
        auVar68._4_12_ = extraout_var_x00154;
        UVar49 = auVar68._0_8_;
      }
      uVar6 = 0;
      UIControlVisible::SetClipOffs(pUVar37,2,UVar49,(void *)auStack_190._0_4_);
      iVar36 = __this->compareImg;
      if (iVar36 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar36 + 8);
      if (*puVar11 <= uVar42) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
        puVar11 = *(uint **)(iVar36 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      pUVar37 = *(UIControlVisible **)(iVar36 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      pvStack_19c = (void *)0x0;
      auStack_1b0._16_4_ = (void *)0x0;
      auVar69._0_4_ = func_0x00ae916c(auStack_1b0 + 0x10,0,0,0,uVar6);
      auVar69._4_12_ = extraout_var_x00155;
      UVar49 = auVar69._0_8_;
      if (pUVar37 == (UIControlVisible *)0x0) {
        auVar70._0_4_ = func_0x00bbf674();
        auVar70._4_12_ = extraout_var_x00156;
        UVar49 = auVar70._0_8_;
      }
      UIControlVisible::SetClipOffs(pUVar37,3,UVar49,(void *)auStack_1b0._16_4_);
      pUVar32 = __this->stateMgr;
      if (pUVar32 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar36 = __this->compareImg;
      pUVar33 = pUVar32->m_UIManager;
      if (iVar36 == 0) {
        func_0x00bbf674();
      }
      puVar11 = *(uint **)(iVar36 + 8);
      if (*puVar11 <= uVar42) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
        puVar11 = *(uint **)(iVar36 + 8);
      }
      uVar45 = puVar11[2];
      if (uVar45 <= uVar46) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar38 = *(UIControl **)(iVar36 + (uVar42 * uVar45 + uVar46) * 4 + 0x10);
      if (pUVar33 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar33,pUVar38,(void *)0x0);
      uVar46 = uVar46 + 1;
    } while (uVar46 != 4);
    uVar42 = uVar42 + 1;
  } while (uVar42 != 3);
  uVar46 = 0;
  uVar42 = 0;
  do {
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar35 = __this->compareTitleImg;
    pUVar33 = pUVar32->m_UIManager;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar46) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar38 = *(UIControl **)((int)pvVar35 + uVar46 * 4 + 0x10);
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,pUVar38,(void *)0x0);
    uVar46 = uVar46 + 1;
  } while (uVar46 != 3);
  while( true ) {
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar33 = pUVar32->m_UIManager;
    if (2 < (int)uVar42) break;
    pvVar35 = __this->compareTxt;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) <= uVar42) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    pUVar38 = *(UIControl **)((int)pvVar35 + uVar42 * 4 + 0x10);
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,pUVar38,(void *)0x0);
    uVar42 = uVar42 + 1;
  }
  pUVar18 = __this->avatarFrame;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar18,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar19 = __this->swapAvatar;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar19,(void *)0x0);
  pUVar32 = __this->stateMgr;
  pUVar20 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar20,pUVar32,1,(void *)0x0);
  __this->mDescription = pUVar20;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar20,(void *)0x0);
  pUVar20 = __this->mDescription;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar20->klass + 0x124))(pUVar20,*(undefined4 *)((int)pUVar20->klass + 0x128));
  pUVar20 = __this->mDescription;
  if (((*(byte *)(_DAT_00e65738 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65738 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e65738 + 0x50) + 6);
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddBGFrame(pUVar20,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar34 = GameApp::GetUserState(pGVar21,(void *)0x0);
  if (pUVar34 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pRVar4 = UserState::GetRank(pUVar34,(void *)0x0);
  if (pRVar4 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  pUVar20 = __this->mDescription;
  bVar3 = pRVar4->rankID;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  if (bVar3 < 4) {
    bVar3 = 0x55;
  }
  else {
    bVar3 = 0x56;
  }
  UIDialog::AddDisImage(pUVar20,ui,0,bVar3,(void *)0x0);
  uVar6 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar35 = (void *)func_0x00bd28a4(uVar6,2);
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar42 = *(uint *)((int)pvVar35 + 0xc);
  if (uVar42 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar42 = *(uint *)((int)pvVar35 + 0xc);
  }
  *(undefined1 *)((int)pvVar35 + 0x10) = 0x15;
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined1 *)((int)pvVar35 + 0x11) = 0x48;
  uVar6 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar44 = (void *)func_0x00bd28a4(uVar6,2);
  if (pvVar44 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar42 = *(uint *)((int)pvVar44 + 0xc);
  if (uVar42 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar42 = *(uint *)((int)pvVar44 + 0xc);
  }
  *(undefined1 *)((int)pvVar44 + 0x10) = 0x14;
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined1 *)((int)pvVar44 + 0x11) = 0x49;
  uVar6 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  module = (void *)func_0x00bd28a4(uVar6,2);
  if (module == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar42 = *(uint *)((int)module + 0xc);
  if (uVar42 == 0) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
    uVar42 = *(uint *)((int)module + 0xc);
  }
  *(undefined1 *)((int)module + 0x10) = 0x13;
  if (uVar42 < 2) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  *(undefined1 *)((int)module + 0x11) = 0x4a;
  pUVar20 = __this->mDescription;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar20,0,0,ui,0,pvVar35,(void *)0x0);
  pUVar20 = __this->mDescription;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar20,0,1,ui,0,pvVar44,(void *)0x0);
  pUVar20 = __this->mDescription;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar20,0,2,ui,0,module,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_3f8,(int)ui,0,0,(void *)0x32);
  pvStack_140 = (void *)auStack_3f8._0_4_;
  pvStack_13c = (void *)auStack_3f8._4_4_;
  pAStack_138 = (Anim *)auStack_3f8._8_4_;
  pFStack_134 = (Frame *)auStack_3f8._12_4_;
  pUVar20 = __this->mDescription;
  pvVar35 = (void *)func_0x00ae9118(&pvStack_140,0);
  func_0x00ae9138(&pvStack_140,0);
  func_0x00ae9298(&pvStack_140,0);
  color_11.r = (float)func_0x00ae92b8(&pvStack_140,0);
  color_11.g = (float)extraout_var_x00157._0_4_;
  color_11.b = (float)extraout_var_x00157._4_4_;
  color_11.a = (float)extraout_var_x00157._8_4_;
  if (pUVar20 == (UIDialog *)0x0) {
    color_11.r = (float)func_0x00bbf674();
    color_11.g = (float)extraout_var_x00158._0_4_;
    color_11.b = (float)extraout_var_x00158._4_4_;
    color_11.a = (float)extraout_var_x00158._8_4_;
  }
  UIDialog::SetTextShowRect(pUVar20,color_11.r,color_11.g,color_11.b,color_11.a,pvVar35);
  pUVar20 = __this->mDescription;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color_11.r = (float)func_0x00ba83b8();
    color_11.g = (float)extraout_var_x00159._0_4_;
    color_11.b = (float)extraout_var_x00159._4_4_;
    color_11.a = (float)extraout_var_x00159._8_4_;
  }
  iVar36 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  pvVar35 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
  if (pUVar20 == (UIDialog *)0x0) {
    color_11.r = (float)func_0x00bbf674();
    color_11.g = (float)extraout_var_x00160._0_4_;
    color_11.b = (float)extraout_var_x00160._4_4_;
    color_11.a = (float)extraout_var_x00160._8_4_;
  }
  UIDialog::SetText(pUVar20,_DAT_00e71008,_DAT_00e71014,color_11,iVar36,pvVar35);
  pUVar20 = __this->mDescription;
  if (pUVar20 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar20,false,(void *)0x0);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar20 = __this->mDescription;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar20,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar35 = pRVar5->vUI;
  if (pvVar35 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar35 + 0xc) < 0x12) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  pUVar22 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar14 = extraout_s0_17;
  UINumeric::_ctor(pUVar22,(void *)0x0);
  __this->priceNum = pUVar22;
  if (pUVar22 == (UINumeric *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar22,1,(void *)0x0);
  pUVar22 = __this->priceNum;
  if (pUVar22 == (UINumeric *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar22,fVar14,(void *)0xc0e00000);
  pUVar22 = __this->priceNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_29 = UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)ui,0,0,(void *)0x3a);
  if (pUVar22 == (UINumeric *)0x0) {
    value_29.m_XMin = (float)func_0x00bbf674();
    value_29.m_YMin = (float)extraout_var_x00161._0_4_;
    value_29.m_Width = (float)extraout_var_x00161._4_4_;
    value_29.m_Height = (float)extraout_var_x00161._8_4_;
  }
  UINumeric::set_Rect(pUVar22,value_29,(void *)auStack_180._0_4_);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIManager;
  pUVar22 = __this->priceNum;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar22,(void *)0x0);
  pUVar23 = (UISliderTag *)func_0x00bcd2dc(_DAT_00e651f0);
  UISliderTag::_ctor(pUVar23,(void *)0x0);
  __this->swapTag = pUVar23;
  if (pUVar23 == (UISliderTag *)0x0) {
    func_0x00bbf674();
  }
  UISliderTag::Create(pUVar23,ui,0,(void *)0x0);
  ResetUITag(__this,method_02);
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  pUVar23 = __this->swapTag;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pUVar23,(void *)0x0);
  pUVar24 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar24,(void *)0x0);
  __this->facebookImg = pUVar24;
  if (pUVar24 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar24,0,ui,0,0x4e,(void *)0x0);
  pUVar24 = __this->facebookImg;
  if (pUVar24 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar24,1,ui,0,0x50,(void *)0x0);
  pUVar24 = __this->facebookImg;
  if (pUVar24 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_30 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar24,(void *)0x0);
  if (pUVar24 == (UIClickButton *)0x0) {
    value_30.m_XMin = (float)func_0x00bbf674();
    value_30.m_YMin = (float)extraout_var_x00162._0_4_;
    value_30.m_Width = (float)extraout_var_x00162._4_4_;
    value_30.m_Height = (float)extraout_var_x00162._8_4_;
  }
  UIClickButton::set_Rect(pUVar24,value_30,(void *)auStack_190._0_4_);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar21 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar21->openfreemithril != false) {
    pUVar24 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    __this->freeGotMithrilImg = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,0,ui,0,0x53,(void *)0x0);
    pUVar24 = __this->freeGotMithrilImg;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,1,ui,0,0x53,(void *)0x0);
    pUVar24 = __this->freeGotMithrilImg;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_31 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_3f8,(int)pUVar24,(void *)0x0);
    if (pUVar24 == (UIClickButton *)0x0) {
      value_31.m_XMin = (float)func_0x00bbf674();
      value_31.m_YMin = (float)extraout_var_x00163._0_4_;
      value_31.m_Width = (float)extraout_var_x00163._4_4_;
      value_31.m_Height = (float)extraout_var_x00163._8_4_;
    }
    UIClickButton::set_Rect(pUVar24,value_31,(void *)auStack_3f8._0_4_);
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar33 = pUVar32->m_UIManager;
    pUVar24 = __this->freeGotMithrilImg;
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,(UIControl *)pUVar24,(void *)0x0);
    pUVar24 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar24,(void *)0x0);
    __this->New = pUVar24;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,0,ui,0,0x54,(void *)0x0);
    pUVar24 = __this->New;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar24,1,ui,0,0x54,(void *)0x0);
    pUVar24 = __this->New;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_32 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_180,(int)pUVar24,(void *)0x0);
    if (pUVar24 == (UIClickButton *)0x0) {
      value_32.m_XMin = (float)func_0x00bbf674();
      value_32.m_YMin = (float)extraout_var_x00164._0_4_;
      value_32.m_Width = (float)extraout_var_x00164._4_4_;
      value_32.m_Height = (float)extraout_var_x00164._8_4_;
    }
    UIClickButton::set_Rect(pUVar24,value_32,(void *)auStack_180._0_4_);
    pUVar32 = __this->stateMgr;
    if (pUVar32 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar33 = pUVar32->m_UIManager;
    pUVar24 = __this->New;
    if (pUVar33 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar33,(UIControl *)pUVar24,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar21 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameApp::get_AppStatus(pGVar21,(void *)0x0);
    pUVar24 = __this->freeGotMithrilImg;
    if (pUVar24 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    if (bVar3 == 1) {
      UIControl::set_Visible((UIControl *)pUVar24,true,(void *)0x0);
      pUVar24 = __this->freeGotMithrilImg;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar24,true,(void *)0x0);
      pUVar24 = __this->New;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar24,true,(void *)0x0);
      pUVar24 = __this->New;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      value = true;
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
      pUVar24 = __this->freeGotMithrilImg;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar24,false,(void *)0x0);
      pUVar24 = __this->New;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
      pUVar24 = __this->New;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      value = false;
    }
    UIControl::set_Enable((UIControl *)pUVar24,value,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar21 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar34 = GameApp::GetUserState(pGVar21,(void *)0x0);
    if (pUVar34 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserState::GetRewardStatus(pUVar34,(void *)0x0);
    if (bVar3 == 2) {
      pUVar24 = __this->New;
      if (pUVar24 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar24,false,(void *)0x0);
    }
  }
  pUVar32 = __this->stateMgr;
  pNVar25 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar25,pUVar32,(void *)0x0);
  __this->navigationMenu = pNVar25;
  if (pNVar25 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar25,(void *)0x0);
  pNVar25 = __this->navigationMenu;
  if (pNVar25 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar25->klass + 0x124))(pNVar25,*(undefined4 *)((int)pNVar25->klass + 0x128));
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  pNVar25 = __this->navigationMenu;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pNVar25,(void *)0x0);
  pUVar32 = __this->stateMgr;
  pRVar26 = (RefuelUI *)func_0x00bcd2dc(_DAT_00e651f8);
  RefuelUI::_ctor(pRVar26,pUVar32,(void *)0x0);
  __this->refuel = pRVar26;
  if (pRVar26 == (RefuelUI *)0x0) {
    func_0x00bbf674();
  }
  RefuelUI::Create(pRVar26,(void *)0x0);
  pRVar26 = __this->refuel;
  if (pRVar26 == (RefuelUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pRVar26->klass + 0x11c))(pRVar26,*(undefined4 *)((int)pRVar26->klass + 0x120));
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  pRVar26 = __this->refuel;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pRVar26,(void *)0x0);
  pUVar32 = __this->stateMgr;
  pMVar27 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar27,pUVar32,(void *)0x0);
  __this->msgUI = pMVar27;
  if (pMVar27 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar27,(void *)0x0);
  pMVar27 = __this->msgUI;
  if (pMVar27 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar27->klass + 0x11c))(pMVar27,*(undefined4 *)((int)pMVar27->klass + 0x120));
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  pMVar27 = __this->msgUI;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pMVar27,(void *)0x0);
  pUVar32 = __this->stateMgr;
  pIVar28 = (IAPUI *)func_0x00bcd2dc(_DAT_00e651fc);
  IAPUI::_ctor(pIVar28,pUVar32,(void *)0x0);
  __this->iapUI = pIVar28;
  pUVar32 = __this->stateMgr;
  if (pUVar32 == (UIStateManager *)0x0) {
    func_0x00bbf674();
    pIVar28 = __this->iapUI;
  }
  pUVar33 = pUVar32->m_UIPopupManager;
  if (pUVar33 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar33,(UIControl *)pIVar28,(void *)0x0);
  pUVar34 = __this->userState;
  if (pUVar34 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  if (pUVar34->bGotoIAP != false) {
    pIVar28 = __this->iapUI;
    if (pIVar28 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    IAPUI::Create(pIVar28,(void *)0x0);
    pIVar28 = __this->iapUI;
    if (pIVar28 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    IAPUI::SetSelection(pIVar28,0,(void *)0x0);
    pIVar28 = __this->iapUI;
    if (pIVar28 == (IAPUI *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pIVar28->klass + 0x124))(pIVar28,*(undefined4 *)((int)pIVar28->klass + 0x128))
    ;
    pUVar34 = __this->userState;
    if (pUVar34 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pUVar34->bGotoIAP = false;
  }
  pUVar29 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71018,(void *)0x0);
  auStack_190._8_4_ = (void *)0x0;
  auStack_190._4_4_ = (void *)0x0;
  auStack_190._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_190,0xbf0ccccd,0,0x40200000,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar71 = UnityEngine.Quaternion::get_identity(auStack_3f8,(void *)0x0);
  uVar6 = extraout_s4_24;
  uVar15 = extraout_s5_06;
  uVar80 = extraout_s6_06;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar71.x = (float)func_0x00ba83b8();
    UVar71.y = (float)extraout_var_x00165._0_4_;
    UVar71.z = (float)extraout_var_x00165._4_4_;
    UVar71.w = (float)extraout_var_x00165._8_4_;
    uVar6 = extraout_s4_25;
    uVar15 = extraout_s5_07;
    uVar80 = extraout_s6_07;
  }
  uVar83 = 0;
  rotation.x = UVar71.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar80;
  rotation.z = (float)uVar15;
  pvVar35 = (void *)auStack_3f8._0_4_;
  pvVar44 = (void *)auStack_3f8._4_4_;
  pAVar81 = (Anim *)auStack_3f8._8_4_;
  pFVar82 = (Frame *)auStack_3f8._12_4_;
  pUVar29 = UnityEngine.Object::Instantiate
                      ((void *)0x0,pUVar29,UVar71._0_12_,rotation,(void *)auStack_190._0_4_);
  if ((pUVar29 == (UnityEngine_Object *)0x0) || (pUVar29->klass != _DAT_00e64608)) {
    pUVar29 = (UnityEngine_Object *)0x0;
    __this->light = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->light = (UnityEngine_GameObject *)pUVar29;
    if (pUVar29 != (UnityEngine_Object *)0x0) goto LAB_00148518;
  }
  func_0x00bbf674();
LAB_00148518:
  pUVar30 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar29,(void *)0x0);
  fStack_198 = 0.0;
  pvStack_19c = (void *)0x0;
  auStack_1b0._16_4_ = (void *)0x0;
  auVar72._0_4_ =
       func_0x00ae7d38(auStack_1b0 + 0x10,0xbf0ccccd,0xbe4ccccd,0x40600000,0,pvVar35,pvVar44,pAVar81
                       ,pFVar82,uVar83);
  auVar72._4_12_ = extraout_var_x00166;
  UVar50 = auVar72._0_12_;
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    auVar73._0_4_ = func_0x00bbf674();
    auVar73._4_12_ = extraout_var_x00167;
    UVar50 = auVar73._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar30,UVar50,(void *)auStack_1b0._16_4_);
  pUVar40 = __this->light;
  if (pUVar40 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = UnityEngine.GameObject::get_transform(pUVar40,(void *)0x0);
  auStack_1b0._8_4_ = (void *)0x0;
  auStack_1b0._4_4_ = (void *)0x0;
  auStack_1b0._0_4_ = (void *)0x0;
  auVar74._0_4_ = func_0x00ae7d38(auStack_1b0,0x43870000,0,0,0);
  auVar74._4_12_ = extraout_var_x00168;
  UVar50 = auVar74._0_12_;
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    auVar75._0_4_ = func_0x00bbf674();
    auVar75._4_12_ = extraout_var_x00169;
    UVar50 = auVar75._0_12_;
  }
  UnityEngine.Transform::Rotate(pUVar30,UVar50,(void *)auStack_1b0._0_4_);
  pUVar40 = __this->light;
  if (pUVar40 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = UnityEngine.GameObject::get_transform(pUVar40,(void *)0x0);
  fStack_1b8 = 0.0;
  fStack_1bc = 0.0;
  auStack_1d0._16_4_ = (void *)0x0;
  auVar76._0_4_ = func_0x00ae7d38(auStack_1d0 + 0x10,0x3f99999a,0x3f99999a,0x3f99999a,0);
  auVar76._4_12_ = extraout_var_x00170;
  UVar50 = auVar76._0_12_;
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    auVar77._0_4_ = func_0x00bbf674();
    auVar77._4_12_ = extraout_var_x00171;
    UVar50 = auVar77._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar30,UVar50,(void *)auStack_1d0._16_4_);
  pUVar40 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e7101c,(void *)0x0);
  if (pUVar40 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar30 = UnityEngine.GameObject::get_transform(pUVar40,(void *)0x0);
  auStack_1d0._8_4_ = (void *)0x0;
  auStack_1d0._4_4_ = (void *)0x0;
  auStack_1d0._0_4_ = (void *)0x0;
  auVar78._0_4_ = func_0x00ae7d38(auStack_1d0,0xbf000000,0x3f800000,0,0);
  auVar78._4_12_ = extraout_var_x00172;
  UVar50 = auVar78._0_12_;
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    auVar79._0_4_ = func_0x00bbf674();
    auVar79._4_12_ = extraout_var_x00173;
    UVar50 = auVar79._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar30,UVar50,(void *)auStack_1d0._0_4_);
  rct.m_XMin = (float)func_0x00ae90c0(&fStack_150,0x3def9db2,0,0x3f1eb852,0x3f800000,0);
  rct.m_YMin = (float)extraout_var_x00174._0_4_;
  rct.m_Width = (float)extraout_var_x00174._4_4_;
  rct.m_Height = (float)extraout_var_x00174._8_4_;
  if (pUVar40 == (UnityEngine_GameObject *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var_x00175._0_4_;
    rct.m_Width = (float)extraout_var_x00175._4_4_;
    rct.m_Height = (float)extraout_var_x00175._8_4_;
  }
  __this_09 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar40,_DAT_00e68a8c);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    rct.m_XMin = (float)func_0x00ba83b8();
    rct.m_YMin = (float)extraout_var_x00176._0_4_;
    rct.m_Width = (float)extraout_var_x00176._4_4_;
    rct.m_Height = (float)extraout_var_x00176._8_4_;
  }
  value_33 = UIConstant::GetRectForScreenAdaptived2(auStack_180,rct,(void *)0x0);
  if (__this_09 == (WWWBehaviorScript *)0x0) {
    value_33.m_XMin = (float)func_0x00bbf674();
    value_33.m_YMin = (float)extraout_var_x00177._0_4_;
    value_33.m_Width = (float)extraout_var_x00177._4_4_;
    value_33.m_Height = (float)extraout_var_x00177._8_4_;
  }
  UnityEngine.Camera::set_rect((UnityEngine_Camera *)__this_09,value_33,(void *)auStack_180._0_4_);
  pUVar34 = __this->userState;
  if (pUVar34 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar36 = UserState::GetShowNotify(pUVar34,(void *)0x0);
  if (iVar36 == 1) {
    pUVar34 = __this->userState;
    if (pUVar34 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar36 = UserState::GetDiscountStatus(pUVar34,(void *)0x0);
    if (iVar36 == 1) {
      pUVar34 = __this->userState;
      if (pUVar34 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::SetDiscountStatus(pUVar34,2,(void *)0x0);
      pUVar34 = __this->userState;
      if (pUVar34 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::GetDiscountWeapon(pUVar34,(void *)0x0);
      pUVar34 = __this->userState;
      pMVar27 = __this->msgUI;
      if (pUVar34 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar36 = UserState::GetDiscountWeapon(pUVar34,(void *)0x0);
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = *(byte *)(*(int *)(_DAT_00e650c4 + 0x50) + 0x1d);
      if (pMVar27 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      MessageBoxUI::CreateWeaponConfirm(pMVar27,_DAT_00e71c60,iVar36,bVar3,(void *)0x0);
      pMVar27 = __this->msgUI;
      if (pMVar27 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar27->klass + 0x124))
                (pMVar27,*(undefined4 *)((int)pMVar27->klass + 0x128));
    }
  }
  pUVar34 = __this->userState;
  if (pUVar34 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar36 = UserState::GetDiscountStatus(pUVar34,(void *)0x0);
  if (iVar36 == 2) {
    pUVar34 = __this->userState;
    pvVar35 = __this->m_equipSel;
    if (pUVar34 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar36 = UserState::GetDiscountWeapon(pUVar34,(void *)0x0);
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar35 + 0xc) < 6) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(int *)((int)pvVar35 + 0x24) = iVar36;
    pUVar18 = __this->avatarFrame;
    pvVar35 = __this->m_equipSel;
    if (pUVar18 == (UIAvatar3D *)0x0) {
      func_0x00bbf674();
    }
    UIAvatar3D::ChangeAvatar(pUVar18,pvVar35,(void *)0x0);
    pPVar31 = InitSkills(__this,__this->m_equipSel,method_12);
    __this->playerSkill = pPVar31;
    __this->mNeedUpdateDescrition = true;
  }
  else {
    pUVar34 = __this->userState;
    if (pUVar34 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pPVar41 = pUVar34->m_promotion;
    if (pPVar41 == (Promotion *)0x0) {
      func_0x00bbf674();
    }
    pvVar35 = pPVar41->m_salesOff;
    if (pvVar35 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar36 = System.Collections.Generic.Dictionary<int,_float>::get_Count(pvVar35,_DAT_00e693d4);
    if (0 < iVar36) {
      pvVar35 = __this->m_equipSel;
      if (pvVar35 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar35 + 0xc) < 6) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar34 = __this->userState;
      uVar6 = *(undefined4 *)((int)pvVar35 + 0x24);
      if (pUVar34 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      pPVar41 = pUVar34->m_promotion;
      if (pPVar41 == (Promotion *)0x0) {
        func_0x00bbf674();
      }
      pvVar35 = pPVar41->m_salesOff;
      if (pvVar35 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.Dictionary<int,_float>::GetEnumerator(auStack_3f8,pvVar35);
      auStack_180._16_4_ = auStack_3f8._0_4_;
      auStack_180._20_4_ = auStack_3f8._4_4_;
      auStack_180._24_4_ = auStack_3f8._8_4_;
      auStack_180._28_4_ = auStack_3f8._12_4_;
      auStack_180._32_4_ = auStack_3f8._16_4_;
      do {
        iVar36 = func_0x008695a8(auStack_180 + 0x10,_DAT_00e693e4);
        if (iVar36 == 0) goto LAB_00148bb8;
        func_0x00869820(&fStack_400,auStack_180 + 0x10,_DAT_00e693dc);
        pUStack_154 = pUStack_3fc;
        fStack_158 = fStack_400;
        pUVar34 = __this->userState;
        if (pUVar34 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pvVar35 = UserState::GetWeapons(pUVar34,(void *)0x0);
        iVar36 = func_0x0097c218(&fStack_158,_DAT_00e693e0);
        if (pvVar35 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar35,iVar36,_DAT_00e689ec);
        if (__this_10 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = Weapon::get_Level(__this_10,(void *)0x0);
        if (bVar3 == 0) break;
        if (__this_10 == (Weapon *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = Weapon::get_Level(__this_10,(void *)0x0);
      } while (bVar3 != 0xf);
      uVar6 = func_0x0097c218(&fStack_158,_DAT_00e693e0);
LAB_00148bb8:
      func_0x00869890(auStack_180 + 0x10,_DAT_00e693e8);
      pvVar35 = __this->m_equipSel;
      if (pvVar35 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar35 + 0xc) < 6) {
        uVar15 = func_0x00bc04b4();
        func_0x00bbf534(uVar15,0);
      }
      *(undefined4 *)((int)pvVar35 + 0x24) = uVar6;
      pUVar18 = __this->avatarFrame;
      pvVar35 = __this->m_equipSel;
      if (pUVar18 == (UIAvatar3D *)0x0) {
        func_0x00bbf674();
      }
      UIAvatar3D::ChangeAvatar(pUVar18,pvVar35,(void *)0x0);
      pPVar31 = InitSkills(__this,__this->m_equipSel,method_13);
      __this->playerSkill = pPVar31;
      __this->mNeedUpdateDescrition = true;
    }
  }
  return;
}
