// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__SlicedFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SlicedFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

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
  int iVar12;
  UISprite *pUVar13;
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
  UnityEngine_Transform *pUVar14;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 uVar15;
  UISprite *pUVar16;
  undefined4 extraout_r0_10;
  uint uVar17;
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
  UIPanel *pUVar18;
  UIAtlas *pUVar19;
  void *pvVar20;
  void *pvVar21;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  undefined4 extraout_r0_24;
  UISprite *xy;
  UISprite *x_00;
  UISprite *pUVar22;
  UISprite *extraout_r0_25;
  UISprite *extraout_r0_26;
  float extraout_r0_27;
  float extraout_r0_28;
  undefined4 extraout_r0_29;
  UISprite *__this_00;
  void *pvVar23;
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
  undefined4 *puVar24;
  undefined4 extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  undefined4 extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  undefined4 extraout_r0_53;
  undefined4 extraout_r0_54;
  int iVar25;
  void *method_00;
  void *method_01;
  void *__this_01;
  void *method_02;
  UnityEngine_Material **ppUVar26;
  UISprite *pUVar27;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r1;
  int extraout_r1_00;
  void *__this_02;
  UISprite *__this_03;
  int extraout_r2;
  int extraout_r2_00;
  void *pvVar28;
  void *__this_04;
  void *method_06;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_07;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_05;
  float method_08;
  UnityEngine_Color *pUVar29;
  UnityEngine_Rect *pUVar30;
  UISprite *method_09;
  UISprite *pUVar31;
  undefined *puVar32;
  void *pvVar33;
  void *pvVar34;
  UISprite *str1;
  UISprite *pUVar35;
  UISprite *offset;
  UISprite *pUVar36;
  bool bVar37;
  float extraout_s0;
  float fVar38;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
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
  undefined8 extraout_d1;
  undefined1 auVar42 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Vector3 UVar40;
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_52 [12];
  undefined1 auVar72 [16];
  UnityEngine_Color UVar73;
  undefined1 auVar74 [16];
  undefined1 extraout_var_53 [12];
  UnityEngine_Color c;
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
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_73 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_74 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_75 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_76 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  UnityEngine_Color UVar77;
  undefined1 auVar78 [16];
  undefined1 extraout_var_85 [12];
  UnityEngine_Color c_00;
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_96 [12];
  undefined1 auVar80 [16];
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
  undefined1 extraout_var_97 [12];
  undefined1 auVar81 [16];
  undefined1 extraout_var_98 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_99 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_x00100 [12];
  undefined1 auVar84 [16];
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
  undefined1 extraout_var_x00101 [12];
  undefined1 auVar85 [16];
  undefined1 extraout_var_x00102 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_x00103 [12];
  undefined1 auVar87 [16];
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar88 [16];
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
  undefined1 extraout_var_x00105 [12];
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
  undefined1 auVar89 [16];
  undefined1 extraout_var_x00116 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_x00117 [12];
  undefined1 auVar91 [16];
  undefined1 extraout_var_x00118 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_x00119 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_x00120 [12];
  undefined1 auVar94 [16];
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
  undefined1 extraout_var_x00121 [12];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 extraout_var_x00122 [12];
  undefined1 auVar97 [16];
  undefined1 extraout_var_x00123 [12];
  undefined1 auVar98 [16];
  undefined1 extraout_var_x00124 [12];
  undefined1 auVar99 [16];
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
  undefined1 extraout_var_x00125 [12];
  undefined1 extraout_var_x00126 [12];
  undefined1 auVar100 [16];
  undefined1 extraout_var_x00127 [12];
  undefined1 auVar101 [16];
  undefined1 extraout_var_x00128 [12];
  undefined1 auVar102 [16];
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
  undefined1 extraout_var_x00129 [12];
  undefined1 extraout_var_x00130 [12];
  undefined1 auVar103 [16];
  float extraout_s3;
  undefined1 extraout_var_x00131 [12];
  undefined1 extraout_var_x00132 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_x00133 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_x00134 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_x00135 [12];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_x00136 [12];
  undefined1 extraout_var_x00137 [12];
  undefined1 extraout_var_x00138 [12];
  UnityEngine_Rect __this_29;
  undefined1 auVar107 [16];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect __this_31;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  UnityEngine_Color UVar111;
  undefined1 auVar112 [16];
  undefined1 extraout_var_x00140 [12];
  UnityEngine_Color c_01;
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 extraout_var_x00141 [12];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 extraout_var_x00142 [12];
  undefined1 auVar126 [16];
  undefined1 extraout_var_x00143 [12];
  undefined1 auVar127 [16];
  undefined1 extraout_var_x00144 [12];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 extraout_var_x00145 [12];
  undefined1 auVar130 [16];
  undefined1 extraout_var_x00146 [12];
  undefined1 auVar131 [16];
  undefined1 extraout_var_x00147 [12];
  undefined1 auVar132 [16];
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
  undefined1 extraout_var_x00148 [12];
  undefined1 auVar133 [16];
  undefined1 extraout_var_x00149 [12];
  undefined1 auVar134 [16];
  undefined1 extraout_var_x00150 [12];
  undefined1 auVar135 [16];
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
  undefined1 extraout_var_x00151 [12];
  undefined1 auVar136 [16];
  undefined1 extraout_var_x00152 [12];
  undefined1 auVar137 [16];
  undefined1 extraout_var_x00153 [12];
  undefined1 auVar138 [16];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar139 [16];
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar140 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar141 [16];
  undefined1 extraout_var_x00157 [12];
  undefined1 auVar142 [16];
  undefined1 extraout_var_x00158 [12];
  undefined1 auVar143 [16];
  undefined1 extraout_var_x00159 [12];
  undefined1 auVar144 [16];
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
  undefined1 extraout_var_x00160 [12];
  undefined1 extraout_var_x00161 [12];
  undefined1 extraout_var_x00162 [12];
  undefined1 extraout_var_x00163 [12];
  undefined1 extraout_var_x00164 [12];
  undefined1 extraout_var_x00165 [12];
  undefined1 extraout_var_x00166 [12];
  undefined1 extraout_var_x00167 [12];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 extraout_var_x00168 [12];
  undefined1 extraout_var_x00169 [12];
  undefined1 extraout_var_x00170 [12];
  undefined1 extraout_var_x00171 [12];
  undefined1 auVar147 [16];
  undefined1 extraout_var_x00172 [12];
  undefined1 extraout_var_x00173 [12];
  undefined1 extraout_var_x00174 [12];
  undefined1 extraout_var_x00175 [12];
  undefined1 extraout_var_x00176 [12];
  undefined1 auVar148 [16];
  undefined4 in_s4;
  undefined4 extraout_s4;
  float extraout_s4_00;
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
  float y;
  float y_00;
  float y_01;
  float y_02;
  float extraout_s4_13;
  float y_03;
  float y_04;
  float y_05;
  float extraout_s4_14;
  undefined4 in_s5;
  undefined4 extraout_s5;
  float extraout_s5_00;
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
  float z;
  float z_00;
  float z_01;
  float z_02;
  float extraout_s5_13;
  float fVar149;
  float z_03;
  float z_04;
  float z_05;
  float extraout_s5_14;
  undefined4 in_s6;
  undefined4 extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar150;
  UnityEngine_Material *pUVar151;
  UnityEngine_Texture *pUVar152;
  undefined8 unaff_d10;
  undefined8 uVar153;
  undefined8 unaff_d11;
  undefined8 uVar154;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar155;
  ulonglong uVar156;
  undefined8 uVar157;
  undefined8 uVar158;
  undefined8 uVar159;
  undefined8 uVar160;
  undefined8 uVar161;
  undefined8 uVar162;
  undefined4 uStackY_5c8;
  undefined4 uStackY_5c4;
  undefined8 uStackY_5c0;
  undefined4 *puStackY_5b4;
  int iStackY_5b0;
  undefined4 uStackY_5ac;
  UIAtlas ***pppUStackY_5a8;
  undefined4 uStackY_5a4;
  undefined4 uStackY_5a0;
  UnityEngine_Vector3 UStackY_590;
  UnityEngine_Vector3 UStackY_580;
  UISprite *pUStackY_56c;
  UISprite *pUStackY_568;
  undefined *puStackY_564;
  UISprite *pUStackY_560;
  UISprite *pUStackY_55c;
  UIAtlas **ppUStackY_558;
  undefined4 uStackY_554;
  undefined *in_stack_fffffab0;
  undefined *puVar163;
  undefined1 auStack_538 [56];
  void *pvStack_500;
  undefined4 uStack_4fc;
  void *pvStack_4f8;
  undefined4 uStack_4f4;
  void *pvStack_4f0;
  undefined4 uStack_4ec;
  void *pvStack_4e8;
  undefined4 uStack_4e4;
  void *pvStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  void *pvStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  void *pvStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  UnityEngine_Color32 UStack_4b0;
  UISprite *apUStack_4ac [2];
  UISprite *pUStack_4a4;
  undefined1 auStack_49c [116];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  UISprite *pUStack_400;
  UISprite *pUStack_3fc;
  UISprite *pUStack_3f8;
  UISprite *pUStack_3f4;
  UISprite *pUStack_3f0;
  UISprite *pUStack_3ec;
  UIAtlas *pUStack_3e8;
  undefined4 uStack_3e4;
  UISprite *pUStack_358;
  void *apvStack_350 [3];
  void *pvStack_344;
  undefined4 uStack_340;
  void *pvStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  void *pvStack_330;
  undefined4 uStack_32c;
  void *pvStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  void *pvStack_304;
  undefined4 uStack_300;
  float fStack_2fc;
  UnityEngine_GameObject *pUStack_2f8;
  UnityEngine_Transform *pUStack_2f4;
  UIPanel *pUStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  UnityEngine_Material *pUStack_2e4;
  UnityEngine_Texture *pUStack_2e0;
  void *pvStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  void *pvStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  void *pvStack_29c;
  undefined4 uStack_298;
  float fStack_294;
  int iStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  UnityEngine_Material *pUStack_27c;
  UnityEngine_Texture *pUStack_278;
  UnityEngine_Color32 UStack_274;
  UISprite *apUStack_270 [4];
  undefined1 auStack_260 [56];
  float fStack_228;
  UnityEngine_GameObject *pUStack_224;
  float fStack_220;
  float fStack_21c;
  UnityEngine_Material *pUStack_218;
  UnityEngine_Texture *pUStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  float *pfStack_1b8;
  undefined4 uStack_1b4;
  void *pvStack_148;
  undefined4 uStack_144;
  void *pvStack_140;
  undefined4 uStack_13c;
  void *pvStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Color32 UStack_f8;
  undefined1 auStack_f4 [16];
  undefined1 auStack_e4 [60];
  UISprite *pUStack_a8;
  UIPanel *pUStack_a0;
  float fStack_9c;
  UnityEngine_GameObject *pUStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  UIGeometry *pUStack_78;
  void *pvStack_74;
  float afStack_70 [2];
  UIGeometry *pUStack_68;
  undefined4 *puStack_64;
  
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
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c344 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  afStack_70[1] = 0.0;
  pvStack_74 = (void *)0x0;
  iStack_7c = 0;
  afStack_70[0] = 0.0;
  pUStack_78 = (UIGeometry *)0x0;
  fStack_80 = 0.0;
  pUVar30 = &__this->mInnerUV;
  pvVar33 = (void *)(__this->mOuterUV).m_Height;
  pUVar36 = (UISprite *)&__this->mOuterUV;
  rhs.m_YMin = (float)in_s5;
  rhs.m_XMin = (float)in_s4;
  rhs.m_Width = (float)in_s6;
  rhs.m_Height = in_s7;
  bVar10 = UnityEngine.Rect::op_Equality
                     ((void *)0x0,in_q0,rhs,(void *)((UnityEngine_Rect *)pUVar36)->m_XMin);
  puVar32 = PTR_DAT_0127cd18;
  if (bVar10) {
    SimpleFill(__this,verts,uvs,cols,pvVar33);
    return;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  iVar12 = func_0x00e860a0(uVar11,4);
  uVar11 = *(undefined4 *)puVar32;
  func_0x00e87108(uVar11);
  pUVar13 = (UISprite *)func_0x00e860a0(uVar11,4);
  func_0x00e97d5c(&pUStack_68,6,__this);
  x = (UnityEngine_Object *)(*(code *)*puStack_64)(pUStack_68);
  pUVar16 = (UISprite *)pUVar30;
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&fStack_88,(void *)0x0);
    pfVar1 = (float *)(iVar12 + 0x10);
    *pfVar1 = fStack_88;
    *(float *)(iVar12 + 0x14) = fStack_84;
    if (*(uint *)(iVar12 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar42._0_8_ = UnityEngine.Vector2::get_zero(&fStack_90,(void *)0x0);
    auVar42._8_8_ = extraout_d1;
    pfVar2 = (float *)(iVar12 + 0x18);
    *pfVar2 = fStack_90;
    *(float *)(iVar12 + 0x1c) = fStack_8c;
    if (*(uint *)(iVar12 + 0xc) < 3) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_00;
    }
    fStack_94 = 0.0;
    pUStack_98 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_98);
    *(UnityEngine_GameObject **)(iVar12 + 0x20) = pUStack_98;
    *(float *)(iVar12 + 0x24) = fStack_94;
    if (*(uint *)(iVar12 + 0xc) < 4) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_01;
    }
    fStack_9c = 0.0;
    pUStack_a0 = (UIPanel *)0x0;
    UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_a0);
    puVar24 = (undefined4 *)(iVar12 + 0x28);
    *puVar24 = pUStack_a0;
    *(float *)(iVar12 + 0x2c) = fStack_9c;
    bVar10 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if (__this->mAtlas != (UIAtlas *)0x0) {
        __this_06.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_00);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        unaff_d8._4_4_ = extraout_r0;
        unaff_d8._0_4_ = (UnityEngine_Material *)extraout_r0;
        __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,pUVar30);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,pUVar36);
        __this_08.m_YMin = (float)extraout_var_04._0_4_;
        __this_08.m_Width = (float)extraout_var_04._4_4_;
        __this_08.m_Height = (float)extraout_var_04._8_4_;
        unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pUVar36);
        __this_09.m_YMin = (float)extraout_var_05._0_4_;
        __this_09.m_Width = (float)extraout_var_05._4_4_;
        __this_09.m_Height = (float)extraout_var_05._8_4_;
        __this_10.m_XMin = UnityEngine.Rect::get_xMax(__this_09,pUVar30);
        __this_10.m_YMin = (float)extraout_var_06._0_4_;
        __this_10.m_Width = (float)extraout_var_06._4_4_;
        __this_10.m_Height = (float)extraout_var_06._8_4_;
        unaff_d12 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                   CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_10,pUVar30);
        __this_11.m_YMin = (float)extraout_var_07._0_4_;
        __this_11.m_Width = (float)extraout_var_07._4_4_;
        __this_11.m_Height = (float)extraout_var_07._8_4_;
        __this_12.m_XMin = UnityEngine.Rect::get_yMax(__this_11,pUVar36);
        __this_12.m_YMin = (float)extraout_var_08._0_4_;
        __this_12.m_Width = (float)extraout_var_08._4_4_;
        __this_12.m_Height = (float)extraout_var_08._8_4_;
        unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                   CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        __this_13.m_XMin = UnityEngine.Rect::get_yMin(__this_12,pUVar36);
        __this_13.m_YMin = (float)extraout_var_09._0_4_;
        __this_13.m_Width = (float)extraout_var_09._4_4_;
        __this_13.m_Height = (float)extraout_var_09._8_4_;
        unaff_d9._4_4_ = extraout_r0_06;
        unaff_d9._0_4_ = extraout_r0_06;
        UnityEngine.Rect::get_yMin(__this_13,pUVar30);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
        pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          UVar40 = UnityEngine.Transform::get_localScale
                             ((UnityEngine_Transform *)(auStack_e4 + 0x38),pUVar14);
          fVar38 = UnityEngine.Mathf::Max((void *)0x0,UVar40.x,UVar40.y,(void *)0x0);
          UnityEngine.Mathf::Max((void *)0x0,fVar38,extraout_var_10._0_4_,(void *)0x0);
          pUVar16 = pUStack_a8;
          if (x != (UnityEngine_Object *)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(extraout_r0_09,extraout_r0_09);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(extraout_r0_08,extraout_r0_08);
            func_0x00e97d5c(&pUStack_68,4,x);
            uVar11 = (*(code *)*puStack_64)(pUStack_68);
            func_0x00e97d5c(&pUStack_68,5,x);
            uVar15 = (*(code *)*puStack_64)(pUStack_68);
            auVar43._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar43._8_8_ = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            auVar44._4_12_ = auVar43._4_12_;
            auVar44._0_4_ = extraout_r0_08 / (float)auVar43._0_8_;
            UnityEngine.Vector2::_ctor
                      (auVar44._0_8_,(float)auVar43._8_8_,(float)((ulonglong)auVar43._8_8_ >> 0x20),
                       afStack_70);
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = (float)unaff_d10 / afStack_70[0];
            UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar44._8_4_,auVar44._12_4_,&pUStack_78);
            auVar46._4_12_ = auVar45._4_12_;
            auVar46._0_4_ = (float)unaff_d9 / afStack_70[0];
            UnityEngine.Vector2::_ctor(auVar46._0_8_,auVar45._8_4_,auVar45._12_4_,&fStack_80);
            pUVar16 = (UISprite *)UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
            auVar41 = auVar46._4_12_;
            if ((pUVar16 < (UISprite *)0x9) && ((1 << ((uint)pUVar16 & 0xff) & 0x124U) != 0)) {
              if (*(int *)(iVar12 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_11;
              }
              auVar47._4_12_ = auVar41;
              auVar47._0_4_ = pUStack_78;
              auVar48._12_4_ = auVar41._8_4_;
              auVar48._0_8_ = auVar47._0_8_;
              auVar48._8_4_ = fStack_80;
              uVar159 = FloatVectorAdd(auVar48._8_8_,auVar48._0_8_,2);
              uVar159 = FloatVectorSub(0x3f8000003f800000,uVar159,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar12 + 0x10) = extraout_r0_10;
              uVar17 = *(uint *)(iVar12 + 0xc);
              auVar41 = extraout_var_12;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_13;
                if (uVar17 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = *(uint *)(iVar12 + 0xc);
                  auVar41 = extraout_var_14;
                }
              }
              auVar49._4_12_ = auVar41;
              auVar49._0_4_ = pUStack_78;
              auVar50._12_4_ = auVar41._8_4_;
              auVar50._0_8_ = auVar49._0_8_;
              auVar50._8_4_ = *pfVar1;
              auVar51._8_8_ = auVar50._8_8_;
              auVar51._0_8_ = FloatVectorAdd(auVar51._8_8_,auVar50._0_8_,2);
              *pfVar2 = (float)auVar51._0_8_;
              auVar41 = auVar51._4_12_;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_15;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_16;
                }
              }
              auVar52._4_12_ = auVar41;
              auVar52._0_4_ = fStack_80;
              uVar159 = FloatVectorSub(0x3f8000003f800000,auVar52._0_8_,2,0x20);
              uVar150 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar12 + 0x10));
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pUStack_78);
              auVar53._8_8_ = extraout_var_17._4_8_;
              auVar53._0_8_ = FloatVectorAdd(uVar150,CONCAT44(extraout_r0_11,extraout_r0_11),2);
              *(int *)(iVar12 + 0x20) = (int)auVar53._0_8_;
              auVar41 = auVar53._4_12_;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_18;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_19;
                }
              }
              auVar54._4_12_ = auVar41;
              auVar54._0_4_ = fStack_80;
              auVar55._12_4_ = auVar41._8_4_;
              auVar55._0_8_ = auVar54._0_8_;
              auVar55._8_4_ = pUStack_78;
              uVar159 = FloatVectorAdd(auVar55._8_8_,auVar55._0_8_,2);
              unaff_d8._0_4_ = (UnityEngine_Material *)*pfVar1;
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              auVar56._8_8_ = extraout_var_20._4_8_;
              auVar56._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_12,extraout_r0_12),2);
              *puVar24 = (int)auVar56._0_8_;
              auVar41 = auVar56._4_12_;
            }
            else {
              uVar17 = *(uint *)(iVar12 + 0xc);
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_21;
              }
              *pfVar2 = (float)pUStack_78;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_22;
              }
              auVar57._4_12_ = auVar41;
              auVar57._0_4_ = fStack_80;
              uVar159 = FloatVectorSub(0x3f8000003f800000,auVar57._0_8_,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pUStack_78);
              *(undefined4 *)(iVar12 + 0x20) = extraout_r0_13;
              auVar41 = extraout_var_23;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_24;
              }
              auVar58._4_12_ = auVar41;
              auVar58._0_4_ = fStack_80;
              auVar59._12_4_ = auVar41._8_4_;
              auVar59._0_8_ = auVar58._0_8_;
              auVar59._8_4_ = pUStack_78;
              uVar159 = FloatVectorAdd(auVar59._8_8_,auVar59._0_8_,2);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              *puVar24 = extraout_r0_14;
              auVar41 = extraout_var_25;
            }
            uVar17 = *(uint *)(iVar12 + 0xc);
            if ((undefined1 *)((int)&pUVar16[-1].mScale.y + 3) < (undefined1 *)0x3) {
              if (uVar17 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_26;
              }
              auVar60._4_12_ = auVar41;
              auVar60._0_4_ = pvStack_74;
              auVar61._12_4_ = auVar41._8_4_;
              auVar61._0_8_ = auVar60._0_8_;
              auVar61._8_4_ = iStack_7c;
              uVar159 = FloatVectorAdd(auVar61._8_8_,auVar61._0_8_,2);
              uVar159 = FloatVectorSub(0xbf800000bf800000,uVar159,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar12 + 0x14) = extraout_r0_15;
              uVar17 = *(uint *)(iVar12 + 0xc);
              auVar41 = extraout_var_27;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_28;
                if (uVar17 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = *(uint *)(iVar12 + 0xc);
                  auVar41 = extraout_var_29;
                }
              }
              auVar62._4_12_ = auVar41;
              auVar62._0_4_ = pvStack_74;
              auVar63._12_4_ = auVar41._8_4_;
              auVar63._0_8_ = auVar62._0_8_;
              auVar63._8_4_ = *(undefined4 *)(iVar12 + 0x14);
              auVar64._8_8_ = auVar63._8_8_;
              auVar64._0_8_ = FloatVectorAdd(auVar64._8_8_,auVar63._0_8_,2);
              *(int *)(iVar12 + 0x1c) = (int)auVar64._0_8_;
              auVar41 = auVar64._4_12_;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_30;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_31;
                }
              }
              auVar65._4_12_ = auVar41;
              auVar65._0_4_ = iStack_7c;
              uVar159 = FloatVectorSub(0xbf800000bf800000,auVar65._0_8_,2,0x20);
              uVar150 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar12 + 0x14));
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pvStack_74);
              auVar66._8_8_ = extraout_var_32._4_8_;
              auVar66._0_8_ = FloatVectorAdd(uVar150,CONCAT44(extraout_r0_16,extraout_r0_16),2);
              *(int *)(iVar12 + 0x24) = (int)auVar66._0_8_;
              auVar41 = auVar66._4_12_;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_33;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_34;
                }
              }
              auVar67._4_12_ = auVar41;
              auVar67._0_4_ = iStack_7c;
              auVar68._12_4_ = auVar41._8_4_;
              auVar68._0_8_ = auVar67._0_8_;
              auVar68._8_4_ = pvStack_74;
              uVar159 = FloatVectorAdd(auVar68._8_8_,auVar68._0_8_,2);
              unaff_d8._0_4_ = *(UnityEngine_Material **)(iVar12 + 0x14);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              __this_14._8_8_ = extraout_var_35._4_8_;
              __this_14._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_17,extraout_r0_17),2);
              *(int *)(iVar12 + 0x2c) = (int)__this_14._0_8_;
            }
            else {
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_36;
              }
              *(void **)(iVar12 + 0x1c) = pvStack_74;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_37;
              }
              auVar69._4_12_ = auVar41;
              auVar69._0_4_ = iStack_7c;
              uVar159 = FloatVectorSub(0xbf800000bf800000,auVar69._0_8_,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pvStack_74);
              *(undefined4 *)(iVar12 + 0x24) = extraout_r0_18;
              auVar41 = extraout_var_38;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_39;
              }
              auVar70._4_12_ = auVar41;
              auVar70._0_4_ = iStack_7c;
              auVar71._12_4_ = auVar41._8_4_;
              auVar71._0_8_ = auVar70._0_8_;
              auVar71._8_4_ = pvStack_74;
              uVar159 = FloatVectorAdd(auVar71._8_8_,auVar71._0_8_,2);
              __this_14.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                              (void *)(float)uVar159);
              __this_14.m_YMin = (float)extraout_var_40._0_4_;
              __this_14.m_Width = (float)extraout_var_40._4_4_;
              __this_14.m_Height = (float)extraout_var_40._8_4_;
              *(undefined4 *)(iVar12 + 0x2c) = extraout_r0_19;
            }
            if (pUVar13 != (UISprite *)0x0) {
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                __this_14.m_XMin = (float)func_0x00e89944();
                __this_14.m_YMin = (float)extraout_var_41._0_4_;
                __this_14.m_Width = (float)extraout_var_41._4_4_;
                __this_14.m_Height = (float)extraout_var_41._8_4_;
              }
              __this_15.m_XMin = UnityEngine.Rect::get_xMin(__this_14,pUVar36);
              __this_15.m_YMin = (float)extraout_var_42._0_4_;
              __this_15.m_Width = (float)extraout_var_42._4_4_;
              __this_15.m_Height = (float)extraout_var_42._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_yMax(__this_15,pUVar36);
              __this_16.m_YMin = (float)extraout_var_43._0_4_;
              __this_16.m_Width = (float)extraout_var_43._4_4_;
              __this_16.m_Height = (float)extraout_var_43._8_4_;
              auStack_e4._52_4_ = (UIPanel *)0x0;
              auStack_e4._48_4_ = (UnityEngine_Material *)0x0;
              UnityEngine.Vector2::_ctor
                        (__this_16._0_8_,extraout_var_43._4_4_,extraout_var_43._8_4_,
                         auStack_e4 + 0x30);
              pUVar13->mMat = (UnityEngine_Material *)auStack_e4._48_4_;
              pUVar13->mTex = (UnityEngine_Texture *)auStack_e4._52_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                __this_16.m_XMin = (float)func_0x00e89944();
                __this_16.m_YMin = (float)extraout_var_44._0_4_;
                __this_16.m_Width = (float)extraout_var_44._4_4_;
                __this_16.m_Height = (float)extraout_var_44._8_4_;
              }
              __this_17.m_XMin = UnityEngine.Rect::get_xMin(__this_16,pUVar30);
              __this_17.m_YMin = (float)extraout_var_45._0_4_;
              __this_17.m_Width = (float)extraout_var_45._4_4_;
              __this_17.m_Height = (float)extraout_var_45._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_yMax(__this_17,pUVar30);
              __this_18.m_YMin = (float)extraout_var_46._0_4_;
              __this_18.m_Width = (float)extraout_var_46._4_4_;
              __this_18.m_Height = (float)extraout_var_46._8_4_;
              auStack_e4._44_4_ = 0.0;
              auStack_e4._40_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_18._0_8_,extraout_var_46._4_4_,extraout_var_46._8_4_,
                         auStack_e4 + 0x28);
              (pUVar13->mColor).r = (float)auStack_e4._40_4_;
              (pUVar13->mColor).g = (float)auStack_e4._44_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                __this_18.m_XMin = (float)func_0x00e89944();
                __this_18.m_YMin = (float)extraout_var_47._0_4_;
                __this_18.m_Width = (float)extraout_var_47._4_4_;
                __this_18.m_Height = (float)extraout_var_47._8_4_;
              }
              __this_19.m_XMin = UnityEngine.Rect::get_xMax(__this_18,pUVar30);
              __this_19.m_YMin = (float)extraout_var_48._0_4_;
              __this_19.m_Width = (float)extraout_var_48._4_4_;
              __this_19.m_Height = (float)extraout_var_48._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_yMin(__this_19,pUVar30);
              __this_20.m_YMin = (float)extraout_var_49._0_4_;
              __this_20.m_Width = (float)extraout_var_49._4_4_;
              __this_20.m_Height = (float)extraout_var_49._8_4_;
              auStack_e4._36_4_ = 0.0;
              auStack_e4._32_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_20._0_8_,extraout_var_49._4_4_,extraout_var_49._8_4_,
                         auStack_e4 + 0x20);
              (pUVar13->mColor).b = (float)auStack_e4._32_4_;
              (pUVar13->mColor).a = (float)auStack_e4._36_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                func_0x00e89b48();
                __this_20.m_XMin = (float)func_0x00e89944();
                __this_20.m_YMin = (float)extraout_var_50._0_4_;
                __this_20.m_Width = (float)extraout_var_50._4_4_;
                __this_20.m_Height = (float)extraout_var_50._8_4_;
              }
              __this_21.m_XMin = UnityEngine.Rect::get_xMax(__this_20,pUVar36);
              __this_21.m_YMin = (float)extraout_var_51._0_4_;
              __this_21.m_Width = (float)extraout_var_51._4_4_;
              __this_21.m_Height = (float)extraout_var_51._8_4_;
              auVar72._0_4_ = UnityEngine.Rect::get_yMin(__this_21,pUVar36);
              auVar72._4_12_ = extraout_var_52;
              auStack_e4._28_4_ = 0.0;
              auStack_e4._24_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (auVar72._0_8_,extraout_var_52._4_4_,extraout_var_52._8_4_,auStack_e4 + 0x18
                        );
              pUVar13->mPivot = auStack_e4._24_4_;
              pUVar13->mDepth = auStack_e4._28_4_;
              pUVar16 = extraout_r0_20;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
    else if (pUVar13 != (UISprite *)0x0) {
      pUVar29 = (UnityEngine_Color *)&pUVar13->mMat;
      pvVar33 = (void *)0x0;
      pUVar16 = (UISprite *)(auStack_e4 + 0x10);
      do {
        if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(pUVar16,(void *)0x0);
        pvVar33 = (void *)((int)pvVar33 + 1);
        pUVar29->r = (float)auStack_e4._16_4_;
        pUVar29->g = (float)auStack_e4._20_4_;
        pUVar29 = (UnityEngine_Color *)&pUVar29->b;
      } while ((int)pvVar33 < 4);
LAB_0005a54e:
      UVar73 = UIWidget::get_color((UIWidget *)auStack_e4,__this);
      pUVar18 = __this->mPanel;
      pUVar19 = (UIAtlas *)0x0;
      if (pUVar18 != (UIPanel *)0x0) {
        auVar74._4_12_ = UVar73._4_12_;
        auVar74._0_4_ = auStack_e4._12_4_;
        UVar73._0_8_ = auVar74._0_8_;
        UVar73.b = pUVar18->mAlpha;
        pUVar19 = __this->mAtlas;
        pUVar36 = __this;
      }
      if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
        c._8_8_ = UVar73._8_8_;
        c._0_8_ = FloatVectorMult(UVar73._0_8_,c._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_01);
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_53._0_4_;
            c.b = (float)extraout_var_53._4_4_;
            c.a = (float)extraout_var_53._8_4_;
          }
          c = NGUITools::ApplyPMA(auStack_f4,c,(void *)0x0);
        }
        UnityEngine.Color32::op_Implicit(&UStack_f8,c,(void *)0x0);
        puVar32 = PTR_DAT_0127c5d0;
        pvVar33 = (void *)0x0;
        fVar38 = extraout_s4_00;
        fVar149 = extraout_s5_00;
        do {
          pUVar16 = (UISprite *)0x0;
          pvVar28 = (void *)((int)pvVar33 + 1);
          pvVar23 = (void *)0x0;
          do {
            pvVar20 = (void *)(uint)pUVar36->mFillCenter;
            pvVar34 = (void *)((int)pvVar23 + 1);
            pvVar21 = pvVar20;
            if (pvVar20 == (void *)0x0) {
              pvVar21 = pvVar33;
            }
            if ((pvVar20 != (void *)0x0 || pvVar21 != (void *)0x1) || (pUVar16 != (UISprite *)0x8))
            {
              pvVar21 = *(void **)(iVar12 + 0xc);
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_54._0_4_;
                c.b = (float)extraout_var_54._4_4_;
                c.a = (float)extraout_var_54._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_01;
                fVar149 = extraout_s5_01;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar28 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_55._0_4_;
                c.b = (float)extraout_var_55._4_4_;
                c.a = (float)extraout_var_55._8_4_;
                fVar38 = extraout_s4_02;
                fVar149 = extraout_s5_02;
              }
              pUVar36 = (UISprite *)((int)&pUVar16->klass + iVar12);
              uStack_100 = 0;
              pvStack_104 = (void *)0x0;
              uStack_fc = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_104);
              if (verts == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_104);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_03;
              fVar149 = extraout_s5_03;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_56._0_4_;
                c.b = (float)extraout_var_56._4_4_;
                c.a = (float)extraout_var_56._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_04;
                fVar149 = extraout_s5_04;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_57._0_4_;
                c.b = (float)extraout_var_57._4_4_;
                c.a = (float)extraout_var_57._8_4_;
                fVar38 = extraout_s4_05;
                fVar149 = extraout_s5_05;
              }
              uStack_10c = 0;
              pvStack_110 = (void *)0x0;
              uStack_108 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_110);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_110);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_06;
              fVar149 = extraout_s5_06;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_58._0_4_;
                c.b = (float)extraout_var_58._4_4_;
                c.a = (float)extraout_var_58._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_07;
                fVar149 = extraout_s5_07;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_59._0_4_;
                c.b = (float)extraout_var_59._4_4_;
                c.a = (float)extraout_var_59._8_4_;
                fVar38 = extraout_s4_08;
                fVar149 = extraout_s5_08;
              }
              uStack_118 = 0;
              pvStack_11c = (void *)0x0;
              uStack_114 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_11c);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_11c);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_09;
              fVar149 = extraout_s5_09;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_60._0_4_;
                c.b = (float)extraout_var_60._4_4_;
                c.a = (float)extraout_var_60._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_10;
                fVar149 = extraout_s5_10;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_61._0_4_;
                c.b = (float)extraout_var_61._4_4_;
                c.a = (float)extraout_var_61._8_4_;
                fVar38 = extraout_s4_11;
                fVar149 = extraout_s5_11;
              }
              uStack_124 = 0;
              pvStack_128 = (void *)0x0;
              uStack_120 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_128);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_128);
              if (pUVar13 == (UISprite *)0x0) goto LAB_0005a960;
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_62._0_4_;
                c.b = (float)extraout_var_62._4_4_;
                c.a = (float)extraout_var_62._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)(&(pUVar13->mColor).r)[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_63._0_4_;
                c.b = (float)extraout_var_63._4_4_;
                c.a = (float)extraout_var_63._8_4_;
              }
              uStack_12c = 0;
              pvStack_130 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_130);
              if (uvs == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_130);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_64._0_4_;
                c.b = (float)extraout_var_64._4_4_;
                c.a = (float)extraout_var_64._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_65._0_4_;
                c.b = (float)extraout_var_65._4_4_;
                c.a = (float)extraout_var_65._8_4_;
              }
              uStack_134 = 0;
              pvStack_138 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_138);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_138);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_66._0_4_;
                c.b = (float)extraout_var_66._4_4_;
                c.a = (float)extraout_var_66._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_67._0_4_;
                c.b = (float)extraout_var_67._4_4_;
                c.a = (float)extraout_var_67._8_4_;
              }
              uStack_13c = 0;
              pvStack_140 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_140);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_140);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_68._0_4_;
                c.b = (float)extraout_var_68._4_4_;
                c.a = (float)extraout_var_68._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (&pUVar13->mMat)[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_69._0_4_;
                c.b = (float)extraout_var_69._4_4_;
                c.a = (float)extraout_var_69._8_4_;
              }
              uStack_144 = 0;
              pvStack_148 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_148);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_148);
              pUVar36 = pUVar13;
              if (cols == (void *)0x0) goto LAB_0005a960;
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              pUVar36 = __this;
              fVar38 = extraout_s4_12;
              fVar149 = extraout_s5_12;
            }
            pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
            pvVar23 = pvVar34;
          } while ((int)pvVar34 < 3);
          pvVar33 = pvVar28;
          if (2 < (int)pvVar28) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_0005a960:
  pUVar13 = (UISprite *)func_0x00e899f0();
  __this_22.m_YMin = (float)extraout_var_70._0_4_;
  __this_22.m_Width = (float)extraout_var_70._4_4_;
  __this_22.m_Height = (float)extraout_var_70._8_4_;
  __this_22.m_XMin = extraout_s0_00;
  uStack_1b4 = 0x5a965;
  uStack_210 = unaff_d8;
  uStack_208 = unaff_d9;
  uStack_200 = unaff_d10;
  uStack_1f8 = unaff_d11;
  uStack_1f0 = unaff_d12;
  uStack_1e8 = unaff_d13;
  uStack_1e0 = unaff_d14;
  pfStack_1b8 = afStack_70 + 0x1a;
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
    iVar12 = func_0x00e8e7f8(0xbd);
    __this_22.m_YMin = (float)extraout_var_71._0_4_;
    __this_22.m_Width = (float)extraout_var_71._4_4_;
    __this_22.m_Height = (float)extraout_var_71._8_4_;
    __this_22.m_XMin = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar12 + 0x30);
    cRam0141c348 = '\x01';
  }
  pUVar30 = &pUVar13->mOuterUV;
  __this_23.m_XMin = UnityEngine.Rect::get_xMin(__this_22,pUVar30);
  __this_23.m_YMin = (float)extraout_var_72._0_4_;
  __this_23.m_Width = (float)extraout_var_72._4_4_;
  __this_23.m_Height = (float)extraout_var_72._8_4_;
  uVar159._4_4_ = extraout_r0_21;
  uVar159._0_4_ = extraout_r0_21;
  __this_24.m_XMin = UnityEngine.Rect::get_yMin(__this_23,pUVar30);
  __this_24.m_YMin = (float)extraout_var_73._0_4_;
  __this_24.m_Width = (float)extraout_var_73._4_4_;
  __this_24.m_Height = (float)extraout_var_73._8_4_;
  uVar150._4_4_ = (int)extraout_r0_22;
  uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_22;
  __this_25.m_XMin = UnityEngine.Rect::get_xMax(__this_24,pUVar30);
  __this_25.m_YMin = (float)extraout_var_74._0_4_;
  __this_25.m_Width = (float)extraout_var_74._4_4_;
  __this_25.m_Height = (float)extraout_var_74._8_4_;
  uVar153._4_4_ = extraout_r0_23;
  uVar153._0_4_ = (UnityEngine_Texture *)extraout_r0_23;
  UnityEngine.Rect::get_yMax(__this_25,pUVar30);
  pUVar31 = (UISprite *)PTR_DAT_0127cd18;
  uVar154 = CONCAT44(extraout_r0_24,extraout_r0_24);
  if ((uint)pUVar13->mFillDirection < 2) {
    uVar157 = FloatVectorSub(uVar154,uVar150,2,0x20);
    uVar160 = FloatVectorSub(uVar153,uVar159,2,0x20);
    auVar75._0_4_ = pUVar13->mFillAmount;
    auVar75._4_12_ = extraout_var_75;
    uVar162 = auVar75._0_8_;
    if (pUVar13->mFillDirection == 0) {
      uVar160 = FloatVectorMult(uVar160,uVar162,2,0x20);
      if (pUVar13->mInvert == false) {
        uVar155 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar153 = FloatVectorAdd(uVar159,uVar160,2);
        uVar160 = 0;
      }
      else {
        uVar155 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar159 = FloatVectorSub(uVar153,uVar160,2,0x20);
        uVar160 = FloatVectorSub(0x3f8000003f800000,uVar162,2,0x20);
        uVar162 = 0x3f8000003f800000;
      }
    }
    else {
      uVar157 = FloatVectorMult(uVar157,uVar162,2,0x20);
      if (pUVar13->mInvert == false) {
        uVar154 = FloatVectorAdd(uVar150,uVar157,2);
        uVar162 = FloatVectorSub(0x3f8000003f800000,uVar162,2,0x20);
        uVar160 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar155 = FloatVectorNeg(uVar162,2,2);
        uVar162 = 0x3f8000003f800000;
      }
      else {
        uVar155 = 0;
        uVar150 = FloatVectorSub(uVar154,uVar157,2,0x20);
        uVar157 = FloatVectorNeg(uVar162,2,2);
        uVar160 = 0;
        uVar162 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar155 = 0;
    uVar162 = 0x3f8000003f800000;
    uVar157 = 0xbf800000bf800000;
    uVar160 = 0;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  xy = (UISprite *)func_0x00e860a0(uVar11,4);
  method_09 = pUVar31->klass;
  func_0x00e87108(method_09);
  x_00 = (UISprite *)func_0x00e860a0(method_09,4);
  auVar76._4_12_ = extraout_var_76;
  auVar76._0_4_ = extraout_s0_02;
  str1 = xy;
  uVar158._0_4_ = pUVar31;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_77;
    }
    pUStack_214 = (UnityEngine_Texture *)0x0;
    pUStack_218 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x48);
    ppUVar3 = &xy->mMat;
    *ppUVar3 = pUStack_218;
    xy->mTex = pUStack_214;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_78;
    }
    fStack_21c = 0.0;
    fStack_220 = 0.0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x40);
    (xy->mColor).r = fStack_220;
    (xy->mColor).g = fStack_21c;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_79;
    }
    pUStack_224 = (UnityEngine_GameObject *)0x0;
    fStack_228 = 0.0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x38);
    (xy->mColor).b = fStack_228;
    (xy->mColor).a = (float)pUStack_224;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_80;
    }
    auStack_260._52_4_ = (UIPanel *)0x0;
    auStack_260._48_4_ = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x30);
    xy->mPivot = auStack_260._48_4_;
    xy->mDepth = auStack_260._52_4_;
    method_09 = (UISprite *)0x0;
    str1 = (UISprite *)uVar160;
    uVar158._0_4_ = (UISprite *)uVar157;
    pUVar16 = (UISprite *)uVar155;
    pUVar36 = xy;
    if (x_00 != (UISprite *)0x0) {
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_81;
      }
      auStack_260._44_4_ = (UnityEngine_Texture *)0x0;
      auStack_260._40_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x28);
      ppUVar4 = &x_00->mMat;
      *ppUVar4 = (UnityEngine_Material *)auStack_260._40_4_;
      x_00->mTex = (UnityEngine_Texture *)auStack_260._44_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_82;
      }
      auStack_260._36_4_ = 0.0;
      auStack_260._32_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x20);
      (x_00->mColor).r = (float)auStack_260._32_4_;
      (x_00->mColor).g = (float)auStack_260._36_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_83;
      }
      auStack_260._28_4_ = 0.0;
      auStack_260._24_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x18);
      (x_00->mColor).b = (float)auStack_260._24_4_;
      (x_00->mColor).a = (float)auStack_260._28_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_84;
      }
      auStack_260._20_4_ = (UnityEngine_Texture *)0x0;
      auStack_260._16_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x10);
      x_00->mPivot = auStack_260._16_4_;
      x_00->mDepth = auStack_260._20_4_;
      UVar77 = UIWidget::get_color((UIWidget *)auStack_260,pUVar13);
      pUVar18 = pUVar13->mPanel;
      pUVar19 = (UIAtlas *)0x0;
      if (pUVar18 != (UIPanel *)0x0) {
        auVar78._4_12_ = UVar77._4_12_;
        auVar78._0_4_ = auStack_260._12_4_;
        UVar77._0_8_ = auVar78._0_8_;
        UVar77.b = pUVar18->mAlpha;
        pUVar19 = pUVar13->mAtlas;
        pUStack_358 = x_00;
      }
      method_09 = pUVar13;
      str1 = (UISprite *)uVar159;
      uVar158._0_4_ = x_00;
      pUVar16 = (UISprite *)uVar154;
      if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
        c_00._8_8_ = UVar77._8_8_;
        c_00._0_8_ = FloatVectorMult(UVar77._0_8_,c_00._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_02);
        pUVar16 = (UISprite *)auStack_260._0_4_;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_00.r = (float)func_0x00e97f1c();
            c_00.g = (float)extraout_var_85._0_4_;
            c_00.b = (float)extraout_var_85._4_4_;
            c_00.a = (float)extraout_var_85._8_4_;
          }
          c_00 = NGUITools::ApplyPMA(apUStack_270,c_00,(void *)0x0);
          pUVar16 = apUStack_270[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_274,c_00,(void *)0x0);
        iVar12 = pUVar13->mFillDirection;
        if (iVar12 == 2) {
          bVar10 = AdjustRadial((UISprite *)(uint)pUVar13->mInvert,xy,pUStack_358,c_00.r,
                                SUB41(pUVar13->mFillAmount,0),(UISprite *)(uint)pUVar13->mInvert);
          if (!bVar10) {
            return;
          }
LAB_0005bcd0:
          method_09 = (UISprite *)PTR_DAT_0127c5d0;
          pUVar16 = (UISprite *)PTR_DAT_0127c5cc;
          pUVar36 = (UISprite *)PTR_DAT_0127c5c8;
          uVar158._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c_00._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
              func_0x00e89b48();
              auVar103._0_4_ = func_0x00e89944();
              auVar103._4_12_ = extraout_var_x00130;
              v = auVar103._0_8_;
            }
            c_00._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_350,v,(void *)0x0);
            c_00.a = extraout_s3;
            str1 = xy;
            x_00 = xy;
            if (__this_01 == (void *)0x0) break;
            BetterList<Vector3>::Add(__this_01,c_00._0_12_,apvStack_350[0]);
            if ((pUStack_358->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
              func_0x00e89b48();
              c_00.r = (float)func_0x00e89944();
              c_00.g = (float)extraout_var_x00131._0_4_;
              c_00.b = (float)extraout_var_x00131._4_4_;
              c_00.a = (float)extraout_var_x00131._8_4_;
            }
            if ((__this_02 == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (__this_02,c_00._0_8_,(&pUStack_358->mMat)[(int)(UISprite *)uVar158 * 2]),
               __this_04 == (void *)0x0)) break;
            BetterList<Color32>::Add(__this_04,UStack_274,method_09->klass);
            uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)->klass + 1);
            if (3 < (int)(UISprite *)uVar158) {
              return;
            }
          }
        }
        else if (iVar12 == 3) {
          uVar11 = pUVar31->klass;
          func_0x00e87108(uVar11);
          pUVar22 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_09 = pUVar31->klass;
          func_0x00e87108(method_09);
          pvVar33 = (void *)func_0x00e860a0(method_09,4);
          puVar163 = PTR_DAT_0127c5d0;
          puVar32 = PTR_DAT_0127c5c8;
          auVar85._4_12_ = extraout_var_86;
          auVar85._0_4_ = (float)extraout_s0_03;
          uVar159._0_4_ = 0.5;
          uVar159._4_4_ = 0.5;
          uVar150._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar150._4_4_ = 0x3f800000;
          pUVar35 = (UISprite *)0x0;
          while (str1 = pUVar31, uVar158._0_4_ = pUVar35, x_00 = pUVar22, pUVar22 != (UISprite *)0x0
                ) {
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_87;
            }
            pUStack_278 = (UnityEngine_Texture *)0x0;
            pUStack_27c = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pUStack_27c);
            pUVar22->mMat = pUStack_27c;
            pUVar22->mTex = pUStack_278;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_88;
            }
            fStack_280 = 0.0;
            fStack_284 = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_284);
            (pUVar22->mColor).r = fStack_284;
            (pUVar22->mColor).g = fStack_280;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_89;
            }
            fStack_288 = 0.0;
            fStack_28c = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_28c);
            (pUVar22->mColor).b = fStack_28c;
            (pUVar22->mColor).a = fStack_288;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_90;
            }
            iStack_290 = 0;
            fStack_294 = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_294);
            pUVar22->mPivot = (int)fStack_294;
            pUVar22->mDepth = iStack_290;
            str1 = (UISprite *)0x0;
            pUVar36 = pUVar13;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_91;
            }
            uStack_298 = 0;
            pvStack_29c = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_29c);
            ((UISprite *)((int)pvVar33 + 0x10))->klass = pvStack_29c;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_298;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_92;
            }
            uStack_2a0 = 0;
            uStack_2a4 = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2a4);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_2a4;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_2a0;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_93;
            }
            uStack_2a8 = 0;
            uStack_2ac = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2ac);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_2ac;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_2a8;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_94;
            }
            uStack_2b0 = 0;
            uStack_2b4 = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2b4);
            auVar41 = auVar85._0_12_;
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_2b4;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_2b0;
            uVar11 = (undefined4)((ulonglong)uVar157 >> 0x20);
            fVar38 = 0.5;
            fVar149 = 1.0;
            if ((UISprite *)(uint)pUVar13->mInvert == (UISprite *)0x0) {
              if ((int)pUVar35 < 1) {
                pUVar31 = (UISprite *)(1 - (int)pUVar35);
                Rotate((UISprite *)0x0,pUVar22,(int)pUVar31,method_06);
                pUVar16 = extraout_r0_26;
                pvVar23 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar10 = pUVar13->mInvert;
              bVar37 = bVar10 == false;
              if (pUVar35 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar39 = fVar149;
              if (bVar10 == false) {
                fVar39 = fVar38;
              }
              uVar153._0_4_ = (UnityEngine_Texture *)fVar39;
              if (bVar10 == false) {
                fVar38 = fVar149;
              }
              uVar157 = CONCAT44(uVar11,fVar38);
            }
            else {
              if (0 < (int)pUVar35) {
                Rotate((UISprite *)(uint)pUVar13->mInvert,pUVar22,(int)pUVar35,method_06);
                pUVar16 = extraout_r0_25;
                pUVar31 = pUVar35;
                pvVar23 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar16,pvVar33,(int)pUVar31,pvVar23);
                auVar41 = auVar85._0_12_;
                goto LAB_0005afb6;
              }
              bVar37 = false;
LAB_0005afe0:
              uVar157 = CONCAT44(uVar11,0x3f800000);
              if (bVar37) {
                fVar38 = fVar149;
              }
              uVar153._0_4_ = (UnityEngine_Texture *)fVar38;
              if (bVar37) {
                uVar157 = CONCAT44(uVar11,0x3f000000);
              }
            }
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar79._0_4_ = func_0x00e89944();
              auVar79._4_12_ = extraout_var_95;
              auVar41 = auVar79._0_12_;
              if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar80._0_4_ = func_0x00e89944();
                auVar80._4_12_ = extraout_var_96;
                auVar41 = auVar80._0_12_;
              }
            }
            pvVar23 = (void *)uVar157;
            fVar39 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar23);
            (pUVar22->mColor).g = extraout_r0_27;
            fVar38 = extraout_s1;
            fVar149 = extraout_s2;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_00;
              fVar149 = extraout_s2_00;
              if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_01;
                fVar149 = extraout_s2_01;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            (pUVar22->mColor).a = extraout_r0_28;
            fVar38 = extraout_s1_02;
            fVar149 = extraout_s2_02;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_03;
              fVar149 = extraout_s2_03;
              if (*(uint *)((int)pvVar33 + 0xc) < 2) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_04;
                fVar149 = extraout_s2_04;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            *(undefined4 *)((int)pvVar33 + 0x1c) = extraout_r0_29;
            fVar38 = extraout_s1_05;
            fVar149 = extraout_s2_05;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_06;
              fVar149 = extraout_s2_06;
              if (*(uint *)((int)pvVar33 + 0xc) < 3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_07;
                fVar149 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            *(UISprite **)((int)pvVar33 + 0x24) = __this_00;
            auVar81._0_4_ = pUVar13->mFillAmount;
            auVar81._4_12_ = extraout_var_97;
            uVar158 = FixedToFP(CONCAT44(pUVar35,pUVar35),0,0,0,0x20);
            uVar161 = FloatVectorAdd(auVar81._0_8_,auVar81._0_8_,2);
            method_09 = (UISprite *)(uint)(pUVar35 != (UISprite *)0x1);
            auVar85._8_8_ = extraout_var_97._4_8_;
            auVar85._0_8_ = FloatVectorSub(uVar161,uVar158,2,0x20);
            bVar10 = AdjustRadial(__this_00,pUVar22,pvVar33,(float)auVar85._0_8_,
                                  SUB81(auVar85._0_8_,0),method_09);
            pUVar16 = pUVar35;
            if (bVar10) {
              if (pUVar13->mInvert == false) {
                method_09 = (UISprite *)(uint)(pUVar35 == (UISprite *)0x1);
              }
              if (method_09 == (UISprite *)0x0) {
                x_00 = (UISprite *)0x4;
                method_09 = (UISprite *)&pUVar22->mDepth;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x2c);
                do {
                  auVar41 = auVar85._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar86._0_4_ = func_0x00e89944();
                    auVar86._4_12_ = extraout_var_x00102;
                    auVar41 = auVar86._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x_00 = (UISprite *)((int)x_00 - 1);
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar87._0_4_ = func_0x00e89944();
                    auVar87._4_12_ = extraout_var_x00103;
                    auVar41 = auVar87._0_12_;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    auVar88._0_4_ = func_0x00e89944();
                    auVar88._4_12_ = extraout_var_x00104;
                    auVar41 = auVar88._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_20;
                  fVar149 = extraout_s2_20;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_21;
                    fVar149 = extraout_s2_21;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_22;
                    fVar149 = extraout_s2_22;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_23;
                    fVar149 = extraout_s2_23;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_24;
                  fVar149 = extraout_s2_24;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_25;
                    fVar149 = extraout_s2_25;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_26;
                    fVar149 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_27;
                    fVar149 = extraout_s2_27;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_28;
                  fVar149 = extraout_s2_28;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_29;
                    fVar149 = extraout_s2_29;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_30;
                    fVar149 = extraout_s2_30;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_31;
                    fVar149 = extraout_s2_31;
                  }
                  pUVar16 = (UISprite *)0x0;
                  auVar85._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar85._4_12_ = extraout_var_x00105;
                  uStack_2d0 = 0;
                  pvStack_2d4 = (void *)0x0;
                  uStack_2cc = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar85._0_12_,extraout_var_x00105._8_4_,y_00,z_00,&pvStack_2d4);
                  str1 = extraout_r0_31;
                  uVar158._0_4_ = extraout_r0_32;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar85._0_12_,pvStack_2d4);
                  uStack_2d8 = 0;
                  pvStack_2dc = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_2dc);
                  uVar158._0_4_ = extraout_r0_32;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar85._0_8_,pvStack_2dc), str1 = xy,
                     uVar158._0_4_ = extraout_r0_32, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  method_09 = (UISprite *)((int)&method_09[-1].mScale.y + 1);
                  pUVar36 = (UISprite *)((int)&pUVar36[-1].mScale.y + 1);
                } while (0 < (int)x_00);
              }
              else {
                uVar158._0_4_ = (UISprite *)0x0;
                pUVar16 = (UISprite *)&pUVar22->mMat;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x10);
                do {
                  auVar41 = auVar85._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar82._0_4_ = func_0x00e89944();
                    auVar82._4_12_ = extraout_var_98;
                    auVar41 = auVar82._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar83._0_4_ = func_0x00e89944();
                    auVar83._4_12_ = extraout_var_99;
                    auVar41 = auVar83._0_12_;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    auVar84._0_4_ = func_0x00e89944();
                    auVar84._4_12_ = extraout_var_x00100;
                    auVar41 = auVar84._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_08;
                  fVar149 = extraout_s2_08;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_09;
                    fVar149 = extraout_s2_09;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_10;
                    fVar149 = extraout_s2_10;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_11;
                    fVar149 = extraout_s2_11;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_12;
                  fVar149 = extraout_s2_12;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_13;
                    fVar149 = extraout_s2_13;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_14;
                    fVar149 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_15;
                    fVar149 = extraout_s2_15;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_16;
                  fVar149 = extraout_s2_16;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_17;
                    fVar149 = extraout_s2_17;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_18;
                    fVar149 = extraout_s2_18;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_19;
                    fVar149 = extraout_s2_19;
                  }
                  x_00 = (UISprite *)0x0;
                  auVar85._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar85._4_12_ = extraout_var_x00101;
                  uStack_2bc = 0;
                  pvStack_2c0 = (void *)0x0;
                  uStack_2b8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar85._0_12_,extraout_var_x00101._8_4_,y,z,&pvStack_2c0);
                  method_09 = pUStack_358;
                  str1 = extraout_r0_30;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  method_09 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar85._0_12_,pvStack_2c0);
                  uStack_2c4 = 0;
                  pvStack_2c8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_2c8);
                  str1 = extraout_r0_30;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar85._0_8_,pvStack_2c8), str1 = xy,
                     __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)->klass + 1);
                  pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
                  pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar158 < 4);
              }
            }
            pUVar35 = (UISprite *)((int)&pUVar35->klass + 1);
            pUVar31 = xy;
            if (1 < (int)pUVar35) {
              return;
            }
          }
        }
        else {
          if (iVar12 != 4) goto LAB_0005bcd0;
          uVar11 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar11);
          pUVar22 = (UISprite *)func_0x00e860a0(uVar11,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar22,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar11 = pUVar31->klass;
          func_0x00e87108(uVar11);
          pUVar35 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_09 = pUVar31->klass;
          func_0x00e87108(method_09);
          pvVar33 = (void *)func_0x00e860a0(method_09,4);
          puVar163 = PTR_DAT_0127c5d0;
          puVar32 = PTR_DAT_0127c5c8;
          auVar95._4_12_ = extraout_var_x00106;
          auVar95._0_4_ = (float)extraout_s0_04;
          ppUVar26 = &pUVar35->mMat;
          pUVar27 = (UISprite *)((int)pvVar33 + 0x10);
          uVar159._0_4_ = 4.0;
          uVar159._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar31, uVar158._0_4_ = offset, pUVar16 = pUVar35, x_00 = pUVar22,
                pUVar35 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00107;
            }
            pUStack_2e0 = (UnityEngine_Texture *)0x0;
            pUStack_2e4 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pUStack_2e4);
            *ppUVar26 = pUStack_2e4;
            pUVar35->mTex = pUStack_2e0;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00108;
            }
            fStack_2e8 = 0.0;
            fStack_2ec = 0.0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&fStack_2ec);
            (pUVar35->mColor).r = fStack_2ec;
            (pUVar35->mColor).g = fStack_2e8;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00109;
            }
            pUStack_2f0 = (UIPanel *)0x0;
            pUStack_2f4 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pUStack_2f4);
            (pUVar35->mColor).b = (float)pUStack_2f4;
            (pUVar35->mColor).a = (float)pUStack_2f0;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00110;
            }
            pUStack_2f8 = (UnityEngine_GameObject *)0x0;
            fStack_2fc = 0.0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&fStack_2fc);
            pUVar35->mPivot = (int)fStack_2fc;
            pUVar35->mDepth = (int)pUStack_2f8;
            method_09 = (UISprite *)0x0;
            str1 = pUVar13;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00111;
            }
            uStack_300 = 0;
            pvStack_304 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_304);
            pUVar27->klass = pvStack_304;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_300;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00112;
            }
            uStack_308 = 0;
            uStack_30c = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_30c);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_30c;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_308;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00113;
            }
            uStack_310 = 0;
            uStack_314 = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_314);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_314;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_310;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00114;
            }
            uStack_318 = 0;
            uStack_31c = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_31c);
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_31c;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_318;
            if ((UISprite *)(uint)pUVar13->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar16 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar35,(int)pUVar16,method_07);
                pUVar36 = extraout_r0_34;
                pvVar23 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)pUVar13->mInvert,pUVar35,(int)offset,method_07);
              pUVar36 = extraout_r0_33;
              pUVar16 = offset;
              pvVar23 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar36,pvVar33,(int)pUVar16,pvVar23);
            }
            method_09 = (UISprite *)0x0;
            pUVar16 = pUVar27;
            pUVar36 = (UISprite *)ppUVar26;
            do {
              auVar41 = auVar95._0_12_;
              str1 = offset;
              if (pUVar13->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar22 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar28 = (void *)((int)str1 << 2);
              if (pvVar23 <= pvVar28) {
                func_0x00e89b48();
                auVar89._0_4_ = func_0x00e89944();
                auVar89._4_12_ = extraout_var_x00115;
                auVar41 = auVar89._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar151 = (&pUVar22->mMat)[(int)str1 * 4];
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),pUVar151);
              if (pvVar23 <= (void *)((uint)pvVar28 | 1)) {
                func_0x00e89b48();
                auVar90._0_4_ = func_0x00e89944();
                auVar90._4_12_ = extraout_var_x00116;
                auVar41 = auVar90._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar150._0_4_ = (&pUVar22->mMat)[(int)((uint)pvVar28 | 1)];
              if (pvVar23 <= (void *)((uint)pvVar28 | 2)) {
                func_0x00e89b48();
                auVar91._0_4_ = func_0x00e89944();
                auVar91._4_12_ = extraout_var_x00117;
                auVar41 = auVar91._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar158._4_4_ = SUB84(uVar153,4);
              uVar158._0_4_ = (UISprite *)(&pUVar22->mMat)[(int)((uint)pvVar28 | 2)];
              if (pvVar23 <= (void *)((uint)pvVar28 | 3)) {
                func_0x00e89b48();
                auVar92._0_4_ = func_0x00e89944();
                auVar92._4_12_ = extraout_var_x00118;
                auVar41 = auVar92._0_12_;
              }
              pUVar31 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              uVar155 = CONCAT44((int)((ulonglong)uVar155 >> 0x20),
                                 (&pUVar22->mMat)[(int)((uint)pvVar28 | 3)]);
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                auVar93._0_4_ = func_0x00e89944();
                auVar93._4_12_ = extraout_var_x00119;
                auVar41 = auVar93._0_12_;
                pUVar31 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                auVar94._0_4_ = func_0x00e89944();
                auVar94._4_12_ = extraout_var_x00120;
                auVar41 = auVar94._0_12_;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151);
              pUVar36->klass = extraout_r0_35;
              pUVar31 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              fVar38 = extraout_s1_32;
              fVar149 = extraout_s2_32;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
                fVar38 = extraout_s1_33;
                fVar149 = extraout_s2_33;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_34;
                fVar149 = extraout_s2_34;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UISprite *)uVar158);
              pUVar36->monitor = extraout_r0_36;
              pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_35;
              fVar149 = extraout_s2_35;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_36;
                fVar149 = extraout_s2_36;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_37;
                fVar149 = extraout_s2_37;
              }
              fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
              pUVar16->klass = extraout_r0_37;
              pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_38;
              fVar149 = extraout_s2_38;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_39;
                fVar149 = extraout_s2_39;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_40;
                fVar149 = extraout_s2_40;
              }
              auVar95._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,(UISprite *)uVar158);
              auVar95._4_12_ = extraout_var_x00121;
              method_09 = (UISprite *)((int)&method_09->klass + 1);
              pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
              pUVar16->monitor = extraout_r0_38;
              pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
              uVar153 = uVar158;
            } while ((int)method_09 < 4);
            auVar96._0_4_ = pUVar13->mFillAmount;
            auVar96._4_12_ = extraout_var_x00121;
            uVar161 = FloatVectorMult(auVar96._0_8_,0x4080000040800000,2,0x20);
            uVar158 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            method_09 = (UISprite *)((int)offset % 2);
            pUVar31 = (UISprite *)(uint)(method_09 != (UISprite *)0x1);
            auVar95._8_8_ = extraout_var_x00121._4_8_;
            auVar95._0_8_ = FloatVectorSub(uVar161,uVar158,2,0x20);
            bVar10 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                  pUVar35,pvVar33,(float)auVar95._0_8_,SUB81(auVar95._0_8_,0),
                                  pUVar31);
            if (bVar10) {
              if (pUVar13->mInvert == false) {
                pUVar31 = (UISprite *)(uint)(method_09 == (UISprite *)0x1);
              }
              if (pUVar31 == (UISprite *)0x0) {
                pUVar36 = (UISprite *)0x4;
                uVar158._0_4_ = (UISprite *)((int)pvVar33 + 0x2c);
                x_00 = (UISprite *)&pUVar35->mDepth;
                do {
                  auVar41 = auVar95._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar100._0_4_ = func_0x00e89944();
                    auVar100._4_12_ = extraout_var_x00126;
                    auVar41 = auVar100._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar36 = (UISprite *)((int)pUVar36 - 1);
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar101._0_4_ = func_0x00e89944();
                    auVar101._4_12_ = extraout_var_x00127;
                    auVar41 = auVar101._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    auVar102._0_4_ = func_0x00e89944();
                    auVar102._4_12_ = extraout_var_x00128;
                    auVar41 = auVar102._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_53;
                  fVar149 = extraout_s2_53;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_54;
                    fVar149 = extraout_s2_54;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_55;
                    fVar149 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_56;
                    fVar149 = extraout_s2_56;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_57;
                  fVar149 = extraout_s2_57;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_58;
                    fVar149 = extraout_s2_58;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_59;
                    fVar149 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_60;
                    fVar149 = extraout_s2_60;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_61;
                  fVar149 = extraout_s2_61;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_62;
                    fVar149 = extraout_s2_62;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_63;
                    fVar149 = extraout_s2_63;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_64;
                    fVar149 = extraout_s2_64;
                  }
                  auVar95._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar95._4_12_ = extraout_var_x00129;
                  pUVar16 = (UISprite *)0x0;
                  uStack_338 = 0;
                  pvStack_33c = (void *)0x0;
                  uStack_334 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar95._0_12_,extraout_var_x00129._8_4_,y_02,z_02,&pvStack_33c);
                  method_09 = pUStack_358;
                  str1 = extraout_r0_40;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  method_09 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar95._0_12_,pvStack_33c);
                  uStack_340 = 0;
                  pvStack_344 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_344);
                  str1 = extraout_r0_40;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar95._0_8_,pvStack_344),
                     str1 = extraout_r0_40, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  x_00 = (UISprite *)((int)&x_00[-1].mScale.y + 1);
                  uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)[-1].mScale.y + 1);
                  pUVar31 = extraout_r0_40;
                } while (0 < (int)pUVar36);
              }
              else {
                method_09 = (UISprite *)0x0;
                pUVar16 = pUVar27;
                x_00 = (UISprite *)ppUVar26;
                do {
                  auVar41 = auVar95._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar97._0_4_ = func_0x00e89944();
                    auVar97._4_12_ = extraout_var_x00122;
                    auVar41 = auVar97._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar98._0_4_ = func_0x00e89944();
                    auVar98._4_12_ = extraout_var_x00123;
                    auVar41 = auVar98._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_09) {
                    func_0x00e89b48();
                    auVar99._0_4_ = func_0x00e89944();
                    auVar99._4_12_ = extraout_var_x00124;
                    auVar41 = auVar99._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_41;
                  fVar149 = extraout_s2_41;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_42;
                    fVar149 = extraout_s2_42;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_43;
                    fVar149 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_44;
                    fVar149 = extraout_s2_44;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_45;
                  fVar149 = extraout_s2_45;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_46;
                    fVar149 = extraout_s2_46;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_47;
                    fVar149 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_48;
                    fVar149 = extraout_s2_48;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_49;
                  fVar149 = extraout_s2_49;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_50;
                    fVar149 = extraout_s2_50;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_51;
                    fVar149 = extraout_s2_51;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_52;
                    fVar149 = extraout_s2_52;
                  }
                  auVar95._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar95._4_12_ = extraout_var_x00125;
                  pUVar36 = (UISprite *)0x0;
                  uStack_324 = 0;
                  pvStack_328 = (void *)0x0;
                  uStack_320 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar95._0_12_,extraout_var_x00125._8_4_,y_01,z_01,&pvStack_328);
                  str1 = extraout_r0_39;
                  uVar158._0_4_ = pUStack_358;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  uVar158._0_4_ = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar95._0_12_,pvStack_328);
                  uStack_32c = 0;
                  pvStack_330 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_330);
                  str1 = extraout_r0_39;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar95._0_8_,pvStack_330),
                     str1 = extraout_r0_39, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  method_09 = (UISprite *)((int)&method_09->klass + 1);
                  x_00 = (UISprite *)&x_00->m_UnityRuntimeReferenceData;
                  pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
                  pUVar31 = extraout_r0_39;
                } while ((int)method_09 < 4);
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
  uVar161 = func_0x00e899f0();
  pvVar33 = (void *)((ulonglong)uVar161 >> 0x20);
  pUVar13 = (UISprite *)uVar161;
  uStack_3e4 = 0x5bd8b;
  auStack_49c._92_8_ = uVar159;
  auStack_49c._100_8_ = uVar150;
  auStack_49c._108_8_ = uVar153;
  uStack_428 = uVar154;
  uStack_420 = uVar157;
  uStack_418 = uVar160;
  uStack_410 = uVar155;
  uStack_408 = uVar162;
  pUStack_400 = pUVar16;
  pUStack_3fc = x_00;
  pUStack_3f8 = pUVar36;
  pUStack_3f4 = method_09;
  pUStack_3f0 = str1;
  pUStack_3ec = (UISprite *)uVar158;
  pUStack_3e8 = (UIAtlas *)&pfStack_1b8;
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
  auStack_49c._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_49c._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_49c._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar32 = auStack_49c + 0x44;
  auStack_49c._64_4_ = 0.0;
  auStack_49c[0x38] = false;
  auStack_49c[0x39] = false;
  auStack_49c._58_2_ = 0;
  auStack_49c._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_49c._52_4_ = (UIPanel *)0x0;
  auStack_49c._68_4_ = 0.0;
  func_0x00e97d5c(auStack_49c + 0x54,4,pUVar13);
  pUVar151 = (UnityEngine_Material *)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
  pUVar36 = pUVar13;
  pUVar16 = __this_03;
  if (pUVar151 != (UnityEngine_Material *)0x0) {
    x_00 = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar151,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0
                       );
    if (bVar10) {
      return;
    }
    auStack_49c._68_4_ = (pUVar13->mInner).m_XMin;
    auStack_49c._72_4_ = (pUVar13->mInner).m_YMin;
    auStack_49c._76_4_ = (pUVar13->mInner).m_Width;
    auStack_49c._80_4_ = (pUVar13->mInner).m_Height;
    if (pUVar13->mAtlas != (UIAtlas *)0x0) {
      iVar12 = UIAtlas::get_coordinates(pUVar13->mAtlas,method_03);
      puVar163 = (undefined *)auStack_49c._76_4_;
      uVar15 = auStack_49c._72_4_;
      uVar11 = auStack_49c._68_4_;
      if (iVar12 == 1) {
        if (x_00 == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
        (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
        func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
        rect.m_XMin = (float)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
        rect.m_YMin = (float)extraout_var_x00132._0_4_;
        rect.m_Width = (float)extraout_var_x00132._4_4_;
        rect.m_Height = (float)extraout_var_x00132._8_4_;
        NGUIMath::ConvertToPixels(auStack_49c + 0x24,rect,0,uVar11,SUB41(uVar15,0),puVar163);
        auStack_49c._68_4_ = auStack_49c._36_4_;
        auStack_49c._72_4_ = auStack_49c._40_4_;
        auStack_49c._76_4_ = auStack_49c._44_4_;
        auStack_49c._80_4_ = auStack_49c._48_4_;
        in_stack_fffffab0 = puVar163;
      }
      pUVar14 = UIWidget::get_cachedTransform((UIWidget *)pUVar13,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UVar40 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)(auStack_49c + 0x18),pUVar14);
        in_stack_fffffab0 = (undefined *)auStack_49c._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_49c + 0x10,UVar40,(void *)0x0);
        puVar32 = (undefined *)auStack_49c._32_4_;
        if (pUVar13->mAtlas != (UIAtlas *)0x0) {
          __this_26.m_XMin = UIAtlas::get_pixelSize(pUVar13->mAtlas,method_04);
          __this_26.m_YMin = (float)extraout_var_x00133._0_4_;
          __this_26.m_Width = (float)extraout_var_x00133._4_4_;
          __this_26.m_Height = (float)extraout_var_x00133._8_4_;
          puVar32 = auStack_49c + 0x44;
          __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,puVar32);
          __this_27.m_YMin = (float)extraout_var_x00134._0_4_;
          __this_27.m_Width = (float)extraout_var_x00134._4_4_;
          __this_27.m_Height = (float)extraout_var_x00134._8_4_;
          uVar150._4_4_ = (int)extraout_r0_42;
          uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_42;
          UnityEngine.Rect::get_height(__this_27,puVar32);
          auVar104._0_8_ = extraout_var_x00135._0_8_ << 0x20;
          auVar104._12_4_ = extraout_var_x00135._8_4_;
          auVar104._8_4_ = extraout_r0_42 / (float)auStack_49c._16_4_;
          auVar105._8_8_ = auVar104._8_8_;
          uVar159 = FloatVectorAbsolute(auVar105._8_8_,4);
          auVar105._4_4_ = extraout_r0_43;
          auVar105._0_4_ = extraout_r0_43;
          auVar106._4_12_ = auVar105._4_12_;
          auVar106._0_4_ = extraout_r0_43 / (float)auStack_49c._20_4_;
          uVar159 = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar159,2,0x20);
          uVar153._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar154 = FloatVectorAbsolute(auVar106._0_8_,4);
          __this_28._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar154,2,0x20);
          __this_28.m_Width = auVar104._8_4_;
          __this_28.m_Height = (float)auVar104._12_4_;
          str1 = extraout_r0_41;
          auStack_538._0_8_ = __this_28._0_8_;
          if ((float)__this_28._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar13,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar5._12_4_ = 0;
              auVar5._0_12_ = extraout_var_x00136;
              __this_28 = (UnityEngine_Rect)(auVar5 << 0x20);
            }
            puVar32 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar6._12_4_ = 0;
              auVar6._0_12_ = extraout_var_x00137;
              __this_28 = (UnityEngine_Rect)(auVar6 << 0x20);
            }
            in_stack_fffffab0 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_28.m_XMin = 0.01;
            __this_28.m_YMin = uVar153._4_4_;
            uVar159 = uVar153;
            auStack_538._0_8_ = uVar153;
          }
          UnityEngine.Rect::get_xMin(__this_28,auStack_49c + 0x44);
          if (x_00 != (UISprite *)0x0) {
            uVar150._4_4_ = (int)extraout_r0_44;
            uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_44;
            func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
            uVar11 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            __this_29.m_YMin = (float)extraout_var_x00138._0_4_;
            __this_29.m_Width = (float)extraout_var_x00138._4_4_;
            __this_29.m_Height = (float)extraout_var_x00138._8_4_;
            __this_29.m_XMin = extraout_s0_05;
            pUVar36 = (UISprite *)(auStack_49c + 0x44);
            UnityEngine.Rect::get_yMin(__this_29,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
            uVar15 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            auVar107._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            auVar107._12_4_ = x_01;
            auVar107._8_4_ = x_01;
            __this_30._4_12_ = auVar107._4_12_;
            __this_30.m_XMin = extraout_r0_44 / (float)auVar107._0_8_;
            UnityEngine.Vector2::_ctor(__this_30._0_8_,x_01,x_01,auStack_49c + 0x3c);
            UnityEngine.Rect::get_xMax(__this_30,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
            puVar32 = (undefined *)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            __this_31.m_YMin = (float)extraout_var_x00139._0_4_;
            __this_31.m_Width = (float)extraout_var_x00139._4_4_;
            __this_31.m_Height = (float)extraout_var_x00139._8_4_;
            __this_31.m_XMin = extraout_s0_06;
            UnityEngine.Rect::get_yMax(__this_31,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
            uVar11 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            auVar108._8_8_ = FixedToFP(CONCAT44(puVar32,puVar32),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar108._4_4_ = extraout_r0_45;
            auVar108._0_4_ = extraout_r0_45;
            auVar109._4_12_ = auVar108._4_12_;
            auVar109._0_4_ = (float)extraout_r0_45 / (float)auVar108._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar109._0_8_,(float)auVar108._8_8_,
                       (float)((ulonglong)auVar108._8_8_ >> 0x20),auStack_49c + 0x34);
            auVar110._4_12_ = auVar109._4_12_;
            auVar110._0_4_ = auStack_49c._56_4_;
            auStack_538._8_8_ = auVar110._0_8_;
            UVar111 = UIWidget::get_color((UIWidget *)auStack_49c,pUVar13);
            pUVar18 = pUVar13->mPanel;
            pUVar19 = (UIAtlas *)0x0;
            if (pUVar18 != (UIPanel *)0x0) {
              auVar112._4_12_ = UVar111._4_12_;
              auVar112._0_4_ = auStack_49c._12_4_;
              UVar111._0_8_ = auVar112._0_8_;
              UVar111.b = pUVar18->mAlpha;
              pUVar19 = pUVar13->mAtlas;
            }
            str1 = pUVar13;
            pUVar16 = extraout_r0_45;
            if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
              c_01._8_8_ = UVar111._8_8_;
              c_01._0_8_ = FloatVectorMult(UVar111._0_8_,c_01._8_8_,2,0x20);
              bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_05);
              x_00 = (UISprite *)auStack_49c._0_4_;
              if (bVar10) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_01.r = (float)func_0x00e97f1c();
                  c_01.g = (float)extraout_var_x00140._0_4_;
                  c_01.b = (float)extraout_var_x00140._4_4_;
                  c_01.a = (float)extraout_var_x00140._8_4_;
                }
                c_01 = NGUITools::ApplyPMA(apUStack_4ac,c_01,(void *)0x0);
                auStack_49c._8_4_ = pUStack_4a4;
                x_00 = apUStack_4ac[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_4b0,c_01,(void *)0x0);
              puVar9 = PTR_DAT_0127c5d0;
              puVar8 = PTR_DAT_0127c5cc;
              puVar163 = PTR_DAT_0127c5c8;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = c_01._8_8_;
              auVar113 = auVar7 << 0x40;
              fVar38 = extraout_s4_13;
              fVar149 = extraout_s5_13;
              do {
                auVar122._0_8_ = auVar113._0_8_;
                uVar154 = FloatVectorAdd(auStack_538._0_8_,auVar122._0_8_,2);
                uVar156 = (ulonglong)(uint)auStack_49c._52_4_;
                uVar150 = uVar154;
                if (1.0 < (float)uVar154) {
                  auVar114._12_4_ = (undefined4)((ulonglong)uVar154 >> 0x20);
                  auVar114._8_4_ = auStack_49c._64_4_;
                  auVar114._0_8_ = auVar122._0_8_;
                  uVar162 = FloatVectorSub(0x3f8000003f800000,auVar122._0_8_,2,0x20);
                  uVar153 = FloatVectorSub(CONCAT44(fVar149,auStack_49c._56_4_),auVar114._8_8_,2,
                                           0x20);
                  uVar150 = FloatVectorSub(uVar154,auVar122._0_8_,2,0x20);
                  fVar149 = (float)((ulonglong)uVar150 >> 0x20);
                  uVar153 = FloatVectorMult(uVar162,uVar153,2,0x20);
                  fVar38 = (float)uVar153 / (float)uVar150;
                  auStack_538._8_8_ = FloatVectorAdd(auVar114._8_8_,CONCAT44(fVar149,fVar38),2);
                  uVar150 = 0x3f8000003f800000;
                }
                auVar122._8_8_ = uVar150;
                uVar153._0_4_ = (UnityEngine_Texture *)0x0;
                uVar153._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_538._8_8_,2,0x20);
                FloatVectorNeg(uVar150,2,2);
                uVar150 = FloatVectorNeg(auVar122._0_8_,2,2);
                pUVar36 = (UISprite *)auStack_49c._8_4_;
                do {
                  pUVar16 = (UISprite *)0x0;
                  uVar162 = FloatVectorAdd(uVar159,uVar153,2);
                  auVar115._4_12_ = auVar122._4_12_;
                  fVar39 = (float)uVar162;
                  auVar115._0_4_ = fVar39;
                  if (1.0 < fVar39) {
                    auVar116._4_12_ = auVar115._4_12_;
                    auVar116._0_4_ = auStack_49c._60_4_;
                    uVar155 = FloatVectorSub(0x3f8000003f800000,uVar153,2,0x20);
                    auVar117._12_4_ = auVar122._12_4_;
                    auVar117._0_8_ = auVar116._0_8_;
                    auVar117._8_4_ = auStack_49c._52_4_;
                    uVar157 = FloatVectorSub(auVar117._8_8_,auVar117._0_8_,2,0x20);
                    uVar160 = FloatVectorSub(uVar162,uVar153,2,0x20);
                    uVar157 = FloatVectorMult(uVar155,uVar157,2,0x20);
                    fVar38 = (float)uVar157;
                    fVar149 = (float)((ulonglong)uVar157 >> 0x20);
                    auVar118._12_4_ = (undefined4)((ulonglong)uVar160 >> 0x20);
                    auVar118._8_4_ = fVar38 / (float)uVar160;
                    auVar118._0_8_ = auVar117._0_8_;
                    uVar156 = FloatVectorAdd(auVar117._0_8_,auVar118._8_8_,2);
                    auVar115._4_12_ = auVar118._4_12_;
                    auVar115._0_4_ = 0x3f800000;
                  }
                  uStack_4b8 = 0;
                  pvStack_4bc = (void *)0x0;
                  uStack_4b4 = 0;
                  in_stack_fffffab0 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar115._0_12_,auVar115._12_4_,fVar38,fVar149,&pvStack_4bc);
                  str1 = (UISprite *)0x0;
                  puVar32 = (undefined *)uVar150;
                  if (pvVar33 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4bc);
                  pUVar36 = (UISprite *)0x0;
                  uStack_4c4 = 0;
                  pvStack_4c8 = (void *)0x0;
                  uStack_4c0 = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_03,z_03,&pvStack_4c8)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4c8);
                  uStack_4d0 = 0;
                  pvStack_4d4 = (void *)0x0;
                  pUVar16 = (UISprite *)0x0;
                  uStack_4cc = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_04,z_04,&pvStack_4d4)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4d4);
                  uStack_4dc = 0;
                  pvStack_4e0 = (void *)0x0;
                  uStack_4d8 = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_05,z_05,&pvStack_4e0)
                  ;
                  in_stack_fffffab0 = *(undefined **)puVar163;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4e0);
                  auVar119._4_12_ = auVar115._4_12_;
                  auVar119._0_4_ = auStack_49c._64_4_;
                  str1 = (UISprite *)uVar156;
                  auVar120._8_8_ = auVar115._8_8_;
                  auVar120._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar119._0_8_,2,0x20)
                  ;
                  uStack_4e4 = 0;
                  pvStack_4e8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar115._8_4_,auVar115._12_4_,&pvStack_4e8);
                  puVar32 = puVar163;
                  x_00 = __this_03;
                  if (__this_03 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4e8);
                  uStack_4ec = 0;
                  pvStack_4f0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_4f0);
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4f0);
                  uStack_4f4 = 0;
                  pvStack_4f8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_4f8);
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4f8);
                  auVar121._4_12_ = auVar120._4_12_;
                  auVar121._0_4_ = auStack_49c._64_4_;
                  auVar122._8_8_ = auVar120._8_8_;
                  auVar122._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar121._0_8_,2,0x20)
                  ;
                  uStack_4fc = 0;
                  pvStack_500 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar122._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_500);
                  BetterList<Vector2>::Add(__this_03,auVar122._0_8_,pvStack_500);
                  str1 = (UISprite *)0x0;
                  puVar32 = puVar8;
                  if (__this_05 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  pUVar36 = (UISprite *)puVar9;
                  fVar38 = extraout_s4_14;
                  fVar149 = extraout_s5_14;
                  uVar153 = uVar162;
                } while (fVar39 < 1.0);
                auVar113._8_8_ = auVar122._8_8_;
                auVar113._0_8_ = uVar154;
                auStack_49c._8_4_ = puVar9;
                if (1.0 <= (float)uVar154) {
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
  uStackY_554 = 0x5c479;
  if (method_08 < 0.001) {
    return;
  }
  if ((0.999 < method_08) && (in_stack_fffffab0 != (undefined *)0x1)) {
    return;
  }
  UStackY_590._0_8_ = uVar159;
  unique0x10002b2d = uVar150;
  UStackY_580._0_8_ = uVar153;
  pUStackY_56c = pUVar16;
  pUStackY_568 = x_00;
  puStackY_564 = puVar32;
  pUStackY_560 = str1;
  pUStackY_55c = pUVar36;
  ppUStackY_558 = &pUStack_3e8;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_08,(void *)method_08);
  auVar123._4_12_ = extraout_var_x00141;
  auVar123._0_4_ = 0x3fc90fdb;
  uVar159 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_46,extraout_r0_46),2,0x20);
  uVar159 = FloatVectorMult(uVar159,auVar123._0_8_,2,0x20);
  uVar11 = (undefined4)uVar159;
  puVar24 = (undefined4 *)func_0x00e0c250(uVar11);
  fVar38 = (float)func_0x00e0c258(uVar11);
  auVar124._0_8_ = CONCAT44(fVar38,fVar38);
  auVar124._8_8_ = CONCAT44(puVar24,puVar24);
  auVar41 = auVar124._0_12_;
  if ((float)puVar24 <= fVar38) {
    uVar159 = 0x3f8000003f800000;
    if (fVar38 <= (float)puVar24) {
      uVar150 = uVar159;
    }
    else {
      auVar129._4_12_ = auVar124._4_12_;
      auVar129._0_4_ = 1.0 / fVar38;
      auVar41 = auVar129._0_12_;
      uVar150 = FloatVectorMult(auVar124._8_8_,auVar129._0_8_,2,0x20);
      if (in_stack_fffffab0 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r1 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          auVar130._0_4_ = func_0x00e89944();
          auVar130._4_12_ = extraout_var_x00145;
          auVar41 = auVar130._0_12_;
          uVar17 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          auVar131._0_4_ = func_0x00e89944();
          auVar131._4_12_ = extraout_var_x00146;
          auVar41 = auVar131._0_12_;
          pvVar33 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar132._0_4_ = func_0x00e89944();
            auVar132._4_12_ = extraout_var_x00147;
            auVar41 = auVar132._0_12_;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r1 + 0x20);
        }
        puVar24 = (undefined4 *)(extraout_r1 + 0x10);
        uVar11 = (undefined4)uVar150;
        uStackY_5a0 = 0;
        fVar39 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
        *puVar24 = extraout_r0_49;
        fVar38 = extraout_s1_71;
        fVar149 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_72;
          fVar149 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_73;
            fVar149 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar24;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          uVar17 = *(uint *)(extraout_r2 + 0xc);
          fVar38 = extraout_s1_74;
          fVar149 = extraout_s2_74;
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          pvVar33 = *(void **)(extraout_r2 + 0x20);
          fVar38 = extraout_s1_75;
          fVar149 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_76;
            fVar149 = extraout_s2_76;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r2 + 0x20);
        }
        puVar24 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_5a0 = 0;
        auVar136._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar33);
        auVar136._4_12_ = extraout_var_x00151;
        auVar41 = auVar136._0_12_;
        *puVar24 = extraout_r0_50;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar137._0_4_ = func_0x00e89944();
          auVar137._4_12_ = extraout_var_x00152;
          auVar41 = auVar137._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar138._0_4_ = func_0x00e89944();
            auVar138._4_12_ = extraout_var_x00153;
            auVar41 = auVar138._0_12_;
          }
        }
        uVar159 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar24;
      }
    }
  }
  else {
    uVar150 = 0x3f8000003f800000;
    auVar41._8_4_ = 1.0 / (float)puVar24;
    auVar41._0_8_ = auVar124._0_8_;
    auVar125._12_4_ = puVar24;
    auVar125._0_12_ = auVar41;
    uVar159 = FloatVectorMult(auVar124._0_8_,auVar125._8_8_,2,0x20);
    if (in_stack_fffffab0 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r1 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        auVar126._0_4_ = func_0x00e89944();
        auVar126._4_12_ = extraout_var_x00142;
        auVar41 = auVar126._0_12_;
        uVar17 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        auVar127._0_4_ = func_0x00e89944();
        auVar127._4_12_ = extraout_var_x00143;
        auVar41 = auVar127._0_12_;
        uVar150 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar128._0_4_ = func_0x00e89944();
          auVar128._4_12_ = extraout_var_x00144;
          auVar41 = auVar128._0_12_;
        }
      }
      else {
        uVar150 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar11 = (undefined4)uVar159;
      uStackY_5a0 = 0;
      fVar39 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar150);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_47;
      fVar38 = extraout_s1_65;
      fVar149 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        fVar38 = extraout_s1_66;
        fVar149 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_67;
          fVar149 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r2 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        fVar38 = extraout_s1_68;
        fVar149 = extraout_s2_68;
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar38 = extraout_s1_69;
        fVar149 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_70;
          fVar149 = extraout_s2_70;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_5a0 = 0;
      auVar133._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar33);
      auVar133._4_12_ = extraout_var_x00148;
      auVar41 = auVar133._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_48;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar134._0_4_ = func_0x00e89944();
        auVar134._4_12_ = extraout_var_x00149;
        auVar41 = auVar134._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar135._0_4_ = func_0x00e89944();
          auVar135._4_12_ = extraout_var_x00150;
          auVar41 = auVar135._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar150 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffab0 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar139._0_4_ = func_0x00e89944();
      auVar139._4_12_ = extraout_var_x00154;
      auVar41 = auVar139._0_12_;
    }
    uVar11 = (undefined4)((ulonglong)uVar150 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar140._0_4_ = func_0x00e89944();
      auVar140._4_12_ = extraout_var_x00155;
      auVar41 = auVar140._0_12_;
      uVar150 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar141._0_4_ = func_0x00e89944();
        auVar141._4_12_ = extraout_var_x00156;
        auVar41 = auVar141._0_12_;
      }
    }
    else {
      uVar150 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar11 = (undefined4)uVar159;
    uStackY_5a0 = 0;
    fVar38 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar150);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_53;
    if (extraout_r2 != 0) {
      uVar17 = *(uint *)(extraout_r2 + 0xc);
      fVar149 = extraout_s1_81;
      fVar39 = extraout_s2_81;
      if (uVar17 < 2) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        fVar149 = extraout_s1_82;
        fVar39 = extraout_s2_82;
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar149 = extraout_s1_83;
        fVar39 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar38 = (float)func_0x00e89944();
          fVar149 = extraout_s1_84;
          fVar39 = extraout_s2_84;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_5a0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar149,fVar39,pvVar33);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_54;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar142._0_4_ = func_0x00e89944();
    auVar142._4_12_ = extraout_var_x00157;
    auVar41 = auVar142._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar143._0_4_ = func_0x00e89944();
    auVar143._4_12_ = extraout_var_x00158;
    auVar41 = auVar143._0_12_;
    pvVar33 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar144._0_4_ = func_0x00e89944();
      auVar144._4_12_ = extraout_var_x00159;
      auVar41 = auVar144._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar33 = *(void **)(extraout_r1 + 0x20);
  }
  puVar24 = (undefined4 *)(extraout_r1 + 0x10);
  uVar11 = (undefined4)uVar150;
  uStackY_5a0 = 0;
  fVar38 = UnityEngine.Mathf::Lerp((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_51;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar146._0_4_ = func_0x00e899f0();
    auVar146._4_12_ = extraout_var_x00160;
    uStackY_5a4 = 0x5c8b7;
    uStackY_5c4 = 0;
    uStackY_5c8 = 0;
    if (0 < extraout_r2_00) {
      iVar12 = 0;
      uStackY_5c0 = uVar150;
      puStackY_5b4 = puVar24;
      iStackY_5b0 = extraout_r1;
      uStackY_5ac = uVar11;
      pppUStackY_5a8 = &ppUStackY_558;
      do {
        if (extraout_r1_00 == 0) {
          iVar12 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar11 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar11;
            uVar11 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar11;
            uVar11 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar11;
          }
          puVar32 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar12 + 0x10) = 0x1e;
          iVar25 = *(int *)puVar32;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar25 = *(int *)puVar32;
          }
          puVar32 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar12 + 0x14) = **(undefined4 **)(iVar25 + 0x50);
          *(undefined1 *)(iVar12 + 0x18) = 1;
          *(undefined1 *)(iVar12 + 0x28) = 1;
          pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar32);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar12 + 0x2c) = pvVar33;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar12);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00162;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00163;
          }
        }
        UnityEngine.Vector2::_ctor(auVar146._0_8_,auVar146._8_4_,auVar146._12_4_,&uStackY_5c8);
        uVar17 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar17 < 4) {
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00164;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 < 3) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00165;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00166;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          auVar145._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar145._4_12_ = extraout_var_x00167;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar145._0_4_;
          auVar146._0_8_ = auVar145._0_8_;
          auVar146._8_8_ = extraout_var_x00167._4_8_;
          if (uVar17 < 3) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00168;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 < 2) {
              func_0x00e89b48();
              auVar146._0_4_ = func_0x00e89944();
              auVar146._4_12_ = extraout_var_x00169;
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar17) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00174;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar148._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar148._4_12_ = extraout_var_x00176;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar148._0_4_;
          auVar146._0_8_ = auVar148._0_8_;
          auVar146._8_8_ = extraout_var_x00176._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00161;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_5c4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00170;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          auVar147._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar147._4_12_ = extraout_var_x00171;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar147._0_4_;
          auVar146._0_8_ = auVar147._0_8_;
          auVar146._8_8_ = extraout_var_x00171._4_8_;
          if (uVar17 < 2) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00172;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 == 0) {
              func_0x00e89b48();
              auVar146._0_4_ = func_0x00e89944();
              auVar146._4_12_ = extraout_var_x00173;
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_5c4;
          if (uVar17 == 0) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00175;
          }
        }
        iVar12 = iVar12 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_5c8;
      } while (iVar12 < extraout_r2_00);
    }
    return;
  }
  fVar149 = extraout_s1_77;
  fVar39 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar38 = (float)func_0x00e89944();
    fVar149 = extraout_s1_78;
    fVar39 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar38 = (float)func_0x00e89944();
      pvVar33 = *(void **)(extraout_r2 + 0x20);
      fVar149 = extraout_s1_79;
      fVar39 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        fVar149 = extraout_s1_80;
        fVar39 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar33 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_5a0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar149,fVar39,pvVar33);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_52;
  return;
}
