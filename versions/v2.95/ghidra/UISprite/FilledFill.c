// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__FilledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x56964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::FilledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  UnityEngine_Material **ppUVar1;
  UnityEngine_Material **ppUVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  UISprite *xy;
  UISprite *x;
  UIPanel *pUVar11;
  UIAtlas *pUVar12;
  UISprite *pUVar13;
  void *pvVar14;
  UISprite *extraout_r0_03;
  UISprite *extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  UISprite *__this_00;
  void *pvVar15;
  UISprite *extraout_r0_08;
  UISprite *extraout_r0_09;
  UISprite *extraout_r0_10;
  UISprite *extraout_r0_11;
  UISprite *extraout_r0_12;
  UISprite *pUVar16;
  void *extraout_r0_13;
  void *extraout_r0_14;
  UnityEngine_Material *extraout_r0_15;
  UnityEngine_Texture *extraout_r0_16;
  UISprite *extraout_r0_17;
  UISprite *extraout_r0_18;
  UnityEngine_Transform *method_00;
  UISprite *extraout_r0_19;
  float extraout_r0_20;
  float extraout_r0_21;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_22;
  float x_00;
  undefined4 uVar17;
  UISprite *extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 *puVar18;
  float fVar19;
  uint uVar20;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  int iVar21;
  void *method_01;
  UnityEngine_Material **ppUVar22;
  UISprite *pUVar23;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r1;
  int extraout_r1_00;
  UISprite *__this_01;
  int extraout_r2;
  int extraout_r2_00;
  void *method_05;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_06;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_02;
  float method_07;
  UnityEngine_Rect *method_08;
  UISprite *pUVar24;
  undefined *puVar25;
  UISprite *str1;
  UISprite *pUVar26;
  UISprite *offset;
  void *pvVar27;
  UISprite *unaff_r8;
  UISprite *unaff_r11;
  bool bVar28;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  UnityEngine_Vector2 v;
  undefined1 auVar30 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color UVar33;
  undefined1 auVar34 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar36 [16];
  float fVar29;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined1 extraout_var_25 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar40 [16];
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  undefined1 extraout_var_29 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar44 [16];
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_44 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_45 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_46 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_47 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_48 [12];
  undefined1 auVar50 [16];
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  undefined1 extraout_var_49 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_50 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_51 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_52 [12];
  undefined1 auVar55 [16];
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_55 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_56 [12];
  undefined1 auVar58 [16];
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float extraout_s2_59;
  float extraout_s2_60;
  float extraout_s2_61;
  float extraout_s2_62;
  float extraout_s2_63;
  float extraout_s2_64;
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 auVar59 [16];
  float extraout_s3;
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect rect;
  UnityEngine_Vector3 v_00;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_63 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  UnityEngine_Rect __this_09;
  undefined1 auVar63 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_67 [12];
  UnityEngine_Rect __this_11;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  UnityEngine_Color UVar67;
  undefined1 auVar68 [16];
  undefined1 extraout_var_68 [12];
  UnityEngine_Color c_00;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 extraout_var_69 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 extraout_var_70 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_71 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_72 [12];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 extraout_var_73 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_74 [12];
  undefined1 auVar87 [16];
  undefined1 extraout_var_75 [12];
  undefined1 auVar88 [16];
  float extraout_s1_65;
  float extraout_s1_66;
  float extraout_s1_67;
  float extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  undefined1 extraout_var_76 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_77 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_78 [12];
  undefined1 auVar91 [16];
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  undefined1 extraout_var_79 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_80 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_81 [12];
  undefined1 auVar94 [16];
  undefined1 extraout_var_82 [12];
  undefined1 auVar95 [16];
  undefined1 extraout_var_83 [12];
  undefined1 auVar96 [16];
  undefined1 extraout_var_84 [12];
  undefined1 auVar97 [16];
  undefined1 extraout_var_85 [12];
  undefined1 auVar98 [16];
  undefined1 extraout_var_86 [12];
  undefined1 auVar99 [16];
  undefined1 extraout_var_87 [12];
  undefined1 auVar100 [16];
  float extraout_s1_77;
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s2_77;
  float extraout_s2_78;
  float extraout_s2_79;
  float extraout_s2_80;
  float extraout_s2_81;
  float extraout_s2_82;
  float extraout_s2_83;
  float extraout_s2_84;
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 auVar103 [16];
  undefined1 extraout_var_x00100 [12];
  undefined1 extraout_var_x00101 [12];
  undefined1 extraout_var_x00102 [12];
  undefined1 extraout_var_x00103 [12];
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar104 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 uVar105;
  undefined8 uVar106;
  float fVar107;
  undefined8 uVar108;
  UnityEngine_Material *pUVar109;
  UnityEngine_Texture *pUVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  ulonglong uVar114;
  undefined8 uVar115;
  undefined8 uVar116;
  undefined8 uVar117;
  undefined8 uVar118;
  undefined4 uStackY_418;
  undefined4 uStackY_414;
  undefined8 uStackY_410;
  undefined4 *puStackY_404;
  int iStackY_400;
  undefined4 uStackY_3fc;
  UIAtlas ***pppUStackY_3f8;
  undefined4 uStackY_3f4;
  undefined4 uStackY_3f0;
  UnityEngine_Vector3 UStackY_3e0;
  UnityEngine_Vector3 UStackY_3d0;
  UISprite *pUStackY_3bc;
  UISprite *pUStackY_3b8;
  undefined *puStackY_3b4;
  UISprite *pUStackY_3b0;
  UISprite *pUStackY_3ac;
  UIAtlas **ppUStackY_3a8;
  undefined4 uStackY_3a4;
  undefined *in_stack_fffffc60;
  undefined *puVar119;
  undefined1 auStack_388 [56];
  void *pvStack_350;
  undefined4 uStack_34c;
  void *pvStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  undefined4 uStack_33c;
  void *pvStack_338;
  undefined4 uStack_334;
  void *pvStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  void *pvStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  void *pvStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  void *pvStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  UnityEngine_Color32 UStack_300;
  UISprite *apUStack_2fc [2];
  UISprite *pUStack_2f4;
  undefined1 auStack_2ec [116];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  UISprite *pUStack_250;
  UISprite *pUStack_24c;
  UISprite *pUStack_248;
  UISprite *pUStack_244;
  UISprite *pUStack_240;
  UISprite *pUStack_23c;
  UIAtlas *pUStack_238;
  undefined4 uStack_234;
  UISprite *pUStack_1a8;
  void *apvStack_1a0 [3];
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  undefined4 uStack_17c;
  void *pvStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_GameObject *pUStack_148;
  UnityEngine_Transform *pUStack_144;
  UIPanel *pUStack_140;
  float fStack_13c;
  float fStack_138;
  UnityEngine_Material *pUStack_134;
  UnityEngine_Texture *pUStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Material *pUStack_cc;
  UnityEngine_Texture *pUStack_c8;
  UnityEngine_Color32 UStack_c4;
  UISprite *apUStack_c0 [4];
  UISprite *apUStack_b0 [3];
  void *pvStack_a4;
  UnityEngine_Material *pUStack_a0;
  UnityEngine_Texture *pUStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Material *pUStack_88;
  UnityEngine_Texture *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  UIPanel *pUStack_7c;
  float fStack_78;
  UnityEngine_GameObject *pUStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Material *pUStack_68;
  UnityEngine_Texture *pUStack_64;
  
  if (cRam0141c348 == '\0') {
    uVar9 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    iVar10 = func_0x00e8e7f8(0xbd);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar10 + 0x30);
    cRam0141c348 = '\x01';
  }
  method_08 = &__this->mOuterUV;
  __this_03.m_XMin = UnityEngine.Rect::get_xMin(in_q0,method_08);
  __this_03.m_YMin = (float)extraout_var_00._0_4_;
  __this_03.m_Width = (float)extraout_var_00._4_4_;
  __this_03.m_Height = (float)extraout_var_00._8_4_;
  uVar106._4_4_ = extraout_r0;
  uVar106._0_4_ = extraout_r0;
  __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_03,method_08);
  __this_04.m_YMin = (float)extraout_var_01._0_4_;
  __this_04.m_Width = (float)extraout_var_01._4_4_;
  __this_04.m_Height = (float)extraout_var_01._8_4_;
  uVar108._4_4_ = (int)extraout_r0_00;
  uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_00;
  __this_05.m_XMin = UnityEngine.Rect::get_xMax(__this_04,method_08);
  __this_05.m_YMin = (float)extraout_var_02._0_4_;
  __this_05.m_Width = (float)extraout_var_02._4_4_;
  __this_05.m_Height = (float)extraout_var_02._8_4_;
  uVar111._4_4_ = extraout_r0_01;
  uVar111._0_4_ = (UnityEngine_Texture *)extraout_r0_01;
  UnityEngine.Rect::get_yMax(__this_05,method_08);
  pUVar16 = (UISprite *)PTR_DAT_0127cd18;
  uVar112 = CONCAT44(extraout_r0_02,extraout_r0_02);
  if ((uint)__this->mFillDirection < 2) {
    uVar115 = FloatVectorSub(uVar112,uVar108,2,0x20);
    uVar117 = FloatVectorSub(uVar111,uVar106,2,0x20);
    auVar31._0_4_ = __this->mFillAmount;
    auVar31._4_12_ = extraout_var_03;
    uVar105 = auVar31._0_8_;
    if (__this->mFillDirection == 0) {
      uVar117 = FloatVectorMult(uVar117,uVar105,2,0x20);
      if (__this->mInvert == false) {
        uVar113 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar111 = FloatVectorAdd(uVar106,uVar117,2);
        uVar117 = 0;
      }
      else {
        uVar113 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar106 = FloatVectorSub(uVar111,uVar117,2,0x20);
        uVar117 = FloatVectorSub(0x3f8000003f800000,uVar105,2,0x20);
        uVar105 = 0x3f8000003f800000;
      }
    }
    else {
      uVar115 = FloatVectorMult(uVar115,uVar105,2,0x20);
      if (__this->mInvert == false) {
        uVar112 = FloatVectorAdd(uVar108,uVar115,2);
        uVar105 = FloatVectorSub(0x3f8000003f800000,uVar105,2,0x20);
        uVar117 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar113 = FloatVectorNeg(uVar105,2,2);
        uVar105 = 0x3f8000003f800000;
      }
      else {
        uVar113 = 0;
        uVar108 = FloatVectorSub(uVar112,uVar115,2,0x20);
        uVar115 = FloatVectorNeg(uVar105,2,2);
        uVar117 = 0;
        uVar105 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar113 = 0;
    uVar105 = 0x3f8000003f800000;
    uVar115 = 0xbf800000bf800000;
    uVar117 = 0;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar9);
  xy = (UISprite *)func_0x00e860a0(uVar9,4);
  pUVar24 = pUVar16->klass;
  func_0x00e87108(pUVar24);
  x = (UISprite *)func_0x00e860a0(pUVar24,4);
  auVar32._4_12_ = extraout_var_04;
  auVar32._0_4_ = extraout_s0_00;
  str1 = xy;
  uVar116._0_4_ = pUVar16;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_05;
    }
    pUStack_64 = (UnityEngine_Texture *)0x0;
    pUStack_68 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_68);
    ppUVar1 = &xy->mMat;
    *ppUVar1 = pUStack_68;
    xy->mTex = pUStack_64;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_06;
    }
    fStack_6c = 0.0;
    fStack_70 = 0.0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_70);
    (xy->mColor).r = fStack_70;
    (xy->mColor).g = fStack_6c;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_07;
    }
    pUStack_74 = (UnityEngine_GameObject *)0x0;
    fStack_78 = 0.0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_78);
    (xy->mColor).b = fStack_78;
    (xy->mColor).a = (float)pUStack_74;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_08;
    }
    pUStack_7c = (UIPanel *)0x0;
    pUStack_80 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_80);
    xy->mPivot = (int)pUStack_80;
    xy->mDepth = (int)pUStack_7c;
    pUVar24 = (UISprite *)0x0;
    str1 = (UISprite *)uVar117;
    uVar116._0_4_ = (UISprite *)uVar115;
    unaff_r8 = (UISprite *)uVar113;
    unaff_r11 = xy;
    if (x != (UISprite *)0x0) {
      if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_09;
      }
      pUStack_84 = (UnityEngine_Texture *)0x0;
      pUStack_88 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_88);
      ppUVar2 = &x->mMat;
      *ppUVar2 = pUStack_88;
      x->mTex = pUStack_84;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_10;
      }
      fStack_8c = 0.0;
      fStack_90 = 0.0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_90);
      (x->mColor).r = fStack_90;
      (x->mColor).g = fStack_8c;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_11;
      }
      fStack_94 = 0.0;
      fStack_98 = 0.0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_98);
      (x->mColor).b = fStack_98;
      (x->mColor).a = fStack_94;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_12;
      }
      pUStack_9c = (UnityEngine_Texture *)0x0;
      pUStack_a0 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_a0);
      x->mPivot = (int)pUStack_a0;
      x->mDepth = (int)pUStack_9c;
      UVar33 = UIWidget::get_color((UIWidget *)apUStack_b0,__this);
      pUVar11 = __this->mPanel;
      pUVar12 = (UIAtlas *)0x0;
      if (pUVar11 != (UIPanel *)0x0) {
        auVar34._4_12_ = UVar33._4_12_;
        auVar34._0_4_ = pvStack_a4;
        UVar33._0_8_ = auVar34._0_8_;
        UVar33.b = pUVar11->mAlpha;
        pUVar12 = __this->mAtlas;
        pUStack_1a8 = x;
      }
      pUVar24 = __this;
      str1 = (UISprite *)uVar106;
      uVar116._0_4_ = x;
      unaff_r8 = (UISprite *)uVar112;
      if (pUVar11 != (UIPanel *)0x0 && pUVar12 != (UIAtlas *)0x0) {
        c._8_8_ = UVar33._8_8_;
        c._0_8_ = FloatVectorMult(UVar33._0_8_,c._8_8_,2,0x20);
        bVar8 = UIAtlas::get_premultipliedAlpha(pUVar12,method_01);
        unaff_r8 = apUStack_b0[0];
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_13._0_4_;
            c.b = (float)extraout_var_13._4_4_;
            c.a = (float)extraout_var_13._8_4_;
          }
          c = NGUITools::ApplyPMA(apUStack_c0,c,(void *)0x0);
          unaff_r8 = apUStack_c0[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_c4,c,(void *)0x0);
        iVar10 = __this->mFillDirection;
        if (iVar10 == 2) {
          bVar8 = AdjustRadial((UISprite *)(uint)__this->mInvert,xy,pUStack_1a8,c.r,
                               SUB41(__this->mFillAmount,0),(UISprite *)(uint)__this->mInvert);
          if (!bVar8) {
            return;
          }
LAB_0005bcd0:
          pUVar24 = (UISprite *)PTR_DAT_0127c5d0;
          unaff_r8 = (UISprite *)PTR_DAT_0127c5cc;
          unaff_r11 = (UISprite *)PTR_DAT_0127c5c8;
          uVar116._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
              func_0x00e89b48();
              auVar59._0_4_ = func_0x00e89944();
              auVar59._4_12_ = extraout_var_58;
              v = auVar59._0_8_;
            }
            c._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_1a0,v,(void *)0x0);
            c.a = extraout_s3;
            str1 = xy;
            x = xy;
            if (verts == (void *)0x0) break;
            BetterList<Vector3>::Add(verts,c._0_12_,apvStack_1a0[0]);
            if ((pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
              func_0x00e89b48();
              c.r = (float)func_0x00e89944();
              c.g = (float)extraout_var_59._0_4_;
              c.b = (float)extraout_var_59._4_4_;
              c.a = (float)extraout_var_59._8_4_;
            }
            if ((uvs == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (uvs,c._0_8_,(&pUStack_1a8->mMat)[(int)(UISprite *)uVar116 * 2]),
               cols == (void *)0x0)) break;
            BetterList<Color32>::Add(cols,UStack_c4,pUVar24->klass);
            uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)->klass + 1);
            if (3 < (int)(UISprite *)uVar116) {
              return;
            }
          }
        }
        else if (iVar10 == 3) {
          uVar9 = pUVar16->klass;
          func_0x00e87108(uVar9);
          pUVar13 = (UISprite *)func_0x00e860a0(uVar9,4);
          pUVar24 = pUVar16->klass;
          func_0x00e87108(pUVar24);
          pvVar14 = (void *)func_0x00e860a0(pUVar24,4);
          puVar119 = PTR_DAT_0127c5d0;
          puVar25 = PTR_DAT_0127c5c8;
          auVar41._4_12_ = extraout_var_14;
          auVar41._0_4_ = (float)extraout_s0_01;
          uVar106._0_4_ = 0.5;
          uVar106._4_4_ = 0.5;
          uVar108._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar108._4_4_ = 0x3f800000;
          pUVar26 = (UISprite *)0x0;
          while (str1 = pUVar16, uVar116._0_4_ = pUVar26, x = pUVar13, pUVar13 != (UISprite *)0x0) {
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_15;
            }
            pUStack_c8 = (UnityEngine_Texture *)0x0;
            pUStack_cc = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pUStack_cc);
            pUVar13->mMat = pUStack_cc;
            pUVar13->mTex = pUStack_c8;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_16;
            }
            fStack_d0 = 0.0;
            fStack_d4 = 0.0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&fStack_d4);
            (pUVar13->mColor).r = fStack_d4;
            (pUVar13->mColor).g = fStack_d0;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_17;
            }
            fStack_d8 = 0.0;
            fStack_dc = 0.0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&fStack_dc);
            (pUVar13->mColor).b = fStack_dc;
            (pUVar13->mColor).a = fStack_d8;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_18;
            }
            iStack_e0 = 0;
            iStack_e4 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&iStack_e4);
            pUVar13->mPivot = iStack_e4;
            pUVar13->mDepth = iStack_e0;
            str1 = (UISprite *)0x0;
            unaff_r11 = __this;
            if (pvVar14 == (void *)0x0) break;
            if (*(int *)((int)pvVar14 + 0xc) == 0) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_19;
            }
            uStack_e8 = 0;
            pvStack_ec = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_ec);
            ((UISprite *)((int)pvVar14 + 0x10))->klass = pvStack_ec;
            *(undefined4 *)((int)pvVar14 + 0x14) = uStack_e8;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_20;
            }
            uStack_f0 = 0;
            uStack_f4 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_f4);
            *(undefined4 *)((int)pvVar14 + 0x18) = uStack_f4;
            *(undefined4 *)((int)pvVar14 + 0x1c) = uStack_f0;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_21;
            }
            uStack_f8 = 0;
            uStack_fc = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_fc);
            *(undefined4 *)((int)pvVar14 + 0x20) = uStack_fc;
            *(undefined4 *)((int)pvVar14 + 0x24) = uStack_f8;
            if (*(uint *)((int)pvVar14 + 0xc) < 4) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_22;
            }
            uStack_100 = 0;
            uStack_104 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_104);
            auVar30 = auVar41._0_12_;
            *(undefined4 *)((int)pvVar14 + 0x28) = uStack_104;
            *(undefined4 *)((int)pvVar14 + 0x2c) = uStack_100;
            uVar9 = (undefined4)((ulonglong)uVar115 >> 0x20);
            fVar19 = 0.5;
            fVar107 = 1.0;
            if ((UISprite *)(uint)__this->mInvert == (UISprite *)0x0) {
              if ((int)pUVar26 < 1) {
                pUVar24 = (UISprite *)(1 - (int)pUVar26);
                Rotate((UISprite *)0x0,pUVar13,(int)pUVar24,method_05);
                pUVar16 = extraout_r0_04;
                pvVar15 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar8 = __this->mInvert;
              bVar28 = bVar8 == false;
              if (pUVar26 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar29 = fVar107;
              if (bVar8 == false) {
                fVar29 = fVar19;
              }
              uVar111._0_4_ = (UnityEngine_Texture *)fVar29;
              if (bVar8 == false) {
                fVar19 = fVar107;
              }
              uVar115 = CONCAT44(uVar9,fVar19);
            }
            else {
              if (0 < (int)pUVar26) {
                Rotate((UISprite *)(uint)__this->mInvert,pUVar13,(int)pUVar26,method_05);
                pUVar16 = extraout_r0_03;
                pUVar24 = pUVar26;
                pvVar15 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar16,pvVar14,(int)pUVar24,pvVar15);
                auVar30 = auVar41._0_12_;
                goto LAB_0005afb6;
              }
              bVar28 = false;
LAB_0005afe0:
              uVar115 = CONCAT44(uVar9,0x3f800000);
              if (bVar28) {
                fVar19 = fVar107;
              }
              uVar111._0_4_ = (UnityEngine_Texture *)fVar19;
              if (bVar28) {
                uVar115 = CONCAT44(uVar9,0x3f000000);
              }
            }
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar35._0_4_ = func_0x00e89944();
              auVar35._4_12_ = extraout_var_23;
              auVar30 = auVar35._0_12_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar36._0_4_ = func_0x00e89944();
                auVar36._4_12_ = extraout_var_24;
                auVar30 = auVar36._0_12_;
              }
            }
            pvVar15 = (void *)uVar115;
            fVar29 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar15);
            (pUVar13->mColor).g = extraout_r0_05;
            fVar19 = extraout_s1;
            fVar107 = extraout_s2;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_00;
              fVar107 = extraout_s2_00;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_01;
                fVar107 = extraout_s2_01;
              }
            }
            fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            (pUVar13->mColor).a = extraout_r0_06;
            fVar19 = extraout_s1_02;
            fVar107 = extraout_s2_02;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_03;
              fVar107 = extraout_s2_03;
              if (*(uint *)((int)pvVar14 + 0xc) < 2) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_04;
                fVar107 = extraout_s2_04;
              }
            }
            fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            *(undefined4 *)((int)pvVar14 + 0x1c) = extraout_r0_07;
            fVar19 = extraout_s1_05;
            fVar107 = extraout_s2_05;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_06;
              fVar107 = extraout_s2_06;
              if (*(uint *)((int)pvVar14 + 0xc) < 3) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_07;
                fVar107 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            *(UISprite **)((int)pvVar14 + 0x24) = __this_00;
            auVar37._0_4_ = __this->mFillAmount;
            auVar37._4_12_ = extraout_var_25;
            uVar116 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
            uVar118 = FloatVectorAdd(auVar37._0_8_,auVar37._0_8_,2);
            pUVar24 = (UISprite *)(uint)(pUVar26 != (UISprite *)0x1);
            auVar41._8_8_ = extraout_var_25._4_8_;
            auVar41._0_8_ = FloatVectorSub(uVar118,uVar116,2,0x20);
            bVar8 = AdjustRadial(__this_00,pUVar13,pvVar14,(float)auVar41._0_8_,
                                 SUB81(auVar41._0_8_,0),pUVar24);
            unaff_r8 = pUVar26;
            if (bVar8) {
              if (__this->mInvert == false) {
                pUVar24 = (UISprite *)(uint)(pUVar26 == (UISprite *)0x1);
              }
              if (pUVar24 == (UISprite *)0x0) {
                x = (UISprite *)0x4;
                pUVar24 = (UISprite *)&pUVar13->mDepth;
                unaff_r11 = (UISprite *)((int)pvVar14 + 0x2c);
                do {
                  auVar30 = auVar41._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar42._0_4_ = func_0x00e89944();
                    auVar42._4_12_ = extraout_var_30;
                    auVar30 = auVar42._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x = (UISprite *)((int)x - 1);
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar43._0_4_ = func_0x00e89944();
                    auVar43._4_12_ = extraout_var_31;
                    auVar30 = auVar43._0_12_;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= x) {
                    func_0x00e89b48();
                    auVar44._0_4_ = func_0x00e89944();
                    auVar44._4_12_ = extraout_var_32;
                    auVar30 = auVar44._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_20;
                  fVar107 = extraout_s2_20;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_21;
                    fVar107 = extraout_s2_21;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_22;
                    fVar107 = extraout_s2_22;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_23;
                    fVar107 = extraout_s2_23;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_24;
                  fVar107 = extraout_s2_24;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_25;
                    fVar107 = extraout_s2_25;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_26;
                    fVar107 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar14 + 0xc) <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_27;
                    fVar107 = extraout_s2_27;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_28;
                  fVar107 = extraout_s2_28;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_29;
                    fVar107 = extraout_s2_29;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_30;
                    fVar107 = extraout_s2_30;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(uint *)((int)pvVar14 + 0xc) <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_31;
                    fVar107 = extraout_s2_31;
                  }
                  unaff_r8 = (UISprite *)0x0;
                  auVar41._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar41._4_12_ = extraout_var_33;
                  uStack_120 = 0;
                  pvStack_124 = (void *)0x0;
                  uStack_11c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar41._0_12_,extraout_var_33._8_4_,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_124);
                  str1 = extraout_r0_09;
                  uVar116._0_4_ = extraout_r0_10;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar41._0_12_,pvStack_124);
                  uStack_128 = 0;
                  pvStack_12c = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_12c);
                  uVar116._0_4_ = extraout_r0_10;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar41._0_8_,pvStack_12c), str1 = xy,
                     uVar116._0_4_ = extraout_r0_10, cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  pUVar24 = (UISprite *)((int)&pUVar24[-1].mScale.y + 1);
                  unaff_r11 = (UISprite *)((int)&unaff_r11[-1].mScale.y + 1);
                } while (0 < (int)x);
              }
              else {
                uVar116._0_4_ = (UISprite *)0x0;
                unaff_r8 = (UISprite *)&pUVar13->mMat;
                unaff_r11 = (UISprite *)((int)pvVar14 + 0x10);
                do {
                  auVar30 = auVar41._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar38._0_4_ = func_0x00e89944();
                    auVar38._4_12_ = extraout_var_26;
                    auVar30 = auVar38._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar39._0_4_ = func_0x00e89944();
                    auVar39._4_12_ = extraout_var_27;
                    auVar30 = auVar39._0_12_;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    auVar40._0_4_ = func_0x00e89944();
                    auVar40._4_12_ = extraout_var_28;
                    auVar30 = auVar40._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_08;
                  fVar107 = extraout_s2_08;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_09;
                    fVar107 = extraout_s2_09;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_10;
                    fVar107 = extraout_s2_10;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_11;
                    fVar107 = extraout_s2_11;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_12;
                  fVar107 = extraout_s2_12;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_13;
                    fVar107 = extraout_s2_13;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_14;
                    fVar107 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_15;
                    fVar107 = extraout_s2_15;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_16;
                  fVar107 = extraout_s2_16;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_17;
                    fVar107 = extraout_s2_17;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_18;
                    fVar107 = extraout_s2_18;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_19;
                    fVar107 = extraout_s2_19;
                  }
                  x = (UISprite *)0x0;
                  auVar41._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar41._4_12_ = extraout_var_29;
                  uStack_10c = 0;
                  pvStack_110 = (void *)0x0;
                  uStack_108 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar41._0_12_,extraout_var_29._8_4_,(float)extraout_d2,
                             (float)((ulonglong)extraout_d2 >> 0x20),&pvStack_110);
                  pUVar24 = pUStack_1a8;
                  str1 = extraout_r0_08;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  pUVar24 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar41._0_12_,pvStack_110);
                  uStack_114 = 0;
                  pvStack_118 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_118);
                  str1 = extraout_r0_08;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar41._0_8_,pvStack_118), str1 = xy,
                     cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)->klass + 1);
                  unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
                  unaff_r11 = (UISprite *)&unaff_r11->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar116 < 4);
              }
            }
            pUVar26 = (UISprite *)((int)&pUVar26->klass + 1);
            pUVar16 = xy;
            if (1 < (int)pUVar26) {
              return;
            }
          }
        }
        else {
          if (iVar10 != 4) goto LAB_0005bcd0;
          uVar9 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar9);
          pUVar13 = (UISprite *)func_0x00e860a0(uVar9,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar13,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar9 = pUVar16->klass;
          func_0x00e87108(uVar9);
          pUVar26 = (UISprite *)func_0x00e860a0(uVar9,4);
          pUVar24 = pUVar16->klass;
          func_0x00e87108(pUVar24);
          pvVar14 = (void *)func_0x00e860a0(pUVar24,4);
          puVar119 = PTR_DAT_0127c5d0;
          puVar25 = PTR_DAT_0127c5c8;
          auVar51._4_12_ = extraout_var_34;
          auVar51._0_4_ = (float)extraout_s0_02;
          ppUVar22 = &pUVar26->mMat;
          pUVar23 = (UISprite *)((int)pvVar14 + 0x10);
          uVar106._0_4_ = 4.0;
          uVar106._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar16, uVar116._0_4_ = offset, unaff_r8 = pUVar26, x = pUVar13,
                pUVar26 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_35;
            }
            pUStack_130 = (UnityEngine_Texture *)0x0;
            pUStack_134 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pUStack_134);
            *ppUVar22 = pUStack_134;
            pUVar26->mTex = pUStack_130;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_36;
            }
            fStack_138 = 0.0;
            fStack_13c = 0.0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&fStack_13c);
            (pUVar26->mColor).r = fStack_13c;
            (pUVar26->mColor).g = fStack_138;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_37;
            }
            pUStack_140 = (UIPanel *)0x0;
            pUStack_144 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pUStack_144);
            (pUVar26->mColor).b = (float)pUStack_144;
            (pUVar26->mColor).a = (float)pUStack_140;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_38;
            }
            pUStack_148 = (UnityEngine_GameObject *)0x0;
            uStack_14c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_14c);
            *(bool *)&pUVar26->mPivot = (bool)(undefined1)uStack_14c;
            *(undefined1 *)((int)&pUVar26->mPivot + 1) = uStack_14c._1_1_;
            *(undefined2 *)((int)&pUVar26->mPivot + 2) = uStack_14c._2_2_;
            pUVar26->mDepth = (int)pUStack_148;
            pUVar24 = (UISprite *)0x0;
            str1 = __this;
            if (pvVar14 == (void *)0x0) break;
            if (*(int *)((int)pvVar14 + 0xc) == 0) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_39;
            }
            uStack_150 = 0;
            pvStack_154 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_154);
            pUVar23->klass = pvStack_154;
            *(undefined4 *)((int)pvVar14 + 0x14) = uStack_150;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_40;
            }
            uStack_158 = 0;
            uStack_15c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_15c);
            *(undefined4 *)((int)pvVar14 + 0x18) = uStack_15c;
            *(undefined4 *)((int)pvVar14 + 0x1c) = uStack_158;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_41;
            }
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_164);
            *(undefined4 *)((int)pvVar14 + 0x20) = uStack_164;
            *(undefined4 *)((int)pvVar14 + 0x24) = uStack_160;
            if (*(uint *)((int)pvVar14 + 0xc) < 4) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_42;
            }
            uStack_168 = 0;
            uStack_16c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_16c);
            *(undefined4 *)((int)pvVar14 + 0x28) = uStack_16c;
            *(undefined4 *)((int)pvVar14 + 0x2c) = uStack_168;
            if ((UISprite *)(uint)__this->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar24 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar26,(int)pUVar24,method_06);
                pUVar16 = extraout_r0_12;
                pvVar15 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)__this->mInvert,pUVar26,(int)offset,method_06);
              pUVar16 = extraout_r0_11;
              pUVar24 = offset;
              pvVar15 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar16,pvVar14,(int)pUVar24,pvVar15);
            }
            pUVar24 = (UISprite *)0x0;
            unaff_r8 = pUVar23;
            unaff_r11 = (UISprite *)ppUVar22;
            do {
              auVar30 = auVar51._0_12_;
              str1 = offset;
              if (__this->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar13 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar27 = (void *)((int)str1 << 2);
              if (pvVar15 <= pvVar27) {
                func_0x00e89b48();
                auVar45._0_4_ = func_0x00e89944();
                auVar45._4_12_ = extraout_var_43;
                auVar30 = auVar45._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar109 = (&pUVar13->mMat)[(int)str1 * 4];
              uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),pUVar109);
              if (pvVar15 <= (void *)((uint)pvVar27 | 1)) {
                func_0x00e89b48();
                auVar46._0_4_ = func_0x00e89944();
                auVar46._4_12_ = extraout_var_44;
                auVar30 = auVar46._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar108._0_4_ = (&pUVar13->mMat)[(int)((uint)pvVar27 | 1)];
              if (pvVar15 <= (void *)((uint)pvVar27 | 2)) {
                func_0x00e89b48();
                auVar47._0_4_ = func_0x00e89944();
                auVar47._4_12_ = extraout_var_45;
                auVar30 = auVar47._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar116._4_4_ = SUB84(uVar111,4);
              uVar116._0_4_ = (UISprite *)(&pUVar13->mMat)[(int)((uint)pvVar27 | 2)];
              if (pvVar15 <= (void *)((uint)pvVar27 | 3)) {
                func_0x00e89b48();
                auVar48._0_4_ = func_0x00e89944();
                auVar48._4_12_ = extraout_var_46;
                auVar30 = auVar48._0_12_;
              }
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              uVar113 = CONCAT44((int)((ulonglong)uVar113 >> 0x20),
                                 (&pUVar13->mMat)[(int)((uint)pvVar27 | 3)]);
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                auVar49._0_4_ = func_0x00e89944();
                auVar49._4_12_ = extraout_var_47;
                auVar30 = auVar49._0_12_;
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                auVar50._0_4_ = func_0x00e89944();
                auVar50._4_12_ = extraout_var_48;
                auVar30 = auVar50._0_12_;
              }
              fVar29 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109);
              unaff_r11->klass = extraout_r0_13;
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              fVar19 = extraout_s1_32;
              fVar107 = extraout_s2_32;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
                fVar19 = extraout_s1_33;
                fVar107 = extraout_s2_33;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_34;
                fVar107 = extraout_s2_34;
              }
              fVar29 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UISprite *)uVar116);
              unaff_r11->monitor = extraout_r0_14;
              pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
              fVar19 = extraout_s1_35;
              fVar107 = extraout_s2_35;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
                fVar19 = extraout_s1_36;
                fVar107 = extraout_s2_36;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_37;
                fVar107 = extraout_s2_37;
              }
              fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
              unaff_r8->klass = extraout_r0_15;
              pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
              fVar19 = extraout_s1_38;
              fVar107 = extraout_s2_38;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
                fVar19 = extraout_s1_39;
                fVar107 = extraout_s2_39;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_40;
                fVar107 = extraout_s2_40;
              }
              auVar51._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,(UISprite *)uVar116);
              auVar51._4_12_ = extraout_var_49;
              pUVar24 = (UISprite *)((int)&pUVar24->klass + 1);
              unaff_r11 = (UISprite *)&unaff_r11->m_UnityRuntimeReferenceData;
              unaff_r8->monitor = extraout_r0_16;
              unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
              uVar111 = uVar116;
            } while ((int)pUVar24 < 4);
            auVar52._0_4_ = __this->mFillAmount;
            auVar52._4_12_ = extraout_var_49;
            uVar118 = FloatVectorMult(auVar52._0_8_,0x4080000040800000,2,0x20);
            uVar116 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            pUVar24 = (UISprite *)((int)offset % 2);
            pUVar16 = (UISprite *)(uint)(pUVar24 != (UISprite *)0x1);
            auVar51._8_8_ = extraout_var_49._4_8_;
            auVar51._0_8_ = FloatVectorSub(uVar118,uVar116,2,0x20);
            bVar8 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                 pUVar26,pvVar14,(float)auVar51._0_8_,SUB81(auVar51._0_8_,0),pUVar16
                                );
            if (bVar8) {
              if (__this->mInvert == false) {
                pUVar16 = (UISprite *)(uint)(pUVar24 == (UISprite *)0x1);
              }
              if (pUVar16 == (UISprite *)0x0) {
                unaff_r11 = (UISprite *)0x4;
                uVar116._0_4_ = (UISprite *)((int)pvVar14 + 0x2c);
                x = (UISprite *)&pUVar26->mDepth;
                do {
                  auVar30 = auVar51._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar56._0_4_ = func_0x00e89944();
                    auVar56._4_12_ = extraout_var_54;
                    auVar30 = auVar56._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  unaff_r11 = (UISprite *)((int)unaff_r11 - 1);
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar57._0_4_ = func_0x00e89944();
                    auVar57._4_12_ = extraout_var_55;
                    auVar30 = auVar57._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      unaff_r11) {
                    func_0x00e89b48();
                    auVar58._0_4_ = func_0x00e89944();
                    auVar58._4_12_ = extraout_var_56;
                    auVar30 = auVar58._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_53;
                  fVar107 = extraout_s2_53;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_54;
                    fVar107 = extraout_s2_54;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_55;
                    fVar107 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_56;
                    fVar107 = extraout_s2_56;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_57;
                  fVar107 = extraout_s2_57;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_58;
                    fVar107 = extraout_s2_58;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_59;
                    fVar107 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_60;
                    fVar107 = extraout_s2_60;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_61;
                  fVar107 = extraout_s2_61;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_62;
                    fVar107 = extraout_s2_62;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_63;
                    fVar107 = extraout_s2_63;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_64;
                    fVar107 = extraout_s2_64;
                  }
                  auVar51._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar51._4_12_ = extraout_var_57;
                  unaff_r8 = (UISprite *)0x0;
                  uStack_188 = 0;
                  pvStack_18c = (void *)0x0;
                  uStack_184 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar51._0_12_,extraout_var_57._8_4_,(float)extraout_d2_02,
                             (float)((ulonglong)extraout_d2_02 >> 0x20),&pvStack_18c);
                  pUVar24 = pUStack_1a8;
                  str1 = extraout_r0_18;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  pUVar24 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar51._0_12_,pvStack_18c);
                  uStack_190 = 0;
                  pvStack_194 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_194);
                  str1 = extraout_r0_18;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar51._0_8_,pvStack_194), str1 = extraout_r0_18
                     , cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  x = (UISprite *)((int)&x[-1].mScale.y + 1);
                  uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)[-1].mScale.y + 1);
                  pUVar16 = extraout_r0_18;
                } while (0 < (int)unaff_r11);
              }
              else {
                pUVar24 = (UISprite *)0x0;
                unaff_r8 = pUVar23;
                x = (UISprite *)ppUVar22;
                do {
                  auVar30 = auVar51._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar53._0_4_ = func_0x00e89944();
                    auVar53._4_12_ = extraout_var_50;
                    auVar30 = auVar53._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar54._0_4_ = func_0x00e89944();
                    auVar54._4_12_ = extraout_var_51;
                    auVar30 = auVar54._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      pUVar24) {
                    func_0x00e89b48();
                    auVar55._0_4_ = func_0x00e89944();
                    auVar55._4_12_ = extraout_var_52;
                    auVar30 = auVar55._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_41;
                  fVar107 = extraout_s2_41;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_42;
                    fVar107 = extraout_s2_42;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_43;
                    fVar107 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_44;
                    fVar107 = extraout_s2_44;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_45;
                  fVar107 = extraout_s2_45;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_46;
                    fVar107 = extraout_s2_46;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_47;
                    fVar107 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_48;
                    fVar107 = extraout_s2_48;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_49;
                  fVar107 = extraout_s2_49;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_50;
                    fVar107 = extraout_s2_50;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_51;
                    fVar107 = extraout_s2_51;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_52;
                    fVar107 = extraout_s2_52;
                  }
                  auVar51._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar51._4_12_ = extraout_var_53;
                  unaff_r11 = (UISprite *)0x0;
                  uStack_174 = 0;
                  pvStack_178 = (void *)0x0;
                  uStack_170 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar51._0_12_,extraout_var_53._8_4_,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),&pvStack_178);
                  str1 = extraout_r0_17;
                  uVar116._0_4_ = pUStack_1a8;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  uVar116._0_4_ = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar51._0_12_,pvStack_178);
                  uStack_17c = 0;
                  pvStack_180 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_180);
                  str1 = extraout_r0_17;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar51._0_8_,pvStack_180), str1 = extraout_r0_17
                     , cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  pUVar24 = (UISprite *)((int)&pUVar24->klass + 1);
                  x = (UISprite *)&x->m_UnityRuntimeReferenceData;
                  unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
                  pUVar16 = extraout_r0_17;
                } while ((int)pUVar24 < 4);
              }
            }
            offset = (UISprite *)((int)&offset->klass + 1);
            if (3 < (int)offset) {
              return;
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar118 = func_0x00e899f0();
  pvVar14 = (void *)((ulonglong)uVar118 >> 0x20);
  pUVar16 = (UISprite *)uVar118;
  uStack_234 = 0x5bd8b;
  auStack_2ec._92_8_ = uVar106;
  auStack_2ec._100_8_ = uVar108;
  auStack_2ec._108_8_ = uVar111;
  uStack_278 = uVar112;
  uStack_270 = uVar115;
  uStack_268 = uVar117;
  uStack_260 = uVar113;
  uStack_258 = uVar105;
  pUStack_250 = unaff_r8;
  pUStack_24c = x;
  pUStack_248 = unaff_r11;
  pUStack_244 = pUVar24;
  pUStack_240 = str1;
  pUStack_23c = (UISprite *)uVar116;
  pUStack_238 = (UIAtlas *)((int)register0x00000054 + -8);
  if (cRam0141c34c == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    str1 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar9;
    uVar9 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar9;
  }
  auStack_2ec._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2ec._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2ec._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar25 = auStack_2ec + 0x44;
  auStack_2ec._64_4_ = 0.0;
  auStack_2ec[0x38] = false;
  auStack_2ec[0x39] = false;
  auStack_2ec._58_2_ = 0;
  auStack_2ec._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_2ec._52_4_ = (UIPanel *)0x0;
  auStack_2ec._68_4_ = 0.0;
  func_0x00e97d5c(auStack_2ec + 0x54,4,pUVar16);
  pUVar109 = (UnityEngine_Material *)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
  pUVar24 = pUVar16;
  uVar116._0_4_ = __this_01;
  if (pUVar109 != (UnityEngine_Material *)0x0) {
    x = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar109,(void *)0x0);
    bVar8 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar8) {
      return;
    }
    auStack_2ec._68_4_ = (pUVar16->mInner).m_XMin;
    auStack_2ec._72_4_ = (pUVar16->mInner).m_YMin;
    auStack_2ec._76_4_ = (pUVar16->mInner).m_Width;
    auStack_2ec._80_4_ = (pUVar16->mInner).m_Height;
    if (pUVar16->mAtlas != (UIAtlas *)0x0) {
      iVar10 = UIAtlas::get_coordinates(pUVar16->mAtlas,method_02);
      puVar119 = (undefined *)auStack_2ec._76_4_;
      uVar17 = auStack_2ec._72_4_;
      uVar9 = auStack_2ec._68_4_;
      if (iVar10 == 1) {
        if (x == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_2ec + 0x54,4,x);
        (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
        func_0x00e97d5c(auStack_2ec + 0x54,5,x);
        rect.m_XMin = (float)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
        rect.m_YMin = (float)extraout_var_60._0_4_;
        rect.m_Width = (float)extraout_var_60._4_4_;
        rect.m_Height = (float)extraout_var_60._8_4_;
        NGUIMath::ConvertToPixels(auStack_2ec + 0x24,rect,0,uVar9,SUB41(uVar17,0),puVar119);
        auStack_2ec._68_4_ = auStack_2ec._36_4_;
        auStack_2ec._72_4_ = auStack_2ec._40_4_;
        auStack_2ec._76_4_ = auStack_2ec._44_4_;
        auStack_2ec._80_4_ = auStack_2ec._48_4_;
        in_stack_fffffc60 = puVar119;
      }
      method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar16,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (method_00 != (UnityEngine_Transform *)0x0) {
        v_00 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_2ec + 0x18),method_00);
        in_stack_fffffc60 = (undefined *)auStack_2ec._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_2ec + 0x10,v_00,(void *)0x0);
        puVar25 = (undefined *)auStack_2ec._32_4_;
        if (pUVar16->mAtlas != (UIAtlas *)0x0) {
          __this_06.m_XMin = UIAtlas::get_pixelSize(pUVar16->mAtlas,method_03);
          __this_06.m_YMin = (float)extraout_var_61._0_4_;
          __this_06.m_Width = (float)extraout_var_61._4_4_;
          __this_06.m_Height = (float)extraout_var_61._8_4_;
          puVar25 = auStack_2ec + 0x44;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,puVar25);
          __this_07.m_YMin = (float)extraout_var_62._0_4_;
          __this_07.m_Width = (float)extraout_var_62._4_4_;
          __this_07.m_Height = (float)extraout_var_62._8_4_;
          uVar108._4_4_ = (int)extraout_r0_20;
          uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_20;
          UnityEngine.Rect::get_height(__this_07,puVar25);
          auVar60._0_8_ = extraout_var_63._0_8_ << 0x20;
          auVar60._12_4_ = extraout_var_63._8_4_;
          auVar60._8_4_ = extraout_r0_20 / (float)auStack_2ec._16_4_;
          auVar61._8_8_ = auVar60._8_8_;
          uVar106 = FloatVectorAbsolute(auVar61._8_8_,4);
          auVar61._4_4_ = extraout_r0_21;
          auVar61._0_4_ = extraout_r0_21;
          auVar62._4_12_ = auVar61._4_12_;
          auVar62._0_4_ = extraout_r0_21 / (float)auStack_2ec._20_4_;
          uVar106 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),uVar106,2,0x20);
          uVar111._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar112 = FloatVectorAbsolute(auVar62._0_8_,4);
          __this_08._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),uVar112,2,0x20);
          __this_08.m_Width = auVar60._8_4_;
          __this_08.m_Height = (float)auVar60._12_4_;
          str1 = extraout_r0_19;
          auStack_388._0_8_ = __this_08._0_8_;
          if ((float)__this_08._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_64;
              __this_08 = (UnityEngine_Rect)(auVar3 << 0x20);
            }
            puVar25 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar4._12_4_ = 0;
              auVar4._0_12_ = extraout_var_65;
              __this_08 = (UnityEngine_Rect)(auVar4 << 0x20);
            }
            in_stack_fffffc60 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_08.m_XMin = 0.01;
            __this_08.m_YMin = uVar111._4_4_;
            uVar106 = uVar111;
            auStack_388._0_8_ = uVar111;
          }
          UnityEngine.Rect::get_xMin(__this_08,auStack_2ec + 0x44);
          if (x != (UISprite *)0x0) {
            uVar108._4_4_ = (int)extraout_r0_22;
            uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_22;
            func_0x00e97d5c(auStack_2ec + 0x54,4,x);
            uVar9 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            __this_09.m_YMin = (float)extraout_var_66._0_4_;
            __this_09.m_Width = (float)extraout_var_66._4_4_;
            __this_09.m_Height = (float)extraout_var_66._8_4_;
            __this_09.m_XMin = extraout_s0_03;
            pUVar24 = (UISprite *)(auStack_2ec + 0x44);
            UnityEngine.Rect::get_yMin(__this_09,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,5,x);
            uVar17 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            auVar63._0_8_ = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
            auVar63._12_4_ = x_00;
            auVar63._8_4_ = x_00;
            __this_10._4_12_ = auVar63._4_12_;
            __this_10.m_XMin = extraout_r0_22 / (float)auVar63._0_8_;
            UnityEngine.Vector2::_ctor(__this_10._0_8_,x_00,x_00,auStack_2ec + 0x3c);
            UnityEngine.Rect::get_xMax(__this_10,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,4,x);
            puVar25 = (undefined *)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            __this_11.m_YMin = (float)extraout_var_67._0_4_;
            __this_11.m_Width = (float)extraout_var_67._4_4_;
            __this_11.m_Height = (float)extraout_var_67._8_4_;
            __this_11.m_XMin = extraout_s0_04;
            UnityEngine.Rect::get_yMax(__this_11,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,5,x);
            uVar9 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            auVar64._8_8_ = FixedToFP(CONCAT44(puVar25,puVar25),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            auVar64._4_4_ = extraout_r0_23;
            auVar64._0_4_ = extraout_r0_23;
            auVar65._4_12_ = auVar64._4_12_;
            auVar65._0_4_ = (float)extraout_r0_23 / (float)auVar64._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar65._0_8_,(float)auVar64._8_8_,(float)((ulonglong)auVar64._8_8_ >> 0x20),
                       auStack_2ec + 0x34);
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auStack_2ec._56_4_;
            auStack_388._8_8_ = auVar66._0_8_;
            UVar67 = UIWidget::get_color((UIWidget *)auStack_2ec,pUVar16);
            pUVar11 = pUVar16->mPanel;
            pUVar12 = (UIAtlas *)0x0;
            if (pUVar11 != (UIPanel *)0x0) {
              auVar68._4_12_ = UVar67._4_12_;
              auVar68._0_4_ = auStack_2ec._12_4_;
              UVar67._0_8_ = auVar68._0_8_;
              UVar67.b = pUVar11->mAlpha;
              pUVar12 = pUVar16->mAtlas;
            }
            str1 = pUVar16;
            uVar116._0_4_ = extraout_r0_23;
            if (pUVar11 != (UIPanel *)0x0 && pUVar12 != (UIAtlas *)0x0) {
              c_00._8_8_ = UVar67._8_8_;
              c_00._0_8_ = FloatVectorMult(UVar67._0_8_,c_00._8_8_,2,0x20);
              bVar8 = UIAtlas::get_premultipliedAlpha(pUVar12,method_04);
              x = (UISprite *)auStack_2ec._0_4_;
              if (bVar8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_00.r = (float)func_0x00e97f1c();
                  c_00.g = (float)extraout_var_68._0_4_;
                  c_00.b = (float)extraout_var_68._4_4_;
                  c_00.a = (float)extraout_var_68._8_4_;
                }
                c_00 = NGUITools::ApplyPMA(apUStack_2fc,c_00,(void *)0x0);
                auStack_2ec._8_4_ = pUStack_2f4;
                x = apUStack_2fc[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_300,c_00,(void *)0x0);
              puVar7 = PTR_DAT_0127c5d0;
              puVar6 = PTR_DAT_0127c5cc;
              puVar119 = PTR_DAT_0127c5c8;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = c_00._8_8_;
              auVar69 = auVar5 << 0x40;
              uVar112 = extraout_d2_03;
              do {
                auVar78._0_8_ = auVar69._0_8_;
                uVar105 = FloatVectorAdd(auStack_388._0_8_,auVar78._0_8_,2);
                uVar114 = (ulonglong)(uint)auStack_2ec._52_4_;
                uVar108 = uVar105;
                if (1.0 < (float)uVar105) {
                  auVar70._12_4_ = (undefined4)((ulonglong)uVar105 >> 0x20);
                  auVar70._8_4_ = auStack_2ec._64_4_;
                  auVar70._0_8_ = auVar78._0_8_;
                  uVar115 = FloatVectorSub(0x3f8000003f800000,auVar78._0_8_,2,0x20);
                  uVar111 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar112 >> 0x20),
                                                    auStack_2ec._56_4_),auVar70._8_8_,2,0x20);
                  uVar108 = FloatVectorSub(uVar105,auVar78._0_8_,2,0x20);
                  uVar111 = FloatVectorMult(uVar115,uVar111,2,0x20);
                  uVar112 = CONCAT44((int)((ulonglong)uVar108 >> 0x20),
                                     (float)uVar111 / (float)uVar108);
                  auStack_388._8_8_ = FloatVectorAdd(auVar70._8_8_,uVar112,2);
                  uVar108 = 0x3f8000003f800000;
                }
                auVar78._8_8_ = uVar108;
                uVar111._0_4_ = (UnityEngine_Texture *)0x0;
                uVar111._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_388._8_8_,2,0x20);
                FloatVectorNeg(uVar108,2,2);
                uVar108 = FloatVectorNeg(auVar78._0_8_,2,2);
                pUVar24 = (UISprite *)auStack_2ec._8_4_;
                do {
                  uVar116._0_4_ = (UISprite *)0x0;
                  uVar115 = FloatVectorAdd(uVar106,uVar111,2);
                  auVar71._4_12_ = auVar78._4_12_;
                  fVar19 = (float)uVar115;
                  auVar71._0_4_ = fVar19;
                  if (1.0 < fVar19) {
                    auVar72._4_12_ = auVar71._4_12_;
                    auVar72._0_4_ = auStack_2ec._60_4_;
                    uVar113 = FloatVectorSub(0x3f8000003f800000,uVar111,2,0x20);
                    auVar73._12_4_ = auVar78._12_4_;
                    auVar73._0_8_ = auVar72._0_8_;
                    auVar73._8_4_ = auStack_2ec._52_4_;
                    uVar112 = FloatVectorSub(auVar73._8_8_,auVar73._0_8_,2,0x20);
                    uVar117 = FloatVectorSub(uVar115,uVar111,2,0x20);
                    uVar112 = FloatVectorMult(uVar113,uVar112,2,0x20);
                    auVar74._12_4_ = (undefined4)((ulonglong)uVar117 >> 0x20);
                    auVar74._8_4_ = (float)uVar112 / (float)uVar117;
                    auVar74._0_8_ = auVar73._0_8_;
                    uVar114 = FloatVectorAdd(auVar73._0_8_,auVar74._8_8_,2);
                    auVar71._4_12_ = auVar74._4_12_;
                    auVar71._0_4_ = 0x3f800000;
                  }
                  uStack_308 = 0;
                  pvStack_30c = (void *)0x0;
                  uStack_304 = 0;
                  in_stack_fffffc60 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)uVar112,
                             (float)((ulonglong)uVar112 >> 0x20),&pvStack_30c);
                  str1 = (UISprite *)0x0;
                  puVar25 = (undefined *)uVar108;
                  if (pvVar14 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_30c);
                  pUVar24 = (UISprite *)0x0;
                  uStack_314 = 0;
                  pvStack_318 = (void *)0x0;
                  uStack_310 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_04,
                             (float)((ulonglong)extraout_d2_04 >> 0x20),&pvStack_318);
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_318);
                  uStack_320 = 0;
                  pvStack_324 = (void *)0x0;
                  uVar116._0_4_ = (UISprite *)0x0;
                  uStack_31c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_05,
                             (float)((ulonglong)extraout_d2_05 >> 0x20),&pvStack_324);
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_324);
                  uStack_32c = 0;
                  pvStack_330 = (void *)0x0;
                  uStack_328 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_06,
                             (float)((ulonglong)extraout_d2_06 >> 0x20),&pvStack_330);
                  in_stack_fffffc60 = *(undefined **)puVar119;
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_330);
                  auVar75._4_12_ = auVar71._4_12_;
                  auVar75._0_4_ = auStack_2ec._64_4_;
                  str1 = (UISprite *)uVar114;
                  auVar76._8_8_ = auVar71._8_8_;
                  auVar76._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar75._0_8_,2,0x20);
                  uStack_334 = 0;
                  pvStack_338 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar71._8_4_,auVar71._12_4_,&pvStack_338);
                  puVar25 = puVar119;
                  x = __this_01;
                  if (__this_01 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_338);
                  uStack_33c = 0;
                  pvStack_340 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_340);
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_340);
                  uStack_344 = 0;
                  pvStack_348 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_348);
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_348);
                  auVar77._4_12_ = auVar76._4_12_;
                  auVar77._0_4_ = auStack_2ec._64_4_;
                  auVar78._8_8_ = auVar76._8_8_;
                  auVar78._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar77._0_8_,2,0x20);
                  uStack_34c = 0;
                  pvStack_350 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar78._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_350);
                  BetterList<Vector2>::Add(__this_01,auVar78._0_8_,pvStack_350);
                  str1 = (UISprite *)0x0;
                  puVar25 = puVar6;
                  if (__this_02 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  pUVar24 = (UISprite *)puVar7;
                  uVar112 = extraout_d2_07;
                  uVar111 = uVar115;
                } while (fVar19 < 1.0);
                auVar69._8_8_ = auVar78._8_8_;
                auVar69._0_8_ = uVar105;
                auStack_2ec._8_4_ = puVar7;
                if (1.0 <= (float)uVar105) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  uStackY_3a4 = 0x5c479;
  if (method_07 < 0.001) {
    return;
  }
  if ((0.999 < method_07) && (in_stack_fffffc60 != (undefined *)0x1)) {
    return;
  }
  UStackY_3e0._0_8_ = uVar106;
  unique0x10001fd9 = uVar108;
  UStackY_3d0._0_8_ = uVar111;
  pUStackY_3bc = (UISprite *)uVar116;
  pUStackY_3b8 = x;
  puStackY_3b4 = puVar25;
  pUStackY_3b0 = str1;
  pUStackY_3ac = pUVar24;
  ppUStackY_3a8 = &pUStack_238;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_07,(void *)method_07);
  auVar79._4_12_ = extraout_var_69;
  auVar79._0_4_ = 0x3fc90fdb;
  uVar106 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
  uVar106 = FloatVectorMult(uVar106,auVar79._0_8_,2,0x20);
  uVar9 = (undefined4)uVar106;
  puVar18 = (undefined4 *)func_0x00e0c250(uVar9);
  fVar19 = (float)func_0x00e0c258(uVar9);
  auVar80._0_8_ = CONCAT44(fVar19,fVar19);
  auVar80._8_8_ = CONCAT44(puVar18,puVar18);
  auVar30 = auVar80._0_12_;
  if ((float)puVar18 <= fVar19) {
    uVar106 = 0x3f8000003f800000;
    if (fVar19 <= (float)puVar18) {
      uVar108 = uVar106;
    }
    else {
      auVar85._4_12_ = auVar80._4_12_;
      auVar85._0_4_ = 1.0 / fVar19;
      auVar30 = auVar85._0_12_;
      uVar108 = FloatVectorMult(auVar80._8_8_,auVar85._0_8_,2,0x20);
      if (in_stack_fffffc60 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          auVar86._0_4_ = func_0x00e89944();
          auVar86._4_12_ = extraout_var_73;
          auVar30 = auVar86._0_12_;
          uVar20 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          auVar87._0_4_ = func_0x00e89944();
          auVar87._4_12_ = extraout_var_74;
          auVar30 = auVar87._0_12_;
          pvVar14 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar88._0_4_ = func_0x00e89944();
            auVar88._4_12_ = extraout_var_75;
            auVar30 = auVar88._0_12_;
          }
        }
        else {
          pvVar14 = *(void **)(extraout_r1 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r1 + 0x10);
        uVar9 = (undefined4)uVar108;
        uStackY_3f0 = 0;
        fVar29 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar14);
        *puVar18 = extraout_r0_27;
        fVar19 = extraout_s1_71;
        fVar107 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_72;
          fVar107 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar29 = (float)func_0x00e89944();
            fVar19 = extraout_s1_73;
            fVar107 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar18;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          uVar20 = *(uint *)(extraout_r2 + 0xc);
          fVar19 = extraout_s1_74;
          fVar107 = extraout_s2_74;
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          pvVar14 = *(void **)(extraout_r2 + 0x20);
          fVar19 = extraout_s1_75;
          fVar107 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar29 = (float)func_0x00e89944();
            fVar19 = extraout_s1_76;
            fVar107 = extraout_s2_76;
          }
        }
        else {
          pvVar14 = *(void **)(extraout_r2 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_3f0 = 0;
        auVar92._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar14);
        auVar92._4_12_ = extraout_var_79;
        auVar30 = auVar92._0_12_;
        *puVar18 = extraout_r0_28;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar93._0_4_ = func_0x00e89944();
          auVar93._4_12_ = extraout_var_80;
          auVar30 = auVar93._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar94._0_4_ = func_0x00e89944();
            auVar94._4_12_ = extraout_var_81;
            auVar30 = auVar94._0_12_;
          }
        }
        uVar106 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar18;
      }
    }
  }
  else {
    uVar108 = 0x3f8000003f800000;
    auVar30._8_4_ = 1.0 / (float)puVar18;
    auVar30._0_8_ = auVar80._0_8_;
    auVar81._12_4_ = puVar18;
    auVar81._0_12_ = auVar30;
    uVar106 = FloatVectorMult(auVar80._0_8_,auVar81._8_8_,2,0x20);
    if (in_stack_fffffc60 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r1 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        auVar82._0_4_ = func_0x00e89944();
        auVar82._4_12_ = extraout_var_70;
        auVar30 = auVar82._0_12_;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        auVar83._0_4_ = func_0x00e89944();
        auVar83._4_12_ = extraout_var_71;
        auVar30 = auVar83._0_12_;
        uVar108 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar84._0_4_ = func_0x00e89944();
          auVar84._4_12_ = extraout_var_72;
          auVar30 = auVar84._0_12_;
        }
      }
      else {
        uVar108 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar9 = (undefined4)uVar106;
      uStackY_3f0 = 0;
      fVar29 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,(void *)uVar108);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_25;
      fVar19 = extraout_s1_65;
      fVar107 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        fVar19 = extraout_s1_66;
        fVar107 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_67;
          fVar107 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar19 = extraout_s1_68;
        fVar107 = extraout_s2_68;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        pvVar14 = *(void **)(extraout_r2 + 0x24);
        fVar19 = extraout_s1_69;
        fVar107 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_70;
          fVar107 = extraout_s2_70;
        }
      }
      else {
        pvVar14 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_3f0 = 0;
      auVar89._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar14);
      auVar89._4_12_ = extraout_var_76;
      auVar30 = auVar89._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_26;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar90._0_4_ = func_0x00e89944();
        auVar90._4_12_ = extraout_var_77;
        auVar30 = auVar90._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar91._0_4_ = func_0x00e89944();
          auVar91._4_12_ = extraout_var_78;
          auVar30 = auVar91._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar108 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffc60 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar95._0_4_ = func_0x00e89944();
      auVar95._4_12_ = extraout_var_82;
      auVar30 = auVar95._0_12_;
    }
    uVar9 = (undefined4)((ulonglong)uVar108 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar96._0_4_ = func_0x00e89944();
      auVar96._4_12_ = extraout_var_83;
      auVar30 = auVar96._0_12_;
      uVar108 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar97._0_4_ = func_0x00e89944();
        auVar97._4_12_ = extraout_var_84;
        auVar30 = auVar97._0_12_;
      }
    }
    else {
      uVar108 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar9 = (undefined4)uVar106;
    uStackY_3f0 = 0;
    fVar19 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,(void *)uVar108);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_31;
    if (extraout_r2 != 0) {
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      fVar107 = extraout_s1_81;
      fVar29 = extraout_s2_81;
      if (uVar20 < 2) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar107 = extraout_s1_82;
        fVar29 = extraout_s2_82;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        pvVar14 = *(void **)(extraout_r2 + 0x24);
        fVar107 = extraout_s1_83;
        fVar29 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar19 = (float)func_0x00e89944();
          fVar107 = extraout_s1_84;
          fVar29 = extraout_s2_84;
        }
      }
      else {
        pvVar14 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_3f0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar19,fVar107,fVar29,pvVar14);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_32;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar98._0_4_ = func_0x00e89944();
    auVar98._4_12_ = extraout_var_85;
    auVar30 = auVar98._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar99._0_4_ = func_0x00e89944();
    auVar99._4_12_ = extraout_var_86;
    auVar30 = auVar99._0_12_;
    pvVar14 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar100._0_4_ = func_0x00e89944();
      auVar100._4_12_ = extraout_var_87;
      auVar30 = auVar100._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar14 = *(void **)(extraout_r1 + 0x20);
  }
  puVar18 = (undefined4 *)(extraout_r1 + 0x10);
  uVar9 = (undefined4)uVar108;
  uStackY_3f0 = 0;
  fVar19 = UnityEngine.Mathf::Lerp((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar14);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_29;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar102._0_4_ = func_0x00e899f0();
    auVar102._4_12_ = extraout_var_88;
    uStackY_3f4 = 0x5c8b7;
    uStackY_414 = 0;
    uStackY_418 = 0;
    if (0 < extraout_r2_00) {
      iVar10 = 0;
      uStackY_410 = uVar108;
      puStackY_404 = puVar18;
      iStackY_400 = extraout_r1;
      uStackY_3fc = uVar9;
      pppUStackY_3f8 = &ppUStackY_3a8;
      do {
        if (extraout_r1_00 == 0) {
          iVar10 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar9 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
            uVar9 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar9;
            uVar9 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar9;
          }
          puVar25 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar10 + 0x10) = 0x1e;
          iVar21 = *(int *)puVar25;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar25;
          }
          puVar25 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar10 + 0x14) = **(undefined4 **)(iVar21 + 0x50);
          *(undefined1 *)(iVar10 + 0x18) = 1;
          *(undefined1 *)(iVar10 + 0x28) = 1;
          pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar25);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar10 + 0x2c) = pvVar14;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar10);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_90;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_91;
          }
        }
        UnityEngine.Vector2::_ctor(auVar102._0_8_,auVar102._8_4_,auVar102._12_4_,&uStackY_418);
        uVar20 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar20 < 4) {
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_92;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_93;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_94;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar101._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar101._4_12_ = extraout_var_95;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar101._0_4_;
          auVar102._0_8_ = auVar101._0_8_;
          auVar102._8_8_ = extraout_var_95._4_8_;
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_96;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 < 2) {
              func_0x00e89b48();
              auVar102._0_4_ = func_0x00e89944();
              auVar102._4_12_ = extraout_var_97;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar20) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_x00102;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar104._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar104._4_12_ = extraout_var_x00104;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar104._0_4_;
          auVar102._0_8_ = auVar104._0_8_;
          auVar102._8_8_ = extraout_var_x00104._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_89;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_414;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_98;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar103._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar103._4_12_ = extraout_var_99;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar103._0_4_;
          auVar102._0_8_ = auVar103._0_8_;
          auVar102._8_8_ = extraout_var_99._4_8_;
          if (uVar20 < 2) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_x00100;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 == 0) {
              func_0x00e89b48();
              auVar102._0_4_ = func_0x00e89944();
              auVar102._4_12_ = extraout_var_x00101;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_414;
          if (uVar20 == 0) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_x00103;
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_418;
      } while (iVar10 < extraout_r2_00);
    }
    return;
  }
  fVar107 = extraout_s1_77;
  fVar29 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar19 = (float)func_0x00e89944();
    fVar107 = extraout_s1_78;
    fVar29 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar19 = (float)func_0x00e89944();
      pvVar14 = *(void **)(extraout_r2 + 0x20);
      fVar107 = extraout_s1_79;
      fVar29 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        fVar107 = extraout_s1_80;
        fVar29 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar14 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_3f0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar19,fVar107,fVar29,pvVar14);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_30;
  return;
}
