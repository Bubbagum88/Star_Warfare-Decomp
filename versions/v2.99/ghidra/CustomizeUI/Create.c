// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__Create (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x3404ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::Create(CustomizeUI *__this,void *method)

{
  undefined2 uVar1;
  UnityEngine_Color pressedColor;
  UnityEngine_Color pressedColor_00;
  UnityEngine_Color pressedColor_01;
  System_String *pSVar2;
  byte bVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIImage *pUVar6;
  NavigationBarUI *pNVar7;
  UITextButton *pUVar8;
  uint uVar9;
  void *pvVar10;
  void *pvVar11;
  UIClickButton *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CustomizeUI *pCVar17;
  CustomizeUI *pCVar18;
  uint *puVar19;
  int *piVar20;
  CustomizeUI *__this_00;
  CustomizeUI *__this_01;
  CustomizeUI *__this_02;
  CustomizeUI *__this_03;
  CustomizeUI *__this_04;
  CustomizeUI *__this_05;
  CustomizeUI *__this_06;
  CustomizeUI *__this_07;
  UITextImage *pUVar21;
  undefined4 uVar22;
  FrUIText *pFVar23;
  CustomizeUI *extraout_r0;
  UIAvatar3D *pUVar24;
  UISliderAvatar *pUVar25;
  UIDialog *pUVar26;
  UINumeric *pUVar27;
  UISliderTag *pUVar28;
  GameApp *pGVar29;
  UserState *__this_08;
  NavigationMenuUI *pNVar30;
  RefuelUI *pRVar31;
  MessageBoxUI *pMVar32;
  IAPUI *__this_09;
  UnityEngine_Object *original;
  UnityEngine_GameObject *pUVar33;
  UnityEngine_Transform *pUVar34;
  WWWBehaviorScript *__this_10;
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
  UIStateManager *pUVar35;
  void *pvVar36;
  int iVar37;
  UIManager *pUVar38;
  UIControl *pUVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  UIControlVisible *pUVar43;
  System_String *pSVar44;
  UnitUI *ui;
  CustomizeUI *index;
  uint in_fpscr;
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
  UnityEngine_Vector3 UVar47;
  float extraout_s0;
  undefined8 uVar45;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar49 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect value_05;
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect value_06;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect value_07;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect value_08;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect value_09;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect value_10;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect value_11;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect value_12;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect value_13;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect value_14;
  undefined1 extraout_var_34 [12];
  UnityEngine_Rect value_15;
  undefined1 extraout_var_35 [12];
  UnityEngine_Rect value_16;
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  UnityEngine_Color color_02;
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
  undefined1 extraout_var_49 [12];
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_52 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_53 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect value_17;
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  UnityEngine_Color color_03;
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
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_70 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_71 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_72 [12];
  UnityEngine_Rect value_18;
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  UnityEngine_Color color_04;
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
  undefined1 extraout_var_85 [12];
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_88 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_89 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_90 [12];
  UnityEngine_Rect value_19;
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  UnityEngine_Color color_05;
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 extraout_var_x00100 [12];
  undefined1 extraout_var_x00101 [12];
  undefined1 extraout_var_x00102 [12];
  undefined1 extraout_var_x00103 [12];
  UnityEngine_Rect value_20;
  undefined1 extraout_var_x00104 [12];
  undefined1 extraout_var_x00105 [12];
  UnityEngine_Color color_06;
  undefined1 extraout_var_x00106 [12];
  undefined1 extraout_var_x00107 [12];
  undefined1 extraout_var_x00108 [12];
  undefined1 extraout_var_x00109 [12];
  undefined1 extraout_var_x00110 [12];
  undefined1 extraout_var_x00111 [12];
  undefined1 extraout_var_x00112 [12];
  undefined1 extraout_var_x00113 [12];
  undefined1 extraout_var_x00114 [12];
  undefined1 extraout_var_x00115 [12];
  undefined1 extraout_var_x00116 [12];
  UnityEngine_Rect value_21;
  undefined1 extraout_var_x00117 [12];
  undefined1 extraout_var_x00118 [12];
  UnityEngine_Color color_07;
  undefined1 extraout_var_x00119 [12];
  undefined1 extraout_var_x00120 [12];
  undefined1 extraout_var_x00121 [12];
  undefined1 extraout_var_x00122 [12];
  undefined1 extraout_var_x00123 [12];
  undefined1 extraout_var_x00124 [12];
  undefined1 extraout_var_x00125 [12];
  undefined1 extraout_var_x00126 [12];
  undefined1 extraout_var_x00127 [12];
  undefined1 extraout_var_x00128 [12];
  undefined1 extraout_var_x00129 [12];
  UnityEngine_Rect value_22;
  undefined1 extraout_var_x00130 [12];
  UnityEngine_Rect value_23;
  undefined1 extraout_var_x00131 [12];
  UnityEngine_Rect value_24;
  UnityEngine_Vector2 UVar46;
  undefined1 extraout_var_x00132 [12];
  undefined1 extraout_var_x00133 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_x00134 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_x00135 [12];
  UnityEngine_Rect value_25;
  undefined1 extraout_var_x00136 [12];
  undefined1 extraout_var_x00137 [12];
  UnityEngine_Color color_08;
  undefined1 extraout_var_x00138 [12];
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect value_26;
  undefined1 extraout_var_x00140 [12];
  undefined1 extraout_var_x00141 [12];
  UnityEngine_Color color_09;
  undefined1 extraout_var_x00142 [12];
  UnityEngine_Rect value_27;
  undefined1 extraout_var_x00143 [12];
  undefined1 extraout_var_x00144 [12];
  undefined1 extraout_var_x00145 [12];
  undefined1 extraout_var_x00146 [12];
  UnityEngine_Color color_10;
  undefined1 extraout_var_x00147 [12];
  undefined1 extraout_var_x00148 [12];
  UnityEngine_Rect value_28;
  undefined1 extraout_var_x00149 [12];
  UnityEngine_Rect value_29;
  undefined1 extraout_var_x00150 [12];
  undefined1 extraout_var_x00151 [12];
  UnityEngine_Rect rect;
  UnityEngine_Rect value_30;
  undefined1 extraout_var_x00152 [12];
  UnityEngine_Rect value_31;
  undefined1 extraout_var_x00153 [12];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_x00157 [12];
  undefined1 auVar64 [16];
  undefined1 extraout_var_x00158 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_x00159 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_x00160 [12];
  undefined1 auVar67 [16];
  undefined1 extraout_var_x00161 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_x00162 [12];
  UnityEngine_Color color_11;
  undefined1 extraout_var_x00163 [12];
  undefined1 extraout_var_x00164 [12];
  undefined1 extraout_var_x00165 [12];
  UnityEngine_Rect value_32;
  undefined1 extraout_var_x00166 [12];
  UnityEngine_Rect value_33;
  undefined1 extraout_var_x00167 [12];
  UnityEngine_Rect value_34;
  undefined1 extraout_var_x00168 [12];
  UnityEngine_Rect value_35;
  undefined1 extraout_var_x00169 [12];
  UnityEngine_Rect value_36;
  undefined1 extraout_var_x00170 [12];
  UnityEngine_Quaternion UVar69;
  undefined1 extraout_var_x00171 [12];
  undefined1 extraout_var_x00172 [12];
  undefined1 auVar70 [16];
  undefined1 extraout_var_x00173 [12];
  undefined1 auVar71 [16];
  undefined1 extraout_var_x00174 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_x00175 [12];
  undefined1 auVar73 [16];
  undefined1 extraout_var_x00176 [12];
  undefined1 auVar74 [16];
  undefined1 extraout_var_x00177 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_x00178 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_x00179 [12];
  undefined1 auVar77 [16];
  undefined1 extraout_var_x00180 [12];
  UnityEngine_Rect rct;
  undefined1 extraout_var_x00181 [12];
  undefined1 extraout_var_x00182 [12];
  UnityEngine_Rect value_37;
  undefined1 extraout_var_x00183 [12];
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
  undefined4 uVar78;
  undefined4 uVar79;
  undefined1 auStack_420 [20];
  void *pvStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  void *pvStack_400;
  undefined4 uStack_3fc;
  undefined1 auStack_3f8 [20];
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  undefined1 auStack_3d8 [32];
  undefined1 auStack_3b8 [20];
  void *pvStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [20];
  void *pvStack_364;
  float fStack_360;
  FrUIText *pFStack_35c;
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [20];
  void *pvStack_324;
  float fStack_320;
  FrUIText *pFStack_31c;
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [32];
  undefined1 auStack_2d8 [32];
  undefined1 auStack_2b8 [32];
  undefined1 auStack_298 [32];
  undefined1 auStack_278 [32];
  undefined1 auStack_258 [32];
  undefined1 auStack_238 [32];
  float fStack_218;
  float fStack_214;
  undefined1 auStack_210 [32];
  undefined1 auStack_1f0 [20];
  void *pvStack_1dc;
  float fStack_1d8;
  void *pvStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [32];
  float fStack_160;
  void *pvStack_15c;
  Anim *pAStack_158;
  UISpriteX *pUStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  Anim *pAStack_148;
  UISpriteX *pUStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  Anim *pAStack_138;
  UISpriteX *pUStack_134;
  void *pvStack_130;
  void *pvStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  void *pvStack_100;
  void *pvStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  void *pvStack_ec;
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
  float fStack_b8;
  FrUIText *pFStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  float fStack_88;
  FrUIText *pFStack_84;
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
  Anim *pAStack_58;
  Frame *pFStack_54;
  
  if (cRam00e72abf == '\0') {
    func_0x00b9583c(0xb1e);
    cRam00e72abf = '\x01';
  }
  pFStack_54 = (Frame *)0x0;
  pAStack_58 = (Anim *)0x0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  fStack_74 = 0.0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pFStack_84 = (FrUIText *)0x0;
  fStack_88 = 0.0;
  pvStack_8c = (void *)0x0;
  fStack_94 = 0.0;
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  fStack_a4 = 0.0;
  pvStack_a8 = (void *)0x0;
  pvStack_ac = (void *)0x0;
  pFStack_b4 = (FrUIText *)0x0;
  fStack_b8 = 0.0;
  pvStack_bc = (void *)0x0;
  fStack_c4 = 0.0;
  pvStack_c8 = (void *)0x0;
  pvStack_cc = (void *)0x0;
  fStack_d4 = 0.0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  pvStack_ec = (void *)0x0;
  fStack_f4 = 0.0;
  pvStack_f8 = (void *)0x0;
  pvStack_fc = (void *)0x0;
  fStack_104 = 0.0;
  fStack_108 = 0.0;
  fStack_10c = 0.0;
  uStack_114 = 0;
  uStack_118 = 0;
  pvStack_11c = (void *)0x0;
  pFStack_124 = (Frame *)0x0;
  pAStack_128 = (Anim *)0x0;
  pvStack_12c = (void *)0x0;
  pUStack_134 = (UISpriteX *)0x0;
  pAStack_138 = (Anim *)0x0;
  pvStack_13c = (void *)0x0;
  pUStack_144 = (UISpriteX *)0x0;
  pAStack_148 = (Anim *)0x0;
  pvStack_14c = (void *)0x0;
  pUStack_154 = (UISpriteX *)0x0;
  pAStack_158 = (Anim *)0x0;
  pvStack_15c = (void *)0x0;
  auStack_180._28_4_ = (UISpriteX *)0x0;
  auStack_180._24_4_ = 0.0;
  auStack_180._20_4_ = (void *)0x0;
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
  fStack_160 = 0.0;
  auStack_180._16_4_ = (void *)0x0;
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e70ff4,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar38,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::RemoveAll(pUVar38,(void *)0x0);
  CreateClone(__this,method_00);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar36 = pRVar4->vUI;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 0xb) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  ui = *(UnitUI **)((int)pvVar36 + 0x38);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->customizeImg = pUVar6;
  if (((*(byte *)(_DAT_00e651c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar36 = (void *)**(undefined4 **)(_DAT_00e651c4 + 0x50);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,pvVar36,(void *)0x0);
  pUVar6 = __this->customizeImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_180,(void *)0x0);
    UVar48.m_XMin = (float)func_0x00bbf674();
    UVar48.m_YMin = (float)extraout_var._0_4_;
    UVar48.m_Width = (float)extraout_var._4_4_;
    UVar48.m_Height = (float)extraout_var._8_4_;
  }
  else {
    UVar48 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar6);
  }
  UIImage::set_Rect(pUVar6,UVar48,(void *)auStack_180._0_4_);
  pUVar35 = __this->stateMgr;
  pNVar7 = (NavigationBarUI *)func_0x00bcd2dc(_DAT_00e651c8);
  NavigationBarUI::_ctor(pNVar7,pUVar35,(void *)0x0);
  __this->navigationBar = pNVar7;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::Create(pNVar7,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationBarUI::SetTitle(pNVar7,_DAT_00e70ff8,(void *)0x0);
  pNVar7 = __this->navigationBar;
  if (pNVar7 == (NavigationBarUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar7->klass + 0x124))(pNVar7,*(undefined4 *)((int)pNVar7->klass + 0x128));
  pUVar8 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0;
  UITextButton::_ctor(pUVar8,(void *)0x0);
  __this->refuelTxtBtn = pUVar8;
  if (pUVar8 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_01._0_4_;
    color.b = (float)extraout_var_01._4_4_;
    color.a = (float)extraout_var_01._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui,0,0x31,(void *)0x0);
  pUVar8 = __this->refuelTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui,0,0x31,(void *)0x0);
  pUVar8 = __this->refuelTxtBtn;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color.r = (float)func_0x00ba83b8();
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
  }
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar8 == (UITextButton *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_04._0_4_;
    color.b = (float)extraout_var_04._4_4_;
    color.a = (float)extraout_var_04._8_4_;
  }
  UITextButton::SetText(pUVar8,_DAT_00e70fd8,_DAT_00e70ffc,color,pvVar36);
  uVar45 = color._0_8_;
  pUVar8 = __this->refuelTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    auVar49._0_4_ = func_0x00bbf674();
    auVar49._4_12_ = extraout_var_05;
    uVar45 = auVar49._0_8_;
  }
  UITextButton::SetTextOffset(pUVar8,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),(void *)0x0);
  pUVar8 = __this->refuelTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UITextButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_06._0_4_;
    value_00.m_Width = (float)extraout_var_06._4_4_;
    value_00.m_Height = (float)extraout_var_06._8_4_;
  }
  UITextButton::set_Rect(pUVar8,value_00,(void *)auStack_190._0_4_);
  pUVar8 = __this->refuelTxtBtn;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar5 = extraout_s4;
  uVar22 = extraout_s5;
  uVar78 = extraout_s6;
  fVar13 = extraout_s7;
  if (pUVar8 == (UITextButton *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_07._0_4_;
    value_00.m_Width = (float)extraout_var_07._4_4_;
    value_00.m_Height = (float)extraout_var_07._8_4_;
    uVar5 = extraout_s4_00;
    uVar22 = extraout_s5_00;
    uVar78 = extraout_s6_00;
    fVar13 = extraout_s7_00;
  }
  pressedColor.g = (float)uVar22;
  pressedColor.r = (float)uVar5;
  pressedColor.b = (float)uVar78;
  pressedColor.a = fVar13;
  UITextButton::SetTextColor(pUVar8,(UnityEngine_Color)value_00,pressedColor,pvVar36);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->refuelFlagImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x53,(void *)0x0);
  pUVar6 = __this->refuelFlagImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1a0,(void *)0x0);
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_08._0_4_;
    value_01.m_Width = (float)extraout_var_08._4_4_;
    value_01.m_Height = (float)extraout_var_08._8_4_;
  }
  else {
    value_01 = UIImage::GetObjectRect((UIImage *)auStack_1a0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_1a0._0_4_);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->equipBGImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x4b,(void *)0x0);
  pUVar6 = __this->equipBGImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1b0,(void *)0x0);
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_09._0_4_;
    value_02.m_Width = (float)extraout_var_09._4_4_;
    value_02.m_Height = (float)extraout_var_09._8_4_;
  }
  else {
    value_02 = UIImage::GetObjectRect((UIImage *)auStack_1b0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_02,(void *)auStack_1b0._0_4_);
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar36 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar36 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar36 + 0xc);
  }
  *(undefined1 *)((int)pvVar36 + 0x10) = 0x4f;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar36 + 0x11) = 0x50;
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar10 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar10 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar10 + 0xc);
  }
  *(undefined1 *)((int)pvVar10 + 0x10) = 0x4d;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar10 + 0x11) = 0x50;
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar11 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar11 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar11 + 0xc);
  }
  *(undefined1 *)((int)pvVar11 + 0x10) = 0x4e;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar11 + 0x11) = 0x51;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_1c0,(int)ui,0,0,(void *)0x4f);
  pvStack_60 = (void *)auStack_1c0._0_4_;
  pvStack_5c = (void *)auStack_1c0._4_4_;
  pAStack_58 = (Anim *)auStack_1c0._8_4_;
  pFStack_54 = (Frame *)auStack_1c0._12_4_;
  pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar12,(void *)0x0);
  __this->equipBtn = pUVar12;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui,0,pvVar36,(void *)0x0);
  pUVar12 = __this->equipBtn;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,ui,0,pvVar10,(void *)0x0);
  pUVar12 = __this->equipBtn;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,2,ui,0,pvVar11,(void *)0x0);
  pUVar12 = __this->equipBtn;
  fVar13 = (float)func_0x00ae9118(&pvStack_60,0);
  fVar14 = (float)func_0x00ae9138(&pvStack_60,0);
  fVar15 = (float)func_0x00ae9298(&pvStack_60,0);
  fVar16 = (float)func_0x00ae92b8(&pvStack_60,0);
  fStack_1c4 = 0.0;
  fStack_1c8 = 0.0;
  fStack_1cc = 0.0;
  pvStack_1d0 = (void *)0x0;
  value_03.m_XMin =
       (float)func_0x00ae90c0(&pvStack_1d0,fVar13 + -40.0,fVar14 + -16.0,fVar15 + 80.0,fVar16 + 32.0
                              ,0);
  value_03.m_YMin = (float)extraout_var_10._0_4_;
  value_03.m_Width = (float)extraout_var_10._4_4_;
  value_03.m_Height = (float)extraout_var_10._8_4_;
  if (pUVar12 == (UIClickButton *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_11._0_4_;
    value_03.m_Width = (float)extraout_var_11._4_4_;
    value_03.m_Height = (float)extraout_var_11._8_4_;
  }
  UIClickButton::set_Rect(pUVar12,value_03,pvStack_1d0);
  pUVar8 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color_00.g = (float)extraout_var_12._0_4_;
  color_00.b = (float)extraout_var_12._4_4_;
  color_00.a = (float)extraout_var_12._8_4_;
  color_00.r = extraout_s0_00;
  UITextButton::_ctor(pUVar8,(void *)0x0);
  __this->packTxtBtn = pUVar8;
  if (pUVar8 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_13._0_4_;
    color_00.b = (float)extraout_var_13._4_4_;
    color_00.a = (float)extraout_var_13._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui,0,0x30,(void *)0x0);
  pUVar8 = __this->packTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_14._0_4_;
    color_00.b = (float)extraout_var_14._4_4_;
    color_00.a = (float)extraout_var_14._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui,0,0x30,(void *)0x0);
  pUVar8 = __this->packTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_15._0_4_;
    color_00.b = (float)extraout_var_15._4_4_;
    color_00.a = (float)extraout_var_15._8_4_;
  }
  UITextButton::SetTextOffset(pUVar8,color_00.r,color_00.g,(void *)0x0);
  pUVar8 = __this->packTxtBtn;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar8 == (UITextButton *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_16._0_4_;
    color_00.b = (float)extraout_var_16._4_4_;
    color_00.a = (float)extraout_var_16._8_4_;
  }
  UITextButton::SetText(pUVar8,_DAT_00e70fd8,_DAT_00e71000,color_00,pvVar36);
  pUVar8 = __this->packTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_1f0 + 0x10),(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_17._0_4_;
    value_04.m_Width = (float)extraout_var_17._4_4_;
    value_04.m_Height = (float)extraout_var_17._8_4_;
  }
  UITextButton::set_Rect(pUVar8,value_04,(void *)auStack_1f0._16_4_);
  pUVar8 = __this->packTxtBtn;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar5 = extraout_s4_01;
  uVar22 = extraout_s5_01;
  uVar78 = extraout_s6_01;
  fVar13 = extraout_s7_01;
  if (pUVar8 == (UITextButton *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_18._0_4_;
    value_04.m_Width = (float)extraout_var_18._4_4_;
    value_04.m_Height = (float)extraout_var_18._8_4_;
    uVar5 = extraout_s4_02;
    uVar22 = extraout_s5_02;
    uVar78 = extraout_s6_02;
    fVar13 = extraout_s7_02;
  }
  pressedColor_00.g = (float)uVar22;
  pressedColor_00.r = (float)uVar5;
  pressedColor_00.b = (float)uVar78;
  pressedColor_00.a = fVar13;
  UITextButton::SetTextColor(pUVar8,(UnityEngine_Color)value_04,pressedColor_00,pvVar36);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->packFlagImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x52,(void *)0x0);
  pUVar6 = __this->packFlagImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_1f0,(void *)0x0);
    value_05.m_XMin = (float)func_0x00bbf674();
    value_05.m_YMin = (float)extraout_var_19._0_4_;
    value_05.m_Width = (float)extraout_var_19._4_4_;
    value_05.m_Height = (float)extraout_var_19._8_4_;
  }
  else {
    value_05 = UIImage::GetObjectRect((UIImage *)auStack_1f0,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_05,(void *)auStack_1f0._0_4_);
  pUVar8 = (UITextButton *)func_0x00bcd2dc(_DAT_00e651cc);
  color_01.g = (float)extraout_var_20._0_4_;
  color_01.b = (float)extraout_var_20._4_4_;
  color_01.a = (float)extraout_var_20._8_4_;
  color_01.r = extraout_s0_01;
  UITextButton::_ctor(pUVar8,(void *)0x0);
  __this->iapTxtBtn = pUVar8;
  if (pUVar8 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_21._0_4_;
    color_01.b = (float)extraout_var_21._4_4_;
    color_01.a = (float)extraout_var_21._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,0,ui,0,0x58,(void *)0x0);
  pUVar8 = __this->iapTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_22._0_4_;
    color_01.b = (float)extraout_var_22._4_4_;
    color_01.a = (float)extraout_var_22._8_4_;
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar8,1,ui,0,0x58,(void *)0x0);
  pUVar8 = __this->iapTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_23._0_4_;
    color_01.b = (float)extraout_var_23._4_4_;
    color_01.a = (float)extraout_var_23._8_4_;
  }
  UITextButton::SetTextOffset(pUVar8,color_01.r,color_01.g,(void *)0x0);
  pUVar8 = __this->iapTxtBtn;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  if (pUVar8 == (UITextButton *)0x0) {
    color_01.r = (float)func_0x00bbf674();
    color_01.g = (float)extraout_var_24._0_4_;
    color_01.b = (float)extraout_var_24._4_4_;
    color_01.a = (float)extraout_var_24._8_4_;
  }
  UITextButton::SetText(pUVar8,_DAT_00e70fd8,_DAT_00e71004,color_01,pvVar36);
  pUVar8 = __this->iapTxtBtn;
  if (pUVar8 == (UITextButton *)0x0) {
    func_0x00bbf674();
  }
  value_06 = UIButtonBase::GetObjectRect
                       ((UIButtonBase *)(auStack_210 + 0x10),(int)pUVar8,(void *)0x0);
  if (pUVar8 == (UITextButton *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_25._0_4_;
    value_06.m_Width = (float)extraout_var_25._4_4_;
    value_06.m_Height = (float)extraout_var_25._8_4_;
  }
  UITextButton::set_Rect(pUVar8,value_06,(void *)auStack_210._16_4_);
  pUVar8 = __this->iapTxtBtn;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
  uVar5 = extraout_s4_03;
  uVar22 = extraout_s5_03;
  uVar78 = extraout_s6_03;
  fVar13 = extraout_s7_03;
  if (pUVar8 == (UITextButton *)0x0) {
    value_06.m_XMin = (float)func_0x00bbf674();
    value_06.m_YMin = (float)extraout_var_26._0_4_;
    value_06.m_Width = (float)extraout_var_26._4_4_;
    value_06.m_Height = (float)extraout_var_26._8_4_;
    uVar5 = extraout_s4_04;
    uVar22 = extraout_s5_04;
    uVar78 = extraout_s6_04;
    fVar13 = extraout_s7_04;
  }
  pressedColor_01.g = (float)uVar22;
  pressedColor_01.r = (float)uVar5;
  pressedColor_01.b = (float)uVar78;
  pressedColor_01.a = fVar13;
  UITextButton::SetTextColor(pUVar8,(UnityEngine_Color)value_06,pressedColor_01,pvVar36);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->iapFlagImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x59,(void *)0x0);
  pUVar6 = __this->iapFlagImg;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_210,(void *)0x0);
    value_07.m_XMin = (float)func_0x00bbf674();
    value_07.m_YMin = (float)extraout_var_27._0_4_;
    value_07.m_Width = (float)extraout_var_27._4_4_;
    value_07.m_Height = (float)extraout_var_27._8_4_;
  }
  else {
    value_07 = UIImage::GetObjectRect((UIImage *)auStack_210,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_07,(void *)auStack_210._0_4_);
  fStack_214 = 5.60519e-45;
  fStack_218 = 4.2039e-45;
  pCVar17 = (CustomizeUI *)func_0x00bd2970(_DAT_00e651d0,&fStack_218,0);
  __this->compareImg = pCVar17;
  pNVar7 = (NavigationBarUI *)CreateImg(pCVar17,0x1e,method_03);
  pvVar36 = extraout_r2;
  if (pCVar17 == (CustomizeUI *)0x0) {
    func_0x00bbf674();
    pvVar36 = extraout_r2_00;
  }
  pUVar35 = pCVar17->stateMgr;
  if (pUVar35->klass == (void *)0x0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pUVar35 = pCVar17->stateMgr;
    pvVar36 = extraout_r2_01;
  }
  pCVar18 = pUVar35->m_CachedPtr;
  if (pCVar18 == (CustomizeUI *)0x0) {
    uVar5 = func_0x00bc04b4();
    pCVar18 = (CustomizeUI *)func_0x00bbf534(uVar5,0);
    pvVar36 = extraout_r2_02;
  }
  pCVar17->navigationBar = pNVar7;
  iVar37 = __this->compareImg;
  pNVar7 = (NavigationBarUI *)CreateImg(pCVar18,0x22,pvVar36);
  pvVar36 = extraout_r2_03;
  if (iVar37 == 0) {
    func_0x00bbf674();
    pvVar36 = extraout_r2_04;
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
    pvVar36 = extraout_r2_05;
  }
  uVar9 = puVar19[2];
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar36 = extraout_r2_06;
  }
  pCVar17 = (CustomizeUI *)(iVar37 + uVar9 * 4);
  pCVar17->navigationBar = pNVar7;
  iVar37 = __this->compareImg;
  pNVar7 = (NavigationBarUI *)CreateImg(pCVar17,0x26,pvVar36);
  pvVar36 = extraout_r2_07;
  if (iVar37 == 0) {
    func_0x00bbf674();
    pvVar36 = extraout_r2_08;
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
    pvVar36 = extraout_r2_09;
  }
  uVar9 = puVar19[2];
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar36 = extraout_r2_10;
  }
  pCVar17 = (CustomizeUI *)(iVar37 + uVar9 * 8);
  pCVar17->navigationBar = pNVar7;
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(pCVar17,0x1f,pvVar36);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + 0x1c) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + 0x1c);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar41 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar41 + 8);
  }
  if ((uint)piVar20[2] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_08 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_08.m_XMin = (float)func_0x00bbf674();
    value_08.m_YMin = (float)extraout_var_28._0_4_;
    value_08.m_Width = (float)extraout_var_28._4_4_;
    value_08.m_Height = (float)extraout_var_28._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_08,(void *)auStack_238._16_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_00,0x23,method_04);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + uVar9 * 4 + 0x1c) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + uVar9 * 4 + 0x1c);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 4 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_09 = UIImage::get_Rect((UIImage *)auStack_238,pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_09.m_XMin = (float)func_0x00bbf674();
    value_09.m_YMin = (float)extraout_var_29._0_4_;
    value_09.m_Width = (float)extraout_var_29._4_4_;
    value_09.m_Height = (float)extraout_var_29._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_09,(void *)auStack_238._0_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_01,0x27,method_05);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + uVar9 * 8 + 0x1c) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + uVar9 * 8 + 0x1c);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 8 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_10 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_10.m_XMin = (float)func_0x00bbf674();
    value_10.m_YMin = (float)extraout_var_30._0_4_;
    value_10.m_Width = (float)extraout_var_30._4_4_;
    value_10.m_Height = (float)extraout_var_30._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_10,(void *)auStack_258._16_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_02,0x20,method_06);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + 0x14) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + 0x14);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar41 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar41 + 8);
  }
  if ((uint)piVar20[2] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_11 = UIImage::get_Rect((UIImage *)auStack_258,pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_11.m_XMin = (float)func_0x00bbf674();
    value_11.m_YMin = (float)extraout_var_31._0_4_;
    value_11.m_Width = (float)extraout_var_31._4_4_;
    value_11.m_Height = (float)extraout_var_31._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_11,(void *)auStack_258._0_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_03,0x24,method_07);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + uVar9 * 4 + 0x14) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + uVar9 * 4 + 0x14);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 4 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_12 = UIImage::get_Rect((UIImage *)(auStack_278 + 0x10),pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_12.m_XMin = (float)func_0x00bbf674();
    value_12.m_YMin = (float)extraout_var_32._0_4_;
    value_12.m_Width = (float)extraout_var_32._4_4_;
    value_12.m_Height = (float)extraout_var_32._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_12,(void *)auStack_278._16_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_04,0x28,method_08);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + (uVar9 << 3 | 4) + 0x10) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + (uVar9 << 3 | 4) + 0x10);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 8 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_13 = UIImage::get_Rect((UIImage *)auStack_278,pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_13.m_XMin = (float)func_0x00bbf674();
    value_13.m_YMin = (float)extraout_var_33._0_4_;
    value_13.m_Width = (float)extraout_var_33._4_4_;
    value_13.m_Height = (float)extraout_var_33._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_13,(void *)auStack_278._0_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_05,0x21,method_09);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + 0x18) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar37 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar37 + 8);
  }
  if ((uint)piVar20[2] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + 0x18);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  piVar20 = *(int **)(iVar41 + 8);
  if (*piVar20 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    piVar20 = *(int **)(iVar41 + 8);
  }
  if ((uint)piVar20[2] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_14 = UIImage::get_Rect((UIImage *)(auStack_298 + 0x10),pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_14.m_XMin = (float)func_0x00bbf674();
    value_14.m_YMin = (float)extraout_var_34._0_4_;
    value_14.m_Width = (float)extraout_var_34._4_4_;
    value_14.m_Height = (float)extraout_var_34._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_14,(void *)auStack_298._16_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_06,0x25,method_10);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + uVar9 * 4 + 0x18) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + uVar9 * 4 + 0x18);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 4 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_15 = UIImage::get_Rect((UIImage *)auStack_298,pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_15.m_XMin = (float)func_0x00bbf674();
    value_15.m_YMin = (float)extraout_var_35._0_4_;
    value_15.m_Width = (float)extraout_var_35._4_4_;
    value_15.m_Height = (float)extraout_var_35._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_15,(void *)auStack_298._0_4_);
  iVar37 = __this->compareImg;
  pUVar6 = CreateImg(__this_07,0x29,method_11);
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(UIImage **)(iVar37 + uVar9 * 8 + 0x18) = pUVar6;
  iVar37 = __this->compareImg;
  if (iVar37 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar37 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar37 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar41 = __this->compareImg;
  pUVar6 = *(UIImage **)(iVar37 + uVar9 * 8 + 0x18);
  if (iVar41 == 0) {
    func_0x00bbf674();
  }
  puVar19 = *(uint **)(iVar41 + 8);
  if (*puVar19 < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    puVar19 = *(uint **)(iVar41 + 8);
  }
  uVar9 = puVar19[2];
  if (uVar9 < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)(iVar41 + uVar9 * 8 + 0x1c);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_16 = UIImage::get_Rect((UIImage *)(auStack_2b8 + 0x10),pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_16.m_XMin = (float)func_0x00bbf674();
    value_16.m_YMin = (float)extraout_var_36._0_4_;
    value_16.m_Width = (float)extraout_var_36._4_4_;
    value_16.m_Height = (float)extraout_var_36._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_16,(void *)auStack_2b8._16_4_);
  uVar5 = _DAT_00e651d4;
  func_0x00b89484(_DAT_00e651d4);
  piVar20 = (int *)func_0x00bd28a4(uVar5,3);
  __this->compareTitleImg = piVar20;
  pUVar21 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_02.g = (float)extraout_var_37._0_4_;
  color_02.b = (float)extraout_var_37._4_4_;
  color_02.a = (float)extraout_var_37._8_4_;
  color_02.r = extraout_s0_02;
  UITextImage::_ctor(pUVar21,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_38._0_4_;
    color_02.b = (float)extraout_var_38._4_4_;
    color_02.a = (float)extraout_var_38._8_4_;
  }
  if (pUVar21 != (UITextImage *)0x0) {
    iVar37 = func_0x00bcd4d4(pUVar21,*(undefined4 *)(*piVar20 + 0x18));
    color_02.g = (float)extraout_var_39._0_4_;
    color_02.b = (float)extraout_var_39._4_4_;
    color_02.a = (float)extraout_var_39._8_4_;
    color_02.r = extraout_s0_03;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_02.r = (float)func_0x00bbf534(uVar5,0);
      color_02.g = (float)extraout_var_40._0_4_;
      color_02.b = (float)extraout_var_40._4_4_;
      color_02.a = (float)extraout_var_40._8_4_;
    }
  }
  if (piVar20[3] == 0) {
    uVar5 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar5,0);
    color_02.g = (float)extraout_var_41._0_4_;
    color_02.b = (float)extraout_var_41._4_4_;
    color_02.a = (float)extraout_var_41._8_4_;
  }
  piVar20[4] = (int)pUVar21;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_42._0_4_;
    color_02.b = (float)extraout_var_42._4_4_;
    color_02.a = (float)extraout_var_42._8_4_;
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar5,0);
    color_02.g = (float)extraout_var_43._0_4_;
    color_02.b = (float)extraout_var_43._4_4_;
    color_02.a = (float)extraout_var_43._8_4_;
  }
  pUVar6 = *(UIImage **)((int)pvVar36 + 0x10);
  if (pUVar6 == (UIImage *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_44._0_4_;
    color_02.b = (float)extraout_var_44._4_4_;
    color_02.a = (float)extraout_var_44._8_4_;
  }
  UIImage::AddObject(pUVar6,ui,0,0x46,(void *)0x0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_45._0_4_;
    color_02.b = (float)extraout_var_45._4_4_;
    color_02.a = (float)extraout_var_45._8_4_;
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar5,0);
    color_02.g = (float)extraout_var_46._0_4_;
    color_02.b = (float)extraout_var_46._4_4_;
    color_02.a = (float)extraout_var_46._8_4_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x10);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    color_02.r = (float)func_0x00ba83b8();
    color_02.g = (float)extraout_var_47._0_4_;
    color_02.b = (float)extraout_var_47._4_4_;
    color_02.a = (float)extraout_var_47._8_4_;
  }
  pSVar44 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  iVar37 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  if (iVar37 == 0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_48._0_4_;
    color_02.b = (float)extraout_var_48._4_4_;
    color_02.a = (float)extraout_var_48._8_4_;
  }
  if (pUVar21 == (UITextImage *)0x0) {
    color_02.r = (float)func_0x00bbf674();
    color_02.g = (float)extraout_var_49._0_4_;
    color_02.b = (float)extraout_var_49._4_4_;
    color_02.a = (float)extraout_var_49._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(int *)(iVar37 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    color_02.r = (float)func_0x00bbf534(uVar5,0);
    color_02.g = (float)extraout_var_50._0_4_;
    color_02.b = (float)extraout_var_50._4_4_;
    color_02.a = (float)extraout_var_50._8_4_;
  }
  UITextImage::SetText
            (pUVar21,pSVar2,pSVar44,color_02,*(int *)(iVar37 + 0x10),*(void **)(iVar37 + 0x14));
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x10);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar48 = UIImage::GetObjectRect((UIImage *)auStack_2b8,pvVar36);
  uVar45 = UVar48._0_8_;
  pvStack_70 = (void *)auStack_2b8._0_4_;
  pvStack_6c = (void *)auStack_2b8._4_4_;
  pvStack_68 = (void *)auStack_2b8._8_4_;
  fStack_64 = (float)auStack_2b8._12_4_;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    auVar50._0_4_ = func_0x00bbf674();
    auVar50._4_12_ = extraout_var_51;
    uVar45 = auVar50._0_8_;
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    auVar51._0_4_ = func_0x00bbf534(uVar5,0);
    auVar51._4_12_ = extraout_var_52;
    uVar45 = auVar51._0_8_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x10);
  if (pUVar21 == (UITextImage *)0x0) {
    auVar52._0_4_ = func_0x00bbf674();
    auVar52._4_12_ = extraout_var_53;
    uVar45 = auVar52._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar21,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),(void *)0xc1200000);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x10);
  uVar5 = func_0x00ae9118(&pvStack_70,0);
  fVar13 = (float)func_0x00ae9138(&pvStack_70,0);
  uVar22 = func_0x00ae9298(&pvStack_70,0);
  fVar14 = (float)func_0x00ae92b8(&pvStack_70,0);
  auStack_2d8._28_4_ = 0.0;
  auStack_2d8._24_4_ = 0.0;
  auStack_2d8._20_4_ = (void *)0x0;
  auStack_2d8._16_4_ = (void *)0x0;
  value_17.m_XMin =
       (float)func_0x00ae90c0(auStack_2d8 + 0x10,uVar5,fVar13 + -10.0,uVar22,fVar14 + 20.0,0);
  value_17.m_YMin = (float)extraout_var_54._0_4_;
  value_17.m_Width = (float)extraout_var_54._4_4_;
  value_17.m_Height = (float)extraout_var_54._8_4_;
  if (pUVar21 == (UITextImage *)0x0) {
    value_17.m_XMin = (float)func_0x00bbf674();
    value_17.m_YMin = (float)extraout_var_55._0_4_;
    value_17.m_Width = (float)extraout_var_55._4_4_;
    value_17.m_Height = (float)extraout_var_55._8_4_;
  }
  UITextImage::set_Rect(pUVar21,value_17,(void *)auStack_2d8._16_4_);
  piVar20 = __this->compareTitleImg;
  pUVar21 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_03.g = (float)extraout_var_56._0_4_;
  color_03.b = (float)extraout_var_56._4_4_;
  color_03.a = (float)extraout_var_56._8_4_;
  color_03.r = extraout_s0_04;
  UITextImage::_ctor(pUVar21,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_57._0_4_;
    color_03.b = (float)extraout_var_57._4_4_;
    color_03.a = (float)extraout_var_57._8_4_;
  }
  if (pUVar21 != (UITextImage *)0x0) {
    iVar37 = func_0x00bcd4d4(pUVar21,*(undefined4 *)(*piVar20 + 0x18));
    color_03.g = (float)extraout_var_58._0_4_;
    color_03.b = (float)extraout_var_58._4_4_;
    color_03.a = (float)extraout_var_58._8_4_;
    color_03.r = extraout_s0_05;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_03.r = (float)func_0x00bbf534(uVar5,0);
      color_03.g = (float)extraout_var_59._0_4_;
      color_03.b = (float)extraout_var_59._4_4_;
      color_03.a = (float)extraout_var_59._8_4_;
    }
  }
  if ((uint)piVar20[3] < 2) {
    uVar5 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar5,0);
    color_03.g = (float)extraout_var_60._0_4_;
    color_03.b = (float)extraout_var_60._4_4_;
    color_03.a = (float)extraout_var_60._8_4_;
  }
  piVar20[5] = (int)pUVar21;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_61._0_4_;
    color_03.b = (float)extraout_var_61._4_4_;
    color_03.a = (float)extraout_var_61._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar5,0);
    color_03.g = (float)extraout_var_62._0_4_;
    color_03.b = (float)extraout_var_62._4_4_;
    color_03.a = (float)extraout_var_62._8_4_;
  }
  pUVar6 = *(UIImage **)((int)pvVar36 + 0x14);
  if (pUVar6 == (UIImage *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_63._0_4_;
    color_03.b = (float)extraout_var_63._4_4_;
    color_03.a = (float)extraout_var_63._8_4_;
  }
  UIImage::AddObject(pUVar6,ui,0,0x47,(void *)0x0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_64._0_4_;
    color_03.b = (float)extraout_var_64._4_4_;
    color_03.a = (float)extraout_var_64._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar5,0);
    color_03.g = (float)extraout_var_65._0_4_;
    color_03.b = (float)extraout_var_65._4_4_;
    color_03.a = (float)extraout_var_65._8_4_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x14);
  iVar37 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  pSVar44 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (iVar37 == 0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_66._0_4_;
    color_03.b = (float)extraout_var_66._4_4_;
    color_03.a = (float)extraout_var_66._8_4_;
  }
  if (pUVar21 == (UITextImage *)0x0) {
    color_03.r = (float)func_0x00bbf674();
    color_03.g = (float)extraout_var_67._0_4_;
    color_03.b = (float)extraout_var_67._4_4_;
    color_03.a = (float)extraout_var_67._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(uint *)(iVar37 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    color_03.r = (float)func_0x00bbf534(uVar5,0);
    color_03.g = (float)extraout_var_68._0_4_;
    color_03.b = (float)extraout_var_68._4_4_;
    color_03.a = (float)extraout_var_68._8_4_;
  }
  UITextImage::SetText
            (pUVar21,pSVar2,pSVar44,color_03,*(int *)(iVar37 + 0x20),*(void **)(iVar37 + 0x24));
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x14);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar48 = UIImage::GetObjectRect((UIImage *)auStack_2d8,pvVar36);
  uVar45 = UVar48._0_8_;
  pvStack_70 = (void *)auStack_2d8._0_4_;
  pvStack_6c = (void *)auStack_2d8._4_4_;
  pvStack_68 = (void *)auStack_2d8._8_4_;
  fStack_64 = (float)auStack_2d8._12_4_;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    auVar53._0_4_ = func_0x00bbf674();
    auVar53._4_12_ = extraout_var_69;
    uVar45 = auVar53._0_8_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    auVar54._0_4_ = func_0x00bbf534(uVar5,0);
    auVar54._4_12_ = extraout_var_70;
    uVar45 = auVar54._0_8_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x14);
  if (pUVar21 == (UITextImage *)0x0) {
    auVar55._0_4_ = func_0x00bbf674();
    auVar55._4_12_ = extraout_var_71;
    uVar45 = auVar55._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar21,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),(void *)0xc1200000);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x14);
  uVar5 = func_0x00ae9118(&pvStack_70,0);
  fVar13 = (float)func_0x00ae9138(&pvStack_70,0);
  uVar22 = func_0x00ae9298(&pvStack_70,0);
  fVar14 = (float)func_0x00ae92b8(&pvStack_70,0);
  auStack_2f8._28_4_ = (FrUIText *)0x0;
  auStack_2f8._24_4_ = 0.0;
  auStack_2f8._20_4_ = (void *)0x0;
  auStack_2f8._16_4_ = (void *)0x0;
  value_18.m_XMin =
       (float)func_0x00ae90c0(auStack_2f8 + 0x10,uVar5,fVar13 + -10.0,uVar22,fVar14 + 20.0,0);
  value_18.m_YMin = (float)extraout_var_72._0_4_;
  value_18.m_Width = (float)extraout_var_72._4_4_;
  value_18.m_Height = (float)extraout_var_72._8_4_;
  if (pUVar21 == (UITextImage *)0x0) {
    value_18.m_XMin = (float)func_0x00bbf674();
    value_18.m_YMin = (float)extraout_var_73._0_4_;
    value_18.m_Width = (float)extraout_var_73._4_4_;
    value_18.m_Height = (float)extraout_var_73._8_4_;
  }
  UITextImage::set_Rect(pUVar21,value_18,(void *)auStack_2f8._16_4_);
  piVar20 = __this->compareTitleImg;
  pUVar21 = (UITextImage *)func_0x00bcd2dc(_DAT_00e65188);
  color_04.g = (float)extraout_var_74._0_4_;
  color_04.b = (float)extraout_var_74._4_4_;
  color_04.a = (float)extraout_var_74._8_4_;
  color_04.r = extraout_s0_06;
  UITextImage::_ctor(pUVar21,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_75._0_4_;
    color_04.b = (float)extraout_var_75._4_4_;
    color_04.a = (float)extraout_var_75._8_4_;
  }
  if (pUVar21 != (UITextImage *)0x0) {
    iVar37 = func_0x00bcd4d4(pUVar21,*(undefined4 *)(*piVar20 + 0x18));
    color_04.g = (float)extraout_var_76._0_4_;
    color_04.b = (float)extraout_var_76._4_4_;
    color_04.a = (float)extraout_var_76._8_4_;
    color_04.r = extraout_s0_07;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_04.r = (float)func_0x00bbf534(uVar5,0);
      color_04.g = (float)extraout_var_77._0_4_;
      color_04.b = (float)extraout_var_77._4_4_;
      color_04.a = (float)extraout_var_77._8_4_;
    }
  }
  if ((uint)piVar20[3] < 3) {
    uVar5 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar5,0);
    color_04.g = (float)extraout_var_78._0_4_;
    color_04.b = (float)extraout_var_78._4_4_;
    color_04.a = (float)extraout_var_78._8_4_;
  }
  piVar20[6] = (int)pUVar21;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_79._0_4_;
    color_04.b = (float)extraout_var_79._4_4_;
    color_04.a = (float)extraout_var_79._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar5,0);
    color_04.g = (float)extraout_var_80._0_4_;
    color_04.b = (float)extraout_var_80._4_4_;
    color_04.a = (float)extraout_var_80._8_4_;
  }
  pUVar6 = *(UIImage **)((int)pvVar36 + 0x18);
  if (pUVar6 == (UIImage *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_81._0_4_;
    color_04.b = (float)extraout_var_81._4_4_;
    color_04.a = (float)extraout_var_81._8_4_;
  }
  UIImage::AddObject(pUVar6,ui,0,0x48,(void *)0x0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_82._0_4_;
    color_04.b = (float)extraout_var_82._4_4_;
    color_04.a = (float)extraout_var_82._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar5,0);
    color_04.g = (float)extraout_var_83._0_4_;
    color_04.b = (float)extraout_var_83._4_4_;
    color_04.a = (float)extraout_var_83._8_4_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x18);
  iVar37 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x298);
  pSVar44 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (iVar37 == 0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_84._0_4_;
    color_04.b = (float)extraout_var_84._4_4_;
    color_04.a = (float)extraout_var_84._8_4_;
  }
  if (pUVar21 == (UITextImage *)0x0) {
    color_04.r = (float)func_0x00bbf674();
    color_04.g = (float)extraout_var_85._0_4_;
    color_04.b = (float)extraout_var_85._4_4_;
    color_04.a = (float)extraout_var_85._8_4_;
  }
  pSVar2 = _DAT_00e71008;
  if (*(uint *)(iVar37 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    color_04.r = (float)func_0x00bbf534(uVar5,0);
    color_04.g = (float)extraout_var_86._0_4_;
    color_04.b = (float)extraout_var_86._4_4_;
    color_04.a = (float)extraout_var_86._8_4_;
  }
  UITextImage::SetText
            (pUVar21,pSVar2,pSVar44,color_04,*(int *)(iVar37 + 0x30),*(void **)(iVar37 + 0x34));
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x18);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UVar48 = UIImage::GetObjectRect((UIImage *)auStack_2f8,pvVar36);
  uVar45 = UVar48._0_8_;
  pvStack_70 = (void *)auStack_2f8._0_4_;
  pvStack_6c = (void *)auStack_2f8._4_4_;
  pvStack_68 = (void *)auStack_2f8._8_4_;
  fStack_64 = (float)auStack_2f8._12_4_;
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    auVar56._0_4_ = func_0x00bbf674();
    auVar56._4_12_ = extraout_var_87;
    uVar45 = auVar56._0_8_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    auVar57._0_4_ = func_0x00bbf534(uVar5,0);
    auVar57._4_12_ = extraout_var_88;
    uVar45 = auVar57._0_8_;
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x18);
  if (pUVar21 == (UITextImage *)0x0) {
    auVar58._0_4_ = func_0x00bbf674();
    auVar58._4_12_ = extraout_var_89;
    uVar45 = auVar58._0_8_;
  }
  UITextImage::SetTextOffset
            (pUVar21,(float)uVar45,(float)((ulonglong)uVar45 >> 0x20),(void *)0xc1200000);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar21 = *(UITextImage **)((int)pvVar36 + 0x18);
  uVar5 = func_0x00ae9118(&pvStack_70,0);
  fVar13 = (float)func_0x00ae9138(&pvStack_70,0);
  uVar22 = func_0x00ae9298(&pvStack_70,0);
  fVar14 = (float)func_0x00ae92b8(&pvStack_70,0);
  auStack_318._28_4_ = (FrUIText *)0x0;
  auStack_318._24_4_ = 0.0;
  auStack_318._20_4_ = (void *)0x0;
  auStack_318._16_4_ = (void *)0x0;
  value_19.m_XMin =
       (float)func_0x00ae90c0(auStack_318 + 0x10,uVar5,fVar13 + -10.0,uVar22,fVar14 + 20.0,0);
  value_19.m_YMin = (float)extraout_var_90._0_4_;
  value_19.m_Width = (float)extraout_var_90._4_4_;
  value_19.m_Height = (float)extraout_var_90._8_4_;
  if (pUVar21 == (UITextImage *)0x0) {
    value_19.m_XMin = (float)func_0x00bbf674();
    value_19.m_YMin = (float)extraout_var_91._0_4_;
    value_19.m_Width = (float)extraout_var_91._4_4_;
    value_19.m_Height = (float)extraout_var_91._8_4_;
  }
  UITextImage::set_Rect(pUVar21,value_19,(void *)auStack_318._16_4_);
  uVar5 = _DAT_00e651d8;
  func_0x00b89484(_DAT_00e651d8);
  piVar20 = (int *)func_0x00bd28a4(uVar5,3);
  __this->compareTxt = piVar20;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_05.g = (float)extraout_var_92._0_4_;
  color_05.b = (float)extraout_var_92._4_4_;
  color_05.a = (float)extraout_var_92._8_4_;
  color_05.r = extraout_s0_08;
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_93._0_4_;
    color_05.b = (float)extraout_var_93._4_4_;
    color_05.a = (float)extraout_var_93._8_4_;
  }
  if (pFVar23 != (FrUIText *)0x0) {
    iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18));
    color_05.g = (float)extraout_var_94._0_4_;
    color_05.b = (float)extraout_var_94._4_4_;
    color_05.a = (float)extraout_var_94._8_4_;
    color_05.r = extraout_s0_09;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_05.r = (float)func_0x00bbf534(uVar5,0);
      color_05.g = (float)extraout_var_95._0_4_;
      color_05.b = (float)extraout_var_95._4_4_;
      color_05.a = (float)extraout_var_95._8_4_;
    }
  }
  if (piVar20[3] == 0) {
    uVar5 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar5,0);
    color_05.g = (float)extraout_var_96._0_4_;
    color_05.b = (float)extraout_var_96._4_4_;
    color_05.a = (float)extraout_var_96._8_4_;
  }
  piVar20[4] = (int)pFVar23;
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_97._0_4_;
    color_05.b = (float)extraout_var_97._4_4_;
    color_05.a = (float)extraout_var_97._8_4_;
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar5,0);
    color_05.g = (float)extraout_var_98._0_4_;
    color_05.b = (float)extraout_var_98._4_4_;
    color_05.a = (float)extraout_var_98._8_4_;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x10);
  if (pFVar23 == (FrUIText *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_99._0_4_;
    color_05.b = (float)extraout_var_99._4_4_;
    color_05.a = (float)extraout_var_99._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar23,0,(void *)0x0);
  pvVar36 = __this->compareTxt;
  fVar13 = extraout_s4_05;
  if (pvVar36 == (void *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_x00100._0_4_;
    color_05.b = (float)extraout_var_x00100._4_4_;
    color_05.a = (float)extraout_var_x00100._8_4_;
    fVar13 = extraout_s4_06;
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    color_05.r = (float)func_0x00bbf534(uVar5,0);
    color_05.g = (float)extraout_var_x00101._0_4_;
    color_05.b = (float)extraout_var_x00101._4_4_;
    color_05.a = (float)extraout_var_x00101._8_4_;
    fVar13 = extraout_s4_07;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x10);
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar23 == (FrUIText *)0x0) {
    color_05.r = (float)func_0x00bbf674();
    color_05.g = (float)extraout_var_x00102._0_4_;
    color_05.b = (float)extraout_var_x00102._4_4_;
    color_05.a = (float)extraout_var_x00102._8_4_;
    fVar13 = extraout_s4_08;
  }
  FrUIText::Set(pFVar23,_DAT_00e71008,_DAT_00e7100c,color_05,fVar13,pvVar36);
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar10 = __this->compareTitleImg;
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x10);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar10 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar10 + 0x10);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_318,pvVar36);
  pvStack_80 = (void *)auStack_318._0_4_;
  pvStack_7c = (void *)auStack_318._4_4_;
  pvStack_78 = (void *)auStack_318._8_4_;
  fStack_74 = (float)auStack_318._12_4_;
  fVar13 = (float)func_0x00ae9118(&pvStack_80,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x10);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_338 + 0x10),pvVar36);
  pvStack_90 = (void *)auStack_338._16_4_;
  pvStack_8c = pvStack_324;
  fStack_88 = fStack_320;
  pFStack_84 = pFStack_31c;
  fVar14 = (float)func_0x00ae9138(&pvStack_90,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar36 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x10);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_338,pvVar36);
  pvStack_a0 = (void *)auStack_338._0_4_;
  pvStack_9c = (void *)auStack_338._4_4_;
  pvStack_98 = (void *)auStack_338._8_4_;
  fStack_94 = (float)auStack_338._12_4_;
  uVar5 = func_0x00ae92b8(&pvStack_a0,0);
  auStack_358._28_4_ = (FrUIText *)0x0;
  auStack_358._24_4_ = 0.0;
  auStack_358._20_4_ = (void *)0x0;
  auStack_358._16_4_ = (void *)0x0;
  value_20.m_XMin =
       (float)func_0x00ae90c0(auStack_358 + 0x10,fVar13 + 64.0,fVar14 + -2.0,0x43480000,uVar5,0);
  value_20.m_YMin = (float)extraout_var_x00103._0_4_;
  value_20.m_Width = (float)extraout_var_x00103._4_4_;
  value_20.m_Height = (float)extraout_var_x00103._8_4_;
  if (pFVar23 == (FrUIText *)0x0) {
    value_20.m_XMin = (float)func_0x00bbf674();
    value_20.m_YMin = (float)extraout_var_x00104._0_4_;
    value_20.m_Width = (float)extraout_var_x00104._4_4_;
    value_20.m_Height = (float)extraout_var_x00104._8_4_;
  }
  FrUIText::set_Rect(pFVar23,value_20,(void *)auStack_358._16_4_);
  piVar20 = __this->compareTxt;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_06.g = (float)extraout_var_x00105._0_4_;
  color_06.b = (float)extraout_var_x00105._4_4_;
  color_06.a = (float)extraout_var_x00105._8_4_;
  color_06.r = extraout_s0_10;
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00106._0_4_;
    color_06.b = (float)extraout_var_x00106._4_4_;
    color_06.a = (float)extraout_var_x00106._8_4_;
  }
  if (pFVar23 != (FrUIText *)0x0) {
    iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18));
    color_06.g = (float)extraout_var_x00107._0_4_;
    color_06.b = (float)extraout_var_x00107._4_4_;
    color_06.a = (float)extraout_var_x00107._8_4_;
    color_06.r = extraout_s0_11;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_06.r = (float)func_0x00bbf534(uVar5,0);
      color_06.g = (float)extraout_var_x00108._0_4_;
      color_06.b = (float)extraout_var_x00108._4_4_;
      color_06.a = (float)extraout_var_x00108._8_4_;
    }
  }
  if ((uint)piVar20[3] < 2) {
    uVar5 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar5,0);
    color_06.g = (float)extraout_var_x00109._0_4_;
    color_06.b = (float)extraout_var_x00109._4_4_;
    color_06.a = (float)extraout_var_x00109._8_4_;
  }
  piVar20[5] = (int)pFVar23;
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00110._0_4_;
    color_06.b = (float)extraout_var_x00110._4_4_;
    color_06.a = (float)extraout_var_x00110._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar5,0);
    color_06.g = (float)extraout_var_x00111._0_4_;
    color_06.b = (float)extraout_var_x00111._4_4_;
    color_06.a = (float)extraout_var_x00111._8_4_;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x14);
  if (pFVar23 == (FrUIText *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00112._0_4_;
    color_06.b = (float)extraout_var_x00112._4_4_;
    color_06.a = (float)extraout_var_x00112._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar23,0,(void *)0x0);
  pvVar36 = __this->compareTxt;
  fVar13 = extraout_s4_09;
  if (pvVar36 == (void *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00113._0_4_;
    color_06.b = (float)extraout_var_x00113._4_4_;
    color_06.a = (float)extraout_var_x00113._8_4_;
    fVar13 = extraout_s4_10;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    color_06.r = (float)func_0x00bbf534(uVar5,0);
    color_06.g = (float)extraout_var_x00114._0_4_;
    color_06.b = (float)extraout_var_x00114._4_4_;
    color_06.a = (float)extraout_var_x00114._8_4_;
    fVar13 = extraout_s4_11;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x14);
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar23 == (FrUIText *)0x0) {
    color_06.r = (float)func_0x00bbf674();
    color_06.g = (float)extraout_var_x00115._0_4_;
    color_06.b = (float)extraout_var_x00115._4_4_;
    color_06.a = (float)extraout_var_x00115._8_4_;
    fVar13 = extraout_s4_12;
  }
  FrUIText::Set(pFVar23,_DAT_00e71008,_DAT_00e7100c,color_06,fVar13,pvVar36);
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar10 = __this->compareTitleImg;
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x14);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar10 + 0x14);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_358,pvVar36);
  pvStack_b0 = (void *)auStack_358._0_4_;
  pvStack_ac = (void *)auStack_358._4_4_;
  pvStack_a8 = (void *)auStack_358._8_4_;
  fStack_a4 = (float)auStack_358._12_4_;
  fVar13 = (float)func_0x00ae9118(&pvStack_b0,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x14);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_378 + 0x10),pvVar36);
  pvStack_c0 = (void *)auStack_378._16_4_;
  pvStack_bc = pvStack_364;
  fStack_b8 = fStack_360;
  pFStack_b4 = pFStack_35c;
  fVar14 = (float)func_0x00ae9138(&pvStack_c0,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x14);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_378,pvVar36);
  pvStack_d0 = (void *)auStack_378._0_4_;
  pvStack_cc = (void *)auStack_378._4_4_;
  pvStack_c8 = (void *)auStack_378._8_4_;
  fStack_c4 = (float)auStack_378._12_4_;
  uVar5 = func_0x00ae92b8(&pvStack_d0,0);
  auStack_398._28_4_ = (FrUIText *)0x0;
  auStack_398._24_4_ = 0.0;
  auStack_398._20_4_ = (void *)0x0;
  auStack_398._16_4_ = (void *)0x0;
  value_21.m_XMin =
       (float)func_0x00ae90c0(auStack_398 + 0x10,fVar13 + 64.0,fVar14 + -2.0,0x43480000,uVar5,0);
  value_21.m_YMin = (float)extraout_var_x00116._0_4_;
  value_21.m_Width = (float)extraout_var_x00116._4_4_;
  value_21.m_Height = (float)extraout_var_x00116._8_4_;
  if (pFVar23 == (FrUIText *)0x0) {
    value_21.m_XMin = (float)func_0x00bbf674();
    value_21.m_YMin = (float)extraout_var_x00117._0_4_;
    value_21.m_Width = (float)extraout_var_x00117._4_4_;
    value_21.m_Height = (float)extraout_var_x00117._8_4_;
  }
  FrUIText::set_Rect(pFVar23,value_21,(void *)auStack_398._16_4_);
  piVar20 = __this->compareTxt;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  color_07.g = (float)extraout_var_x00118._0_4_;
  color_07.b = (float)extraout_var_x00118._4_4_;
  color_07.a = (float)extraout_var_x00118._8_4_;
  color_07.r = extraout_s0_12;
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00119._0_4_;
    color_07.b = (float)extraout_var_x00119._4_4_;
    color_07.a = (float)extraout_var_x00119._8_4_;
  }
  if (pFVar23 != (FrUIText *)0x0) {
    iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18));
    color_07.g = (float)extraout_var_x00120._0_4_;
    color_07.b = (float)extraout_var_x00120._4_4_;
    color_07.a = (float)extraout_var_x00120._8_4_;
    color_07.r = extraout_s0_13;
    if (iVar37 == 0) {
      uVar5 = func_0x00bc061c();
      color_07.r = (float)func_0x00bbf534(uVar5,0);
      color_07.g = (float)extraout_var_x00121._0_4_;
      color_07.b = (float)extraout_var_x00121._4_4_;
      color_07.a = (float)extraout_var_x00121._8_4_;
    }
  }
  if ((uint)piVar20[3] < 3) {
    uVar5 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar5,0);
    color_07.g = (float)extraout_var_x00122._0_4_;
    color_07.b = (float)extraout_var_x00122._4_4_;
    color_07.a = (float)extraout_var_x00122._8_4_;
  }
  piVar20[6] = (int)pFVar23;
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00123._0_4_;
    color_07.b = (float)extraout_var_x00123._4_4_;
    color_07.a = (float)extraout_var_x00123._8_4_;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar5,0);
    color_07.g = (float)extraout_var_x00124._0_4_;
    color_07.b = (float)extraout_var_x00124._4_4_;
    color_07.a = (float)extraout_var_x00124._8_4_;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x18);
  if (pFVar23 == (FrUIText *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00125._0_4_;
    color_07.b = (float)extraout_var_x00125._4_4_;
    color_07.a = (float)extraout_var_x00125._8_4_;
  }
  FrUIText::set_AlignStyle(pFVar23,0,(void *)0x0);
  pvVar36 = __this->compareTxt;
  fVar13 = extraout_s4_13;
  if (pvVar36 == (void *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00126._0_4_;
    color_07.b = (float)extraout_var_x00126._4_4_;
    color_07.a = (float)extraout_var_x00126._8_4_;
    fVar13 = extraout_s4_14;
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    color_07.r = (float)func_0x00bbf534(uVar5,0);
    color_07.g = (float)extraout_var_x00127._0_4_;
    color_07.b = (float)extraout_var_x00127._4_4_;
    color_07.a = (float)extraout_var_x00127._8_4_;
    fVar13 = extraout_s4_15;
  }
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x18);
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  if (pFVar23 == (FrUIText *)0x0) {
    color_07.r = (float)func_0x00bbf674();
    color_07.g = (float)extraout_var_x00128._0_4_;
    color_07.b = (float)extraout_var_x00128._4_4_;
    color_07.a = (float)extraout_var_x00128._8_4_;
    fVar13 = extraout_s4_16;
  }
  FrUIText::Set(pFVar23,_DAT_00e71008,_DAT_00e7100c,color_07,fVar13,pvVar36);
  pvVar36 = __this->compareTxt;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar10 = __this->compareTitleImg;
  pFVar23 = *(FrUIText **)((int)pvVar36 + 0x18);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar10 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar10 + 0x18);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_398,pvVar36);
  pvStack_e0 = (void *)auStack_398._0_4_;
  pvStack_dc = (void *)auStack_398._4_4_;
  pvStack_d8 = (void *)auStack_398._8_4_;
  fStack_d4 = (float)auStack_398._12_4_;
  fVar13 = (float)func_0x00ae9118(&pvStack_e0,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x18);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)(auStack_3b8 + 0x10),pvVar36);
  pvStack_f0 = (void *)auStack_3b8._16_4_;
  pvStack_ec = pvStack_3a4;
  fStack_e8 = fStack_3a0;
  fStack_e4 = fStack_39c;
  fVar14 = (float)func_0x00ae9138(&pvStack_f0,0);
  pvVar36 = __this->compareTitleImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + 0x18);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  UITextImage::get_Rect((UITextImage *)auStack_3b8,pvVar36);
  pvStack_100 = (void *)auStack_3b8._0_4_;
  pvStack_fc = (void *)auStack_3b8._4_4_;
  pvStack_f8 = (void *)auStack_3b8._8_4_;
  fStack_f4 = (float)auStack_3b8._12_4_;
  uVar5 = func_0x00ae92b8(&pvStack_100,0);
  auStack_3d8._28_4_ = 0.0;
  auStack_3d8._24_4_ = 0.0;
  auStack_3d8._20_4_ = (void *)0x0;
  auStack_3d8._16_4_ = (void *)0x0;
  value_22.m_XMin =
       (float)func_0x00ae90c0(auStack_3d8 + 0x10,fVar13 + 64.0,fVar14 + -2.0,0x43480000,uVar5,0);
  value_22.m_YMin = (float)extraout_var_x00129._0_4_;
  value_22.m_Width = (float)extraout_var_x00129._4_4_;
  value_22.m_Height = (float)extraout_var_x00129._8_4_;
  if (pFVar23 == (FrUIText *)0x0) {
    value_22.m_XMin = (float)func_0x00bbf674();
    value_22.m_YMin = (float)extraout_var_x00130._0_4_;
    value_22.m_Width = (float)extraout_var_x00130._4_4_;
    value_22.m_Height = (float)extraout_var_x00130._8_4_;
  }
  FrUIText::set_Rect(pFVar23,value_22,(void *)auStack_3d8._16_4_);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->customizeImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pNVar7 = __this->navigationBar;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pNVar7,(void *)0x0);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->mTitleFrame = pUVar6;
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e651c4 + 0x50) + 4);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  pUVar6 = __this->mTitleFrame;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3d8,(void *)0x0);
    value_23.m_XMin = (float)func_0x00bbf674();
    value_23.m_YMin = (float)extraout_var_x00131._0_4_;
    value_23.m_Width = (float)extraout_var_x00131._4_4_;
    value_23.m_Height = (float)extraout_var_x00131._8_4_;
  }
  else {
    value_23 = UIImage::GetObjectRect((UIImage *)auStack_3d8,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_23,(void *)auStack_3d8._0_4_);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->mTitleFrame;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_3f8 + 0x10),(int)ui,0,0,(void *)0x3);
  pvStack_110 = (void *)auStack_3f8._16_4_;
  fStack_10c = fStack_3e4;
  fStack_108 = fStack_3e0;
  fStack_104 = fStack_3dc;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->mTitleBG = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,4,(void *)0x0);
  pUVar6 = __this->mTitleBG;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_3f8,(void *)0x0);
    value_24.m_XMin = (float)func_0x00bbf674();
    value_24.m_YMin = (float)extraout_var_x00132._0_4_;
    value_24.m_Width = (float)extraout_var_x00132._4_4_;
    value_24.m_Height = (float)extraout_var_x00132._8_4_;
  }
  else {
    value_24 = UIImage::GetObjectRect((UIImage *)auStack_3f8,pUVar6);
  }
  uVar78 = 0;
  UIImage::set_Rect(pUVar6,value_24,(void *)auStack_3f8._0_4_);
  pUVar6 = __this->mTitleBG;
  uVar5 = func_0x00ae9298(&pvStack_110,0);
  uVar22 = func_0x00ae92b8(&pvStack_110,0);
  uStack_3fc = 0;
  pvStack_400 = (void *)0x0;
  auVar59._0_4_ = func_0x00ae916c(&pvStack_400,uVar5,uVar22,0,auStack_3f8._12_4_,uVar78);
  auVar59._4_12_ = extraout_var_x00133;
  UVar46 = auVar59._0_8_;
  if (pUVar6 == (UIImage *)0x0) {
    auVar60._0_4_ = func_0x00bbf674();
    auVar60._4_12_ = extraout_var_x00134;
    UVar46 = auVar60._0_8_;
  }
  UIImage::SetSize(pUVar6,UVar46,pvStack_400);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_420 + 0x10),(int)ui,0,0,(void *)0x34);
  pvStack_120 = (void *)auStack_420._16_4_;
  pvStack_11c = pvStack_40c;
  uStack_118 = uStack_408;
  uStack_114 = uStack_404;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_25.m_YMin = (float)extraout_var_x00135._0_4_;
  value_25.m_Width = (float)extraout_var_x00135._4_4_;
  value_25.m_Height = (float)extraout_var_x00135._8_4_;
  value_25.m_XMin = extraout_s0_14;
  FrUIText::_ctor(pFVar23,(void *)0x0);
  pvVar36 = pvStack_120;
  __this->mTitleText = pFVar23;
  if (pFVar23 == (FrUIText *)0x0) {
    value_25.m_XMin = (float)func_0x00bbf674();
    value_25.m_YMin = (float)extraout_var_x00136._0_4_;
    value_25.m_Width = (float)extraout_var_x00136._4_4_;
    value_25.m_Height = (float)extraout_var_x00136._8_4_;
  }
  FrUIText::set_Rect(pFVar23,value_25,pvVar36);
  pFVar23 = __this->mTitleText;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x144);
  color_08.r = (float)func_0x00ae9298(&pvStack_120,0);
  color_08.g = (float)extraout_var_x00137._0_4_;
  color_08.b = (float)extraout_var_x00137._4_4_;
  color_08.a = (float)extraout_var_x00137._8_4_;
  fVar13 = extraout_s4_17;
  if (pFVar23 == (FrUIText *)0x0) {
    color_08.r = (float)func_0x00bbf674();
    color_08.g = (float)extraout_var_x00138._0_4_;
    color_08.b = (float)extraout_var_x00138._4_4_;
    color_08.a = (float)extraout_var_x00138._8_4_;
    fVar13 = extraout_s4_18;
  }
  FrUIText::Set(pFVar23,_DAT_00e71008,_DAT_00e6d0a0,color_08,fVar13,pvVar36);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_420,(int)ui,0,0,(void *)0x35);
  pvStack_130 = (void *)auStack_420._0_4_;
  pvStack_12c = (void *)auStack_420._4_4_;
  pAStack_128 = (Anim *)auStack_420._8_4_;
  pFStack_124 = (Frame *)auStack_420._12_4_;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  value_26.m_YMin = (float)extraout_var_x00139._0_4_;
  value_26.m_Width = (float)extraout_var_x00139._4_4_;
  value_26.m_Height = (float)extraout_var_x00139._8_4_;
  value_26.m_XMin = extraout_s0_15;
  FrUIText::_ctor(pFVar23,(void *)0x0);
  pvVar36 = pvStack_130;
  __this->mLevelText = pFVar23;
  if (pFVar23 == (FrUIText *)0x0) {
    value_26.m_XMin = (float)func_0x00bbf674();
    value_26.m_YMin = (float)extraout_var_x00140._0_4_;
    value_26.m_Width = (float)extraout_var_x00140._4_4_;
    value_26.m_Height = (float)extraout_var_x00140._8_4_;
  }
  FrUIText::set_Rect(pFVar23,value_26,pvVar36);
  pFVar23 = __this->mLevelText;
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x134);
  color_09.r = (float)func_0x00ae9298(&pvStack_130,0);
  color_09.g = (float)extraout_var_x00141._0_4_;
  color_09.b = (float)extraout_var_x00141._4_4_;
  color_09.a = (float)extraout_var_x00141._8_4_;
  fVar13 = extraout_s4_19;
  if (pFVar23 == (FrUIText *)0x0) {
    color_09.r = (float)func_0x00bbf674();
    color_09.g = (float)extraout_var_x00142._0_4_;
    color_09.b = (float)extraout_var_x00142._4_4_;
    color_09.a = (float)extraout_var_x00142._8_4_;
    fVar13 = extraout_s4_20;
  }
  FrUIText::Set(pFVar23,_DAT_00e71008,_DAT_00e71010,color_09,fVar13,pvVar36);
  uVar5 = _DAT_00e651d8;
  func_0x00b89484(_DAT_00e651d8);
  piVar20 = (int *)func_0x00bd28a4(uVar5,4);
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if (piVar20 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pFVar23 != (FrUIText *)0x0) &&
     (iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18)), iVar37 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar20[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar20[4] = (int)pFVar23;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if ((pFVar23 != (FrUIText *)0x0) &&
     (iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18)), iVar37 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar20[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar20[5] = (int)pFVar23;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if ((pFVar23 != (FrUIText *)0x0) &&
     (iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18)), iVar37 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar20[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar20[6] = (int)pFVar23;
  pFVar23 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar23,(void *)0x0);
  if ((pFVar23 != (FrUIText *)0x0) &&
     (iVar37 = func_0x00bcd4d4(pFVar23,*(undefined4 *)(*piVar20 + 0x18)), iVar37 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar20[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar20[7] = (int)pFVar23;
  __this->mPropertiesTexts = piVar20;
  uVar9 = 0;
  do {
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    value_27 = UnitUI::GetModulePositionRect
                         ((UnitUI *)auStack_180,(int)ui,0,0,(void *)(uVar9 + 0x36));
    pvStack_140 = (void *)auStack_180._0_4_;
    pvStack_13c = (void *)auStack_180._4_4_;
    pAStack_138 = (Anim *)auStack_180._8_4_;
    pUStack_134 = (UISpriteX *)auStack_180._12_4_;
    pvVar36 = __this->mPropertiesTexts;
    if (pvVar36 == (void *)0x0) {
      value_27.m_XMin = (float)func_0x00bbf674();
      value_27.m_YMin = (float)extraout_var_x00143._0_4_;
      value_27.m_Width = (float)extraout_var_x00143._4_4_;
      value_27.m_Height = (float)extraout_var_x00143._8_4_;
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      value_27.m_XMin = (float)func_0x00bbf534(uVar5,0);
      value_27.m_YMin = (float)extraout_var_x00144._0_4_;
      value_27.m_Width = (float)extraout_var_x00144._4_4_;
      value_27.m_Height = (float)extraout_var_x00144._8_4_;
    }
    pvVar10 = pvStack_140;
    pFVar23 = *(FrUIText **)((int)pvVar36 + uVar9 * 4 + 0x10);
    if (pFVar23 == (FrUIText *)0x0) {
      value_27.m_XMin = (float)func_0x00bbf674();
      value_27.m_YMin = (float)extraout_var_x00145._0_4_;
      value_27.m_Width = (float)extraout_var_x00145._4_4_;
      value_27.m_Height = (float)extraout_var_x00145._8_4_;
    }
    FrUIText::set_Rect(pFVar23,value_27,pvVar10);
    pvVar36 = __this->mPropertiesTexts;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pFVar23 = *(FrUIText **)((int)pvVar36 + uVar9 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar44 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    color_10.r = (float)func_0x00ae9298(&pvStack_140,0);
    color_10.g = (float)extraout_var_x00146._0_4_;
    color_10.b = (float)extraout_var_x00146._4_4_;
    color_10.a = (float)extraout_var_x00146._8_4_;
    fVar13 = extraout_s4_21;
    if (pFVar23 == (FrUIText *)0x0) {
      color_10.r = (float)func_0x00bbf674();
      color_10.g = (float)extraout_var_x00147._0_4_;
      color_10.b = (float)extraout_var_x00147._4_4_;
      color_10.a = (float)extraout_var_x00147._8_4_;
      fVar13 = extraout_s4_22;
    }
    FrUIText::Set(pFVar23,_DAT_00e71008,pSVar44,color_10,fVar13,pvVar36);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 4);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->mTitleBG;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pFVar23 = __this->mTitleText;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pFVar23,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pFVar23 = __this->mLevelText;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = 0;
  UIManager::Add(pUVar38,(UIControl *)pFVar23,(void *)0x0);
  pvVar36 = __this->mPropertiesTexts;
  while( true ) {
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar36 + 0xc) <= (int)uVar9) break;
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar39 = *(UIControl **)((int)pvVar36 + uVar9 * 4 + 0x10);
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar38 = pUVar35->m_UIManager;
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,pUVar39,(void *)0x0);
    uVar9 = uVar9 + 1;
  }
  auStack_180._4_4_ = (void *)0x4;
  auStack_180._0_4_ = (void *)0x2;
  uVar9 = 0;
  uVar5 = func_0x00bd2970(_DAT_00e651d0,auStack_180,0);
  __this->mSuitIcon = uVar5;
  pCVar17 = (CustomizeUI *)0x3b;
  pvVar36 = extraout_r2_11;
  do {
    uVar40 = 0;
    pCVar18 = pCVar17;
    index = pCVar17;
    do {
      iVar37 = __this->mSuitIcon;
      pUVar6 = CreateImg(pCVar18,(int)index,pvVar36);
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(UIImage **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10) = pUVar6;
      pUVar35 = __this->stateMgr;
      if (pUVar35 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar37 = __this->mSuitIcon;
      pUVar38 = pUVar35->m_UIManager;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar39 = *(UIControl **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar38 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar38,pUVar39,(void *)0x0);
      iVar37 = __this->mSuitIcon;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar39 = *(UIControl **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar39 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar39,false,(void *)0x0);
      uVar40 = uVar40 + 1;
      index = (CustomizeUI *)((int)&index->klass + 1);
      pCVar18 = extraout_r0;
      pvVar36 = extraout_r2_12;
    } while (uVar40 != 4);
    uVar9 = uVar9 + 1;
    pCVar17 = (CustomizeUI *)&pCVar17->monitor;
  } while (uVar9 != 2);
  auStack_180._4_4_ = (void *)0x7;
  auStack_180._0_4_ = (void *)0x2;
  uVar5 = func_0x00bd2970(_DAT_00e651d0,auStack_180,0);
  __this->mLevelIcon = uVar5;
  uVar9 = 0;
  do {
    uVar40 = 0;
    do {
      iVar37 = __this->mLevelIcon;
      pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(UIImage **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10) = pUVar6;
      iVar37 = __this->mLevelIcon;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = *(UIImage **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar6 == (UIImage *)0x0) {
        func_0x00bbf674();
      }
      UIImage::AddObject(pUVar6,ui,0,uVar9 + 0x43,(void *)0x0);
      iVar37 = __this->mLevelIcon;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      piVar20 = *(int **)(iVar37 + 8);
      if (*piVar20 == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        piVar20 = *(int **)(iVar37 + 8);
      }
      if (piVar20[2] == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pvVar36 = *(void **)(iVar37 + 0x10);
      if (pvVar36 == (void *)0x0) {
        func_0x00bbf674();
      }
      UIImage::GetObjectRect((UIImage *)auStack_180,pvVar36);
      pvStack_150 = (void *)auStack_180._0_4_;
      pvStack_14c = (void *)auStack_180._4_4_;
      pAStack_148 = (Anim *)auStack_180._8_4_;
      pUStack_144 = (UISpriteX *)auStack_180._12_4_;
      iVar37 = __this->mLevelIcon;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar6 = *(UIImage **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      fVar13 = (float)func_0x00ae9cac(&pvStack_150,0);
      fVar14 = (float)func_0x00ae9298(&pvStack_150,0);
      fVar15 = (float)VectorSignedToFloat(uVar40,(byte)(in_fpscr >> 0x16) & 3);
      uVar5 = func_0x00ae9cbc(&pvStack_150,0);
      uVar22 = func_0x00ae9298(&pvStack_150,0);
      uVar78 = func_0x00ae92b8(&pvStack_150,0);
      auStack_190._12_4_ = (Frame *)0x0;
      auStack_190._8_4_ = (Anim *)0x0;
      auStack_190._4_4_ = (void *)0x0;
      auStack_190._0_4_ = (void *)0x0;
      value_28.m_XMin =
           (float)func_0x00ae90c0(auStack_190,fVar13 + fVar15 * (fVar14 + 5.0),uVar5,uVar22,uVar78,0
                                 );
      value_28.m_YMin = (float)extraout_var_x00148._0_4_;
      value_28.m_Width = (float)extraout_var_x00148._4_4_;
      value_28.m_Height = (float)extraout_var_x00148._8_4_;
      if (pUVar6 == (UIImage *)0x0) {
        value_28.m_XMin = (float)func_0x00bbf674();
        value_28.m_YMin = (float)extraout_var_x00149._0_4_;
        value_28.m_Width = (float)extraout_var_x00149._4_4_;
        value_28.m_Height = (float)extraout_var_x00149._8_4_;
      }
      UIImage::set_Rect(pUVar6,value_28,(void *)auStack_190._0_4_);
      pUVar35 = __this->stateMgr;
      if (pUVar35 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar37 = __this->mLevelIcon;
      pUVar38 = pUVar35->m_UIManager;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar39 = *(UIControl **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar38 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar38,pUVar39,(void *)0x0);
      iVar37 = __this->mLevelIcon;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar39 = *(UIControl **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar39 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar39,true,(void *)0x0);
      uVar40 = uVar40 + 1;
    } while (uVar40 != 7);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 2);
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->mGunIcon = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,1,0,(void *)0x0);
  pUVar6 = __this->mGunIcon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)auStack_180,(void *)0x0);
    value_29.m_XMin = (float)func_0x00bbf674();
    value_29.m_YMin = (float)extraout_var_x00150._0_4_;
    value_29.m_Width = (float)extraout_var_x00150._4_4_;
    value_29.m_Height = (float)extraout_var_x00150._8_4_;
  }
  else {
    value_29 = UIImage::GetObjectRect((UIImage *)auStack_180,pUVar6);
  }
  UIImage::set_Rect(pUVar6,value_29,(void *)auStack_180._0_4_);
  pUVar6 = __this->mGunIcon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar6,false,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->mGunIcon;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uVar22 = 0;
  UnitUI::GetModulePositionRect((UnitUI *)auStack_190,(int)ui,0,0,(void *)0x12);
  uVar5 = auStack_190._0_4_;
  auStack_1a0._8_4_ = (void *)0x0;
  auStack_1a0._4_4_ = (void *)0x0;
  auStack_1a0._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1a0,0xbeffe586,0x3c8d84ee,0x4067b9bb,0,uVar22);
  auStack_1b0._8_4_ = (void *)0x0;
  auStack_1b0._4_4_ = (void *)0x0;
  auStack_1b0._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1b0,0x3f99999a,0x3f99999a,0x3f99999a,0);
  auStack_1c0._8_4_ = (Anim *)0x0;
  auStack_1c0._4_4_ = (void *)0x0;
  auStack_1c0._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1c0,0,0x43160000,0,0);
  pUVar24 = (UIAvatar3D *)func_0x00bcd2dc(_DAT_00e651e0);
  rect.m_YMin = (float)extraout_var_x00151._0_4_;
  rect.m_Width = (float)extraout_var_x00151._4_4_;
  rect.m_Height = (float)extraout_var_x00151._8_4_;
  rect.m_XMin = extraout_s0_16;
  scale.y = (float)extraout_s8;
  scale.x = (float)extraout_s7_05;
  scale.z = extraout_s9;
  rotation_00.y = (float)extraout_s11;
  rotation_00.x = (float)extraout_s10;
  rotation_00.z = extraout_s12;
  UVar47.y = (float)extraout_s5_05;
  UVar47.x = (float)extraout_s4_23;
  UVar47.z = extraout_s6_05;
  UIAvatar3D::_ctor(pUVar24,rect,UVar47,scale,rotation_00,(void *)uVar5);
  __this->avatarFrame = pUVar24;
  if (pUVar24 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  UIAvatar3D::UpdateAnimation(pUVar24,(void *)0x0);
  pUVar24 = __this->avatarFrame;
  if (pUVar24 == (UIAvatar3D *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar24->klass + 0x124))(pUVar24,*(undefined4 *)((int)pUVar24->klass + 0x128));
  InitNavList(__this,method_01);
  pUVar25 = (UISliderAvatar *)func_0x00bcd2dc(_DAT_00e651e4);
  UISliderAvatar::_ctor(pUVar25,(void *)0x0);
  __this->swapAvatar = pUVar25;
  if (pUVar25 == (UISliderAvatar *)0x0) {
    func_0x00bbf674();
  }
  UISliderAvatar::Create(pUVar25,ui,(void *)0x0);
  uVar5 = _DAT_00e65190;
  func_0x00b89484(_DAT_00e65190);
  pvVar36 = (void *)func_0x00bd28a4(uVar5,6);
  __this->tagNavImg = pvVar36;
  iVar37 = 4;
  while( true ) {
    uVar9 = iVar37 - 4;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar36 + 0xc) <= (int)uVar9) break;
    piVar20 = __this->tagNavImg;
    pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    if (piVar20 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UIImage *)0x0) &&
       (iVar41 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar20 + 0x18)), iVar41 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)piVar20[3] <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar20[iVar37] = (int)pUVar6;
    pvVar36 = __this->tagNavImg;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar36 + iVar37 * 4);
    if (pUVar6 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar6,ui,0,iVar37 + 0x14,(void *)0x0);
    pvVar36 = __this->tagNavImg;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar9 = iVar37 - 4;
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar6 = *(UIImage **)((int)pvVar36 + iVar37 * 4);
    pvVar36 = __this->tagNavImg;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar36 = *(void **)((int)pvVar36 + iVar37 * 4);
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    value_30 = UIImage::GetObjectRect((UIImage *)auStack_180,pvVar36);
    if (pUVar6 == (UIImage *)0x0) {
      value_30.m_XMin = (float)func_0x00bbf674();
      value_30.m_YMin = (float)extraout_var_x00152._0_4_;
      value_30.m_Width = (float)extraout_var_x00152._4_4_;
      value_30.m_Height = (float)extraout_var_x00152._8_4_;
    }
    UIImage::set_Rect(pUVar6,value_30,(void *)auStack_180._0_4_);
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar36 = __this->tagNavImg;
    pUVar38 = pUVar35->m_UIManager;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar39 = *(UIControl **)((int)pvVar36 + iVar37 * 4);
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,pUVar39,(void *)0x0);
    pvVar36 = __this->tagNavImg;
    iVar37 = iVar37 + 1;
  }
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  __this->selectTagNavImg = pUVar6;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,0,0x17,(void *)0x0);
  pvVar36 = __this->tagNavImg;
  bVar3 = __this->curTag;
  pUVar6 = __this->selectTagNavImg;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) <= (uint)bVar3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pvVar36 = *(void **)((int)pvVar36 + (uint)bVar3 * 4 + 0x10);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_31 = UIImage::get_Rect((UIImage *)auStack_180,pvVar36);
  if (pUVar6 == (UIImage *)0x0) {
    value_31.m_XMin = (float)func_0x00bbf674();
    value_31.m_YMin = (float)extraout_var_x00153._0_4_;
    value_31.m_Width = (float)extraout_var_x00153._4_4_;
    value_31.m_Height = (float)extraout_var_x00153._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_31,(void *)auStack_180._0_4_);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->selectTagNavImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar8 = __this->packTxtBtn;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar8,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->packFlagImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar8 = __this->iapTxtBtn;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar8,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->iapFlagImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  uVar9 = 0;
  do {
    uVar40 = 0;
    do {
      iVar37 = __this->compareImg;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar43 = *(UIControlVisible **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      auStack_180._4_4_ = (void *)0x0;
      auStack_180._0_4_ = (void *)0x0;
      auVar61._0_4_ = func_0x00ae916c(auStack_180,0x41200000,0,0);
      auVar61._4_12_ = extraout_var_x00154;
      UVar46 = auVar61._0_8_;
      if (pUVar43 == (UIControlVisible *)0x0) {
        auVar62._0_4_ = func_0x00bbf674();
        auVar62._4_12_ = extraout_var_x00155;
        UVar46 = auVar62._0_8_;
      }
      uVar5 = 0;
      UIControlVisible::SetClipOffs(pUVar43,0,UVar46,(void *)auStack_180._0_4_);
      iVar37 = __this->compareImg;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
      }
      pUVar43 = *(UIControlVisible **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      auStack_190._4_4_ = (void *)0x0;
      auStack_190._0_4_ = (void *)0x0;
      auVar63._0_4_ = func_0x00ae916c(auStack_190,0,0,0,uVar5);
      auVar63._4_12_ = extraout_var_x00156;
      UVar46 = auVar63._0_8_;
      if (pUVar43 == (UIControlVisible *)0x0) {
        auVar64._0_4_ = func_0x00bbf674();
        auVar64._4_12_ = extraout_var_x00157;
        UVar46 = auVar64._0_8_;
      }
      uVar5 = 0;
      UIControlVisible::SetClipOffs(pUVar43,1,UVar46,(void *)auStack_190._0_4_);
      iVar37 = __this->compareImg;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
      }
      pUVar43 = *(UIControlVisible **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      auStack_1a0._4_4_ = (void *)0x0;
      auStack_1a0._0_4_ = (void *)0x0;
      auVar65._0_4_ = func_0x00ae916c(auStack_1a0,0xc1200000,0,0,uVar5);
      auVar65._4_12_ = extraout_var_x00158;
      UVar46 = auVar65._0_8_;
      if (pUVar43 == (UIControlVisible *)0x0) {
        auVar66._0_4_ = func_0x00bbf674();
        auVar66._4_12_ = extraout_var_x00159;
        UVar46 = auVar66._0_8_;
      }
      uVar5 = 0;
      UIControlVisible::SetClipOffs(pUVar43,2,UVar46,(void *)auStack_1a0._0_4_);
      iVar37 = __this->compareImg;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar22 = func_0x00bc04b4();
        func_0x00bbf534(uVar22,0);
      }
      pUVar43 = *(UIControlVisible **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      auStack_1b0._4_4_ = (void *)0x0;
      auStack_1b0._0_4_ = (void *)0x0;
      auVar67._0_4_ = func_0x00ae916c(auStack_1b0,0,0,0,uVar5);
      auVar67._4_12_ = extraout_var_x00160;
      UVar46 = auVar67._0_8_;
      if (pUVar43 == (UIControlVisible *)0x0) {
        auVar68._0_4_ = func_0x00bbf674();
        auVar68._4_12_ = extraout_var_x00161;
        UVar46 = auVar68._0_8_;
      }
      UIControlVisible::SetClipOffs(pUVar43,3,UVar46,(void *)auStack_1b0._0_4_);
      pUVar35 = __this->stateMgr;
      if (pUVar35 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      iVar37 = __this->compareImg;
      pUVar38 = pUVar35->m_UIManager;
      if (iVar37 == 0) {
        func_0x00bbf674();
      }
      puVar19 = *(uint **)(iVar37 + 8);
      if (*puVar19 <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
        puVar19 = *(uint **)(iVar37 + 8);
      }
      uVar42 = puVar19[2];
      if (uVar42 <= uVar40) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar39 = *(UIControl **)(iVar37 + (uVar9 * uVar42 + uVar40) * 4 + 0x10);
      if (pUVar38 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar38,pUVar39,(void *)0x0);
      uVar40 = uVar40 + 1;
    } while (uVar40 != 4);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 3);
  uVar9 = 0;
  uVar40 = 0;
  do {
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar36 = __this->compareTitleImg;
    pUVar38 = pUVar35->m_UIManager;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar39 = *(UIControl **)((int)pvVar36 + uVar9 * 4 + 0x10);
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,pUVar39,(void *)0x0);
    uVar9 = uVar9 + 1;
  } while (uVar9 != 3);
  while( true ) {
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar38 = pUVar35->m_UIManager;
    if (2 < (int)uVar40) break;
    pvVar36 = __this->compareTxt;
    if (pvVar36 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar36 + 0xc) <= uVar40) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar39 = *(UIControl **)((int)pvVar36 + uVar40 * 4 + 0x10);
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,pUVar39,(void *)0x0);
    uVar40 = uVar40 + 1;
  }
  pUVar24 = __this->avatarFrame;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar24,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar25 = __this->swapAvatar;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar25,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar8 = __this->refuelTxtBtn;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar8,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->refuelFlagImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  pUVar26 = (UIDialog *)func_0x00bcd2dc(_DAT_00e651e8);
  UIDialog::_ctor(pUVar26,pUVar35,1,(void *)0x0);
  __this->mDescription = pUVar26;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::Create(pUVar26,(void *)0x0);
  pUVar26 = __this->mDescription;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar26->klass + 0x124))(pUVar26,*(undefined4 *)((int)pUVar26->klass + 0x128));
  pUVar26 = __this->mDescription;
  if (((*(byte *)(_DAT_00e651c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651c4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = *(undefined2 *)(*(int *)(_DAT_00e651c4 + 0x50) + 6);
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddBGFrame(pUVar26,ui,0,(byte)uVar1,(byte)((ushort)uVar1 >> 8),(void *)0x0);
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar36 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar36 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar36 + 0xc);
  }
  *(undefined1 *)((int)pvVar36 + 0x10) = 0x15;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar36 + 0x11) = 0x49;
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar10 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar10 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar10 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar10 + 0xc);
  }
  *(undefined1 *)((int)pvVar10 + 0x10) = 0x14;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar10 + 0x11) = 0x4a;
  uVar5 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar11 = (void *)func_0x00bd28a4(uVar5,2);
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = *(uint *)((int)pvVar11 + 0xc);
  if (uVar9 == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    uVar9 = *(uint *)((int)pvVar11 + 0xc);
  }
  *(undefined1 *)((int)pvVar11 + 0x10) = 0x13;
  if (uVar9 < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  *(undefined1 *)((int)pvVar11 + 0x11) = 0x45;
  pUVar26 = __this->mDescription;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar26,0,0,ui,0,pvVar36,(void *)0x0);
  pUVar26 = __this->mDescription;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar26,0,1,ui,0,pvVar10,(void *)0x0);
  pUVar26 = __this->mDescription;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::AddButton(pUVar26,0,2,ui,0,pvVar11,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_180,(int)ui,0,0,(void *)0x32);
  fStack_160 = (float)auStack_180._0_4_;
  pvStack_15c = (void *)auStack_180._4_4_;
  pAStack_158 = (Anim *)auStack_180._8_4_;
  pUStack_154 = (UISpriteX *)auStack_180._12_4_;
  pUVar26 = __this->mDescription;
  pvVar36 = (void *)func_0x00ae9118(&fStack_160,0);
  func_0x00ae9138(&fStack_160,0);
  func_0x00ae9298(&fStack_160,0);
  color_11.r = (float)func_0x00ae92b8(&fStack_160,0);
  color_11.g = (float)extraout_var_x00162._0_4_;
  color_11.b = (float)extraout_var_x00162._4_4_;
  color_11.a = (float)extraout_var_x00162._8_4_;
  if (pUVar26 == (UIDialog *)0x0) {
    color_11.r = (float)func_0x00bbf674();
    color_11.g = (float)extraout_var_x00163._0_4_;
    color_11.b = (float)extraout_var_x00163._4_4_;
    color_11.a = (float)extraout_var_x00163._8_4_;
  }
  UIDialog::SetTextShowRect(pUVar26,color_11.r,color_11.g,color_11.b,color_11.a,pvVar36);
  pUVar26 = __this->mDescription;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color_11.r = (float)func_0x00ba83b8();
    color_11.g = (float)extraout_var_x00164._0_4_;
    color_11.b = (float)extraout_var_x00164._4_4_;
    color_11.a = (float)extraout_var_x00164._8_4_;
  }
  iVar37 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x154);
  pvVar36 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x158);
  if (pUVar26 == (UIDialog *)0x0) {
    color_11.r = (float)func_0x00bbf674();
    color_11.g = (float)extraout_var_x00165._0_4_;
    color_11.b = (float)extraout_var_x00165._4_4_;
    color_11.a = (float)extraout_var_x00165._8_4_;
  }
  UIDialog::SetText(pUVar26,_DAT_00e71008,_DAT_00e71014,color_11,iVar37,pvVar36);
  pUVar26 = __this->mDescription;
  if (pUVar26 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIDialog::SetBlock(pUVar26,false,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar26 = __this->mDescription;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar26,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar36 = pRVar4->vUI;
  if (pvVar36 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar36 + 0xc) < 0x12) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar27 = (UINumeric *)func_0x00bcd2dc(_DAT_00e651ec);
  fVar13 = extraout_s0_17;
  UINumeric::_ctor(pUVar27,(void *)0x0);
  __this->upPriceNum = pUVar27;
  if (pUVar27 == (UINumeric *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  UINumeric::set_AlignStyle(pUVar27,1,(void *)0x0);
  pUVar27 = __this->upPriceNum;
  if (pUVar27 == (UINumeric *)0x0) {
    fVar13 = (float)func_0x00bbf674();
  }
  UINumeric::set_SpacingOffsetX(pUVar27,fVar13,(void *)0xc0e00000);
  pUVar27 = __this->upPriceNum;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value_32 = UnitUI::GetModulePositionRect((UnitUI *)auStack_190,(int)ui,0,0,(void *)0x3a);
  if (pUVar27 == (UINumeric *)0x0) {
    value_32.m_XMin = (float)func_0x00bbf674();
    value_32.m_YMin = (float)extraout_var_x00166._0_4_;
    value_32.m_Width = (float)extraout_var_x00166._4_4_;
    value_32.m_Height = (float)extraout_var_x00166._8_4_;
  }
  UINumeric::set_Rect(pUVar27,value_32,(void *)auStack_190._0_4_);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar27 = __this->upPriceNum;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar27,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar6 = __this->equipBGImg;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar6,(void *)0x0);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIManager;
  pUVar12 = __this->equipBtn;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar12,(void *)0x0);
  pUVar28 = (UISliderTag *)func_0x00bcd2dc(_DAT_00e651f0);
  UISliderTag::_ctor(pUVar28,(void *)0x0);
  __this->swapTag = pUVar28;
  if (pUVar28 == (UISliderTag *)0x0) {
    func_0x00bbf674();
  }
  UISliderTag::Create(pUVar28,ui,0,(void *)0x0);
  ResetUITag(__this,method_02);
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  pUVar28 = __this->swapTag;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pUVar28,(void *)0x0);
  pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar12,(void *)0x0);
  __this->twitterImg = pUVar12;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui,0,0x54,(void *)0x0);
  pUVar12 = __this->twitterImg;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,ui,0,0x56,(void *)0x0);
  pUVar12 = __this->twitterImg;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_33 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1a0,(int)pUVar12,(void *)0x0);
  if (pUVar12 == (UIClickButton *)0x0) {
    value_33.m_XMin = (float)func_0x00bbf674();
    value_33.m_YMin = (float)extraout_var_x00167._0_4_;
    value_33.m_Width = (float)extraout_var_x00167._4_4_;
    value_33.m_Height = (float)extraout_var_x00167._8_4_;
  }
  UIClickButton::set_Rect(pUVar12,value_33,(void *)auStack_1a0._0_4_);
  pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
  UIClickButton::_ctor(pUVar12,(void *)0x0);
  __this->facebookImg = pUVar12;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui,0,0x55,(void *)0x0);
  pUVar12 = __this->facebookImg;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,ui,0,0x57,(void *)0x0);
  pUVar12 = __this->facebookImg;
  if (pUVar12 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  value_34 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_1b0,(int)pUVar12,(void *)0x0);
  if (pUVar12 == (UIClickButton *)0x0) {
    value_34.m_XMin = (float)func_0x00bbf674();
    value_34.m_YMin = (float)extraout_var_x00168._0_4_;
    value_34.m_Width = (float)extraout_var_x00168._4_4_;
    value_34.m_Height = (float)extraout_var_x00168._8_4_;
  }
  UIClickButton::set_Rect(pUVar12,value_34,(void *)auStack_1b0._0_4_);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar29 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  if (pGVar29->openfreemithril != false) {
    pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar12,(void *)0x0);
    __this->freeGotMithrilImg = pUVar12;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui,0,0x5a,(void *)0x0);
    pUVar12 = __this->freeGotMithrilImg;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,ui,0,0x5a,(void *)0x0);
    pUVar12 = __this->freeGotMithrilImg;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_35 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_180,(int)pUVar12,(void *)0x0);
    if (pUVar12 == (UIClickButton *)0x0) {
      value_35.m_XMin = (float)func_0x00bbf674();
      value_35.m_YMin = (float)extraout_var_x00169._0_4_;
      value_35.m_Width = (float)extraout_var_x00169._4_4_;
      value_35.m_Height = (float)extraout_var_x00169._8_4_;
    }
    UIClickButton::set_Rect(pUVar12,value_35,(void *)auStack_180._0_4_);
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar38 = pUVar35->m_UIManager;
    pUVar12 = __this->freeGotMithrilImg;
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,(UIControl *)pUVar12,(void *)0x0);
    pUVar12 = (UIClickButton *)func_0x00bcd2dc(_DAT_00e64fe4);
    UIClickButton::_ctor(pUVar12,(void *)0x0);
    __this->New = pUVar12;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,0,ui,0,0x5b,(void *)0x0);
    pUVar12 = __this->New;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject((UIButtonBase *)pUVar12,1,ui,0,0x5b,(void *)0x0);
    pUVar12 = __this->New;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    value_36 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_190,(int)pUVar12,(void *)0x0);
    if (pUVar12 == (UIClickButton *)0x0) {
      value_36.m_XMin = (float)func_0x00bbf674();
      value_36.m_YMin = (float)extraout_var_x00170._0_4_;
      value_36.m_Width = (float)extraout_var_x00170._4_4_;
      value_36.m_Height = (float)extraout_var_x00170._8_4_;
    }
    UIClickButton::set_Rect(pUVar12,value_36,(void *)auStack_190._0_4_);
    pUVar35 = __this->stateMgr;
    if (pUVar35 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar38 = pUVar35->m_UIManager;
    pUVar12 = __this->New;
    if (pUVar38 == (UIManager *)0x0) {
      func_0x00bbf674();
    }
    UIManager::Add(pUVar38,(UIControl *)pUVar12,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar29 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameApp::get_AppStatus(pGVar29,(void *)0x0);
    pUVar12 = __this->freeGotMithrilImg;
    if (pUVar12 == (UIClickButton *)0x0) {
      func_0x00bbf674();
    }
    if (bVar3 == 1) {
      UIControl::set_Visible((UIControl *)pUVar12,true,(void *)0x0);
      pUVar12 = __this->freeGotMithrilImg;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar12,true,(void *)0x0);
      pUVar12 = __this->New;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar12,true,(void *)0x0);
      pUVar12 = __this->New;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      value = true;
    }
    else {
      UIControl::set_Visible((UIControl *)pUVar12,false,(void *)0x0);
      pUVar12 = __this->freeGotMithrilImg;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Enable((UIControl *)pUVar12,false,(void *)0x0);
      pUVar12 = __this->New;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar12,false,(void *)0x0);
      pUVar12 = __this->New;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      value = false;
    }
    UIControl::set_Enable((UIControl *)pUVar12,value,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar29 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_08 = GameApp::GetUserState(pGVar29,(void *)0x0);
    if (__this_08 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UserState::GetRewardStatus(__this_08,(void *)0x0);
    if (bVar3 == 2) {
      pUVar12 = __this->New;
      if (pUVar12 == (UIClickButton *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible((UIControl *)pUVar12,false,(void *)0x0);
    }
  }
  pUVar35 = __this->stateMgr;
  pNVar30 = (NavigationMenuUI *)func_0x00bcd2dc(_DAT_00e651f4);
  NavigationMenuUI::_ctor(pNVar30,pUVar35,(void *)0x0);
  __this->navigationMenu = pNVar30;
  if (pNVar30 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  NavigationMenuUI::Create(pNVar30,(void *)0x0);
  pNVar30 = __this->navigationMenu;
  if (pNVar30 == (NavigationMenuUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pNVar30->klass + 0x124))(pNVar30,*(undefined4 *)((int)pNVar30->klass + 0x128));
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  pNVar30 = __this->navigationMenu;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pNVar30,(void *)0x0);
  pUVar35 = __this->stateMgr;
  pRVar31 = (RefuelUI *)func_0x00bcd2dc(_DAT_00e651f8);
  RefuelUI::_ctor(pRVar31,pUVar35,(void *)0x0);
  __this->refuel = pRVar31;
  if (pRVar31 == (RefuelUI *)0x0) {
    func_0x00bbf674();
  }
  RefuelUI::Create(pRVar31,(void *)0x0);
  pRVar31 = __this->refuel;
  if (pRVar31 == (RefuelUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pRVar31->klass + 0x11c))(pRVar31,*(undefined4 *)((int)pRVar31->klass + 0x120));
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  pRVar31 = __this->refuel;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pRVar31,(void *)0x0);
  pUVar35 = __this->stateMgr;
  pMVar32 = (MessageBoxUI *)func_0x00bcd2dc(_DAT_00e650c4);
  MessageBoxUI::_ctor(pMVar32,pUVar35,(void *)0x0);
  __this->msgUI = pMVar32;
  if (pMVar32 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  MessageBoxUI::Create(pMVar32,(void *)0x0);
  pMVar32 = __this->msgUI;
  if (pMVar32 == (MessageBoxUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pMVar32->klass + 0x11c))(pMVar32,*(undefined4 *)((int)pMVar32->klass + 0x120));
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  pMVar32 = __this->msgUI;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)pMVar32,(void *)0x0);
  pUVar35 = __this->stateMgr;
  __this_09 = (IAPUI *)func_0x00bcd2dc(_DAT_00e651fc);
  IAPUI::_ctor(__this_09,pUVar35,(void *)0x0);
  __this->iapUI = __this_09;
  pUVar35 = __this->stateMgr;
  if (pUVar35 == (UIStateManager *)0x0) {
    func_0x00bbf674();
    __this_09 = __this->iapUI;
  }
  pUVar38 = pUVar35->m_UIPopupManager;
  if (pUVar38 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar38,(UIControl *)__this_09,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71018,(void *)0x0);
  auStack_1a0._8_4_ = (void *)0x0;
  auStack_1a0._4_4_ = (void *)0x0;
  auStack_1a0._0_4_ = (void *)0x0;
  func_0x00ae7d38(auStack_1a0,0xbf0ccccd,0,0x40200000,0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar69 = UnityEngine.Quaternion::get_identity(auStack_180,(void *)0x0);
  uVar5 = extraout_s4_24;
  uVar22 = extraout_s5_06;
  uVar78 = extraout_s6_06;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar69.x = (float)func_0x00ba83b8();
    UVar69.y = (float)extraout_var_x00171._0_4_;
    UVar69.z = (float)extraout_var_x00171._4_4_;
    UVar69.w = (float)extraout_var_x00171._8_4_;
    uVar5 = extraout_s4_25;
    uVar22 = extraout_s5_07;
    uVar78 = extraout_s6_07;
  }
  uVar79 = 0;
  rotation.x = UVar69.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar78;
  rotation.z = (float)uVar22;
  pvVar36 = (void *)auStack_180._0_4_;
  pvVar10 = (void *)auStack_180._4_4_;
  pUVar33 = (UnityEngine_GameObject *)
            UnityEngine.Object::Instantiate
                      ((void *)0x0,original,UVar69._0_12_,rotation,(void *)auStack_1a0._0_4_);
  if ((pUVar33 == (UnityEngine_GameObject *)0x0) ||
     (((UnityEngine_Object *)pUVar33)->klass != _DAT_00e64608)) {
    __this->light = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->light = pUVar33;
    if (pUVar33 != (UnityEngine_GameObject *)0x0) goto LAB_00355da8;
  }
  func_0x00bbf674();
  pUVar33 = (UnityEngine_GameObject *)0x0;
LAB_00355da8:
  pUVar34 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0);
  auStack_1b0._8_4_ = (void *)0x0;
  auStack_1b0._4_4_ = (void *)0x0;
  auStack_1b0._0_4_ = (void *)0x0;
  auVar70._0_4_ =
       func_0x00ae7d38(auStack_1b0,0xbf0ccccd,0xbe4ccccd,0x40600000,0,pvVar36,pvVar10,
                       auStack_180._8_4_,auStack_180._12_4_,uVar79);
  auVar70._4_12_ = extraout_var_x00172;
  UVar47 = auVar70._0_12_;
  if (pUVar34 == (UnityEngine_Transform *)0x0) {
    auVar71._0_4_ = func_0x00bbf674();
    auVar71._4_12_ = extraout_var_x00173;
    UVar47 = auVar71._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar34,UVar47,(void *)auStack_1b0._0_4_);
  pUVar33 = __this->light;
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar34 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0);
  auStack_1c0._8_4_ = (Anim *)0x0;
  auStack_1c0._4_4_ = (void *)0x0;
  auStack_1c0._0_4_ = (void *)0x0;
  auVar72._0_4_ = func_0x00ae7d38(auStack_1c0,0x43870000,0,0,0);
  auVar72._4_12_ = extraout_var_x00174;
  UVar47 = auVar72._0_12_;
  if (pUVar34 == (UnityEngine_Transform *)0x0) {
    auVar73._0_4_ = func_0x00bbf674();
    auVar73._4_12_ = extraout_var_x00175;
    UVar47 = auVar73._0_12_;
  }
  UnityEngine.Transform::Rotate(pUVar34,UVar47,(void *)auStack_1c0._0_4_);
  pUVar33 = __this->light;
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar34 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0);
  fStack_1c8 = 0.0;
  fStack_1cc = 0.0;
  pvStack_1d0 = (void *)0x0;
  auVar74._0_4_ = func_0x00ae7d38(&pvStack_1d0,0x3f99999a,0x3f99999a,0x3f99999a,0);
  auVar74._4_12_ = extraout_var_x00176;
  UVar47 = auVar74._0_12_;
  if (pUVar34 == (UnityEngine_Transform *)0x0) {
    auVar75._0_4_ = func_0x00bbf674();
    auVar75._4_12_ = extraout_var_x00177;
    UVar47 = auVar75._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar34,UVar47,pvStack_1d0);
  pUVar33 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e7101c,(void *)0x0);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar34 = UnityEngine.GameObject::get_transform(pUVar33,(void *)0x0);
  fStack_1d8 = 0.0;
  pvStack_1dc = (void *)0x0;
  auStack_1f0._16_4_ = (void *)0x0;
  auVar76._0_4_ = func_0x00ae7d38(auStack_1f0 + 0x10,0xbf000000,0x3f800000,0,0);
  auVar76._4_12_ = extraout_var_x00178;
  UVar47 = auVar76._0_12_;
  if (pUVar34 == (UnityEngine_Transform *)0x0) {
    auVar77._0_4_ = func_0x00bbf674();
    auVar77._4_12_ = extraout_var_x00179;
    UVar47 = auVar77._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar34,UVar47,(void *)auStack_1f0._16_4_);
  rct.m_XMin = (float)func_0x00ae90c0(auStack_180 + 0x10,0x3def9db2,0,0x3f1eb852,0x3f800000,0);
  rct.m_YMin = (float)extraout_var_x00180._0_4_;
  rct.m_Width = (float)extraout_var_x00180._4_4_;
  rct.m_Height = (float)extraout_var_x00180._8_4_;
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    rct.m_XMin = (float)func_0x00bbf674();
    rct.m_YMin = (float)extraout_var_x00181._0_4_;
    rct.m_Width = (float)extraout_var_x00181._4_4_;
    rct.m_Height = (float)extraout_var_x00181._8_4_;
  }
  __this_10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar33,_DAT_00e68a8c);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    rct.m_XMin = (float)func_0x00ba83b8();
    rct.m_YMin = (float)extraout_var_x00182._0_4_;
    rct.m_Width = (float)extraout_var_x00182._4_4_;
    rct.m_Height = (float)extraout_var_x00182._8_4_;
  }
  value_37 = UIConstant::GetRectForScreenAdaptived2(auStack_190,rct,(void *)0x0);
  if (__this_10 == (WWWBehaviorScript *)0x0) {
    value_37.m_XMin = (float)func_0x00bbf674();
    value_37.m_YMin = (float)extraout_var_x00183._0_4_;
    value_37.m_Width = (float)extraout_var_x00183._4_4_;
    value_37.m_Height = (float)extraout_var_x00183._8_4_;
  }
  UnityEngine.Camera::set_rect((UnityEngine_Camera *)__this_10,value_37,(void *)auStack_190._0_4_);
  return;
}
