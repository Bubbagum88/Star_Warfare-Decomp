// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__SimpleFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SimpleFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  float *pfVar1;
  float *pfVar2;
  UnityEngine_Material **ppUVar3;
  UnityEngine_Material **ppUVar4;
  UnityEngine_Rect rhs;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  UIPanel *pUVar12;
  UIAtlas *pUVar13;
  UISprite *pUVar14;
  int iVar15;
  UISprite *pUVar16;
  UnityEngine_Object *x;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  UnityEngine_Transform *pUVar17;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 uVar18;
  UISprite *pUVar19;
  undefined4 extraout_r0_10;
  uint uVar20;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  UISprite *extraout_r0_20;
  void *pvVar21;
  void *pvVar22;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  undefined4 extraout_r0_24;
  UISprite *xy;
  UISprite *x_00;
  UISprite *pUVar23;
  UISprite *extraout_r0_25;
  UISprite *extraout_r0_26;
  float extraout_r0_27;
  float extraout_r0_28;
  undefined4 extraout_r0_29;
  UISprite *__this_00;
  void *pvVar24;
  UISprite *extraout_r0_30;
  UISprite *extraout_r0_31;
  UISprite *extraout_r0_32;
  UISprite *extraout_r0_33;
  UISprite *extraout_r0_34;
  UnityEngine_Material *extraout_r0_35;
  UnityEngine_Texture *extraout_r0_36;
  UnityEngine_Material *extraout_r0_37;
  UnityEngine_Texture *extraout_r0_38;
  UISprite *extraout_r0_39;
  UISprite *extraout_r0_40;
  UISprite *extraout_r0_41;
  float extraout_r0_42;
  float extraout_r0_43;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_44;
  float x_01;
  UISprite *extraout_r0_45;
  undefined4 extraout_r0_46;
  undefined4 *puVar25;
  undefined4 extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  undefined4 extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  undefined4 extraout_r0_53;
  undefined4 extraout_r0_54;
  int iVar26;
  void *method_00;
  void *__this_01;
  void *method_01;
  void *method_02;
  void *__this_02;
  void *method_03;
  UnityEngine_Material **ppUVar27;
  UISprite *pUVar28;
  void *method_04;
  void *method_05;
  void *method_06;
  int extraout_r1;
  int extraout_r1_00;
  void *__this_03;
  void *__this_04;
  UISprite *__this_05;
  int extraout_r2;
  int extraout_r2_00;
  void *__this_06;
  void *pvVar29;
  void *__this_07;
  void *method_07;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_08;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_08;
  float method_09;
  UnityEngine_Color *pUVar30;
  UISprite *method_10;
  undefined *puVar31;
  UnityEngine_Rect *pUVar32;
  void *pvVar33;
  void *pvVar34;
  UISprite *str1;
  UISprite *pUVar35;
  UISprite *offset;
  UISprite *pUVar36;
  bool bVar37;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar38;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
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
  undefined1 auVar41 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  UnityEngine_Color UVar43;
  undefined1 auVar44 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_06 [12];
  undefined8 extraout_d1;
  undefined1 auVar45 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  UnityEngine_Vector3 UVar40;
  undefined1 extraout_var_17 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_39 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_59 [12];
  undefined1 auVar75 [16];
  UnityEngine_Color UVar76;
  undefined1 auVar77 [16];
  undefined1 extraout_var_60 [12];
  UnityEngine_Color c_00;
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  undefined1 extraout_var_76 [12];
  undefined1 extraout_var_77 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_80 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_81 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_82 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_83 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_84 [12];
  undefined1 extraout_var_85 [12];
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  UnityEngine_Color UVar80;
  undefined1 auVar81 [16];
  undefined1 extraout_var_92 [12];
  UnityEngine_Color c_01;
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
  undefined1 auVar82 [16];
  undefined1 extraout_var_x00103 [12];
  undefined1 auVar83 [16];
  float fVar39;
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
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar84 [16];
  undefined1 extraout_var_x00105 [12];
  undefined1 auVar85 [16];
  undefined1 extraout_var_x00106 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_x00107 [12];
  undefined1 auVar87 [16];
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
  undefined1 extraout_var_x00108 [12];
  undefined1 auVar88 [16];
  undefined1 extraout_var_x00109 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_x00110 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_x00111 [12];
  undefined1 auVar91 [16];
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
  undefined1 extraout_var_x00112 [12];
  undefined1 extraout_var_x00113 [12];
  undefined1 extraout_var_x00114 [12];
  undefined1 extraout_var_x00115 [12];
  undefined1 extraout_var_x00116 [12];
  undefined1 extraout_var_x00117 [12];
  undefined1 extraout_var_x00118 [12];
  undefined1 extraout_var_x00119 [12];
  undefined1 extraout_var_x00120 [12];
  undefined1 extraout_var_x00121 [12];
  undefined1 extraout_var_x00122 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_x00123 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_x00124 [12];
  undefined1 auVar94 [16];
  undefined1 extraout_var_x00125 [12];
  undefined1 auVar95 [16];
  undefined1 extraout_var_x00126 [12];
  undefined1 auVar96 [16];
  undefined1 extraout_var_x00127 [12];
  undefined1 auVar97 [16];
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
  undefined1 extraout_var_x00128 [12];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 extraout_var_x00129 [12];
  undefined1 auVar100 [16];
  undefined1 extraout_var_x00130 [12];
  undefined1 auVar101 [16];
  undefined1 extraout_var_x00131 [12];
  undefined1 auVar102 [16];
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
  undefined1 extraout_var_x00132 [12];
  undefined1 extraout_var_x00133 [12];
  undefined1 auVar103 [16];
  undefined1 extraout_var_x00134 [12];
  undefined1 auVar104 [16];
  undefined1 extraout_var_x00135 [12];
  undefined1 auVar105 [16];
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
  undefined1 extraout_var_x00136 [12];
  undefined1 extraout_var_x00137 [12];
  undefined1 auVar106 [16];
  float extraout_s3;
  undefined1 extraout_var_x00138 [12];
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_x00140 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_x00141 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_x00142 [12];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_x00143 [12];
  undefined1 extraout_var_x00144 [12];
  undefined1 extraout_var_x00145 [12];
  UnityEngine_Rect __this_35;
  undefined1 auVar110 [16];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_x00146 [12];
  UnityEngine_Rect __this_37;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  UnityEngine_Color UVar114;
  undefined1 auVar115 [16];
  undefined1 extraout_var_x00147 [12];
  UnityEngine_Color c_02;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 extraout_var_x00148 [12];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 extraout_var_x00149 [12];
  undefined1 auVar129 [16];
  undefined1 extraout_var_x00150 [12];
  undefined1 auVar130 [16];
  undefined1 extraout_var_x00151 [12];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 extraout_var_x00152 [12];
  undefined1 auVar133 [16];
  undefined1 extraout_var_x00153 [12];
  undefined1 auVar134 [16];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar135 [16];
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
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar136 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar137 [16];
  undefined1 extraout_var_x00157 [12];
  undefined1 auVar138 [16];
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
  undefined1 extraout_var_x00158 [12];
  undefined1 auVar139 [16];
  undefined1 extraout_var_x00159 [12];
  undefined1 auVar140 [16];
  undefined1 extraout_var_x00160 [12];
  undefined1 auVar141 [16];
  undefined1 extraout_var_x00161 [12];
  undefined1 auVar142 [16];
  undefined1 extraout_var_x00162 [12];
  undefined1 auVar143 [16];
  undefined1 extraout_var_x00163 [12];
  undefined1 auVar144 [16];
  undefined1 extraout_var_x00164 [12];
  undefined1 auVar145 [16];
  undefined1 extraout_var_x00165 [12];
  undefined1 auVar146 [16];
  undefined1 extraout_var_x00166 [12];
  undefined1 auVar147 [16];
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
  undefined1 extraout_var_x00167 [12];
  undefined1 extraout_var_x00168 [12];
  undefined1 extraout_var_x00169 [12];
  undefined1 extraout_var_x00170 [12];
  undefined1 extraout_var_x00171 [12];
  undefined1 extraout_var_x00172 [12];
  undefined1 extraout_var_x00173 [12];
  undefined1 extraout_var_x00174 [12];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 extraout_var_x00175 [12];
  undefined1 extraout_var_x00176 [12];
  undefined1 extraout_var_x00177 [12];
  undefined1 extraout_var_x00178 [12];
  undefined1 auVar150 [16];
  undefined1 extraout_var_x00179 [12];
  undefined1 extraout_var_x00180 [12];
  undefined1 extraout_var_x00181 [12];
  undefined1 extraout_var_x00182 [12];
  undefined1 extraout_var_x00183 [12];
  undefined1 auVar151 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float y_03;
  float y_04;
  float y_05;
  float y_06;
  float extraout_s4_14;
  float y_07;
  float y_08;
  float y_09;
  float extraout_s4_15;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  float extraout_s5_14;
  float fVar152;
  float z_07;
  float z_08;
  float z_09;
  float extraout_s5_15;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar153;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar154;
  UnityEngine_Material *pUVar155;
  UnityEngine_Texture *pUVar156;
  undefined8 unaff_d10;
  undefined8 uVar157;
  undefined8 unaff_d11;
  undefined8 uVar158;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar159;
  ulonglong uVar160;
  undefined8 uVar161;
  undefined8 uVar162;
  undefined8 uVar163;
  undefined8 uVar164;
  undefined8 uVar165;
  undefined8 uVar166;
  undefined4 uStackY_668;
  undefined4 uStackY_664;
  undefined8 uStackY_660;
  undefined4 *puStackY_654;
  int iStackY_650;
  undefined4 uStackY_64c;
  UIAtlas ***pppUStackY_648;
  undefined4 uStackY_644;
  undefined4 uStackY_640;
  UnityEngine_Vector3 UStackY_630;
  UnityEngine_Vector3 UStackY_620;
  UISprite *pUStackY_60c;
  UISprite *pUStackY_608;
  undefined *puStackY_604;
  UISprite *pUStackY_600;
  UISprite *pUStackY_5fc;
  UIAtlas **ppUStackY_5f8;
  undefined4 uStackY_5f4;
  undefined *in_stack_fffffa10;
  undefined *puVar167;
  undefined1 auStack_5d8 [56];
  void *pvStack_5a0;
  undefined4 uStack_59c;
  void *pvStack_598;
  undefined4 uStack_594;
  void *pvStack_590;
  undefined4 uStack_58c;
  void *pvStack_588;
  undefined4 uStack_584;
  void *pvStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  void *pvStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  void *pvStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  void *pvStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  UnityEngine_Color32 UStack_550;
  UISprite *apUStack_54c [2];
  UISprite *pUStack_544;
  undefined1 auStack_53c [116];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  UISprite *pUStack_4a0;
  UISprite *pUStack_49c;
  UISprite *pUStack_498;
  UISprite *pUStack_494;
  UISprite *pUStack_490;
  UISprite *pUStack_48c;
  UIAtlas *pUStack_488;
  undefined4 uStack_484;
  UISprite *pUStack_3f8;
  void *apvStack_3f0 [3];
  void *pvStack_3e4;
  undefined4 uStack_3e0;
  void *pvStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  void *pvStack_3d0;
  undefined4 uStack_3cc;
  void *pvStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  float fStack_39c;
  UnityEngine_GameObject *pUStack_398;
  UnityEngine_Transform *pUStack_394;
  UIPanel *pUStack_390;
  float fStack_38c;
  float fStack_388;
  UnityEngine_Material *pUStack_384;
  UnityEngine_Texture *pUStack_380;
  void *pvStack_37c;
  undefined4 uStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  void *pvStack_368;
  undefined4 uStack_364;
  void *pvStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  void *pvStack_33c;
  undefined4 uStack_338;
  float fStack_334;
  int iStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  UnityEngine_Material *pUStack_31c;
  UnityEngine_Texture *pUStack_318;
  UnityEngine_Color32 UStack_314;
  UISprite *apUStack_310 [4];
  undefined1 auStack_300 [56];
  float fStack_2c8;
  UnityEngine_GameObject *pUStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  UnityEngine_Material *pUStack_2b8;
  UnityEngine_Texture *pUStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 **ppuStack_258;
  undefined4 uStack_254;
  void *pvStack_1e8;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  undefined4 uStack_1dc;
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  void *pvStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Color32 UStack_198;
  undefined1 auStack_194 [16];
  undefined1 auStack_184 [60];
  UISprite *pUStack_148;
  UIPanel *pUStack_140;
  float fStack_13c;
  UnityEngine_GameObject *pUStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  int iStack_11c;
  UIGeometry *pUStack_118;
  void *pvStack_114;
  float afStack_110 [2];
  UIGeometry *pUStack_108;
  undefined4 *puStack_104;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  UnityEngine_Color32 UStack_94;
  undefined1 auStack_90 [8];
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  int iStack_78;
  void *pvStack_74;
  UnityEngine_Material *pUStack_70;
  UnityEngine_Texture *pUStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  int iStack_58;
  void *pvStack_54;
  UnityEngine_Transform *pUStack_50;
  UIPanel *pUStack_4c;
  void *pvStack_48;
  UnityEngine_GameObject *pUStack_44;
  float fStack_40;
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  void *pvStack_30;
  float fStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pvStack_98 = cols;
  if (cRam0141c340 == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c340 = '\x01';
  }
  pUVar32 = &__this->mOuterUV;
  uStack_24 = 0.0;
  fStack_2c = 0.0;
  pvStack_28 = (void *)0x0;
  pvStack_30 = (void *)0x0;
  __this_09.m_XMin = UnityEngine.Rect::get_xMin(in_q0,pUVar32);
  __this_09.m_YMin = (float)extraout_var_00._0_4_;
  __this_09.m_Width = (float)extraout_var_00._4_4_;
  __this_09.m_Height = (float)extraout_var_00._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_yMin(__this_09,pUVar32);
  __this_10.m_YMin = (float)extraout_var_01._0_4_;
  __this_10.m_Width = (float)extraout_var_01._4_4_;
  __this_10.m_Height = (float)extraout_var_01._8_4_;
  UnityEngine.Vector2::_ctor
            (__this_10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_28);
  __this_11.m_XMin = UnityEngine.Rect::get_xMax(__this_10,pUVar32);
  __this_11.m_YMin = (float)extraout_var_02._0_4_;
  __this_11.m_Width = (float)extraout_var_02._4_4_;
  __this_11.m_Height = (float)extraout_var_02._8_4_;
  auVar42._0_4_ = UnityEngine.Rect::get_yMax(__this_11,pUVar32);
  auVar42._4_12_ = extraout_var_03;
  UnityEngine.Vector2::_ctor(auVar42._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_30);
  fStack_38 = 0.0;
  pvStack_3c = (void *)0x0;
  fStack_34 = 0.0;
  iStack_a4 = 0;
  UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y,z,&pvStack_3c);
  puVar31 = PTR_DAT_0127c5c8;
  if (verts != (void *)0x0) {
    iStack_a4 = *(int *)PTR_DAT_0127c5c8;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_3c);
    pUStack_44 = (UnityEngine_GameObject *)0x0;
    pvStack_48 = (void *)0x0;
    fStack_40 = 0.0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_00,z_00,&pvStack_48);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_48);
    pUStack_50 = (UnityEngine_Transform *)0x0;
    pvStack_54 = (void *)0x0;
    pUStack_4c = (UIPanel *)0x0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_01,z_01,&pvStack_54);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_54);
    fStack_5c = 0.0;
    pvStack_60 = (void *)0x0;
    iStack_58 = 0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_02,z_02,&pvStack_60);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_60);
    if (uvs != (void *)0x0) {
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_30);
      fStack_64 = 0.0;
      pvStack_68 = (void *)0x0;
      UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pvStack_68);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_68);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_28);
      pUStack_6c = (UnityEngine_Texture *)0x0;
      pUStack_70 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_70);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pUStack_70);
      UVar43 = UIWidget::get_color((UIWidget *)auStack_80,__this);
      pUVar12 = __this->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar44._4_12_ = UVar43._4_12_;
        auVar44._0_4_ = pvStack_74;
        UVar43._0_8_ = auVar44._0_8_;
        UVar43.b = pUVar12->mAlpha;
        pUVar13 = __this->mAtlas;
      }
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c._8_8_ = UVar43._8_8_;
        c._0_8_ = FloatVectorMult(UVar43._0_8_,c._8_8_,2,0x20);
        uVar11 = (undefined4)c._0_8_;
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_00);
        uStack_a0 = uVar11;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_04._0_4_;
            c.b = (float)extraout_var_04._4_4_;
            c.a = (float)extraout_var_04._8_4_;
          }
          iStack_a4 = iStack_78;
          uStack_9c = 0;
          c = NGUITools::ApplyPMA(auStack_90,c,(void *)0x0);
          uStack_a0 = uStack_84;
          iStack_78 = iStack_88;
        }
        uStack_9c = 0;
        iStack_a4 = iStack_78;
        UnityEngine.Color32::op_Implicit(&UStack_94,c,(void *)0x0);
        pvVar33 = pvStack_98;
        puVar31 = PTR_DAT_0127c5d0;
        if (pvStack_98 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_98,UStack_94,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          return;
        }
      }
    }
  }
  pUVar14 = (UISprite *)func_0x00e899f0();
  lhs.m_YMin = (float)extraout_var_05._0_4_;
  lhs.m_Width = (float)extraout_var_05._4_4_;
  lhs.m_Height = (float)extraout_var_05._8_4_;
  lhs.m_XMin = extraout_s0_00;
  uStack_a8 = 0x59d9b;
  uVar11 = extraout_s4;
  uVar18 = extraout_s5;
  uVar153 = extraout_s6;
  fVar38 = extraout_s7;
  puStack_ac = auStack_80 + 0x78;
  if (cRam0141c344 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    lhs.m_YMin = (float)extraout_var_06._0_4_;
    lhs.m_Width = (float)extraout_var_06._4_4_;
    lhs.m_Height = (float)extraout_var_06._8_4_;
    lhs.m_XMin = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c344 = '\x01';
    uVar11 = extraout_s4_00;
    uVar18 = extraout_s5_00;
    uVar153 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  afStack_110[1] = 0.0;
  pvStack_114 = (void *)0x0;
  iStack_11c = 0;
  afStack_110[0] = 0.0;
  pUStack_118 = (UIGeometry *)0x0;
  fStack_120 = 0.0;
  pUVar32 = &pUVar14->mInnerUV;
  pvVar33 = (void *)(pUVar14->mOuterUV).m_Height;
  pUVar36 = (UISprite *)&pUVar14->mOuterUV;
  rhs.m_YMin = (float)uVar18;
  rhs.m_XMin = (float)uVar11;
  rhs.m_Width = (float)uVar153;
  rhs.m_Height = fVar38;
  bVar10 = UnityEngine.Rect::op_Equality
                     ((void *)0x0,lhs,rhs,(void *)((UnityEngine_Rect *)pUVar36)->m_XMin);
  puVar31 = PTR_DAT_0127cd18;
  if (bVar10) {
    SimpleFill(pUVar14,__this_01,__this_03,__this_06,pvVar33);
    return;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  iVar15 = func_0x00e860a0(uVar11,4);
  uVar11 = *(undefined4 *)puVar31;
  func_0x00e87108(uVar11);
  pUVar16 = (UISprite *)func_0x00e860a0(uVar11,4);
  func_0x00e97d5c(&pUStack_108,6,pUVar14);
  x = (UnityEngine_Object *)(*(code *)*puStack_104)(pUStack_108);
  pUVar19 = (UISprite *)pUVar32;
  if (iVar15 != 0) {
    if (*(int *)(iVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&fStack_128,(void *)0x0);
    pfVar1 = (float *)(iVar15 + 0x10);
    *pfVar1 = fStack_128;
    *(float *)(iVar15 + 0x14) = fStack_124;
    if (*(uint *)(iVar15 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar45._0_8_ = UnityEngine.Vector2::get_zero(&fStack_130,(void *)0x0);
    auVar45._8_8_ = extraout_d1;
    pfVar2 = (float *)(iVar15 + 0x18);
    *pfVar2 = fStack_130;
    *(float *)(iVar15 + 0x1c) = fStack_12c;
    if (*(uint *)(iVar15 + 0xc) < 3) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_07;
    }
    fStack_134 = 0.0;
    pUStack_138 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_138);
    *(UnityEngine_GameObject **)(iVar15 + 0x20) = pUStack_138;
    *(float *)(iVar15 + 0x24) = fStack_134;
    if (*(uint *)(iVar15 + 0xc) < 4) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_08;
    }
    fStack_13c = 0.0;
    pUStack_140 = (UIPanel *)0x0;
    UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_140);
    puVar25 = (undefined4 *)(iVar15 + 0x28);
    *puVar25 = pUStack_140;
    *(float *)(iVar15 + 0x2c) = fStack_13c;
    bVar10 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if (pUVar14->mAtlas != (UIAtlas *)0x0) {
        __this_12.m_XMin = UIAtlas::get_pixelSize(pUVar14->mAtlas,method_01);
        __this_12.m_YMin = (float)extraout_var_09._0_4_;
        __this_12.m_Width = (float)extraout_var_09._4_4_;
        __this_12.m_Height = (float)extraout_var_09._8_4_;
        unaff_d8._4_4_ = extraout_r0;
        unaff_d8._0_4_ = (UnityEngine_Material *)extraout_r0;
        __this_13.m_XMin = UnityEngine.Rect::get_xMin(__this_12,pUVar32);
        __this_13.m_YMin = (float)extraout_var_10._0_4_;
        __this_13.m_Width = (float)extraout_var_10._4_4_;
        __this_13.m_Height = (float)extraout_var_10._8_4_;
        __this_14.m_XMin = UnityEngine.Rect::get_xMin(__this_13,pUVar36);
        __this_14.m_YMin = (float)extraout_var_11._0_4_;
        __this_14.m_Width = (float)extraout_var_11._4_4_;
        __this_14.m_Height = (float)extraout_var_11._8_4_;
        unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        __this_15.m_XMin = UnityEngine.Rect::get_xMax(__this_14,pUVar36);
        __this_15.m_YMin = (float)extraout_var_12._0_4_;
        __this_15.m_Width = (float)extraout_var_12._4_4_;
        __this_15.m_Height = (float)extraout_var_12._8_4_;
        __this_16.m_XMin = UnityEngine.Rect::get_xMax(__this_15,pUVar32);
        __this_16.m_YMin = (float)extraout_var_13._0_4_;
        __this_16.m_Width = (float)extraout_var_13._4_4_;
        __this_16.m_Height = (float)extraout_var_13._8_4_;
        unaff_d12 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                   CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        __this_17.m_XMin = UnityEngine.Rect::get_yMax(__this_16,pUVar32);
        __this_17.m_YMin = (float)extraout_var_14._0_4_;
        __this_17.m_Width = (float)extraout_var_14._4_4_;
        __this_17.m_Height = (float)extraout_var_14._8_4_;
        __this_18.m_XMin = UnityEngine.Rect::get_yMax(__this_17,pUVar36);
        __this_18.m_YMin = (float)extraout_var_15._0_4_;
        __this_18.m_Width = (float)extraout_var_15._4_4_;
        __this_18.m_Height = (float)extraout_var_15._8_4_;
        unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                   CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        __this_19.m_XMin = UnityEngine.Rect::get_yMin(__this_18,pUVar36);
        __this_19.m_YMin = (float)extraout_var_16._0_4_;
        __this_19.m_Width = (float)extraout_var_16._4_4_;
        __this_19.m_Height = (float)extraout_var_16._8_4_;
        unaff_d9._4_4_ = extraout_r0_06;
        unaff_d9._0_4_ = extraout_r0_06;
        UnityEngine.Rect::get_yMin(__this_19,pUVar32);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
        pUVar17 = UIWidget::get_cachedTransform((UIWidget *)pUVar14,(void *)0x0);
        if (pUVar17 != (UnityEngine_Transform *)0x0) {
          UVar40 = UnityEngine.Transform::get_localScale
                             ((UnityEngine_Transform *)(auStack_184 + 0x38),pUVar17);
          fVar38 = UnityEngine.Mathf::Max((void *)0x0,UVar40.x,UVar40.y,(void *)0x0);
          UnityEngine.Mathf::Max((void *)0x0,fVar38,extraout_var_17._0_4_,(void *)0x0);
          pUVar19 = pUStack_148;
          if (x != (UnityEngine_Object *)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(extraout_r0_09,extraout_r0_09);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(extraout_r0_08,extraout_r0_08);
            func_0x00e97d5c(&pUStack_108,4,x);
            uVar11 = (*(code *)*puStack_104)(pUStack_108);
            func_0x00e97d5c(&pUStack_108,5,x);
            uVar18 = (*(code *)*puStack_104)(pUStack_108);
            auVar46._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar46._8_8_ = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
            auVar47._4_12_ = auVar46._4_12_;
            auVar47._0_4_ = extraout_r0_08 / (float)auVar46._0_8_;
            UnityEngine.Vector2::_ctor
                      (auVar47._0_8_,(float)auVar46._8_8_,(float)((ulonglong)auVar46._8_8_ >> 0x20),
                       afStack_110);
            auVar48._4_12_ = auVar47._4_12_;
            auVar48._0_4_ = (float)unaff_d10 / afStack_110[0];
            UnityEngine.Vector2::_ctor(auVar48._0_8_,auVar47._8_4_,auVar47._12_4_,&pUStack_118);
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = (float)unaff_d9 / afStack_110[0];
            UnityEngine.Vector2::_ctor(auVar49._0_8_,auVar48._8_4_,auVar48._12_4_,&fStack_120);
            pUVar19 = (UISprite *)UIWidget::get_pivot((UIWidget *)pUVar14,(void *)0x0);
            auVar41 = auVar49._4_12_;
            if ((pUVar19 < (UISprite *)0x9) && ((1 << ((uint)pUVar19 & 0xff) & 0x124U) != 0)) {
              if (*(int *)(iVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_18;
              }
              auVar50._4_12_ = auVar41;
              auVar50._0_4_ = pUStack_118;
              auVar51._12_4_ = auVar41._8_4_;
              auVar51._0_8_ = auVar50._0_8_;
              auVar51._8_4_ = fStack_120;
              uVar163 = FloatVectorAdd(auVar51._8_8_,auVar51._0_8_,2);
              uVar163 = FloatVectorSub(0x3f8000003f800000,uVar163,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar15 + 0x10) = extraout_r0_10;
              uVar20 = *(uint *)(iVar15 + 0xc);
              auVar41 = extraout_var_19;
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_20;
                if (uVar20 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar20 = *(uint *)(iVar15 + 0xc);
                  auVar41 = extraout_var_21;
                }
              }
              auVar52._4_12_ = auVar41;
              auVar52._0_4_ = pUStack_118;
              auVar53._12_4_ = auVar41._8_4_;
              auVar53._0_8_ = auVar52._0_8_;
              auVar53._8_4_ = *pfVar1;
              auVar54._8_8_ = auVar53._8_8_;
              auVar54._0_8_ = FloatVectorAdd(auVar54._8_8_,auVar53._0_8_,2);
              *pfVar2 = (float)auVar54._0_8_;
              auVar41 = auVar54._4_12_;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_22;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_23;
                }
              }
              auVar55._4_12_ = auVar41;
              auVar55._0_4_ = fStack_120;
              uVar163 = FloatVectorSub(0x3f8000003f800000,auVar55._0_8_,2,0x20);
              uVar154 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar15 + 0x10));
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pUStack_118)
              ;
              auVar56._8_8_ = extraout_var_24._4_8_;
              auVar56._0_8_ = FloatVectorAdd(uVar154,CONCAT44(extraout_r0_11,extraout_r0_11),2);
              *(int *)(iVar15 + 0x20) = (int)auVar56._0_8_;
              auVar41 = auVar56._4_12_;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_25;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_26;
                }
              }
              auVar57._4_12_ = auVar41;
              auVar57._0_4_ = fStack_120;
              auVar58._12_4_ = auVar41._8_4_;
              auVar58._0_8_ = auVar57._0_8_;
              auVar58._8_4_ = pUStack_118;
              uVar163 = FloatVectorAdd(auVar58._8_8_,auVar58._0_8_,2);
              unaff_d8._0_4_ = (UnityEngine_Material *)*pfVar1;
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              auVar59._8_8_ = extraout_var_27._4_8_;
              auVar59._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_12,extraout_r0_12),2);
              *puVar25 = (int)auVar59._0_8_;
              auVar41 = auVar59._4_12_;
            }
            else {
              uVar20 = *(uint *)(iVar15 + 0xc);
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_28;
              }
              *pfVar2 = (float)pUStack_118;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_29;
              }
              auVar60._4_12_ = auVar41;
              auVar60._0_4_ = fStack_120;
              uVar163 = FloatVectorSub(0x3f8000003f800000,auVar60._0_8_,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pUStack_118)
              ;
              *(undefined4 *)(iVar15 + 0x20) = extraout_r0_13;
              auVar41 = extraout_var_30;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_31;
              }
              auVar61._4_12_ = auVar41;
              auVar61._0_4_ = fStack_120;
              auVar62._12_4_ = auVar41._8_4_;
              auVar62._0_8_ = auVar61._0_8_;
              auVar62._8_4_ = pUStack_118;
              uVar163 = FloatVectorAdd(auVar62._8_8_,auVar62._0_8_,2);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              *puVar25 = extraout_r0_14;
              auVar41 = extraout_var_32;
            }
            uVar20 = *(uint *)(iVar15 + 0xc);
            if ((undefined1 *)((int)&pUVar19[-1].mScale.y + 3) < (undefined1 *)0x3) {
              if (uVar20 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_33;
              }
              auVar63._4_12_ = auVar41;
              auVar63._0_4_ = pvStack_114;
              auVar64._12_4_ = auVar41._8_4_;
              auVar64._0_8_ = auVar63._0_8_;
              auVar64._8_4_ = iStack_11c;
              uVar163 = FloatVectorAdd(auVar64._8_8_,auVar64._0_8_,2);
              uVar163 = FloatVectorSub(0xbf800000bf800000,uVar163,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar15 + 0x14) = extraout_r0_15;
              uVar20 = *(uint *)(iVar15 + 0xc);
              auVar41 = extraout_var_34;
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_35;
                if (uVar20 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar20 = *(uint *)(iVar15 + 0xc);
                  auVar41 = extraout_var_36;
                }
              }
              auVar65._4_12_ = auVar41;
              auVar65._0_4_ = pvStack_114;
              auVar66._12_4_ = auVar41._8_4_;
              auVar66._0_8_ = auVar65._0_8_;
              auVar66._8_4_ = *(undefined4 *)(iVar15 + 0x14);
              auVar67._8_8_ = auVar66._8_8_;
              auVar67._0_8_ = FloatVectorAdd(auVar67._8_8_,auVar66._0_8_,2);
              *(int *)(iVar15 + 0x1c) = (int)auVar67._0_8_;
              auVar41 = auVar67._4_12_;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_37;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_38;
                }
              }
              auVar68._4_12_ = auVar41;
              auVar68._0_4_ = iStack_11c;
              uVar163 = FloatVectorSub(0xbf800000bf800000,auVar68._0_8_,2,0x20);
              uVar154 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar15 + 0x14));
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pvStack_114)
              ;
              auVar69._8_8_ = extraout_var_39._4_8_;
              auVar69._0_8_ = FloatVectorAdd(uVar154,CONCAT44(extraout_r0_16,extraout_r0_16),2);
              *(int *)(iVar15 + 0x24) = (int)auVar69._0_8_;
              auVar41 = auVar69._4_12_;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_40;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_41;
                }
              }
              auVar70._4_12_ = auVar41;
              auVar70._0_4_ = iStack_11c;
              auVar71._12_4_ = auVar41._8_4_;
              auVar71._0_8_ = auVar70._0_8_;
              auVar71._8_4_ = pvStack_114;
              uVar163 = FloatVectorAdd(auVar71._8_8_,auVar71._0_8_,2);
              unaff_d8._0_4_ = *(UnityEngine_Material **)(iVar15 + 0x14);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              __this_20._8_8_ = extraout_var_42._4_8_;
              __this_20._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_17,extraout_r0_17),2);
              *(int *)(iVar15 + 0x2c) = (int)__this_20._0_8_;
            }
            else {
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_43;
              }
              *(void **)(iVar15 + 0x1c) = pvStack_114;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_44;
              }
              auVar72._4_12_ = auVar41;
              auVar72._0_4_ = iStack_11c;
              uVar163 = FloatVectorSub(0xbf800000bf800000,auVar72._0_8_,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pvStack_114)
              ;
              *(undefined4 *)(iVar15 + 0x24) = extraout_r0_18;
              auVar41 = extraout_var_45;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_46;
              }
              auVar73._4_12_ = auVar41;
              auVar73._0_4_ = iStack_11c;
              auVar74._12_4_ = auVar41._8_4_;
              auVar74._0_8_ = auVar73._0_8_;
              auVar74._8_4_ = pvStack_114;
              uVar163 = FloatVectorAdd(auVar74._8_8_,auVar74._0_8_,2);
              __this_20.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                              (void *)(float)uVar163);
              __this_20.m_YMin = (float)extraout_var_47._0_4_;
              __this_20.m_Width = (float)extraout_var_47._4_4_;
              __this_20.m_Height = (float)extraout_var_47._8_4_;
              *(undefined4 *)(iVar15 + 0x2c) = extraout_r0_19;
            }
            if (pUVar16 != (UISprite *)0x0) {
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                __this_20.m_XMin = (float)func_0x00e89944();
                __this_20.m_YMin = (float)extraout_var_48._0_4_;
                __this_20.m_Width = (float)extraout_var_48._4_4_;
                __this_20.m_Height = (float)extraout_var_48._8_4_;
              }
              __this_21.m_XMin = UnityEngine.Rect::get_xMin(__this_20,pUVar36);
              __this_21.m_YMin = (float)extraout_var_49._0_4_;
              __this_21.m_Width = (float)extraout_var_49._4_4_;
              __this_21.m_Height = (float)extraout_var_49._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_yMax(__this_21,pUVar36);
              __this_22.m_YMin = (float)extraout_var_50._0_4_;
              __this_22.m_Width = (float)extraout_var_50._4_4_;
              __this_22.m_Height = (float)extraout_var_50._8_4_;
              auStack_184._52_4_ = (UIPanel *)0x0;
              auStack_184._48_4_ = (UnityEngine_Material *)0x0;
              UnityEngine.Vector2::_ctor
                        (__this_22._0_8_,extraout_var_50._4_4_,extraout_var_50._8_4_,
                         auStack_184 + 0x30);
              pUVar16->mMat = (UnityEngine_Material *)auStack_184._48_4_;
              pUVar16->mTex = (UnityEngine_Texture *)auStack_184._52_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                __this_22.m_XMin = (float)func_0x00e89944();
                __this_22.m_YMin = (float)extraout_var_51._0_4_;
                __this_22.m_Width = (float)extraout_var_51._4_4_;
                __this_22.m_Height = (float)extraout_var_51._8_4_;
              }
              __this_23.m_XMin = UnityEngine.Rect::get_xMin(__this_22,pUVar32);
              __this_23.m_YMin = (float)extraout_var_52._0_4_;
              __this_23.m_Width = (float)extraout_var_52._4_4_;
              __this_23.m_Height = (float)extraout_var_52._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_yMax(__this_23,pUVar32);
              __this_24.m_YMin = (float)extraout_var_53._0_4_;
              __this_24.m_Width = (float)extraout_var_53._4_4_;
              __this_24.m_Height = (float)extraout_var_53._8_4_;
              auStack_184._44_4_ = 0.0;
              auStack_184._40_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_24._0_8_,extraout_var_53._4_4_,extraout_var_53._8_4_,
                         auStack_184 + 0x28);
              (pUVar16->mColor).r = (float)auStack_184._40_4_;
              (pUVar16->mColor).g = (float)auStack_184._44_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                __this_24.m_XMin = (float)func_0x00e89944();
                __this_24.m_YMin = (float)extraout_var_54._0_4_;
                __this_24.m_Width = (float)extraout_var_54._4_4_;
                __this_24.m_Height = (float)extraout_var_54._8_4_;
              }
              __this_25.m_XMin = UnityEngine.Rect::get_xMax(__this_24,pUVar32);
              __this_25.m_YMin = (float)extraout_var_55._0_4_;
              __this_25.m_Width = (float)extraout_var_55._4_4_;
              __this_25.m_Height = (float)extraout_var_55._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_yMin(__this_25,pUVar32);
              __this_26.m_YMin = (float)extraout_var_56._0_4_;
              __this_26.m_Width = (float)extraout_var_56._4_4_;
              __this_26.m_Height = (float)extraout_var_56._8_4_;
              auStack_184._36_4_ = 0.0;
              auStack_184._32_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_26._0_8_,extraout_var_56._4_4_,extraout_var_56._8_4_,
                         auStack_184 + 0x20);
              (pUVar16->mColor).b = (float)auStack_184._32_4_;
              (pUVar16->mColor).a = (float)auStack_184._36_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                func_0x00e89b48();
                __this_26.m_XMin = (float)func_0x00e89944();
                __this_26.m_YMin = (float)extraout_var_57._0_4_;
                __this_26.m_Width = (float)extraout_var_57._4_4_;
                __this_26.m_Height = (float)extraout_var_57._8_4_;
              }
              __this_27.m_XMin = UnityEngine.Rect::get_xMax(__this_26,pUVar36);
              __this_27.m_YMin = (float)extraout_var_58._0_4_;
              __this_27.m_Width = (float)extraout_var_58._4_4_;
              __this_27.m_Height = (float)extraout_var_58._8_4_;
              auVar75._0_4_ = UnityEngine.Rect::get_yMin(__this_27,pUVar36);
              auVar75._4_12_ = extraout_var_59;
              auStack_184._28_4_ = 0.0;
              auStack_184._24_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (auVar75._0_8_,extraout_var_59._4_4_,extraout_var_59._8_4_,
                         auStack_184 + 0x18);
              pUVar16->mPivot = auStack_184._24_4_;
              pUVar16->mDepth = auStack_184._28_4_;
              pUVar19 = extraout_r0_20;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
    else if (pUVar16 != (UISprite *)0x0) {
      pUVar30 = (UnityEngine_Color *)&pUVar16->mMat;
      pvVar33 = (void *)0x0;
      pUVar19 = (UISprite *)(auStack_184 + 0x10);
      do {
        if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(pUVar19,(void *)0x0);
        pvVar33 = (void *)((int)pvVar33 + 1);
        pUVar30->r = (float)auStack_184._16_4_;
        pUVar30->g = (float)auStack_184._20_4_;
        pUVar30 = (UnityEngine_Color *)&pUVar30->b;
      } while ((int)pvVar33 < 4);
LAB_0005a54e:
      UVar76 = UIWidget::get_color((UIWidget *)auStack_184,pUVar14);
      pUVar12 = pUVar14->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar77._4_12_ = UVar76._4_12_;
        auVar77._0_4_ = auStack_184._12_4_;
        UVar76._0_8_ = auVar77._0_8_;
        UVar76.b = pUVar12->mAlpha;
        pUVar13 = pUVar14->mAtlas;
        pUVar36 = pUVar14;
      }
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c_00._8_8_ = UVar76._8_8_;
        c_00._0_8_ = FloatVectorMult(UVar76._0_8_,c_00._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_02);
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_00.r = (float)func_0x00e97f1c();
            c_00.g = (float)extraout_var_60._0_4_;
            c_00.b = (float)extraout_var_60._4_4_;
            c_00.a = (float)extraout_var_60._8_4_;
          }
          c_00 = NGUITools::ApplyPMA(auStack_194,c_00,(void *)0x0);
        }
        UnityEngine.Color32::op_Implicit(&UStack_198,c_00,(void *)0x0);
        puVar31 = PTR_DAT_0127c5d0;
        pvVar33 = (void *)0x0;
        fVar38 = extraout_s4_01;
        fVar152 = extraout_s5_01;
        do {
          pUVar19 = (UISprite *)0x0;
          pvVar29 = (void *)((int)pvVar33 + 1);
          pvVar24 = (void *)0x0;
          do {
            pvVar21 = (void *)(uint)pUVar36->mFillCenter;
            pvVar34 = (void *)((int)pvVar24 + 1);
            pvVar22 = pvVar21;
            if (pvVar21 == (void *)0x0) {
              pvVar22 = pvVar33;
            }
            if ((pvVar21 != (void *)0x0 || pvVar22 != (void *)0x1) || (pUVar19 != (UISprite *)0x8))
            {
              pvVar22 = *(void **)(iVar15 + 0xc);
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_61._0_4_;
                c_00.b = (float)extraout_var_61._4_4_;
                c_00.a = (float)extraout_var_61._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_02;
                fVar152 = extraout_s5_02;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar29 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_62._0_4_;
                c_00.b = (float)extraout_var_62._4_4_;
                c_00.a = (float)extraout_var_62._8_4_;
                fVar38 = extraout_s4_03;
                fVar152 = extraout_s5_03;
              }
              pUVar36 = (UISprite *)((int)&pUVar19->klass + iVar15);
              uStack_1a0 = 0;
              pvStack_1a4 = (void *)0x0;
              uStack_19c = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1a4);
              if (__this_01 == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1a4);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_04;
              fVar152 = extraout_s5_04;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_63._0_4_;
                c_00.b = (float)extraout_var_63._4_4_;
                c_00.a = (float)extraout_var_63._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_05;
                fVar152 = extraout_s5_05;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_64._0_4_;
                c_00.b = (float)extraout_var_64._4_4_;
                c_00.a = (float)extraout_var_64._8_4_;
                fVar38 = extraout_s4_06;
                fVar152 = extraout_s5_06;
              }
              uStack_1ac = 0;
              pvStack_1b0 = (void *)0x0;
              uStack_1a8 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1b0);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1b0);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_07;
              fVar152 = extraout_s5_07;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_65._0_4_;
                c_00.b = (float)extraout_var_65._4_4_;
                c_00.a = (float)extraout_var_65._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_08;
                fVar152 = extraout_s5_08;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_66._0_4_;
                c_00.b = (float)extraout_var_66._4_4_;
                c_00.a = (float)extraout_var_66._8_4_;
                fVar38 = extraout_s4_09;
                fVar152 = extraout_s5_09;
              }
              uStack_1b8 = 0;
              pvStack_1bc = (void *)0x0;
              uStack_1b4 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1bc);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1bc);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_10;
              fVar152 = extraout_s5_10;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_67._0_4_;
                c_00.b = (float)extraout_var_67._4_4_;
                c_00.a = (float)extraout_var_67._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_11;
                fVar152 = extraout_s5_11;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_68._0_4_;
                c_00.b = (float)extraout_var_68._4_4_;
                c_00.a = (float)extraout_var_68._8_4_;
                fVar38 = extraout_s4_12;
                fVar152 = extraout_s5_12;
              }
              uStack_1c4 = 0;
              pvStack_1c8 = (void *)0x0;
              uStack_1c0 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1c8);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1c8);
              if (pUVar16 == (UISprite *)0x0) goto LAB_0005a960;
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_69._0_4_;
                c_00.b = (float)extraout_var_69._4_4_;
                c_00.a = (float)extraout_var_69._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)(&(pUVar16->mColor).r)[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_70._0_4_;
                c_00.b = (float)extraout_var_70._4_4_;
                c_00.a = (float)extraout_var_70._8_4_;
              }
              uStack_1cc = 0;
              pvStack_1d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1d0);
              if (__this_03 == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1d0);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_71._0_4_;
                c_00.b = (float)extraout_var_71._4_4_;
                c_00.a = (float)extraout_var_71._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_72._0_4_;
                c_00.b = (float)extraout_var_72._4_4_;
                c_00.a = (float)extraout_var_72._8_4_;
              }
              uStack_1d4 = 0;
              pvStack_1d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1d8);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1d8);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_73._0_4_;
                c_00.b = (float)extraout_var_73._4_4_;
                c_00.a = (float)extraout_var_73._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_74._0_4_;
                c_00.b = (float)extraout_var_74._4_4_;
                c_00.a = (float)extraout_var_74._8_4_;
              }
              uStack_1dc = 0;
              pvStack_1e0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1e0);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1e0);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_75._0_4_;
                c_00.b = (float)extraout_var_75._4_4_;
                c_00.a = (float)extraout_var_75._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (&pUVar16->mMat)[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_76._0_4_;
                c_00.b = (float)extraout_var_76._4_4_;
                c_00.a = (float)extraout_var_76._8_4_;
              }
              uStack_1e4 = 0;
              pvStack_1e8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1e8);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1e8);
              pUVar36 = pUVar16;
              if (__this_06 == (void *)0x0) goto LAB_0005a960;
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              pUVar36 = pUVar14;
              fVar38 = extraout_s4_13;
              fVar152 = extraout_s5_13;
            }
            pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
            pvVar24 = pvVar34;
          } while ((int)pvVar34 < 3);
          pvVar33 = pvVar29;
          if (2 < (int)pvVar29) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_0005a960:
  pUVar14 = (UISprite *)func_0x00e899f0();
  __this_28.m_YMin = (float)extraout_var_77._0_4_;
  __this_28.m_Width = (float)extraout_var_77._4_4_;
  __this_28.m_Height = (float)extraout_var_77._8_4_;
  __this_28.m_XMin = extraout_s0_02;
  uStack_254 = 0x5a965;
  uStack_2b0 = unaff_d8;
  uStack_2a8 = unaff_d9;
  uStack_2a0 = unaff_d10;
  uStack_298 = unaff_d11;
  uStack_290 = unaff_d12;
  uStack_288 = unaff_d13;
  uStack_280 = unaff_d14;
  ppuStack_258 = &puStack_ac;
  if (cRam0141c348 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    iVar15 = func_0x00e8e7f8(0xbd);
    __this_28.m_YMin = (float)extraout_var_78._0_4_;
    __this_28.m_Width = (float)extraout_var_78._4_4_;
    __this_28.m_Height = (float)extraout_var_78._8_4_;
    __this_28.m_XMin = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar15 + 0x30);
    cRam0141c348 = '\x01';
  }
  pUVar32 = &pUVar14->mOuterUV;
  __this_29.m_XMin = UnityEngine.Rect::get_xMin(__this_28,pUVar32);
  __this_29.m_YMin = (float)extraout_var_79._0_4_;
  __this_29.m_Width = (float)extraout_var_79._4_4_;
  __this_29.m_Height = (float)extraout_var_79._8_4_;
  uVar163._4_4_ = extraout_r0_21;
  uVar163._0_4_ = extraout_r0_21;
  __this_30.m_XMin = UnityEngine.Rect::get_yMin(__this_29,pUVar32);
  __this_30.m_YMin = (float)extraout_var_80._0_4_;
  __this_30.m_Width = (float)extraout_var_80._4_4_;
  __this_30.m_Height = (float)extraout_var_80._8_4_;
  uVar154._4_4_ = (int)extraout_r0_22;
  uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_22;
  __this_31.m_XMin = UnityEngine.Rect::get_xMax(__this_30,pUVar32);
  __this_31.m_YMin = (float)extraout_var_81._0_4_;
  __this_31.m_Width = (float)extraout_var_81._4_4_;
  __this_31.m_Height = (float)extraout_var_81._8_4_;
  uVar157._4_4_ = extraout_r0_23;
  uVar157._0_4_ = (UnityEngine_Texture *)extraout_r0_23;
  UnityEngine.Rect::get_yMax(__this_31,pUVar32);
  pUVar16 = (UISprite *)PTR_DAT_0127cd18;
  uVar158 = CONCAT44(extraout_r0_24,extraout_r0_24);
  if ((uint)pUVar14->mFillDirection < 2) {
    uVar161 = FloatVectorSub(uVar158,uVar154,2,0x20);
    uVar164 = FloatVectorSub(uVar157,uVar163,2,0x20);
    auVar78._0_4_ = pUVar14->mFillAmount;
    auVar78._4_12_ = extraout_var_82;
    uVar166 = auVar78._0_8_;
    if (pUVar14->mFillDirection == 0) {
      uVar164 = FloatVectorMult(uVar164,uVar166,2,0x20);
      if (pUVar14->mInvert == false) {
        uVar159 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar157 = FloatVectorAdd(uVar163,uVar164,2);
        uVar164 = 0;
      }
      else {
        uVar159 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar163 = FloatVectorSub(uVar157,uVar164,2,0x20);
        uVar164 = FloatVectorSub(0x3f8000003f800000,uVar166,2,0x20);
        uVar166 = 0x3f8000003f800000;
      }
    }
    else {
      uVar161 = FloatVectorMult(uVar161,uVar166,2,0x20);
      if (pUVar14->mInvert == false) {
        uVar158 = FloatVectorAdd(uVar154,uVar161,2);
        uVar166 = FloatVectorSub(0x3f8000003f800000,uVar166,2,0x20);
        uVar164 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar159 = FloatVectorNeg(uVar166,2,2);
        uVar166 = 0x3f8000003f800000;
      }
      else {
        uVar159 = 0;
        uVar154 = FloatVectorSub(uVar158,uVar161,2,0x20);
        uVar161 = FloatVectorNeg(uVar166,2,2);
        uVar164 = 0;
        uVar166 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar159 = 0;
    uVar166 = 0x3f8000003f800000;
    uVar161 = 0xbf800000bf800000;
    uVar164 = 0;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  xy = (UISprite *)func_0x00e860a0(uVar11,4);
  method_10 = pUVar16->klass;
  func_0x00e87108(method_10);
  x_00 = (UISprite *)func_0x00e860a0(method_10,4);
  auVar79._4_12_ = extraout_var_83;
  auVar79._0_4_ = extraout_s0_04;
  str1 = xy;
  uVar162._0_4_ = pUVar16;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_84;
    }
    pUStack_2b4 = (UnityEngine_Texture *)0x0;
    pUStack_2b8 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x48);
    ppUVar3 = &xy->mMat;
    *ppUVar3 = pUStack_2b8;
    xy->mTex = pUStack_2b4;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_85;
    }
    fStack_2bc = 0.0;
    fStack_2c0 = 0.0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x40);
    (xy->mColor).r = fStack_2c0;
    (xy->mColor).g = fStack_2bc;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_86;
    }
    pUStack_2c4 = (UnityEngine_GameObject *)0x0;
    fStack_2c8 = 0.0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x38);
    (xy->mColor).b = fStack_2c8;
    (xy->mColor).a = (float)pUStack_2c4;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_87;
    }
    auStack_300._52_4_ = (UIPanel *)0x0;
    auStack_300._48_4_ = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x30);
    xy->mPivot = auStack_300._48_4_;
    xy->mDepth = auStack_300._52_4_;
    method_10 = (UISprite *)0x0;
    str1 = (UISprite *)uVar164;
    uVar162._0_4_ = (UISprite *)uVar161;
    pUVar19 = (UISprite *)uVar159;
    pUVar36 = xy;
    if (x_00 != (UISprite *)0x0) {
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_88;
      }
      auStack_300._44_4_ = (UnityEngine_Texture *)0x0;
      auStack_300._40_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x28);
      ppUVar4 = &x_00->mMat;
      *ppUVar4 = (UnityEngine_Material *)auStack_300._40_4_;
      x_00->mTex = (UnityEngine_Texture *)auStack_300._44_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_89;
      }
      auStack_300._36_4_ = 0.0;
      auStack_300._32_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x20);
      (x_00->mColor).r = (float)auStack_300._32_4_;
      (x_00->mColor).g = (float)auStack_300._36_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_90;
      }
      auStack_300._28_4_ = 0.0;
      auStack_300._24_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x18);
      (x_00->mColor).b = (float)auStack_300._24_4_;
      (x_00->mColor).a = (float)auStack_300._28_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_91;
      }
      auStack_300._20_4_ = (UnityEngine_Texture *)0x0;
      auStack_300._16_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x10);
      x_00->mPivot = auStack_300._16_4_;
      x_00->mDepth = auStack_300._20_4_;
      UVar80 = UIWidget::get_color((UIWidget *)auStack_300,pUVar14);
      pUVar12 = pUVar14->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar81._4_12_ = UVar80._4_12_;
        auVar81._0_4_ = auStack_300._12_4_;
        UVar80._0_8_ = auVar81._0_8_;
        UVar80.b = pUVar12->mAlpha;
        pUVar13 = pUVar14->mAtlas;
        pUStack_3f8 = x_00;
      }
      method_10 = pUVar14;
      str1 = (UISprite *)uVar163;
      uVar162._0_4_ = x_00;
      pUVar19 = (UISprite *)uVar158;
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c_01._8_8_ = UVar80._8_8_;
        c_01._0_8_ = FloatVectorMult(UVar80._0_8_,c_01._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_03);
        pUVar19 = (UISprite *)auStack_300._0_4_;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_01.r = (float)func_0x00e97f1c();
            c_01.g = (float)extraout_var_92._0_4_;
            c_01.b = (float)extraout_var_92._4_4_;
            c_01.a = (float)extraout_var_92._8_4_;
          }
          c_01 = NGUITools::ApplyPMA(apUStack_310,c_01,(void *)0x0);
          pUVar19 = apUStack_310[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_314,c_01,(void *)0x0);
        iVar15 = pUVar14->mFillDirection;
        if (iVar15 == 2) {
          bVar10 = AdjustRadial((UISprite *)(uint)pUVar14->mInvert,xy,pUStack_3f8,c_01.r,
                                SUB41(pUVar14->mFillAmount,0),(UISprite *)(uint)pUVar14->mInvert);
          if (!bVar10) {
            return;
          }
LAB_0005bcd0:
          method_10 = (UISprite *)PTR_DAT_0127c5d0;
          pUVar19 = (UISprite *)PTR_DAT_0127c5cc;
          pUVar36 = (UISprite *)PTR_DAT_0127c5c8;
          uVar162._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c_01._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
              func_0x00e89b48();
              auVar106._0_4_ = func_0x00e89944();
              auVar106._4_12_ = extraout_var_x00137;
              v = auVar106._0_8_;
            }
            c_01._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_3f0,v,(void *)0x0);
            c_01.a = extraout_s3;
            str1 = xy;
            x_00 = xy;
            if (__this_02 == (void *)0x0) break;
            BetterList<Vector3>::Add(__this_02,c_01._0_12_,apvStack_3f0[0]);
            if ((pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
              func_0x00e89b48();
              c_01.r = (float)func_0x00e89944();
              c_01.g = (float)extraout_var_x00138._0_4_;
              c_01.b = (float)extraout_var_x00138._4_4_;
              c_01.a = (float)extraout_var_x00138._8_4_;
            }
            if ((__this_04 == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (__this_04,c_01._0_8_,(&pUStack_3f8->mMat)[(int)(UISprite *)uVar162 * 2]),
               __this_07 == (void *)0x0)) break;
            BetterList<Color32>::Add(__this_07,UStack_314,method_10->klass);
            uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)->klass + 1);
            if (3 < (int)(UISprite *)uVar162) {
              return;
            }
          }
        }
        else if (iVar15 == 3) {
          uVar11 = pUVar16->klass;
          func_0x00e87108(uVar11);
          pUVar23 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_10 = pUVar16->klass;
          func_0x00e87108(method_10);
          pvVar33 = (void *)func_0x00e860a0(method_10,4);
          puVar167 = PTR_DAT_0127c5d0;
          puVar31 = PTR_DAT_0127c5c8;
          auVar88._4_12_ = extraout_var_93;
          auVar88._0_4_ = (float)extraout_s0_05;
          uVar163._0_4_ = 0.5;
          uVar163._4_4_ = 0.5;
          uVar154._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar154._4_4_ = 0x3f800000;
          pUVar35 = (UISprite *)0x0;
          while (str1 = pUVar16, uVar162._0_4_ = pUVar35, x_00 = pUVar23, pUVar23 != (UISprite *)0x0
                ) {
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_94;
            }
            pUStack_318 = (UnityEngine_Texture *)0x0;
            pUStack_31c = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pUStack_31c);
            pUVar23->mMat = pUStack_31c;
            pUVar23->mTex = pUStack_318;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_95;
            }
            fStack_320 = 0.0;
            fStack_324 = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_324);
            (pUVar23->mColor).r = fStack_324;
            (pUVar23->mColor).g = fStack_320;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_96;
            }
            fStack_328 = 0.0;
            fStack_32c = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_32c);
            (pUVar23->mColor).b = fStack_32c;
            (pUVar23->mColor).a = fStack_328;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_97;
            }
            iStack_330 = 0;
            fStack_334 = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_334);
            pUVar23->mPivot = (int)fStack_334;
            pUVar23->mDepth = iStack_330;
            str1 = (UISprite *)0x0;
            pUVar36 = pUVar14;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_98;
            }
            uStack_338 = 0;
            pvStack_33c = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_33c);
            ((UISprite *)((int)pvVar33 + 0x10))->klass = pvStack_33c;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_338;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_99;
            }
            uStack_340 = 0;
            uStack_344 = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_344);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_344;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_340;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_x00100;
            }
            uStack_348 = 0;
            uStack_34c = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_34c);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_34c;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_348;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_x00101;
            }
            uStack_350 = 0;
            uStack_354 = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_354);
            auVar41 = auVar88._0_12_;
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_354;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_350;
            uVar11 = (undefined4)((ulonglong)uVar161 >> 0x20);
            fVar38 = 0.5;
            fVar152 = 1.0;
            if ((UISprite *)(uint)pUVar14->mInvert == (UISprite *)0x0) {
              if ((int)pUVar35 < 1) {
                pUVar16 = (UISprite *)(1 - (int)pUVar35);
                Rotate((UISprite *)0x0,pUVar23,(int)pUVar16,method_07);
                pUVar19 = extraout_r0_26;
                pvVar24 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar10 = pUVar14->mInvert;
              bVar37 = bVar10 == false;
              if (pUVar35 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar39 = fVar152;
              if (bVar10 == false) {
                fVar39 = fVar38;
              }
              uVar157._0_4_ = (UnityEngine_Texture *)fVar39;
              if (bVar10 == false) {
                fVar38 = fVar152;
              }
              uVar161 = CONCAT44(uVar11,fVar38);
            }
            else {
              if (0 < (int)pUVar35) {
                Rotate((UISprite *)(uint)pUVar14->mInvert,pUVar23,(int)pUVar35,method_07);
                pUVar19 = extraout_r0_25;
                pUVar16 = pUVar35;
                pvVar24 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar19,pvVar33,(int)pUVar16,pvVar24);
                auVar41 = auVar88._0_12_;
                goto LAB_0005afb6;
              }
              bVar37 = false;
LAB_0005afe0:
              uVar161 = CONCAT44(uVar11,0x3f800000);
              if (bVar37) {
                fVar38 = fVar152;
              }
              uVar157._0_4_ = (UnityEngine_Texture *)fVar38;
              if (bVar37) {
                uVar161 = CONCAT44(uVar11,0x3f000000);
              }
            }
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar82._0_4_ = func_0x00e89944();
              auVar82._4_12_ = extraout_var_x00102;
              auVar41 = auVar82._0_12_;
              if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar83._0_4_ = func_0x00e89944();
                auVar83._4_12_ = extraout_var_x00103;
                auVar41 = auVar83._0_12_;
              }
            }
            pvVar24 = (void *)uVar161;
            fVar39 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar24);
            (pUVar23->mColor).g = extraout_r0_27;
            fVar38 = extraout_s1;
            fVar152 = extraout_s2;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_00;
              fVar152 = extraout_s2_00;
              if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_01;
                fVar152 = extraout_s2_01;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            (pUVar23->mColor).a = extraout_r0_28;
            fVar38 = extraout_s1_02;
            fVar152 = extraout_s2_02;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_03;
              fVar152 = extraout_s2_03;
              if (*(uint *)((int)pvVar33 + 0xc) < 2) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_04;
                fVar152 = extraout_s2_04;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            *(undefined4 *)((int)pvVar33 + 0x1c) = extraout_r0_29;
            fVar38 = extraout_s1_05;
            fVar152 = extraout_s2_05;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_06;
              fVar152 = extraout_s2_06;
              if (*(uint *)((int)pvVar33 + 0xc) < 3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_07;
                fVar152 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            *(UISprite **)((int)pvVar33 + 0x24) = __this_00;
            auVar84._0_4_ = pUVar14->mFillAmount;
            auVar84._4_12_ = extraout_var_x00104;
            uVar162 = FixedToFP(CONCAT44(pUVar35,pUVar35),0,0,0,0x20);
            uVar165 = FloatVectorAdd(auVar84._0_8_,auVar84._0_8_,2);
            method_10 = (UISprite *)(uint)(pUVar35 != (UISprite *)0x1);
            auVar88._8_8_ = extraout_var_x00104._4_8_;
            auVar88._0_8_ = FloatVectorSub(uVar165,uVar162,2,0x20);
            bVar10 = AdjustRadial(__this_00,pUVar23,pvVar33,(float)auVar88._0_8_,
                                  SUB81(auVar88._0_8_,0),method_10);
            pUVar19 = pUVar35;
            if (bVar10) {
              if (pUVar14->mInvert == false) {
                method_10 = (UISprite *)(uint)(pUVar35 == (UISprite *)0x1);
              }
              if (method_10 == (UISprite *)0x0) {
                x_00 = (UISprite *)0x4;
                method_10 = (UISprite *)&pUVar23->mDepth;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x2c);
                do {
                  auVar41 = auVar88._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar89._0_4_ = func_0x00e89944();
                    auVar89._4_12_ = extraout_var_x00109;
                    auVar41 = auVar89._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x_00 = (UISprite *)((int)x_00 - 1);
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar90._0_4_ = func_0x00e89944();
                    auVar90._4_12_ = extraout_var_x00110;
                    auVar41 = auVar90._0_12_;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    auVar91._0_4_ = func_0x00e89944();
                    auVar91._4_12_ = extraout_var_x00111;
                    auVar41 = auVar91._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_20;
                  fVar152 = extraout_s2_20;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_21;
                    fVar152 = extraout_s2_21;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_22;
                    fVar152 = extraout_s2_22;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_23;
                    fVar152 = extraout_s2_23;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_24;
                  fVar152 = extraout_s2_24;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_25;
                    fVar152 = extraout_s2_25;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_26;
                    fVar152 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_27;
                    fVar152 = extraout_s2_27;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_28;
                  fVar152 = extraout_s2_28;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_29;
                    fVar152 = extraout_s2_29;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_30;
                    fVar152 = extraout_s2_30;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_31;
                    fVar152 = extraout_s2_31;
                  }
                  pUVar19 = (UISprite *)0x0;
                  auVar88._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar88._4_12_ = extraout_var_x00112;
                  uStack_370 = 0;
                  pvStack_374 = (void *)0x0;
                  uStack_36c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar88._0_12_,extraout_var_x00112._8_4_,y_04,z_04,&pvStack_374);
                  str1 = extraout_r0_31;
                  uVar162._0_4_ = extraout_r0_32;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar88._0_12_,pvStack_374);
                  uStack_378 = 0;
                  pvStack_37c = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_37c);
                  uVar162._0_4_ = extraout_r0_32;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar88._0_8_,pvStack_37c), str1 = xy,
                     uVar162._0_4_ = extraout_r0_32, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  method_10 = (UISprite *)((int)&method_10[-1].mScale.y + 1);
                  pUVar36 = (UISprite *)((int)&pUVar36[-1].mScale.y + 1);
                } while (0 < (int)x_00);
              }
              else {
                uVar162._0_4_ = (UISprite *)0x0;
                pUVar19 = (UISprite *)&pUVar23->mMat;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x10);
                do {
                  auVar41 = auVar88._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar85._0_4_ = func_0x00e89944();
                    auVar85._4_12_ = extraout_var_x00105;
                    auVar41 = auVar85._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar86._0_4_ = func_0x00e89944();
                    auVar86._4_12_ = extraout_var_x00106;
                    auVar41 = auVar86._0_12_;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    auVar87._0_4_ = func_0x00e89944();
                    auVar87._4_12_ = extraout_var_x00107;
                    auVar41 = auVar87._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_08;
                  fVar152 = extraout_s2_08;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_09;
                    fVar152 = extraout_s2_09;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_10;
                    fVar152 = extraout_s2_10;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_11;
                    fVar152 = extraout_s2_11;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_12;
                  fVar152 = extraout_s2_12;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_13;
                    fVar152 = extraout_s2_13;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_14;
                    fVar152 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_15;
                    fVar152 = extraout_s2_15;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_16;
                  fVar152 = extraout_s2_16;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_17;
                    fVar152 = extraout_s2_17;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_18;
                    fVar152 = extraout_s2_18;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_19;
                    fVar152 = extraout_s2_19;
                  }
                  x_00 = (UISprite *)0x0;
                  auVar88._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar88._4_12_ = extraout_var_x00108;
                  uStack_35c = 0;
                  pvStack_360 = (void *)0x0;
                  uStack_358 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar88._0_12_,extraout_var_x00108._8_4_,y_03,z_03,&pvStack_360);
                  method_10 = pUStack_3f8;
                  str1 = extraout_r0_30;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  method_10 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar88._0_12_,pvStack_360);
                  uStack_364 = 0;
                  pvStack_368 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_368);
                  str1 = extraout_r0_30;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar88._0_8_,pvStack_368), str1 = xy,
                     __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)->klass + 1);
                  pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
                  pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar162 < 4);
              }
            }
            pUVar35 = (UISprite *)((int)&pUVar35->klass + 1);
            pUVar16 = xy;
            if (1 < (int)pUVar35) {
              return;
            }
          }
        }
        else {
          if (iVar15 != 4) goto LAB_0005bcd0;
          uVar11 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar11);
          pUVar23 = (UISprite *)func_0x00e860a0(uVar11,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar23,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar11 = pUVar16->klass;
          func_0x00e87108(uVar11);
          pUVar35 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_10 = pUVar16->klass;
          func_0x00e87108(method_10);
          pvVar33 = (void *)func_0x00e860a0(method_10,4);
          puVar167 = PTR_DAT_0127c5d0;
          puVar31 = PTR_DAT_0127c5c8;
          auVar98._4_12_ = extraout_var_x00113;
          auVar98._0_4_ = (float)extraout_s0_06;
          ppUVar27 = &pUVar35->mMat;
          pUVar28 = (UISprite *)((int)pvVar33 + 0x10);
          uVar163._0_4_ = 4.0;
          uVar163._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar16, uVar162._0_4_ = offset, pUVar19 = pUVar35, x_00 = pUVar23,
                pUVar35 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00114;
            }
            pUStack_380 = (UnityEngine_Texture *)0x0;
            pUStack_384 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pUStack_384);
            *ppUVar27 = pUStack_384;
            pUVar35->mTex = pUStack_380;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00115;
            }
            fStack_388 = 0.0;
            fStack_38c = 0.0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&fStack_38c);
            (pUVar35->mColor).r = fStack_38c;
            (pUVar35->mColor).g = fStack_388;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00116;
            }
            pUStack_390 = (UIPanel *)0x0;
            pUStack_394 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pUStack_394);
            (pUVar35->mColor).b = (float)pUStack_394;
            (pUVar35->mColor).a = (float)pUStack_390;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00117;
            }
            pUStack_398 = (UnityEngine_GameObject *)0x0;
            fStack_39c = 0.0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&fStack_39c);
            pUVar35->mPivot = (int)fStack_39c;
            pUVar35->mDepth = (int)pUStack_398;
            method_10 = (UISprite *)0x0;
            str1 = pUVar14;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00118;
            }
            uStack_3a0 = 0;
            pvStack_3a4 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3a4);
            pUVar28->klass = pvStack_3a4;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_3a0;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00119;
            }
            uStack_3a8 = 0;
            uStack_3ac = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3ac);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_3ac;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_3a8;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00120;
            }
            uStack_3b0 = 0;
            uStack_3b4 = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3b4);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_3b4;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_3b0;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00121;
            }
            uStack_3b8 = 0;
            uStack_3bc = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3bc);
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_3bc;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_3b8;
            if ((UISprite *)(uint)pUVar14->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar19 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar35,(int)pUVar19,method_08);
                pUVar36 = extraout_r0_34;
                pvVar24 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)pUVar14->mInvert,pUVar35,(int)offset,method_08);
              pUVar36 = extraout_r0_33;
              pUVar19 = offset;
              pvVar24 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar36,pvVar33,(int)pUVar19,pvVar24);
            }
            method_10 = (UISprite *)0x0;
            pUVar19 = pUVar28;
            pUVar36 = (UISprite *)ppUVar27;
            do {
              auVar41 = auVar98._0_12_;
              str1 = offset;
              if (pUVar14->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar23 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar29 = (void *)((int)str1 << 2);
              if (pvVar24 <= pvVar29) {
                func_0x00e89b48();
                auVar92._0_4_ = func_0x00e89944();
                auVar92._4_12_ = extraout_var_x00122;
                auVar41 = auVar92._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar155 = (&pUVar23->mMat)[(int)str1 * 4];
              uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),pUVar155);
              if (pvVar24 <= (void *)((uint)pvVar29 | 1)) {
                func_0x00e89b48();
                auVar93._0_4_ = func_0x00e89944();
                auVar93._4_12_ = extraout_var_x00123;
                auVar41 = auVar93._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar154._0_4_ = (&pUVar23->mMat)[(int)((uint)pvVar29 | 1)];
              if (pvVar24 <= (void *)((uint)pvVar29 | 2)) {
                func_0x00e89b48();
                auVar94._0_4_ = func_0x00e89944();
                auVar94._4_12_ = extraout_var_x00124;
                auVar41 = auVar94._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar162._4_4_ = SUB84(uVar157,4);
              uVar162._0_4_ = (UISprite *)(&pUVar23->mMat)[(int)((uint)pvVar29 | 2)];
              if (pvVar24 <= (void *)((uint)pvVar29 | 3)) {
                func_0x00e89b48();
                auVar95._0_4_ = func_0x00e89944();
                auVar95._4_12_ = extraout_var_x00125;
                auVar41 = auVar95._0_12_;
              }
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              uVar159 = CONCAT44((int)((ulonglong)uVar159 >> 0x20),
                                 (&pUVar23->mMat)[(int)((uint)pvVar29 | 3)]);
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                auVar96._0_4_ = func_0x00e89944();
                auVar96._4_12_ = extraout_var_x00126;
                auVar41 = auVar96._0_12_;
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                auVar97._0_4_ = func_0x00e89944();
                auVar97._4_12_ = extraout_var_x00127;
                auVar41 = auVar97._0_12_;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155);
              pUVar36->klass = extraout_r0_35;
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              fVar38 = extraout_s1_32;
              fVar152 = extraout_s2_32;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
                fVar38 = extraout_s1_33;
                fVar152 = extraout_s2_33;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_34;
                fVar152 = extraout_s2_34;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UISprite *)uVar162);
              pUVar36->monitor = extraout_r0_36;
              pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_35;
              fVar152 = extraout_s2_35;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_36;
                fVar152 = extraout_s2_36;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_37;
                fVar152 = extraout_s2_37;
              }
              fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
              pUVar19->klass = extraout_r0_37;
              pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_38;
              fVar152 = extraout_s2_38;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_39;
                fVar152 = extraout_s2_39;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_40;
                fVar152 = extraout_s2_40;
              }
              auVar98._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,(UISprite *)uVar162);
              auVar98._4_12_ = extraout_var_x00128;
              method_10 = (UISprite *)((int)&method_10->klass + 1);
              pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
              pUVar19->monitor = extraout_r0_38;
              pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
              uVar157 = uVar162;
            } while ((int)method_10 < 4);
            auVar99._0_4_ = pUVar14->mFillAmount;
            auVar99._4_12_ = extraout_var_x00128;
            uVar165 = FloatVectorMult(auVar99._0_8_,0x4080000040800000,2,0x20);
            uVar162 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            method_10 = (UISprite *)((int)offset % 2);
            pUVar16 = (UISprite *)(uint)(method_10 != (UISprite *)0x1);
            auVar98._8_8_ = extraout_var_x00128._4_8_;
            auVar98._0_8_ = FloatVectorSub(uVar165,uVar162,2,0x20);
            bVar10 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                  pUVar35,pvVar33,(float)auVar98._0_8_,SUB81(auVar98._0_8_,0),
                                  pUVar16);
            if (bVar10) {
              if (pUVar14->mInvert == false) {
                pUVar16 = (UISprite *)(uint)(method_10 == (UISprite *)0x1);
              }
              if (pUVar16 == (UISprite *)0x0) {
                pUVar36 = (UISprite *)0x4;
                uVar162._0_4_ = (UISprite *)((int)pvVar33 + 0x2c);
                x_00 = (UISprite *)&pUVar35->mDepth;
                do {
                  auVar41 = auVar98._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar103._0_4_ = func_0x00e89944();
                    auVar103._4_12_ = extraout_var_x00133;
                    auVar41 = auVar103._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar36 = (UISprite *)((int)pUVar36 - 1);
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar104._0_4_ = func_0x00e89944();
                    auVar104._4_12_ = extraout_var_x00134;
                    auVar41 = auVar104._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    auVar105._0_4_ = func_0x00e89944();
                    auVar105._4_12_ = extraout_var_x00135;
                    auVar41 = auVar105._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_53;
                  fVar152 = extraout_s2_53;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_54;
                    fVar152 = extraout_s2_54;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_55;
                    fVar152 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_56;
                    fVar152 = extraout_s2_56;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_57;
                  fVar152 = extraout_s2_57;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_58;
                    fVar152 = extraout_s2_58;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_59;
                    fVar152 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_60;
                    fVar152 = extraout_s2_60;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_61;
                  fVar152 = extraout_s2_61;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_62;
                    fVar152 = extraout_s2_62;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_63;
                    fVar152 = extraout_s2_63;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_64;
                    fVar152 = extraout_s2_64;
                  }
                  auVar98._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar98._4_12_ = extraout_var_x00136;
                  pUVar19 = (UISprite *)0x0;
                  uStack_3d8 = 0;
                  pvStack_3dc = (void *)0x0;
                  uStack_3d4 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar98._0_12_,extraout_var_x00136._8_4_,y_06,z_06,&pvStack_3dc);
                  method_10 = pUStack_3f8;
                  str1 = extraout_r0_40;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  method_10 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar98._0_12_,pvStack_3dc);
                  uStack_3e0 = 0;
                  pvStack_3e4 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3e4);
                  str1 = extraout_r0_40;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar98._0_8_,pvStack_3e4),
                     str1 = extraout_r0_40, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  x_00 = (UISprite *)((int)&x_00[-1].mScale.y + 1);
                  uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)[-1].mScale.y + 1);
                  pUVar16 = extraout_r0_40;
                } while (0 < (int)pUVar36);
              }
              else {
                method_10 = (UISprite *)0x0;
                pUVar19 = pUVar28;
                x_00 = (UISprite *)ppUVar27;
                do {
                  auVar41 = auVar98._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar100._0_4_ = func_0x00e89944();
                    auVar100._4_12_ = extraout_var_x00129;
                    auVar41 = auVar100._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar101._0_4_ = func_0x00e89944();
                    auVar101._4_12_ = extraout_var_x00130;
                    auVar41 = auVar101._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_10) {
                    func_0x00e89b48();
                    auVar102._0_4_ = func_0x00e89944();
                    auVar102._4_12_ = extraout_var_x00131;
                    auVar41 = auVar102._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_41;
                  fVar152 = extraout_s2_41;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_42;
                    fVar152 = extraout_s2_42;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_43;
                    fVar152 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_44;
                    fVar152 = extraout_s2_44;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_45;
                  fVar152 = extraout_s2_45;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_46;
                    fVar152 = extraout_s2_46;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_47;
                    fVar152 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_48;
                    fVar152 = extraout_s2_48;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_49;
                  fVar152 = extraout_s2_49;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_50;
                    fVar152 = extraout_s2_50;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_51;
                    fVar152 = extraout_s2_51;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_52;
                    fVar152 = extraout_s2_52;
                  }
                  auVar98._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar98._4_12_ = extraout_var_x00132;
                  pUVar36 = (UISprite *)0x0;
                  uStack_3c4 = 0;
                  pvStack_3c8 = (void *)0x0;
                  uStack_3c0 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar98._0_12_,extraout_var_x00132._8_4_,y_05,z_05,&pvStack_3c8);
                  str1 = extraout_r0_39;
                  uVar162._0_4_ = pUStack_3f8;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  uVar162._0_4_ = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar98._0_12_,pvStack_3c8);
                  uStack_3cc = 0;
                  pvStack_3d0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3d0);
                  str1 = extraout_r0_39;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar98._0_8_,pvStack_3d0),
                     str1 = extraout_r0_39, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  method_10 = (UISprite *)((int)&method_10->klass + 1);
                  x_00 = (UISprite *)&x_00->m_UnityRuntimeReferenceData;
                  pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
                  pUVar16 = extraout_r0_39;
                } while ((int)method_10 < 4);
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
  uVar165 = func_0x00e899f0();
  pvVar33 = (void *)((ulonglong)uVar165 >> 0x20);
  pUVar14 = (UISprite *)uVar165;
  uStack_484 = 0x5bd8b;
  auStack_53c._92_8_ = uVar163;
  auStack_53c._100_8_ = uVar154;
  auStack_53c._108_8_ = uVar157;
  uStack_4c8 = uVar158;
  uStack_4c0 = uVar161;
  uStack_4b8 = uVar164;
  uStack_4b0 = uVar159;
  uStack_4a8 = uVar166;
  pUStack_4a0 = pUVar19;
  pUStack_49c = x_00;
  pUStack_498 = pUVar36;
  pUStack_494 = method_10;
  pUStack_490 = str1;
  pUStack_48c = (UISprite *)uVar162;
  pUStack_488 = (UIAtlas *)&ppuStack_258;
  if (cRam0141c34c == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    str1 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    uVar11 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar11;
    uVar11 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar11;
  }
  auStack_53c._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_53c._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_53c._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar31 = auStack_53c + 0x44;
  auStack_53c._64_4_ = 0.0;
  auStack_53c[0x38] = false;
  auStack_53c[0x39] = false;
  auStack_53c._58_2_ = 0;
  auStack_53c._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_53c._52_4_ = (UIPanel *)0x0;
  auStack_53c._68_4_ = 0.0;
  func_0x00e97d5c(auStack_53c + 0x54,4,pUVar14);
  pUVar155 = (UnityEngine_Material *)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
  pUVar36 = pUVar14;
  pUVar19 = __this_05;
  if (pUVar155 != (UnityEngine_Material *)0x0) {
    x_00 = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar155,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0
                       );
    if (bVar10) {
      return;
    }
    auStack_53c._68_4_ = (pUVar14->mInner).m_XMin;
    auStack_53c._72_4_ = (pUVar14->mInner).m_YMin;
    auStack_53c._76_4_ = (pUVar14->mInner).m_Width;
    auStack_53c._80_4_ = (pUVar14->mInner).m_Height;
    if (pUVar14->mAtlas != (UIAtlas *)0x0) {
      iVar15 = UIAtlas::get_coordinates(pUVar14->mAtlas,method_04);
      puVar167 = (undefined *)auStack_53c._76_4_;
      uVar18 = auStack_53c._72_4_;
      uVar11 = auStack_53c._68_4_;
      if (iVar15 == 1) {
        if (x_00 == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
        (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
        func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
        rect.m_XMin = (float)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
        rect.m_YMin = (float)extraout_var_x00139._0_4_;
        rect.m_Width = (float)extraout_var_x00139._4_4_;
        rect.m_Height = (float)extraout_var_x00139._8_4_;
        NGUIMath::ConvertToPixels(auStack_53c + 0x24,rect,0,uVar11,SUB41(uVar18,0),puVar167);
        auStack_53c._68_4_ = auStack_53c._36_4_;
        auStack_53c._72_4_ = auStack_53c._40_4_;
        auStack_53c._76_4_ = auStack_53c._44_4_;
        auStack_53c._80_4_ = auStack_53c._48_4_;
        in_stack_fffffa10 = puVar167;
      }
      pUVar17 = UIWidget::get_cachedTransform((UIWidget *)pUVar14,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (pUVar17 != (UnityEngine_Transform *)0x0) {
        UVar40 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)(auStack_53c + 0x18),pUVar17);
        in_stack_fffffa10 = (undefined *)auStack_53c._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_53c + 0x10,UVar40,(void *)0x0);
        puVar31 = (undefined *)auStack_53c._32_4_;
        if (pUVar14->mAtlas != (UIAtlas *)0x0) {
          __this_32.m_XMin = UIAtlas::get_pixelSize(pUVar14->mAtlas,method_05);
          __this_32.m_YMin = (float)extraout_var_x00140._0_4_;
          __this_32.m_Width = (float)extraout_var_x00140._4_4_;
          __this_32.m_Height = (float)extraout_var_x00140._8_4_;
          puVar31 = auStack_53c + 0x44;
          __this_33.m_XMin = UnityEngine.Rect::get_width(__this_32,puVar31);
          __this_33.m_YMin = (float)extraout_var_x00141._0_4_;
          __this_33.m_Width = (float)extraout_var_x00141._4_4_;
          __this_33.m_Height = (float)extraout_var_x00141._8_4_;
          uVar154._4_4_ = (int)extraout_r0_42;
          uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_42;
          UnityEngine.Rect::get_height(__this_33,puVar31);
          auVar107._0_8_ = extraout_var_x00142._0_8_ << 0x20;
          auVar107._12_4_ = extraout_var_x00142._8_4_;
          auVar107._8_4_ = extraout_r0_42 / (float)auStack_53c._16_4_;
          auVar108._8_8_ = auVar107._8_8_;
          uVar163 = FloatVectorAbsolute(auVar108._8_8_,4);
          auVar108._4_4_ = extraout_r0_43;
          auVar108._0_4_ = extraout_r0_43;
          auVar109._4_12_ = auVar108._4_12_;
          auVar109._0_4_ = extraout_r0_43 / (float)auStack_53c._20_4_;
          uVar163 = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar163,2,0x20);
          uVar157._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar158 = FloatVectorAbsolute(auVar109._0_8_,4);
          __this_34._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar158,2,0x20);
          __this_34.m_Width = auVar107._8_4_;
          __this_34.m_Height = (float)auVar107._12_4_;
          str1 = extraout_r0_41;
          auStack_5d8._0_8_ = __this_34._0_8_;
          if ((float)__this_34._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar14,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar5._12_4_ = 0;
              auVar5._0_12_ = extraout_var_x00143;
              __this_34 = (UnityEngine_Rect)(auVar5 << 0x20);
            }
            puVar31 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar6._12_4_ = 0;
              auVar6._0_12_ = extraout_var_x00144;
              __this_34 = (UnityEngine_Rect)(auVar6 << 0x20);
            }
            in_stack_fffffa10 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_34.m_XMin = 0.01;
            __this_34.m_YMin = uVar157._4_4_;
            uVar163 = uVar157;
            auStack_5d8._0_8_ = uVar157;
          }
          UnityEngine.Rect::get_xMin(__this_34,auStack_53c + 0x44);
          if (x_00 != (UISprite *)0x0) {
            uVar154._4_4_ = (int)extraout_r0_44;
            uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_44;
            func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
            uVar11 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            __this_35.m_YMin = (float)extraout_var_x00145._0_4_;
            __this_35.m_Width = (float)extraout_var_x00145._4_4_;
            __this_35.m_Height = (float)extraout_var_x00145._8_4_;
            __this_35.m_XMin = extraout_s0_07;
            pUVar36 = (UISprite *)(auStack_53c + 0x44);
            UnityEngine.Rect::get_yMin(__this_35,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
            uVar18 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            auVar110._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
            auVar110._12_4_ = x_01;
            auVar110._8_4_ = x_01;
            __this_36._4_12_ = auVar110._4_12_;
            __this_36.m_XMin = extraout_r0_44 / (float)auVar110._0_8_;
            UnityEngine.Vector2::_ctor(__this_36._0_8_,x_01,x_01,auStack_53c + 0x3c);
            UnityEngine.Rect::get_xMax(__this_36,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
            puVar31 = (undefined *)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            __this_37.m_YMin = (float)extraout_var_x00146._0_4_;
            __this_37.m_Width = (float)extraout_var_x00146._4_4_;
            __this_37.m_Height = (float)extraout_var_x00146._8_4_;
            __this_37.m_XMin = extraout_s0_08;
            UnityEngine.Rect::get_yMax(__this_37,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
            uVar11 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            auVar111._8_8_ = FixedToFP(CONCAT44(puVar31,puVar31),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar111._4_4_ = extraout_r0_45;
            auVar111._0_4_ = extraout_r0_45;
            auVar112._4_12_ = auVar111._4_12_;
            auVar112._0_4_ = (float)extraout_r0_45 / (float)auVar111._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar112._0_8_,(float)auVar111._8_8_,
                       (float)((ulonglong)auVar111._8_8_ >> 0x20),auStack_53c + 0x34);
            auVar113._4_12_ = auVar112._4_12_;
            auVar113._0_4_ = auStack_53c._56_4_;
            auStack_5d8._8_8_ = auVar113._0_8_;
            UVar114 = UIWidget::get_color((UIWidget *)auStack_53c,pUVar14);
            pUVar12 = pUVar14->mPanel;
            pUVar13 = (UIAtlas *)0x0;
            if (pUVar12 != (UIPanel *)0x0) {
              auVar115._4_12_ = UVar114._4_12_;
              auVar115._0_4_ = auStack_53c._12_4_;
              UVar114._0_8_ = auVar115._0_8_;
              UVar114.b = pUVar12->mAlpha;
              pUVar13 = pUVar14->mAtlas;
            }
            str1 = pUVar14;
            pUVar19 = extraout_r0_45;
            if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
              c_02._8_8_ = UVar114._8_8_;
              c_02._0_8_ = FloatVectorMult(UVar114._0_8_,c_02._8_8_,2,0x20);
              bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_06);
              x_00 = (UISprite *)auStack_53c._0_4_;
              if (bVar10) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_02.r = (float)func_0x00e97f1c();
                  c_02.g = (float)extraout_var_x00147._0_4_;
                  c_02.b = (float)extraout_var_x00147._4_4_;
                  c_02.a = (float)extraout_var_x00147._8_4_;
                }
                c_02 = NGUITools::ApplyPMA(apUStack_54c,c_02,(void *)0x0);
                auStack_53c._8_4_ = pUStack_544;
                x_00 = apUStack_54c[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_550,c_02,(void *)0x0);
              puVar9 = PTR_DAT_0127c5d0;
              puVar8 = PTR_DAT_0127c5cc;
              puVar167 = PTR_DAT_0127c5c8;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = c_02._8_8_;
              auVar116 = auVar7 << 0x40;
              fVar38 = extraout_s4_14;
              fVar152 = extraout_s5_14;
              do {
                auVar125._0_8_ = auVar116._0_8_;
                uVar158 = FloatVectorAdd(auStack_5d8._0_8_,auVar125._0_8_,2);
                uVar160 = (ulonglong)(uint)auStack_53c._52_4_;
                uVar154 = uVar158;
                if (1.0 < (float)uVar158) {
                  auVar117._12_4_ = (undefined4)((ulonglong)uVar158 >> 0x20);
                  auVar117._8_4_ = auStack_53c._64_4_;
                  auVar117._0_8_ = auVar125._0_8_;
                  uVar166 = FloatVectorSub(0x3f8000003f800000,auVar125._0_8_,2,0x20);
                  uVar157 = FloatVectorSub(CONCAT44(fVar152,auStack_53c._56_4_),auVar117._8_8_,2,
                                           0x20);
                  uVar154 = FloatVectorSub(uVar158,auVar125._0_8_,2,0x20);
                  fVar152 = (float)((ulonglong)uVar154 >> 0x20);
                  uVar157 = FloatVectorMult(uVar166,uVar157,2,0x20);
                  fVar38 = (float)uVar157 / (float)uVar154;
                  auStack_5d8._8_8_ = FloatVectorAdd(auVar117._8_8_,CONCAT44(fVar152,fVar38),2);
                  uVar154 = 0x3f8000003f800000;
                }
                auVar125._8_8_ = uVar154;
                uVar157._0_4_ = (UnityEngine_Texture *)0x0;
                uVar157._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_5d8._8_8_,2,0x20);
                FloatVectorNeg(uVar154,2,2);
                uVar154 = FloatVectorNeg(auVar125._0_8_,2,2);
                pUVar36 = (UISprite *)auStack_53c._8_4_;
                do {
                  pUVar19 = (UISprite *)0x0;
                  uVar166 = FloatVectorAdd(uVar163,uVar157,2);
                  auVar118._4_12_ = auVar125._4_12_;
                  fVar39 = (float)uVar166;
                  auVar118._0_4_ = fVar39;
                  if (1.0 < fVar39) {
                    auVar119._4_12_ = auVar118._4_12_;
                    auVar119._0_4_ = auStack_53c._60_4_;
                    uVar159 = FloatVectorSub(0x3f8000003f800000,uVar157,2,0x20);
                    auVar120._12_4_ = auVar125._12_4_;
                    auVar120._0_8_ = auVar119._0_8_;
                    auVar120._8_4_ = auStack_53c._52_4_;
                    uVar161 = FloatVectorSub(auVar120._8_8_,auVar120._0_8_,2,0x20);
                    uVar164 = FloatVectorSub(uVar166,uVar157,2,0x20);
                    uVar161 = FloatVectorMult(uVar159,uVar161,2,0x20);
                    fVar38 = (float)uVar161;
                    fVar152 = (float)((ulonglong)uVar161 >> 0x20);
                    auVar121._12_4_ = (undefined4)((ulonglong)uVar164 >> 0x20);
                    auVar121._8_4_ = fVar38 / (float)uVar164;
                    auVar121._0_8_ = auVar120._0_8_;
                    uVar160 = FloatVectorAdd(auVar120._0_8_,auVar121._8_8_,2);
                    auVar118._4_12_ = auVar121._4_12_;
                    auVar118._0_4_ = 0x3f800000;
                  }
                  uStack_558 = 0;
                  pvStack_55c = (void *)0x0;
                  uStack_554 = 0;
                  in_stack_fffffa10 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar118._0_12_,auVar118._12_4_,fVar38,fVar152,&pvStack_55c);
                  str1 = (UISprite *)0x0;
                  puVar31 = (undefined *)uVar154;
                  if (pvVar33 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_55c);
                  pUVar36 = (UISprite *)0x0;
                  uStack_564 = 0;
                  pvStack_568 = (void *)0x0;
                  uStack_560 = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_07,z_07,&pvStack_568)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_568);
                  uStack_570 = 0;
                  pvStack_574 = (void *)0x0;
                  pUVar19 = (UISprite *)0x0;
                  uStack_56c = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_08,z_08,&pvStack_574)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_574);
                  uStack_57c = 0;
                  pvStack_580 = (void *)0x0;
                  uStack_578 = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_09,z_09,&pvStack_580)
                  ;
                  in_stack_fffffa10 = *(undefined **)puVar167;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_580);
                  auVar122._4_12_ = auVar118._4_12_;
                  auVar122._0_4_ = auStack_53c._64_4_;
                  str1 = (UISprite *)uVar160;
                  auVar123._8_8_ = auVar118._8_8_;
                  auVar123._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar122._0_8_,2,0x20)
                  ;
                  uStack_584 = 0;
                  pvStack_588 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar118._8_4_,auVar118._12_4_,&pvStack_588);
                  puVar31 = puVar167;
                  x_00 = __this_05;
                  if (__this_05 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_588);
                  uStack_58c = 0;
                  pvStack_590 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_590);
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_590);
                  uStack_594 = 0;
                  pvStack_598 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_598);
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_598);
                  auVar124._4_12_ = auVar123._4_12_;
                  auVar124._0_4_ = auStack_53c._64_4_;
                  auVar125._8_8_ = auVar123._8_8_;
                  auVar125._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar124._0_8_,2,0x20)
                  ;
                  uStack_59c = 0;
                  pvStack_5a0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar125._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_5a0);
                  BetterList<Vector2>::Add(__this_05,auVar125._0_8_,pvStack_5a0);
                  str1 = (UISprite *)0x0;
                  puVar31 = puVar8;
                  if (__this_08 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  pUVar36 = (UISprite *)puVar9;
                  fVar38 = extraout_s4_15;
                  fVar152 = extraout_s5_15;
                  uVar157 = uVar166;
                } while (fVar39 < 1.0);
                auVar116._8_8_ = auVar125._8_8_;
                auVar116._0_8_ = uVar158;
                auStack_53c._8_4_ = puVar9;
                if (1.0 <= (float)uVar158) {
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
  uStackY_5f4 = 0x5c479;
  if (method_09 < 0.001) {
    return;
  }
  if ((0.999 < method_09) && (in_stack_fffffa10 != (undefined *)0x1)) {
    return;
  }
  UStackY_630._0_8_ = uVar163;
  unique0x10002ca9 = uVar154;
  UStackY_620._0_8_ = uVar157;
  pUStackY_60c = pUVar19;
  pUStackY_608 = x_00;
  puStackY_604 = puVar31;
  pUStackY_600 = str1;
  pUStackY_5fc = pUVar36;
  ppUStackY_5f8 = &pUStack_488;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_09,(void *)method_09);
  auVar126._4_12_ = extraout_var_x00148;
  auVar126._0_4_ = 0x3fc90fdb;
  uVar163 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_46,extraout_r0_46),2,0x20);
  uVar163 = FloatVectorMult(uVar163,auVar126._0_8_,2,0x20);
  uVar11 = (undefined4)uVar163;
  puVar25 = (undefined4 *)func_0x00e0c250(uVar11);
  fVar38 = (float)func_0x00e0c258(uVar11);
  auVar127._0_8_ = CONCAT44(fVar38,fVar38);
  auVar127._8_8_ = CONCAT44(puVar25,puVar25);
  auVar41 = auVar127._0_12_;
  if ((float)puVar25 <= fVar38) {
    uVar163 = 0x3f8000003f800000;
    if (fVar38 <= (float)puVar25) {
      uVar154 = uVar163;
    }
    else {
      auVar132._4_12_ = auVar127._4_12_;
      auVar132._0_4_ = 1.0 / fVar38;
      auVar41 = auVar132._0_12_;
      uVar154 = FloatVectorMult(auVar127._8_8_,auVar132._0_8_,2,0x20);
      if (in_stack_fffffa10 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          auVar133._0_4_ = func_0x00e89944();
          auVar133._4_12_ = extraout_var_x00152;
          auVar41 = auVar133._0_12_;
          uVar20 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          auVar134._0_4_ = func_0x00e89944();
          auVar134._4_12_ = extraout_var_x00153;
          auVar41 = auVar134._0_12_;
          pvVar33 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar135._0_4_ = func_0x00e89944();
            auVar135._4_12_ = extraout_var_x00154;
            auVar41 = auVar135._0_12_;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r1 + 0x20);
        }
        puVar25 = (undefined4 *)(extraout_r1 + 0x10);
        uVar11 = (undefined4)uVar154;
        uStackY_640 = 0;
        fVar39 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
        *puVar25 = extraout_r0_49;
        fVar38 = extraout_s1_71;
        fVar152 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_72;
          fVar152 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_73;
            fVar152 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar25;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          uVar20 = *(uint *)(extraout_r2 + 0xc);
          fVar38 = extraout_s1_74;
          fVar152 = extraout_s2_74;
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          pvVar33 = *(void **)(extraout_r2 + 0x20);
          fVar38 = extraout_s1_75;
          fVar152 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_76;
            fVar152 = extraout_s2_76;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r2 + 0x20);
        }
        puVar25 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_640 = 0;
        auVar139._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar33);
        auVar139._4_12_ = extraout_var_x00158;
        auVar41 = auVar139._0_12_;
        *puVar25 = extraout_r0_50;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar140._0_4_ = func_0x00e89944();
          auVar140._4_12_ = extraout_var_x00159;
          auVar41 = auVar140._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar141._0_4_ = func_0x00e89944();
            auVar141._4_12_ = extraout_var_x00160;
            auVar41 = auVar141._0_12_;
          }
        }
        uVar163 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar25;
      }
    }
  }
  else {
    uVar154 = 0x3f8000003f800000;
    auVar41._8_4_ = 1.0 / (float)puVar25;
    auVar41._0_8_ = auVar127._0_8_;
    auVar128._12_4_ = puVar25;
    auVar128._0_12_ = auVar41;
    uVar163 = FloatVectorMult(auVar127._0_8_,auVar128._8_8_,2,0x20);
    if (in_stack_fffffa10 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r1 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        auVar129._0_4_ = func_0x00e89944();
        auVar129._4_12_ = extraout_var_x00149;
        auVar41 = auVar129._0_12_;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        auVar130._0_4_ = func_0x00e89944();
        auVar130._4_12_ = extraout_var_x00150;
        auVar41 = auVar130._0_12_;
        uVar154 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar131._0_4_ = func_0x00e89944();
          auVar131._4_12_ = extraout_var_x00151;
          auVar41 = auVar131._0_12_;
        }
      }
      else {
        uVar154 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar11 = (undefined4)uVar163;
      uStackY_640 = 0;
      fVar39 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar154);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_47;
      fVar38 = extraout_s1_65;
      fVar152 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        fVar38 = extraout_s1_66;
        fVar152 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_67;
          fVar152 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar38 = extraout_s1_68;
        fVar152 = extraout_s2_68;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar38 = extraout_s1_69;
        fVar152 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_70;
          fVar152 = extraout_s2_70;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_640 = 0;
      auVar136._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar33);
      auVar136._4_12_ = extraout_var_x00155;
      auVar41 = auVar136._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_48;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar137._0_4_ = func_0x00e89944();
        auVar137._4_12_ = extraout_var_x00156;
        auVar41 = auVar137._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar138._0_4_ = func_0x00e89944();
          auVar138._4_12_ = extraout_var_x00157;
          auVar41 = auVar138._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar154 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffa10 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar142._0_4_ = func_0x00e89944();
      auVar142._4_12_ = extraout_var_x00161;
      auVar41 = auVar142._0_12_;
    }
    uVar11 = (undefined4)((ulonglong)uVar154 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar143._0_4_ = func_0x00e89944();
      auVar143._4_12_ = extraout_var_x00162;
      auVar41 = auVar143._0_12_;
      uVar154 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar144._0_4_ = func_0x00e89944();
        auVar144._4_12_ = extraout_var_x00163;
        auVar41 = auVar144._0_12_;
      }
    }
    else {
      uVar154 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar11 = (undefined4)uVar163;
    uStackY_640 = 0;
    fVar38 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar154);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_53;
    if (extraout_r2 != 0) {
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      fVar152 = extraout_s1_81;
      fVar39 = extraout_s2_81;
      if (uVar20 < 2) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar152 = extraout_s1_82;
        fVar39 = extraout_s2_82;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar152 = extraout_s1_83;
        fVar39 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar38 = (float)func_0x00e89944();
          fVar152 = extraout_s1_84;
          fVar39 = extraout_s2_84;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_640 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar152,fVar39,pvVar33);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_54;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar145._0_4_ = func_0x00e89944();
    auVar145._4_12_ = extraout_var_x00164;
    auVar41 = auVar145._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar146._0_4_ = func_0x00e89944();
    auVar146._4_12_ = extraout_var_x00165;
    auVar41 = auVar146._0_12_;
    pvVar33 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar147._0_4_ = func_0x00e89944();
      auVar147._4_12_ = extraout_var_x00166;
      auVar41 = auVar147._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar33 = *(void **)(extraout_r1 + 0x20);
  }
  puVar25 = (undefined4 *)(extraout_r1 + 0x10);
  uVar11 = (undefined4)uVar154;
  uStackY_640 = 0;
  fVar38 = UnityEngine.Mathf::Lerp((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_51;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar149._0_4_ = func_0x00e899f0();
    auVar149._4_12_ = extraout_var_x00167;
    uStackY_644 = 0x5c8b7;
    uStackY_664 = 0;
    uStackY_668 = 0;
    if (0 < extraout_r2_00) {
      iVar15 = 0;
      uStackY_660 = uVar154;
      puStackY_654 = puVar25;
      iStackY_650 = extraout_r1;
      uStackY_64c = uVar11;
      pppUStackY_648 = &ppUStackY_5f8;
      do {
        if (extraout_r1_00 == 0) {
          iVar15 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar11 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar11;
            uVar11 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar11;
            uVar11 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar11;
          }
          puVar31 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar15 + 0x10) = 0x1e;
          iVar26 = *(int *)puVar31;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar31;
          }
          puVar31 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar15 + 0x14) = **(undefined4 **)(iVar26 + 0x50);
          *(undefined1 *)(iVar15 + 0x18) = 1;
          *(undefined1 *)(iVar15 + 0x28) = 1;
          pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar31);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar15 + 0x2c) = pvVar33;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar15);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00169;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00170;
          }
        }
        UnityEngine.Vector2::_ctor(auVar149._0_8_,auVar149._8_4_,auVar149._12_4_,&uStackY_668);
        uVar20 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar20 < 4) {
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00171;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00172;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00173;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar148._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar148._4_12_ = extraout_var_x00174;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar148._0_4_;
          auVar149._0_8_ = auVar148._0_8_;
          auVar149._8_8_ = extraout_var_x00174._4_8_;
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00175;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 < 2) {
              func_0x00e89b48();
              auVar149._0_4_ = func_0x00e89944();
              auVar149._4_12_ = extraout_var_x00176;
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
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00181;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar151._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar151._4_12_ = extraout_var_x00183;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar151._0_4_;
          auVar149._0_8_ = auVar151._0_8_;
          auVar149._8_8_ = extraout_var_x00183._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00168;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_664;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00177;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar150._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar150._4_12_ = extraout_var_x00178;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar150._0_4_;
          auVar149._0_8_ = auVar150._0_8_;
          auVar149._8_8_ = extraout_var_x00178._4_8_;
          if (uVar20 < 2) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00179;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 == 0) {
              func_0x00e89b48();
              auVar149._0_4_ = func_0x00e89944();
              auVar149._4_12_ = extraout_var_x00180;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_664;
          if (uVar20 == 0) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00182;
          }
        }
        iVar15 = iVar15 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_668;
      } while (iVar15 < extraout_r2_00);
    }
    return;
  }
  fVar152 = extraout_s1_77;
  fVar39 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar38 = (float)func_0x00e89944();
    fVar152 = extraout_s1_78;
    fVar39 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar38 = (float)func_0x00e89944();
      pvVar33 = *(void **)(extraout_r2 + 0x20);
      fVar152 = extraout_s1_79;
      fVar39 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        fVar152 = extraout_s1_80;
        fVar39 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar33 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_640 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar152,fVar39,pvVar33);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_52;
  return;
}
