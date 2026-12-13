// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Player__GetDefenceSkillByWeaponType (Player_o* __this, int32_t wType, const MethodInfo* method);
// RVA 0x74e48

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffcf4 : 0x00079a6a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetDefenceSkillByWeaponType(Player *__this,int wType,void *method)

{
  undefined4 *puVar1;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Matrix4x4 lhs;
  UnityEngine_Matrix4x4 __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 lhs_00;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Matrix4x4 __this_08;
  UnityEngine_Matrix4x4 __this_09;
  UnityEngine_Matrix4x4 lhs_01;
  UnityEngine_Matrix4x4 lhs_02;
  UnityEngine_Matrix4x4 lhs_03;
  UnityEngine_Matrix4x4 lhs_04;
  UnityEngine_Matrix4x4 m;
  UnityEngine_Matrix4x4 lhs_05;
  UnityEngine_Matrix4x4 lhs_06;
  UnityEngine_Matrix4x4 m_00;
  UnityEngine_Matrix4x4 lhs_07;
  UnityEngine_Matrix4x4 __this_10;
  UnityEngine_Matrix4x4 __this_11;
  UnityEngine_Matrix4x4 __this_12;
  UnityEngine_Matrix4x4 lhs_08;
  UnityEngine_Matrix4x4 m_01;
  undefined1 auVar2 [48];
  undefined1 auVar3 [48];
  undefined1 auVar4 [48];
  undefined1 auVar5 [48];
  undefined1 auVar6 [48];
  undefined1 auVar7 [48];
  undefined1 auVar8 [48];
  undefined1 auVar9 [48];
  undefined1 auVar10 [48];
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  UnityEngine_Matrix4x4 rhs_01;
  UnityEngine_Matrix4x4 rhs_02;
  UnityEngine_Matrix4x4 rhs_03;
  UnityEngine_Matrix4x4 rhs_04;
  UnityEngine_Matrix4x4 rhs_05;
  UnityEngine_Matrix4x4 rhs_06;
  undefined *puVar11;
  char cVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  bool bVar26;
  System_String *path;
  UnityEngine_Object *pUVar27;
  UnityEngine_Animation *pUVar28;
  UnityEngine_Animation *__this_13;
  UnityEngine_AnimationState *pUVar29;
  UnityEngine_AnimationClip *pUVar30;
  UserState *__this_14;
  void *pvVar31;
  void *pvVar32;
  UnityEngine_GUILayoutEntry *pUVar33;
  float extraout_r0;
  AvatarBuilder *__this_15;
  undefined **ppuVar34;
  int iVar35;
  PlayerSkill *pPVar36;
  UnityEngine_GameObject *pUVar37;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *pPVar38;
  UnityEngine_Transform *extraout_r0_02;
  float extraout_r0_03;
  Player *extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  LaserCannon *pLVar39;
  WeaponAdjuster *pWVar40;
  LaserCannon *pLVar41;
  LaserCannon *pLVar42;
  UnityEngine_Transform *pUVar43;
  LaserCannon *pLVar44;
  undefined8 *puVar45;
  int extraout_r1;
  System_String *pSVar46;
  undefined4 uVar47;
  System_String *name;
  System_String *name_00;
  System_String *name_01;
  void *__this_16;
  void *__this_17;
  void *__this_18;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  int extraout_r2;
  void *method_00;
  undefined4 extraout_r2_00;
  int value;
  int value_00;
  undefined4 extraout_r2_01;
  uint uVar48;
  undefined4 extraout_r2_02;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r3;
  void *method_09;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_10;
  void *method_11;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_12;
  void *method_13;
  void *extraout_r3_12;
  void *method_14;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_15;
  void *method_16;
  void *extraout_r3_16;
  void *method_17;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  void *extraout_r3_20;
  void *method_22;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_28;
  void *method_29;
  void *extraout_r3_30;
  void *method_30;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_31;
  void *method_32;
  void *extraout_r3_34;
  void *method_33;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_34;
  void *method_35;
  void *method_36;
  void *extraout_r3_38;
  void *method_37;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_38;
  void *method_39;
  void *extraout_r3_43;
  void *method_40;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_41;
  void *method_42;
  void *method_43;
  void *extraout_r3_46;
  void *extraout_r3_47;
  void *method_44;
  void *method_45;
  void *method_46;
  void *method_47;
  void *method_48;
  void *method_49;
  void *method_50;
  void *method_51;
  void *method_52;
  void *method_53;
  void *method_54;
  void *method_55;
  void *method_56;
  void *method_57;
  void *method_58;
  void *method_59;
  void *method_60;
  void *method_61;
  void *method_62;
  undefined4 extraout_r3_48;
  undefined4 extraout_r3_49;
  undefined4 extraout_r3_50;
  LaserCannon *pLVar49;
  UnityEngine_GameObject *pUVar50;
  LaserCannon *__this_19;
  undefined4 unaff_r8;
  LaserCannon *pLVar51;
  LaserCannon *pLVar52;
  float extraout_s0;
  float in_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar53;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar54;
  ulonglong uVar55;
  UnityEngine_Vector3 UVar56;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar57 [16];
  float value_01;
  float value_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar58 [16];
  float value_03;
  float value_04;
  UnityEngine_Vector4 UVar59;
  undefined4 extraout_s3;
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion value_05;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_09 [12];
  undefined1 auVar60 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s8;
  float extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  float extraout_s11;
  float extraout_s11_00;
  undefined8 unaff_d8;
  float fVar61;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar62;
  undefined8 uVar63;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 up_00;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 forward_00;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  undefined1 auStackY_6d4 [128];
  undefined4 uVar64;
  undefined4 uVar65;
  undefined8 in_stack_fffff9c0;
  undefined4 in_stack_fffff9c8;
  undefined4 in_stack_fffff9cc;
  undefined4 uVar66;
  undefined8 in_stack_fffff9d0;
  float in_stack_fffff9d8;
  float in_stack_fffff9dc;
  void *in_stack_fffff9e0;
  void *in_stack_fffff9e4;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  float fStack_600;
  float fStack_5fc;
  float fStack_5f8;
  float fStack_5f4;
  UnityEngine_Matrix4x4 UStack_5f0;
  LaserCannon *pLStack_5b0;
  LaserCannon *pLStack_5ac;
  LaserCannon *pLStack_5a8;
  LaserCannon *pLStack_5a4;
  LaserCannon *pLStack_5a0;
  LaserCannon *pLStack_59c;
  undefined1 **ppuStack_598;
  undefined4 uStack_594;
  UnityEngine_Camera *pUVar67;
  undefined4 in_stack_fffffa74;
  undefined4 in_stack_fffffa78;
  ThirdPersonStandardCameraScript *pTVar68;
  undefined4 in_stack_fffffa7c;
  UnityEngine_Transform *pUVar69;
  void *in_stack_fffffa80;
  GameConfig *pGVar70;
  void *in_stack_fffffa84;
  void *in_stack_fffffa88;
  void *pvVar71;
  float in_stack_fffffa8c;
  UnityEngine_AudioSource *pUVar72;
  Timer *pTVar73;
  LaserCannon *pLVar74;
  UnityEngine_GameObject *in_stack_fffffa90;
  GameConfig *pGVar75;
  LaserCannon *pLVar76;
  UnityEngine_GameObject *in_stack_fffffa94;
  GameWorld *pGVar77;
  UnityEngine_GameObject *in_stack_fffffa98;
  Player *pPVar78;
  UnityEngine_GameObject *pUVar79;
  UnityEngine_Camera *in_stack_fffffa9c;
  UnityEngine_Camera *pUVar80;
  Timer *pTVar81;
  ThirdPersonStandardCameraScript *in_stack_fffffaa0;
  ThirdPersonStandardCameraScript *pTVar82;
  ThirdPersonStandardCameraScript *in_stack_fffffaa4;
  ThirdPersonStandardCameraScript *pTVar83;
  UnityEngine_Transform *in_stack_fffffaa8;
  void *apvStack_46c [3];
  void *pvStack_460;
  float fStack_45c;
  UnityEngine_GameObject *pUStack_458;
  undefined8 uStack_450;
  uint uStack_448;
  void *apvStack_444 [3];
  void *pvStack_438;
  void *apvStack_434 [3];
  void *pvStack_428;
  UnityEngine_Matrix4x4 UStack_424;
  UnityEngine_Matrix4x4 UStack_3e4;
  LaserCannon *pLStack_3a4;
  void *pvStack_3a0;
  LaserCannon *pLStack_39c;
  undefined1 auStack_398 [16];
  undefined4 uStack_388;
  undefined4 uStack_384;
  void *apvStack_380 [2];
  int iStack_378;
  UnityEngine_Transform UStack_374;
  void *pvStack_364;
  LaserCannon *pLStack_360;
  undefined1 auStack_35c [16];
  undefined4 uStack_34c;
  undefined4 uStack_348;
  UnityEngine_Transform UStack_344;
  LaserCannon *pLStack_334;
  LaserCannon *pLStack_330;
  undefined1 auStack_32c [16];
  undefined1 auStack_31c [20];
  float fStack_308;
  LaserCannon *pLStack_304;
  float fStack_300;
  undefined1 auStack_2fc [12];
  float fStack_2f0;
  undefined1 auStack_2ec [12];
  UnityEngine_Transform *pUStack_2e0;
  UnityEngine_Matrix4x4 UStack_2dc;
  UnityEngine_Matrix4x4 UStack_29c;
  void *pvStack_25c;
  float fStack_258;
  float fStack_254;
  undefined1 auStack_250 [12];
  LaserCannon *pLStack_244;
  LaserCannon *pLStack_240;
  LaserCannon *pLStack_23c;
  LaserCannon *pLStack_238;
  LaserCannon *pLStack_234;
  ThirdPersonStandardCameraScript *pTStack_230;
  Timer *pTStack_22c;
  UnityEngine_GameObject *pUStack_228;
  UnityEngine_GameObject *pUStack_224;
  UnityEngine_GameObject *pUStack_220;
  Timer *pTStack_21c;
  ThirdPersonStandardCameraScript *pTStack_218;
  ThirdPersonStandardCameraScript *pTStack_214;
  longlong lStack_210;
  LaserCannon *pLStack_208;
  LaserCannon *pLStack_204;
  int iStack_200;
  LaserCannon *pLStack_1fc;
  LaserCannon *pLStack_1f8;
  LaserCannon *pLStack_1f4;
  float fStack_1f0;
  LaserCannon *pLStack_1ec;
  LaserCannon *pLStack_1e8;
  LaserCannon *pLStack_1e4;
  float fStack_1e0;
  LaserCannon *pLStack_1dc;
  LaserCannon *pLStack_1d8;
  LaserCannon *pLStack_1d4;
  void *pvStack_1d0;
  LaserCannon *pLStack_1cc;
  LaserCannon *pLStack_1c8;
  LaserCannon *pLStack_1c4;
  float fStack_1c0;
  LaserCannon *pLStack_1bc;
  LaserCannon *pLStack_1b8;
  LaserCannon *pLStack_1b4;
  float fStack_1b0;
  LaserCannon *pLStack_1ac;
  LaserCannon *pLStack_1a8;
  LaserCannon *pLStack_1a4;
  float fStack_1a0;
  LaserCannon *pLStack_19c;
  LaserCannon *pLStack_198;
  LaserCannon *pLStack_194;
  void *pvStack_190;
  LaserCannon *pLStack_18c;
  LaserCannon *pLStack_188;
  LaserCannon *pLStack_184;
  Timer *pTStack_180;
  LaserCannon *pLStack_17c;
  LaserCannon *pLStack_178;
  LaserCannon *pLStack_174;
  int iStack_170;
  LaserCannon *pLStack_16c;
  LaserCannon *pLStack_168;
  LaserCannon *pLStack_164;
  WeaponAdjuster *pWStack_160;
  LaserCannon *pLStack_15c;
  LaserCannon *pLStack_158;
  LaserCannon *pLStack_154;
  longlong lStack_150;
  LaserCannon *pLStack_148;
  LaserCannon *pLStack_144;
  LaserCannon *pLStack_140;
  LaserCannon *pLStack_13c;
  LaserCannon *pLStack_138;
  LaserCannon *pLStack_134;
  undefined8 uStack_130;
  LaserCannon *pLStack_128;
  LaserCannon *pLStack_124;
  ThirdPersonStandardCameraScript *pTStack_120;
  LaserCannon *pLStack_11c;
  LaserCannon *pLStack_118;
  LaserCannon *pLStack_114;
  Player *pPStack_110;
  UnityEngine_Transform *pUStack_10c;
  Player *pPStack_100;
  UnityEngine_Transform *pUStack_fc;
  Player *pPStack_f0;
  UnityEngine_Transform *pUStack_ec;
  float fStack_e0;
  undefined4 *puStack_dc;
  undefined1 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_b6 [10];
  float in_stack_ffffffec;
  undefined4 uStack_10;
  
  switch(wType) {
  case 1:
  case 0x17:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x21;
code_r0x000613c8:
      if (pPVar36->skills != (void *)0x0) {
        func_0x00e97d5c((int)register0x00000054 + -0x14,0x1f);
        iVar35 = (*(code *)*uStack_10)(in_stack_ffffffec,uVar47);
        pPVar36 = (PlayerSkill *)0x0;
        if (iVar35 != 0) {
          return extraout_s0;
        }
      }
      uVar63 = func_0x00e899f0(pPVar36);
      pUVar37 = (UnityEngine_GameObject *)((ulonglong)uVar63 >> 0x20);
      pvVar31 = extraout_r3_46;
      if (cRam0141c3d0 == '\0') {
        uVar47 = func_0x00e8f1d0(0xc3);
        *(undefined4 *)PTR_DAT_0127cdcc = uVar47;
        uVar47 = func_0x00e8f1d0(200);
        *(undefined4 *)PTR_DAT_0127cde0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xcb);
        *(undefined4 *)PTR_DAT_0127cdec = uVar47;
        uVar47 = func_0x00e8f1d0(0xd3);
        *(undefined4 *)PTR_DAT_0127ce0c = uVar47;
        uVar47 = func_0x00e8f1d0(0xd1);
        *(undefined4 *)PTR_DAT_0127ce04 = uVar47;
        uVar47 = func_0x00e8f1d0(0xda);
        *(undefined4 *)PTR_DAT_0127ce28 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd8);
        *(undefined4 *)PTR_DAT_0127ce20 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe3);
        *(undefined4 *)PTR_DAT_0127ce4c = uVar47;
        uVar47 = func_0x00e8f1d0(0xdf);
        *(undefined4 *)PTR_DAT_0127ce3c = uVar47;
        uVar47 = func_0x00e8f1d0(0xf3);
        *(undefined4 *)PTR_DAT_0127ce8c = uVar47;
        uVar47 = func_0x00e8f1d0(0xf1);
        *(undefined4 *)PTR_DAT_0127ce84 = uVar47;
        uVar47 = func_0x00e8f1d0(0xfa);
        *(undefined4 *)PTR_DAT_0127cea8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf8);
        *(undefined4 *)PTR_DAT_0127cea0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x102);
        *(undefined4 *)PTR_DAT_0127cec8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xff);
        *(undefined4 *)PTR_DAT_0127cebc = uVar47;
        uVar47 = func_0x00e8f1d0(0x109);
        *(undefined4 *)PTR_DAT_0127cee4 = uVar47;
        uVar47 = func_0x00e8f1d0(0x108);
        *(undefined4 *)PTR_DAT_0127cee0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x110);
        *(undefined4 *)PTR_DAT_0127cf00 = uVar47;
        uVar47 = func_0x00e8f1d0(0x111);
        *(undefined4 *)PTR_DAT_0127cf04 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10f);
        *(undefined4 *)PTR_DAT_0127cefc = uVar47;
        uVar47 = func_0x00e8f1d0(0x112);
        *(undefined4 *)PTR_DAT_0127cf08 = uVar47;
        cRam0141c3d0 = '\x01';
        pvVar31 = extraout_r3_47;
      }
      *(undefined4 *)((int)uVar63 + 8) = 0;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,pUVar37,
                 pvVar31);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUVar37,
                 method_44);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,pUVar37,
                 method_45);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,pUVar37,
                 method_46);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,pUVar37,
                 method_47);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,pUVar37,
                 method_48);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,pUVar37,
                 method_49);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,pUVar37,
                 method_50);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,pUVar37,
                 method_51);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,pUVar37,
                 method_52);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,pUVar37,
                 method_53);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,pUVar37,
                 method_54);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,pUVar37,
                 method_55);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,pUVar37,
                 method_56);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,pUVar37,
                 method_57);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,pUVar37,
                 method_58);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cee0,*(System_String **)PTR_DAT_0127cee0,pUVar37,
                 method_59);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cf00,*(System_String **)PTR_DAT_0127cf00,pUVar37,
                 method_60);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cf04,*(System_String **)PTR_DAT_0127cf04,pUVar37,
                 method_61);
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,pUVar37,
                 method_62);
      pSVar46 = *(System_String **)PTR_DAT_0127cf08;
      if (cRam0141c3c8 == '\0') {
        unaff_r8 = 1;
        uVar47 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar47;
        uVar47 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar47;
        uVar47 = func_0x00e8f1d0(0xbf);
        cRam0141c3c8 = '\x01';
        *(undefined4 *)PTR_DAT_0127cdbc = uVar47;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      path = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,pSVar46,(void *)0x0);
      pUVar27 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
      pUVar50 = (UnityEngine_GameObject *)0x0;
      if ((pUVar27 != (UnityEngine_Object *)0x0) && (pUVar27->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar50 = (UnityEngine_GameObject *)pUVar27;
      }
      if ((((pUVar37 != (UnityEngine_GameObject *)0x0) &&
           (pUVar28 = UnityEngine.GameObject::get_animation(pUVar37,(void *)0x0),
           pUVar50 != (UnityEngine_GameObject *)0x0)) &&
          (__this_13 = UnityEngine.GameObject::get_animation(pUVar50,(void *)0x0),
          __this_13 != (UnityEngine_Animation *)0x0)) &&
         ((pUVar29 = UnityEngine.Animation::get_Item(__this_13,pSVar46,(void *)0x0),
          pUVar29 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar30 = UnityEngine.AnimationState::get_clip(pUVar29,(void *)0x0),
          pUVar28 != (UnityEngine_Animation *)0x0)))) {
        if (pcRam01423dfc == (code *)0x0) {
          pcRam01423dfc =
               (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                       ,pUVar30,pSVar46,0);
        }
        fVar54 = (float)(*pcRam01423dfc)(pUVar28,pUVar30,pSVar46,0x80000000);
        return fVar54;
      }
      uVar63 = func_0x00e899f0();
      cVar12 = cRam0141c3cc;
      pUVar37 = (UnityEngine_GameObject *)((ulonglong)uVar63 >> 0x20);
      func_0x00e0bfbc(auStack_b6 + -0xe);
      if (cVar12 == '\0') {
        uVar47 = func_0x00e8e7f8(199);
        *(undefined4 *)PTR_DAT_0127cb50 = uVar47;
        uVar47 = func_0x00e8e7f8(200);
        *(undefined4 *)PTR_DAT_0127caf0 = uVar47;
        uVar47 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar47;
        uVar47 = func_0x00e8e864(0x80000105);
        *(undefined4 *)PTR_DAT_0127cb4c = uVar47;
        uVar47 = func_0x00e8e864(0x80000106);
        *(undefined4 *)PTR_DAT_0127cb70 = uVar47;
        uVar47 = func_0x00e8e864(0x80000107);
        *(undefined4 *)PTR_DAT_0127cadc = uVar47;
        uVar47 = func_0x00e8e864(0x80000108);
        *(undefined4 *)PTR_DAT_0127cb48 = uVar47;
        uVar47 = func_0x00e8e864(0x80000109);
        *(undefined4 *)PTR_DAT_0127cac8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc0);
        *(undefined4 *)PTR_DAT_0127cdc0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc1);
        *(undefined4 *)PTR_DAT_0127cdc4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc2);
        *(undefined4 *)PTR_DAT_0127cdc8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc3);
        *(undefined4 *)PTR_DAT_0127cdcc = uVar47;
        uVar47 = func_0x00e8f1d0(0xc4);
        *(undefined4 *)PTR_DAT_0127cdd0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc5);
        *(undefined4 *)PTR_DAT_0127cdd4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc6);
        *(undefined4 *)PTR_DAT_0127cdd8 = uVar47;
        uVar47 = func_0x00e8f1d0(199);
        *(undefined4 *)PTR_DAT_0127cddc = uVar47;
        uVar47 = func_0x00e8f1d0(200);
        *(undefined4 *)PTR_DAT_0127cde0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xc9);
        *(undefined4 *)PTR_DAT_0127cde4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xca);
        *(undefined4 *)PTR_DAT_0127cde8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xcb);
        *(undefined4 *)PTR_DAT_0127cdec = uVar47;
        uVar47 = func_0x00e8f1d0(0xcc);
        *(undefined4 *)PTR_DAT_0127cdf0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xcd);
        *(undefined4 *)PTR_DAT_0127cdf4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xce);
        *(undefined4 *)PTR_DAT_0127cdf8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xcf);
        *(undefined4 *)PTR_DAT_0127cdfc = uVar47;
        uVar47 = func_0x00e8f1d0(0xd0);
        *(undefined4 *)PTR_DAT_0127ce00 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd1);
        *(undefined4 *)PTR_DAT_0127ce04 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd2);
        *(undefined4 *)PTR_DAT_0127ce08 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd3);
        *(undefined4 *)PTR_DAT_0127ce0c = uVar47;
        uVar47 = func_0x00e8f1d0(0xd4);
        *(undefined4 *)PTR_DAT_0127ce10 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd5);
        *(undefined4 *)PTR_DAT_0127ce14 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd6);
        *(undefined4 *)PTR_DAT_0127ce18 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd7);
        *(undefined4 *)PTR_DAT_0127ce1c = uVar47;
        uVar47 = func_0x00e8f1d0(0xd8);
        *(undefined4 *)PTR_DAT_0127ce20 = uVar47;
        uVar47 = func_0x00e8f1d0(0xd9);
        *(undefined4 *)PTR_DAT_0127ce24 = uVar47;
        uVar47 = func_0x00e8f1d0(0xda);
        *(undefined4 *)PTR_DAT_0127ce28 = uVar47;
        uVar47 = func_0x00e8f1d0(0xdb);
        *(undefined4 *)PTR_DAT_0127ce2c = uVar47;
        uVar47 = func_0x00e8f1d0(0xdc);
        *(undefined4 *)PTR_DAT_0127ce30 = uVar47;
        uVar47 = func_0x00e8f1d0(0xdd);
        *(undefined4 *)PTR_DAT_0127ce34 = uVar47;
        uVar47 = func_0x00e8f1d0(0xde);
        *(undefined4 *)PTR_DAT_0127ce38 = uVar47;
        uVar47 = func_0x00e8f1d0(0xdf);
        *(undefined4 *)PTR_DAT_0127ce3c = uVar47;
        uVar47 = func_0x00e8f1d0(0xe0);
        *(undefined4 *)PTR_DAT_0127ce40 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe1);
        *(undefined4 *)PTR_DAT_0127ce44 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe2);
        *(undefined4 *)PTR_DAT_0127ce48 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe3);
        *(undefined4 *)PTR_DAT_0127ce4c = uVar47;
        uVar47 = func_0x00e8f1d0(0xe4);
        *(undefined4 *)PTR_DAT_0127ce50 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe5);
        *(undefined4 *)PTR_DAT_0127ce54 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe6);
        *(undefined4 *)PTR_DAT_0127ce58 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe7);
        *(undefined4 *)PTR_DAT_0127ce5c = uVar47;
        uVar47 = func_0x00e8f1d0(0xe8);
        *(undefined4 *)PTR_DAT_0127ce60 = uVar47;
        uVar47 = func_0x00e8f1d0(0xe9);
        *(undefined4 *)PTR_DAT_0127ce64 = uVar47;
        uVar47 = func_0x00e8f1d0(0xea);
        *(undefined4 *)PTR_DAT_0127ce68 = uVar47;
        uVar47 = func_0x00e8f1d0(0xeb);
        *(undefined4 *)PTR_DAT_0127ce6c = uVar47;
        uVar47 = func_0x00e8f1d0(0xec);
        *(undefined4 *)PTR_DAT_0127ce70 = uVar47;
        uVar47 = func_0x00e8f1d0(0xed);
        *(undefined4 *)PTR_DAT_0127ce74 = uVar47;
        uVar47 = func_0x00e8f1d0(0xee);
        *(undefined4 *)PTR_DAT_0127ce78 = uVar47;
        uVar47 = func_0x00e8f1d0(0xef);
        *(undefined4 *)PTR_DAT_0127ce7c = uVar47;
        uVar47 = func_0x00e8f1d0(0xf0);
        *(undefined4 *)PTR_DAT_0127ce80 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf1);
        *(undefined4 *)PTR_DAT_0127ce84 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf2);
        *(undefined4 *)PTR_DAT_0127ce88 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf3);
        *(undefined4 *)PTR_DAT_0127ce8c = uVar47;
        uVar47 = func_0x00e8f1d0(0xf4);
        *(undefined4 *)PTR_DAT_0127ce90 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf5);
        *(undefined4 *)PTR_DAT_0127ce94 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf6);
        *(undefined4 *)PTR_DAT_0127ce98 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf7);
        *(undefined4 *)PTR_DAT_0127ce9c = uVar47;
        uVar47 = func_0x00e8f1d0(0xf8);
        *(undefined4 *)PTR_DAT_0127cea0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xf9);
        *(undefined4 *)PTR_DAT_0127cea4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xfa);
        *(undefined4 *)PTR_DAT_0127cea8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xfb);
        *(undefined4 *)PTR_DAT_0127ceac = uVar47;
        uVar47 = func_0x00e8f1d0(0xfc);
        *(undefined4 *)PTR_DAT_0127ceb0 = uVar47;
        uVar47 = func_0x00e8f1d0(0xfd);
        *(undefined4 *)PTR_DAT_0127ceb4 = uVar47;
        uVar47 = func_0x00e8f1d0(0xfe);
        *(undefined4 *)PTR_DAT_0127ceb8 = uVar47;
        uVar47 = func_0x00e8f1d0(0xff);
        *(undefined4 *)PTR_DAT_0127cebc = uVar47;
        uVar47 = func_0x00e8f1d0(0x100);
        *(undefined4 *)PTR_DAT_0127cec0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x101);
        *(undefined4 *)PTR_DAT_0127cec4 = uVar47;
        uVar47 = func_0x00e8f1d0(0x102);
        *(undefined4 *)PTR_DAT_0127cec8 = uVar47;
        uVar47 = func_0x00e8f1d0(0x103);
        *(undefined4 *)PTR_DAT_0127cecc = uVar47;
        uVar47 = func_0x00e8f1d0(0x104);
        *(undefined4 *)PTR_DAT_0127ced0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x105);
        *(undefined4 *)PTR_DAT_0127ced4 = uVar47;
        uVar47 = func_0x00e8f1d0(0x106);
        *(undefined4 *)PTR_DAT_0127ced8 = uVar47;
        uVar47 = func_0x00e8f1d0(0x107);
        *(undefined4 *)PTR_DAT_0127cedc = uVar47;
        uVar47 = func_0x00e8f1d0(0x108);
        *(undefined4 *)PTR_DAT_0127cee0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x109);
        *(undefined4 *)PTR_DAT_0127cee4 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10a);
        *(undefined4 *)PTR_DAT_0127cee8 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10b);
        *(undefined4 *)PTR_DAT_0127ceec = uVar47;
        uVar47 = func_0x00e8f1d0(0x10c);
        *(undefined4 *)PTR_DAT_0127cef0 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10d);
        *(undefined4 *)PTR_DAT_0127cef4 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10e);
        *(undefined4 *)PTR_DAT_0127cef8 = uVar47;
        uVar47 = func_0x00e8f1d0(0x10f);
        *(undefined4 *)PTR_DAT_0127cefc = uVar47;
        cRam0141c3cc = '\x01';
      }
      pUStack_ec = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      pPStack_f0 = (Player *)0x0;
      __this_14 = *(UserState **)((int)uVar63 + 8);
      if (__this_14 == (UserState *)0x0) goto LAB_00061396;
      pvVar31 = UserState::GetBattleWeapons(__this_14,(void *)0x0);
      pvVar32 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
      System.Collections.Generic.HashSet<WeaponType>::_ctor(pvVar32,*(void **)PTR_DAT_0127cb4c);
      if (pvVar31 != (void *)0x0) {
        System.Collections.Generic.List<Cookie>::GetEnumerator(&pPStack_100,pvVar31);
        pPStack_f0 = pPStack_100;
        pUStack_ec = pUStack_fc;
        pLStack_114 = (LaserCannon *)PTR_DAT_0127cac8;
        pLStack_118 = (LaserCannon *)PTR_DAT_0127cadc;
        pLStack_11c = (LaserCannon *)PTR_DAT_0127cb48;
        while (bVar26 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                  (&pPStack_f0,pLStack_114->klass), bVar26) {
          pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pPStack_f0,pLStack_118->klass);
          if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&fStack_e0,6);
          iVar35 = (*(code *)*puStack_dc)(fStack_e0);
          if (pvVar32 == (void *)0x0) {
            func_0x00e899f0();
            iVar35 = extraout_r1;
          }
          System.Collections.Generic.HashSet<WeaponType>::Add(pvVar32,iVar35,pLStack_11c->klass);
        }
        unaff_r8 = 0;
        pUStack_10c = pUStack_ec;
        pPStack_110 = pPStack_f0;
        iVar35 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
        if (iVar35 == 0) goto LAB_000613b0;
        func_0x00e97d9c(&puStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
        (*(code *)*puStack_d4)(puStack_d8);
        pPVar36 = (PlayerSkill *)0x0;
        if (extraout_r2 != 0) {
          pPVar36 = *(PlayerSkill **)(extraout_r2 + 0x48);
        }
        if (extraout_r2 != 0 && pPVar36 != (PlayerSkill *)0x0) {
          PlayerSkill::GetSkill(pPVar36,0x1b,method_00);
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUVar37,
                     method_01);
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUVar37,
                     method_02);
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUVar37,
                     method_03);
          pvVar31 = method_04;
          if (0.0 < extraout_r0) {
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,pUVar37
                       ,method_04);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,pUVar37
                       ,method_05);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,pUVar37
                       ,method_06);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,pUVar37
                       ,method_07);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,pUVar37
                       ,method_08);
            pvVar31 = extraout_r3;
          }
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUVar37,
                     pvVar31);
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUVar37,
                     method_09);
          if (pvVar32 != (void *)0x0) {
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,1);
            pvVar31 = extraout_r3_00;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x17);
              pvVar31 = extraout_r3_01;
              if (iVar35 != 0) goto LAB_000609f6;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,8);
              pvVar31 = extraout_r3_02;
              if (iVar35 != 0) goto LAB_000609f6;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,5);
              pvVar31 = extraout_r3_03;
              if (iVar35 != 0) goto LAB_000609f6;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,7);
              pvVar31 = extraout_r3_04;
              if (iVar35 == 1) goto LAB_000609f6;
            }
            else {
LAB_000609f6:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                pSVar46 = *(System_String **)PTR_DAT_0127cdf8;
                __this_15 = (AvatarBuilder *)0xffffffff;
                pvVar31 = method_10;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                           pUVar37,method_10);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                           pUVar37,method_11);
                pSVar46 = *(System_String **)PTR_DAT_0127cdf4;
                __this_15 = (AvatarBuilder *)PTR_DAT_0127cdf4;
                pvVar31 = extraout_r3_05;
              }
              AvatarBuilder::AddAnimation(__this_15,pSVar46,pUVar37,pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,2);
            pvVar31 = extraout_r3_06;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,4);
              pvVar31 = extraout_r3_07;
              if (iVar35 != 0) goto LAB_00060b22;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x18);
              pvVar31 = extraout_r3_08;
              if (iVar35 != 0) goto LAB_00060b22;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xf);
              pvVar31 = extraout_r3_09;
              if (iVar35 != 0) goto LAB_00060b22;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x14);
              pvVar31 = extraout_r3_10;
              if (iVar35 != 0) goto LAB_00060b22;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x2b);
              pvVar31 = extraout_r3_11;
              if (iVar35 == 1) goto LAB_00060b22;
            }
            else {
LAB_00060b22:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                           pUVar37,method_12);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                           pUVar37,method_14);
                ppuVar34 = &PTR_DAT_0127ce14;
                pvVar31 = extraout_r3_13;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                           pUVar37,method_12);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                           pUVar37,method_13);
                ppuVar34 = &PTR_DAT_0127ce08;
                pvVar31 = extraout_r3_12;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,3);
            pvVar31 = extraout_r3_14;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xe);
              pvVar31 = extraout_r3_15;
              if (iVar35 == 1) goto LAB_00060bfe;
            }
            else {
LAB_00060bfe:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                           pUVar37,method_15);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                           pUVar37,method_17);
                ppuVar34 = &PTR_DAT_0127ce30;
                pvVar31 = extraout_r3_17;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                           pUVar37,method_15);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                           pUVar37,method_16);
                ppuVar34 = &PTR_DAT_0127ce24;
                pvVar31 = extraout_r3_16;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xc);
            pvVar31 = extraout_r3_18;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x10);
              pvVar31 = extraout_r3_19;
              if (iVar35 == 1) goto LAB_00060cda;
            }
            else {
LAB_00060cda:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                           pUVar37,method_18);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                           pUVar37,method_22);
                ppuVar34 = &PTR_DAT_0127ce54;
                pvVar31 = extraout_r3_21;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                           pUVar37,method_18);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                           pUVar37,method_19);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                           pUVar37,method_20);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                           pUVar37,method_21);
                ppuVar34 = &PTR_DAT_0127ce48;
                pvVar31 = extraout_r3_20;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,4);
            pvVar31 = extraout_r3_22;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x18);
              pvVar31 = extraout_r3_23;
              if (iVar35 != 0) goto LAB_00060e44;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xf);
              pvVar31 = extraout_r3_24;
              if (iVar35 != 0) goto LAB_00060e44;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x14);
              pvVar31 = extraout_r3_25;
              if (iVar35 != 0) goto LAB_00060e44;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x2b);
              pvVar31 = extraout_r3_26;
              if (iVar35 == 1) goto LAB_00060e44;
            }
            else {
LAB_00060e44:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                ppuVar34 = &PTR_DAT_0127ce60;
              }
              else {
                ppuVar34 = &PTR_DAT_0127ce5c;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar34,pUVar37,method_23)
              ;
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xe);
            if (iVar35 == 1) {
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                         pUVar37,method_24);
              if (extraout_r0 <= 0.0) {
                ppuVar34 = &PTR_DAT_0127ce6c;
              }
              else {
                ppuVar34 = &PTR_DAT_0127ce68;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar34,pUVar37,method_25)
              ;
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,8);
            if (iVar35 == 1) {
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                         pUVar37,method_26);
              if (extraout_r0 <= 0.0) {
                ppuVar34 = &PTR_DAT_0127ce78;
              }
              else {
                ppuVar34 = &PTR_DAT_0127ce74;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         method_27);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,9);
            pvVar31 = extraout_r3_27;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xd);
              pvVar31 = extraout_r3_28;
              if (iVar35 != 0) goto LAB_00060faa;
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x2a);
              pvVar31 = extraout_r3_29;
              if (iVar35 == 1) goto LAB_00060faa;
            }
            else {
LAB_00060faa:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                           pUVar37,method_28);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                           pUVar37,method_30);
                ppuVar34 = &PTR_DAT_0127ce94;
                pvVar31 = extraout_r3_31;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                           pUVar37,method_28);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                           pUVar37,method_29);
                ppuVar34 = &PTR_DAT_0127ce88;
                pvVar31 = extraout_r3_30;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,10);
            pvVar31 = extraout_r3_32;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x13);
              pvVar31 = extraout_r3_33;
              if (iVar35 == 1) goto LAB_00061086;
            }
            else {
LAB_00061086:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                           pUVar37,method_31);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                           pUVar37,method_33);
                ppuVar34 = &PTR_DAT_0127ceb0;
                pvVar31 = extraout_r3_35;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                           pUVar37,method_31);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                           pUVar37,method_32);
                ppuVar34 = &PTR_DAT_0127cea4;
                pvVar31 = extraout_r3_34;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,0xb);
            pvVar31 = extraout_r3_36;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x15);
              pvVar31 = extraout_r3_37;
              if (iVar35 == 1) goto LAB_00061162;
            }
            else {
LAB_00061162:
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                         pUVar37,pvVar31);
              if (extraout_r0 <= 0.0) {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                           pUVar37,method_34);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                           pUVar37,method_37);
                ppuVar34 = &PTR_DAT_0127ced0;
                pvVar31 = extraout_r3_39;
              }
              else {
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                           pUVar37,method_34);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                           pUVar37,method_35);
                AvatarBuilder::AddAnimation
                          ((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                           pUVar37,method_36);
                ppuVar34 = &PTR_DAT_0127cec4;
                pvVar31 = extraout_r3_38;
              }
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                         pvVar31);
            }
            func_0x00e97d5c(&puStack_d8,8,pvVar32);
            iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x11);
            pvVar31 = extraout_r3_40;
            if (iVar35 == 0) {
              func_0x00e97d5c(&puStack_d8,8,pvVar32);
              iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x12);
              pvVar31 = extraout_r3_41;
              if (iVar35 == 0) {
                func_0x00e97d5c(&puStack_d8,8,pvVar32);
                iVar35 = (*(code *)*puStack_d4)(puStack_d8,0x29);
                pvVar31 = extraout_r3_42;
                if (iVar35 != 1) goto LAB_00061314;
              }
            }
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,pUVar37
                       ,pvVar31);
            if (extraout_r0 <= 0.0) {
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                         pUVar37,method_38);
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                         pUVar37,method_40);
              ppuVar34 = &PTR_DAT_0127ceec;
              pvVar31 = extraout_r3_44;
            }
            else {
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                         pUVar37,method_38);
              AvatarBuilder::AddAnimation
                        ((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                         pUVar37,method_39);
              ppuVar34 = &PTR_DAT_0127cee0;
              pvVar31 = extraout_r3_43;
            }
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)*ppuVar34,((AvatarBuilder *)*ppuVar34)->klass,pUVar37,
                       pvVar31);
            pvVar31 = extraout_r3_45;
LAB_00061314:
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,pUVar37
                       ,pvVar31);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,pUVar37
                       ,method_41);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,pUVar37
                       ,method_42);
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,pUVar37
                       ,method_43);
            fVar54 = (float)func_0x00e0bfa4(auStack_b6 + -0xe);
            return fVar54;
          }
        }
LAB_00061396:
        func_0x00e899f0();
      }
      func_0x00e899f0();
      func_0x00e0bfa0();
LAB_000613b0:
      func_0x00e899f0();
      fVar54 = (float)func_0x00047c54(unaff_r8);
      return fVar54;
    }
    break;
  case 2:
  case 0xf:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x22;
      goto code_r0x000613c8;
    }
    break;
  case 3:
  case 0xe:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x23;
      goto code_r0x000613c8;
    }
    break;
  case 4:
  case 0x18:
  case 0x2b:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x24;
      goto code_r0x000613c8;
    }
    break;
  case 5:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x25;
      goto code_r0x000613c8;
    }
    break;
  default:
    return in_s0;
  case 7:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x27;
      goto code_r0x000613c8;
    }
    break;
  case 8:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x26;
      goto code_r0x000613c8;
    }
    break;
  case 9:
  case 0xd:
  case 0x2a:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x29;
      goto code_r0x000613c8;
    }
    break;
  case 10:
  case 0x28:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x2b;
      goto code_r0x000613c8;
    }
    break;
  case 0xb:
  case 0x15:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x28;
      goto code_r0x000613c8;
    }
    break;
  case 0xc:
  case 0x10:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x2c;
      goto code_r0x000613c8;
    }
    break;
  case 0x11:
  case 0x12:
  case 0x29:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x2d;
      goto code_r0x000613c8;
    }
    break;
  case 0x13:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x33;
      goto code_r0x000613c8;
    }
    break;
  case 0x14:
    pPVar36 = __this->playerSkill;
    if (pPVar36 != (PlayerSkill *)0x0) {
      uVar47 = 0x34;
      goto code_r0x000613c8;
    }
  }
  uVar63 = func_0x00e899f0();
  pUVar37 = *(UnityEngine_GameObject **)((int)uVar63 + 8);
  if ((pUVar37 != (UnityEngine_GameObject *)0x0) &&
     (pUVar28 = UnityEngine.GameObject::get_animation(pUVar37,(void *)0x0),
     pUVar28 != (UnityEngine_Animation *)0x0)) {
    if (pcRam01423df0 == (code *)0x0) {
      pcRam01423df0 = (code *)func_0x00e8c184("UnityEngine.Animation::IsPlaying(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f00c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar54 = (float)(*pcRam01423df0)(pUVar28,(int)((ulonglong)uVar63 >> 0x20));
    return fVar54;
  }
  iVar35 = func_0x00e899f0();
  if ((*(UnityEngine_GameObject **)(iVar35 + 8) != (UnityEngine_GameObject *)0x0) &&
     (fVar54 = extraout_s0_00,
     pUVar28 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)(iVar35 + 8),(void *)0x0),
     pUVar28 != (UnityEngine_Animation *)0x0)) {
    pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name,(void *)0x0);
    bVar26 = UnityEngine.TrackedReference::op_Equality
                       ((void *)0x0,(UnityEngine_TrackedReference *)pUVar29,
                        (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar26) {
      return fVar54;
    }
    if (((*(UnityEngine_GameObject **)(iVar35 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar28 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)(iVar35 + 8),(void *)0x0),
        pUVar28 != (UnityEngine_Animation *)0x0)) &&
       (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name,(void *)0x0),
       pUVar29 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_speed(pUVar29,(void *)0x0);
      if (((*(UnityEngine_GameObject **)(iVar35 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar28 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar35 + 8),(void *)0x0),
          pUVar28 != (UnityEngine_Animation *)0x0)) &&
         (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name,(void *)0x0),
         pUVar29 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar29,(void *)0x0);
        if (((*(UnityEngine_GameObject **)(iVar35 + 8) != (UnityEngine_GameObject *)0x0) &&
            (pUVar28 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)(iVar35 + 8),(void *)0x0),
            pUVar28 != (UnityEngine_Animation *)0x0)) &&
           ((pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name,(void *)0x0),
            pUVar29 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar30 = UnityEngine.AnimationState::get_clip(pUVar29,(void *)0x0),
            pUVar30 != (UnityEngine_AnimationClip *)0x0)))) {
          UnityEngine.AnimationClip::get_length(pUVar30,(void *)0x0);
          if (extraout_r0_00 < 0.0) {
            uVar63 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r2_00,extraout_r2_00),2,
                                    0x20);
            uVar63 = FloatVectorMult(uVar63,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
            return (float)uVar63;
          }
          uVar63 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
          return (float)uVar63;
        }
      }
    }
  }
  pPVar38 = (Player *)func_0x00e899f0();
  if ((pPVar38->playerObj != (UnityEngine_GameObject *)0x0) &&
     (fVar54 = extraout_s0_01,
     pUVar28 = UnityEngine.GameObject::get_animation(pPVar38->playerObj,(void *)0x0),
     pUVar28 != (UnityEngine_Animation *)0x0)) {
    bVar26 = UnityEngine.Animation::IsPlaying(pUVar28,name_00,(void *)0x0);
    if ((bVar26 && value == 8) &&
       (bVar26 = AnimationPlayed(pPVar38,name_00,fVar54,(void *)0x3f800000), !bVar26)) {
      return fVar54;
    }
    if (((pPVar38->playerObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar28 = UnityEngine.GameObject::get_animation(pPVar38->playerObj,(void *)0x0),
        pUVar28 != (UnityEngine_Animation *)0x0)) &&
       (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name_00,(void *)0x0),
       pUVar29 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar29,value,(void *)0x0);
      if ((pPVar38->playerObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar28 = UnityEngine.GameObject::get_animation(pPVar38->playerObj,(void *)0x0),
         pUVar28 != (UnityEngine_Animation *)0x0)) {
        if (pcRam01423df4 == (code *)0x0) {
          pcRam01423df4 =
               (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                       ,name_00,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar54 = (float)(*pcRam01423df4)(pUVar28,name_00,0);
        return fVar54;
      }
    }
  }
  fVar54 = (float)func_0x00e899f0();
  if ((*(UnityEngine_GameObject **)((int)fVar54 + 8) != (UnityEngine_GameObject *)0x0) &&
     (fVar61 = extraout_s0_02,
     pUVar28 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)((int)fVar54 + 8),(void *)0x0),
     pUVar28 != (UnityEngine_Animation *)0x0)) {
    bVar26 = UnityEngine.Animation::IsPlaying(pUVar28,name_01,(void *)0x0);
    if (bVar26 && value_00 == 8) {
      return fVar61;
    }
    if (((*(UnityEngine_GameObject **)((int)fVar54 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar28 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)((int)fVar54 + 8),(void *)0x0),
        pUVar28 != (UnityEngine_Animation *)0x0)) &&
       (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,name_01,(void *)0x0),
       pUVar29 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar29,value_00,(void *)0x0);
      puVar1 = (undefined4 *)((int)fVar54 + 8);
      if ((UnityEngine_GameObject *)*puVar1 != (UnityEngine_GameObject *)0x0) {
        fVar54 = 0.0;
        pUVar28 = UnityEngine.GameObject::get_animation
                            ((UnityEngine_GameObject *)*puVar1,(void *)0x0);
        if (pUVar28 != (UnityEngine_Animation *)0x0) {
          UnityEngine.Animation::CrossFade(pUVar28,name_01,fVar61,0x3dcccccd,(void *)0x4);
          return fVar61;
        }
      }
    }
  }
  uVar63 = func_0x00e899f0();
  pUVar37 = *(UnityEngine_GameObject **)((int)uVar63 + 8);
  if ((pUVar37 != (UnityEngine_GameObject *)0x0) &&
     (pUVar28 = UnityEngine.GameObject::get_animation(pUVar37,(void *)0x0),
     pUVar28 != (UnityEngine_Animation *)0x0)) {
    if (pcRam01423de4 == (code *)0x0) {
      pcRam01423de4 =
           (code *)func_0x00e8c184("UnityEngine.Animation::Internal_StopByName(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004effbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar54 = (float)(*pcRam01423de4)(pUVar28,(int)((ulonglong)uVar63 >> 0x20));
    return fVar54;
  }
  uVar63 = func_0x00e899f0();
  pSVar46 = (System_String *)((ulonglong)uVar63 >> 0x20);
  fVar61 = (float)uVar63;
  if (((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
      (pUVar28 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
      pUVar28 != (UnityEngine_Animation *)0x0)) &&
     (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
     pUVar29 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar29,(void *)0x0);
    if ((((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
         (pUVar28 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
         pUVar28 != (UnityEngine_Animation *)0x0)) &&
        (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
        pUVar29 != (UnityEngine_AnimationState *)0x0)) &&
       (pUVar30 = UnityEngine.AnimationState::get_clip(pUVar29,(void *)0x0),
       pUVar30 != (UnityEngine_AnimationClip *)0x0)) {
      UnityEngine.AnimationClip::get_length(pUVar30,(void *)0x0);
      unaff_d8._0_4_ = (Player *)((float)extraout_r0_02 / extraout_r0_03);
      unaff_d8._4_4_ = extraout_r0_02;
      if (((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar28 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
          pUVar28 != (UnityEngine_Animation *)0x0)) &&
         (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
         pUVar29 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar29,(void *)0x0);
        if (((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
            (pUVar28 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
            pUVar28 != (UnityEngine_Animation *)0x0)) &&
           ((pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
            pUVar29 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar30 = UnityEngine.AnimationState::get_clip(pUVar29,(void *)0x0),
            pUVar30 != (UnityEngine_AnimationClip *)0x0)))) {
          uVar55 = FPToFixed(unaff_d8,0,0,3,0x20);
          unaff_d8._4_4_ = (UnityEngine_Transform *)extraout_r0_04;
          unaff_d8._0_4_ = extraout_r0_04;
          fVar54 = (float)uVar55;
          fVar53 = UnityEngine.AnimationClip::get_length(pUVar30,(void *)0x0);
          uVar62 = FixedToFP((uVar55 << 0x20) + (uVar55 & 0xffffffff),0,0,0,0x20);
          unaff_d10 = FloatVectorMult(uVar62,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
          if ((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
             (pUVar28 = UnityEngine.GameObject::get_animation
                                  (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
             pUVar28 != (UnityEngine_Animation *)0x0)) {
            pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0);
            bVar26 = UnityEngine.TrackedReference::op_Equality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar29,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar26) {
              return fVar53;
            }
            if (((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0) &&
                (pUVar28 = UnityEngine.GameObject::get_animation
                                     (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0),
                pUVar28 != (UnityEngine_Animation *)0x0)) &&
               (pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
               pUVar29 != (UnityEngine_AnimationState *)0x0)) {
              UnityEngine.AnimationState::get_speed(pUVar29,(void *)0x0);
              if (((*(UnityEngine_GameObject **)((int)fVar61 + 8) != (UnityEngine_GameObject *)0x0)
                  && (pUVar28 = UnityEngine.GameObject::get_animation
                                          (*(UnityEngine_GameObject **)((int)fVar61 + 8),(void *)0x0
                                          ), pUVar28 != (UnityEngine_Animation *)0x0)) &&
                 ((pUVar29 = UnityEngine.Animation::get_Item(pUVar28,pSVar46,(void *)0x0),
                  pUVar29 != (UnityEngine_AnimationState *)0x0 &&
                  (pUVar30 = UnityEngine.AnimationState::get_clip(pUVar29,(void *)0x0),
                  pUVar30 != (UnityEngine_AnimationClip *)0x0)))) {
                FloatVectorSub(unaff_d8,unaff_d10,2,0x20);
                UnityEngine.AnimationClip::get_length(pUVar30,(void *)0x0);
                if (extraout_r0_06 < 0.0) {
                  uVar63 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r2_01,extraout_r2_01)
                                          ,2,0x20);
                  uVar63 = FloatVectorMult(uVar63,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                  return (float)uVar63;
                }
                uVar63 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_r2_01,extraout_r2_01),2,0x20);
                return (float)uVar63;
              }
            }
          }
        }
      }
    }
  }
  pLVar39 = (LaserCannon *)func_0x00e899f0();
  value_05.y = (float)extraout_var._0_4_;
  value_05.z = (float)extraout_var._4_4_;
  value_05.w = (float)extraout_var._8_4_;
  value_05.x = extraout_s0_03;
  puStack_d4 = (undefined4 *)0x793b5;
  _pPStack_110 = unaff_d8;
  _pPStack_100 = unaff_d10;
  fStack_e0 = fVar54;
  puStack_d8 = auStack_b6 + 0x26;
  if (cRam0141c554 == '\0') {
    pUStack_ec = (UnityEngine_Transform *)pSVar46;
    puStack_dc = (undefined4 *)fVar61;
    uVar47 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar47;
    uVar47 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar47;
    uVar47 = func_0x00e8e7f8(0xc4);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    value_05.y = (float)extraout_var_00._0_4_;
    value_05.z = (float)extraout_var_00._4_4_;
    value_05.w = (float)extraout_var_00._8_4_;
    value_05.x = extraout_s0_04;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar47;
    cRam0141c554 = '\x01';
  }
  pLVar41 = (LaserCannon *)PTR_DAT_0127cc68;
  pUStack_ec = (UnityEngine_Transform *)((ulonglong)uVar63 >> 0x20);
  puStack_dc = (undefined4 *)uVar63;
  pLStack_1fc = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pLStack_1f8 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_1f4 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_120 = (ThirdPersonStandardCameraScript *)0x0;
  pWStack_160 = (WeaponAdjuster *)0x0;
  iStack_170 = 0;
  pTStack_180 = (Timer *)0x0;
  fStack_1a0 = 0.0;
  fStack_1b0 = 0.0;
  fStack_1c0 = 0.0;
  pvStack_190 = (void *)0x0;
  fStack_1e0 = 0.0;
  fStack_1f0 = 0.0;
  iStack_200 = 0;
  lStack_210 = ZEXT48(pLStack_1fc) << 0x20;
  pLStack_204 = pLStack_1f4;
  pLStack_208 = pLStack_1f8;
  iVar35 = *(int *)PTR_DAT_0127cc68;
  uStack_130 = ZEXT48(pLStack_1fc) << 0x20;
  pLStack_124 = pLStack_1f4;
  pLStack_128 = pLStack_1f8;
  pLStack_140 = (LaserCannon *)0x0;
  lStack_150 = ZEXT48(pLStack_1fc) << 0x20;
  pLStack_144 = pLStack_1f4;
  pLStack_148 = pLStack_1f8;
  pvStack_1d0 = (void *)0x0;
  fVar54 = pLVar39->lastLaserHitInitiatTime;
  pLStack_1ec = pLStack_1fc;
  pLStack_1e8 = pLStack_1f8;
  pLStack_1e4 = pLStack_1f4;
  pLStack_1dc = pLStack_1fc;
  pLStack_1d8 = pLStack_1f8;
  pLStack_1d4 = pLStack_1f4;
  pLStack_1cc = pLStack_1fc;
  pLStack_1c8 = pLStack_1f8;
  pLStack_1c4 = pLStack_1f4;
  pLStack_1bc = pLStack_1fc;
  pLStack_1b8 = pLStack_1f8;
  pLStack_1b4 = pLStack_1f4;
  pLStack_1ac = pLStack_1fc;
  pLStack_1a8 = pLStack_1f8;
  pLStack_1a4 = pLStack_1f4;
  pLStack_19c = pLStack_1fc;
  pLStack_198 = pLStack_1f8;
  pLStack_194 = pLStack_1f4;
  pLStack_17c = pLStack_1fc;
  pLStack_178 = pLStack_1f8;
  pLStack_174 = pLStack_1f4;
  pLStack_16c = pLStack_1fc;
  pLStack_168 = pLStack_1f8;
  pLStack_164 = pLStack_1f4;
  pLStack_15c = pLStack_1fc;
  pLStack_158 = pLStack_1f8;
  pLStack_154 = pLStack_1f4;
  pLStack_13c = pLStack_1fc;
  pLStack_138 = pLStack_1f8;
  pLStack_134 = pLStack_1f4;
  pLStack_11c = pLStack_1fc;
  pLStack_118 = pLStack_1f8;
  pLStack_114 = pLStack_1f4;
  pLStack_18c = pLStack_1fc;
  pLStack_188 = pLStack_1f8;
  pLStack_184 = pLStack_1f4;
  if (((*(byte *)(iVar35 + 0xad) & 1) != 0) && (*(int *)(iVar35 + 0x60) == 0)) {
    value_05.x = (float)func_0x00e97f1c();
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    value_05.y = (float)extraout_var_01._0_4_;
    value_05.z = (float)extraout_var_01._4_4_;
    value_05.w = (float)extraout_var_01._8_4_;
    iVar35 = *(int *)pLVar41;
  }
  pUStack_ec = (UnityEngine_Transform *)((ulonglong)uVar63 >> 0x20);
  puStack_dc = (undefined4 *)uVar63;
  if (fVar54 != *(float *)(*(int *)(iVar35 + 0x50) + 0xc)) goto LAB_0007a736;
  __this_19 = (LaserCannon *)pLVar39->cameraTransform;
  pLVar49 = (LaserCannon *)&pLStack_140;
  pLVar42 = __this_19;
  pLVar51 = (LaserCannon *)&lStack_150;
  pLVar52 = (LaserCannon *)&uStack_130;
  pLVar44 = pLVar39;
  if (__this_19 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  func_0x00e97d5c((LaserCannon *)auStack_250,6,__this_19);
  iVar35 = (**(void **)auStack_250._4_4_)(auStack_250._0_4_);
  value_05.y = (float)extraout_var_02._0_4_;
  value_05.z = (float)extraout_var_02._4_4_;
  value_05.w = (float)extraout_var_02._8_4_;
  value_05.x = extraout_s0_05;
  pLVar41 = (LaserCannon *)auStack_250;
  if (iVar35 == 8) {
    uVar48 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
    if (((uVar48 <= *(byte *)((int)__this_19->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_19->klass + 0x58) + uVar48 * 4 + -4) ==
         *(int *)PTR_DAT_0127cb6c)) &&
       (bVar26 = LaserCannon::get_IsOverHeat(__this_19,(void *)0x0), bVar26)) goto LAB_0007a736;
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    if (__this_19 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  }
  fVar54 = *(float *)&pLVar39[1].attacked;
  pWVar40 = Weapon::get_Adjuster((Weapon *)__this_19,(void *)0x0);
  uVar63 = CONCAT44(pUStack_ec,puStack_dc);
  if (pWVar40 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar61 = pWVar40->angleScaleV;
  pWVar40 = Weapon::get_Adjuster((Weapon *)__this_19,(void *)0x0);
  uVar63 = CONCAT44(pUStack_ec,puStack_dc);
  if (pWVar40 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar53 = pWVar40->angleOffsetV;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_250,(void *)0x0,(void *)0x0);
  uVar63 = FloatVectorMult(CONCAT44(SUB84(unaff_d8,4),fVar54),
                           CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar61),2,0x20);
  auVar57._4_12_ = value_05._4_12_;
  auVar57._0_4_ = 0x3c8efa35;
  uVar63 = FloatVectorAdd(uVar63,CONCAT44(SUB84(unaff_d10,4),fVar53),2);
  uVar62 = FloatVectorMult(uVar63,auVar57._0_8_,2,0x20);
  uStack_130 = CONCAT44(pTStack_22c,pTStack_230);
  pLStack_124 = (LaserCannon *)pUStack_224;
  pLStack_128 = (LaserCannon *)pUStack_228;
  uVar63 = FloatVectorMult(uVar62,0x3f0000003f000000,2,0x20);
  pLVar44 = (LaserCannon *)uVar63;
  lStack_150 = CONCAT44(auStack_250._4_4_,auStack_250._0_4_);
  pLStack_144 = pLStack_244;
  pLStack_148 = (LaserCannon *)auStack_250._8_4_;
  pLStack_140 = pLStack_240;
  pLStack_13c = pLStack_23c;
  pLStack_138 = pLStack_238;
  pLStack_134 = pLStack_234;
  pLVar41 = (LaserCannon *)func_0x00e0c258(pLVar44);
  auVar3._4_4_ = in_stack_fffffa78;
  auVar3._0_4_ = in_stack_fffffa74;
  auVar3._8_4_ = in_stack_fffffa7c;
  auVar3._12_4_ = in_stack_fffffa80;
  auVar3._16_4_ = in_stack_fffffa84;
  auVar3._20_4_ = in_stack_fffffa88;
  auVar3._24_4_ = in_stack_fffffa8c;
  auVar3._28_4_ = in_stack_fffffa90;
  auVar3._32_4_ = in_stack_fffffa94;
  auVar3._36_4_ = in_stack_fffffa98;
  auVar3._40_4_ = in_stack_fffffa9c;
  auVar3._44_4_ = 0;
  auVar3 = auVar3 << 0x20;
  __this_00.m10 = 0.0;
  __this_00.m00 = (float)&lStack_150;
  __this_00.m20 = (float)(int)(ZEXT48(pLVar41) << 0x20);
  __this_00.m30 = (float)(int)((ZEXT48(pLVar41) << 0x20) >> 0x20);
  __this_00.m01 = (float)auVar3._0_4_;
  __this_00.m11 = (float)auVar3._4_4_;
  __this_00.m21 = (float)auVar3._8_4_;
  __this_00.m31 = (float)auVar3._12_4_;
  __this_00.m02 = (float)auVar3._16_4_;
  __this_00.m12 = (float)auVar3._20_4_;
  __this_00.m22 = (float)auVar3._24_4_;
  __this_00.m32 = (float)auVar3._28_4_;
  __this_00.m03 = (float)auVar3._32_4_;
  __this_00.m13 = (float)auVar3._36_4_;
  __this_00.m23 = (float)auVar3._40_4_;
  __this_00.m33 = (float)auVar3._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_00,(int)in_stack_fffffaa0,(int)in_stack_fffffaa4,value_01,in_stack_fffffaa8);
  pLVar42 = (LaserCannon *)func_0x00e0c250(pLVar44);
  auVar58._4_12_ = extraout_var_03;
  auVar58._0_4_ = value_02;
  auVar4._4_4_ = in_stack_fffffa78;
  auVar4._0_4_ = in_stack_fffffa74;
  auVar4._8_4_ = in_stack_fffffa7c;
  auVar4._12_4_ = in_stack_fffffa80;
  auVar4._16_4_ = in_stack_fffffa84;
  auVar4._20_4_ = in_stack_fffffa88;
  auVar4._24_4_ = in_stack_fffffa8c;
  auVar4._28_4_ = in_stack_fffffa90;
  auVar4._32_4_ = in_stack_fffffa94;
  auVar4._36_4_ = in_stack_fffffa98;
  auVar4._40_4_ = in_stack_fffffa9c;
  auVar4._44_4_ = 0;
  auVar4 = auVar4 << 0x20;
  __this_01.m10 = 0.0;
  __this_01.m00 = (float)&lStack_150;
  __this_01.m30 = (float)((uint)pLVar42 ^ 0x80000000);
  __this_01.m20 = 1.4013e-45;
  __this_01.m01 = (float)auVar4._0_4_;
  __this_01.m11 = (float)auVar4._4_4_;
  __this_01.m21 = (float)auVar4._8_4_;
  __this_01.m31 = (float)auVar4._12_4_;
  __this_01.m02 = (float)auVar4._16_4_;
  __this_01.m12 = (float)auVar4._20_4_;
  __this_01.m22 = (float)auVar4._24_4_;
  __this_01.m32 = (float)auVar4._28_4_;
  __this_01.m03 = (float)auVar4._32_4_;
  __this_01.m13 = (float)auVar4._36_4_;
  __this_01.m23 = (float)auVar4._40_4_;
  __this_01.m33 = (float)auVar4._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_01,(int)in_stack_fffffaa0,(int)in_stack_fffffaa4,value_02,in_stack_fffffaa8);
  auVar5._4_4_ = in_stack_fffffa78;
  auVar5._0_4_ = in_stack_fffffa74;
  auVar5._8_4_ = in_stack_fffffa7c;
  auVar5._12_4_ = in_stack_fffffa80;
  auVar5._16_4_ = in_stack_fffffa84;
  auVar5._20_4_ = in_stack_fffffa88;
  auVar5._24_4_ = in_stack_fffffa8c;
  auVar5._28_4_ = in_stack_fffffa90;
  auVar5._32_4_ = in_stack_fffffa94;
  auVar5._36_4_ = in_stack_fffffa98;
  auVar5._40_4_ = in_stack_fffffa9c;
  auVar5._44_4_ = 0;
  auVar5 = auVar5 << 0x20;
  __this_02.m10 = 1.4013e-45;
  __this_02.m00 = (float)&lStack_150;
  __this_02.m20 = (float)(int)(ZEXT48(pLVar42) << 0x20);
  __this_02.m30 = (float)(int)((ZEXT48(pLVar42) << 0x20) >> 0x20);
  __this_02.m01 = (float)auVar5._0_4_;
  __this_02.m11 = (float)auVar5._4_4_;
  __this_02.m21 = (float)auVar5._8_4_;
  __this_02.m31 = (float)auVar5._12_4_;
  __this_02.m02 = (float)auVar5._16_4_;
  __this_02.m12 = (float)auVar5._20_4_;
  __this_02.m22 = (float)auVar5._24_4_;
  __this_02.m32 = (float)auVar5._28_4_;
  __this_02.m03 = (float)auVar5._32_4_;
  __this_02.m13 = (float)auVar5._36_4_;
  __this_02.m23 = (float)auVar5._40_4_;
  __this_02.m33 = (float)auVar5._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_02,(int)in_stack_fffffaa0,(int)in_stack_fffffaa4,auVar58._0_4_,in_stack_fffffaa8
            );
  auVar6._4_4_ = in_stack_fffffa78;
  auVar6._0_4_ = in_stack_fffffa74;
  auVar6._8_4_ = in_stack_fffffa7c;
  auVar6._12_4_ = in_stack_fffffa80;
  auVar6._16_4_ = in_stack_fffffa84;
  auVar6._20_4_ = in_stack_fffffa88;
  auVar6._24_4_ = in_stack_fffffa8c;
  auVar6._28_4_ = in_stack_fffffa90;
  auVar6._32_4_ = in_stack_fffffa94;
  auVar6._36_4_ = in_stack_fffffa98;
  auVar6._40_4_ = in_stack_fffffa9c;
  auVar6._44_4_ = 0;
  auVar6 = auVar6 << 0x20;
  __this_03.m10 = 1.4013e-45;
  __this_03.m00 = (float)&lStack_150;
  __this_03.m30 = (float)pLVar41;
  __this_03.m20 = 1.4013e-45;
  __this_03.m01 = (float)auVar6._0_4_;
  __this_03.m11 = (float)auVar6._4_4_;
  __this_03.m21 = (float)auVar6._8_4_;
  __this_03.m31 = (float)auVar6._12_4_;
  __this_03.m02 = (float)auVar6._16_4_;
  __this_03.m12 = (float)auVar6._20_4_;
  __this_03.m22 = (float)auVar6._24_4_;
  __this_03.m32 = (float)auVar6._28_4_;
  __this_03.m03 = (float)auVar6._32_4_;
  __this_03.m13 = (float)auVar6._36_4_;
  __this_03.m23 = (float)auVar6._40_4_;
  __this_03.m33 = (float)auVar6._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_03,(int)in_stack_fffffaa0,(int)in_stack_fffffaa4,auVar58._0_4_,in_stack_fffffaa8
            );
  pWVar40 = Weapon::get_Adjuster((Weapon *)__this_19,(void *)0x0);
  uVar63 = CONCAT44(pUStack_ec,puStack_dc);
  pLVar49 = (LaserCannon *)0x0;
  if (pWVar40 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fStack_258 = 0.0;
  pvStack_25c = (void *)0x0;
  fStack_254 = 0.0;
  UnityEngine.Vector3::_ctor(auVar58._0_12_,auVar58._12_4_,y,z,&pvStack_25c);
  Util::CreateMatrixPosition(&UStack_29c,__this_16,auVar58._0_12_,pvStack_25c);
  fVar25 = UStack_29c.m33;
  fVar24 = UStack_29c.m23;
  fVar23 = UStack_29c.m13;
  fVar22 = UStack_29c.m03;
  fVar21 = UStack_29c.m32;
  fVar20 = UStack_29c.m22;
  fVar19 = UStack_29c.m12;
  fVar18 = UStack_29c.m02;
  fVar17 = UStack_29c.m31;
  fVar16 = UStack_29c.m21;
  fVar15 = UStack_29c.m11;
  fVar14 = UStack_29c.m01;
  fVar13 = UStack_29c.m30;
  fVar53 = UStack_29c.m20;
  fVar61 = UStack_29c.m10;
  fVar54 = UStack_29c.m00;
  uVar63 = CONCAT44(pUStack_ec,puStack_dc);
  if ((UnityEngine_Transform *)pLVar39->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_2dc,(UnityEngine_Transform *)pLVar39->hitForce,(void *)0x0);
  lhs.m30 = UStack_2dc.m30;
  lhs.m20 = UStack_2dc.m20;
  lhs.m01 = UStack_2dc.m01;
  lhs.m11 = UStack_2dc.m11;
  lhs.m21 = UStack_2dc.m21;
  lhs.m31 = UStack_2dc.m31;
  lhs.m02 = UStack_2dc.m02;
  lhs.m12 = UStack_2dc.m12;
  lhs.m22 = UStack_2dc.m22;
  lhs.m32 = UStack_2dc.m32;
  lhs.m03 = UStack_2dc.m03;
  lhs.m13 = UStack_2dc.m13;
  lhs.m23 = UStack_2dc.m23;
  lhs.m33 = UStack_2dc.m33;
  lhs.m10 = UStack_2dc.m10;
  lhs.m00 = UStack_2dc.m00;
  rhs.m10 = fVar61;
  rhs.m00 = fVar54;
  rhs.m20 = fVar53;
  rhs.m30 = fVar13;
  rhs.m01 = fVar14;
  rhs.m11 = fVar15;
  rhs.m21 = fVar16;
  rhs.m31 = fVar17;
  rhs.m02 = fVar18;
  rhs.m12 = fVar19;
  rhs.m22 = fVar20;
  rhs.m32 = fVar21;
  rhs.m03 = fVar22;
  rhs.m13 = fVar23;
  rhs.m23 = fVar24;
  rhs.m33 = fVar25;
  pUVar67 = (UnityEngine_Camera *)UStack_2dc.m20;
  pUVar43 = (UnityEngine_Transform *)UStack_2dc.m30;
  pTVar68 = (ThirdPersonStandardCameraScript *)UStack_2dc.m01;
  pUVar69 = (UnityEngine_Transform *)UStack_2dc.m11;
  pGVar70 = (GameConfig *)UStack_2dc.m21;
  pLVar44 = (LaserCannon *)UStack_2dc.m31;
  pPVar38 = (Player *)UStack_2dc.m02;
  pUVar72 = (UnityEngine_AudioSource *)UStack_2dc.m12;
  pGVar75 = (GameConfig *)UStack_2dc.m22;
  pGVar77 = (GameWorld *)UStack_2dc.m32;
  pPVar78 = (Player *)UStack_2dc.m03;
  pUVar80 = (UnityEngine_Camera *)UStack_2dc.m13;
  pTVar82 = (ThirdPersonStandardCameraScript *)UStack_2dc.m23;
  pTVar83 = (ThirdPersonStandardCameraScript *)UStack_2dc.m33;
  UnityEngine.Matrix4x4::op_Multiply
            ((UnityEngine_Matrix4x4 *)auStack_31c,(void *)0x0,lhs,rhs,(void *)0x0);
  pLVar51 = (LaserCannon *)auStack_2ec;
  pLVar41 = (LaserCannon *)auStack_2fc;
  pLVar52 = (LaserCannon *)(auStack_31c + 0x10);
  pvStack_190 = (void *)auStack_31c._0_4_;
  pLStack_18c = (LaserCannon *)auStack_31c._4_4_;
  pLStack_188 = (LaserCannon *)auStack_31c._8_4_;
  pLStack_184 = (LaserCannon *)auStack_31c._12_4_;
  __this_04.m11 = (float)pUVar43;
  __this_04.m01 = (float)pUVar67;
  __this_04.m21 = (float)pTVar68;
  __this_04.m31 = (float)pUVar69;
  __this_04.m02 = (float)pGVar70;
  __this_04.m12 = (float)pLVar44;
  __this_04.m22 = (float)pPVar38;
  __this_04.m32 = (float)pUVar72;
  __this_04.m03 = (float)pGVar75;
  __this_04.m13 = (float)pGVar77;
  __this_04.m23 = (float)pPVar78;
  __this_04.m33 = (float)pUVar80;
  __this_04.m10 = (float)&pvStack_190;
  __this_04.m00 = (float)auStack_32c;
  __this_04.m20 = 4.2039e-45;
  __this_04.m30 = 0.0;
  UVar59 = UnityEngine.Matrix4x4::GetColumn(__this_04,(int)pTVar82,pTVar83);
  UnityEngine.Vector4::op_Implicit
            (&UStack_344.m_UnityRuntimeReferenceData.cachedPtr,UVar59,(void *)0x0);
  func_0x00e97d5c(&UStack_3e4,6,__this_19);
  iVar35 = (**(code **)UStack_3e4.m10)(UStack_3e4.m00);
  pLVar44 = pLStack_334;
  pLVar42 = pLVar39;
  pLVar74 = UStack_344.m_UnityRuntimeReferenceData.cachedPtr;
  pLVar76 = pLStack_334;
  if (iVar35 == 10) {
LAB_00079824:
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar49 = __this_19;
    pLVar51 = pLStack_330;
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar56 = UnityEngine.Transform::get_forward(&UStack_374,(void *)pLVar39->hitForce);
    UnityEngine.Vector3::op_UnaryNegation(apvStack_380,UVar56,(void *)0x0);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar49 = (LaserCannon *)UStack_374.m_UnityRuntimeReferenceData.instanceID;
    pLVar41 = (LaserCannon *)0x0;
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right
              ((UnityEngine_Transform *)(auStack_398 + 0xc),(void *)pLVar39->hitForce);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar41 = (LaserCannon *)0x0;
    pLVar52 = pLVar39;
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar56 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_398,(void *)pLVar39->hitForce);
    UVar56 = UnityEngine.Vector3::op_UnaryNegation(&pLStack_3a4,UVar56,(void *)0x0);
    pLVar51 = (LaserCannon *)((int)register0x00000054 + -0x57c);
    up.y = (float)extraout_s4;
    up.x = (float)extraout_s3;
    up.z = extraout_s5;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    pLVar41 = pLStack_3a4;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_250,pLStack_39c,UVar56,up,forward,position,
                       apvStack_380[0]);
    uVar47 = extraout_r3_48;
    pLStack_360 = UStack_344.m_UnityRuntimeReferenceData.cachedPtr;
    UStack_374.m_UnityRuntimeReferenceData.cachedPtr = pLVar41;
    pLVar41 = pLStack_39c;
  }
  else {
    func_0x00e97d5c(auStack_250,6,__this_19);
    iVar35 = (**(void **)auStack_250._4_4_)(auStack_250._0_4_);
    if (iVar35 == 9) goto LAB_00079824;
    func_0x00e97d5c(auStack_250,6,__this_19);
    iVar35 = (**(void **)auStack_250._4_4_)(auStack_250._0_4_);
    if (iVar35 == 0xd) goto LAB_00079824;
    func_0x00e97d5c(auStack_250,6,__this_19);
    iVar35 = (**(void **)auStack_250._4_4_)(auStack_250._0_4_);
    if (iVar35 == 0x28) goto LAB_00079824;
    func_0x00e97d5c(auStack_250,6,__this_19);
    iVar35 = (**(void **)auStack_250._4_4_)(auStack_250._0_4_);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    if (iVar35 == 0x2a) goto LAB_00079824;
    pLVar49 = pLVar39;
    pLVar42 = pLStack_330;
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right(&UStack_344,(void *)pLVar39->hitForce);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    pLVar41 = (LaserCannon *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_35c + 0xc),(void *)pLVar39->hitForce);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar52 = pLVar39;
    if ((void *)pLVar39->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar56 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_35c,(void *)pLVar39->hitForce);
    UVar56 = UnityEngine.Vector3::op_UnaryNegation
                       (&UStack_374.m_UnityRuntimeReferenceData.cachedPtr,UVar56,(void *)0x0);
    pLVar51 = (LaserCannon *)((int)register0x00000054 + -0x580);
    up_00.y = (float)extraout_s4_00;
    up_00.x = (float)extraout_s3_00;
    up_00.z = extraout_s5_00;
    forward_00.y = (float)extraout_s7_00;
    forward_00.x = (float)extraout_s6_00;
    forward_00.z = extraout_s8_00;
    position_00.y = (float)extraout_s10_00;
    position_00.x = (float)extraout_s9_00;
    position_00.z = extraout_s11_00;
    pLVar41 = pLStack_360;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_250,pvStack_364,UVar56,up_00,forward_00,
                       position_00,UStack_344.klass);
    uVar47 = extraout_r3_49;
    pLStack_3a4 = UStack_344.m_UnityRuntimeReferenceData.cachedPtr;
    iStack_378 = UStack_344.m_UnityRuntimeReferenceData.instanceID;
    auStack_398._12_4_ = auStack_35c._12_4_;
    uStack_388 = uStack_34c;
    uStack_384 = uStack_348;
    pvStack_3a0 = pvStack_364;
  }
  __this_05.m01 = (float)auStack_398._12_4_;
  __this_05.m30 = (float)iStack_378;
  __this_05.m11 = (float)uStack_388;
  __this_05.m21 = (float)uStack_384;
  __this_05.m31 = (float)UStack_374.m_UnityRuntimeReferenceData.cachedPtr;
  __this_05.m02 = (float)pvStack_3a0;
  __this_05.m12 = (float)pLVar41;
  __this_05.m22 = (float)pLVar74;
  __this_05.m32 = (float)pLVar76;
  __this_05.m03 = (float)pLStack_330;
  __this_05.m13 = (float)pPVar78;
  __this_05.m23 = (float)pUVar80;
  __this_05.m33 = (float)pTVar82;
  __this_05.m10 = 0.0;
  __this_05.m00 = (float)&pvStack_190;
  __this_05.m20 = (float)uVar47;
  pvStack_190 = (void *)auStack_250._0_4_;
  pLStack_18c = (LaserCannon *)auStack_250._4_4_;
  pLStack_188 = (LaserCannon *)auStack_250._8_4_;
  pLStack_184 = pLStack_244;
  UnityEngine.Matrix4x4::get_inverse((UnityEngine_Matrix4x4 *)auStack_250,__this_05,pTVar83);
  uVar63 = CONCAT44(pUStack_ec,puStack_dc);
  pLVar49 = (LaserCannon *)auStack_250;
  pLVar41 = pLStack_360;
  pLVar42 = pLStack_3a4;
  pLVar52 = pLVar39;
  if ((UnityEngine_Transform *)pLVar39->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_29c,(UnityEngine_Transform *)pLVar39->hitForce,(void *)0x0);
  lhs_00.m30 = (float)pLStack_244;
  lhs_00.m20 = (float)auStack_250._8_4_;
  lhs_00.m01 = (float)pLStack_240;
  lhs_00.m11 = (float)pLStack_23c;
  lhs_00.m21 = (float)pLStack_238;
  lhs_00.m31 = (float)pLStack_234;
  lhs_00.m02 = (float)pTStack_230;
  lhs_00.m12 = (float)pTStack_22c;
  lhs_00.m22 = (float)pUStack_228;
  lhs_00.m32 = (float)pUStack_224;
  lhs_00.m03 = (float)pUStack_220;
  lhs_00.m13 = (float)pTStack_21c;
  lhs_00.m23 = (float)pTStack_218;
  lhs_00.m33 = (float)pTStack_214;
  lhs_00.m10 = (float)auStack_250._4_4_;
  lhs_00.m00 = (float)auStack_250._0_4_;
  rhs_00.m10 = UStack_29c.m10;
  rhs_00.m00 = UStack_29c.m00;
  rhs_00.m20 = UStack_29c.m20;
  rhs_00.m30 = UStack_29c.m30;
  rhs_00.m01 = UStack_29c.m01;
  rhs_00.m11 = UStack_29c.m11;
  rhs_00.m21 = UStack_29c.m21;
  rhs_00.m31 = UStack_29c.m31;
  rhs_00.m02 = UStack_29c.m02;
  rhs_00.m12 = UStack_29c.m12;
  rhs_00.m22 = UStack_29c.m22;
  rhs_00.m32 = UStack_29c.m32;
  rhs_00.m03 = UStack_29c.m03;
  rhs_00.m13 = UStack_29c.m13;
  rhs_00.m23 = UStack_29c.m23;
  rhs_00.m33 = UStack_29c.m33;
  pLVar41 = pLStack_244;
  pLVar44 = pLStack_240;
  pLVar49 = pLStack_23c;
  pLVar52 = pLStack_238;
  pLVar51 = pLStack_234;
  pTVar68 = pTStack_230;
  pTVar73 = pTStack_22c;
  pUVar37 = pUStack_228;
  pUVar50 = pUStack_224;
  pUVar79 = pUStack_220;
  pTVar81 = pTStack_21c;
  pTVar82 = pTStack_218;
  pTVar83 = pTStack_214;
  pUVar43 = (UnityEngine_Transform *)UStack_29c.m00;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_2dc,(void *)0x0,lhs_00,rhs_00,(void *)0x0);
  fVar24 = UStack_2dc.m33;
  fVar23 = UStack_2dc.m23;
  fVar22 = UStack_2dc.m13;
  fVar21 = UStack_2dc.m03;
  fVar20 = UStack_2dc.m32;
  fVar19 = UStack_2dc.m22;
  fVar18 = UStack_2dc.m12;
  fVar17 = UStack_2dc.m02;
  fVar16 = UStack_2dc.m31;
  fVar15 = UStack_2dc.m21;
  fVar14 = UStack_2dc.m11;
  fVar13 = UStack_2dc.m01;
  fVar53 = UStack_2dc.m30;
  fVar61 = UStack_2dc.m20;
  pLVar42 = (LaserCannon *)UStack_2dc.m10;
  fVar54 = UStack_2dc.m00;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_31c,(void *)0x0,(void *)0x0);
  pvStack_1d0 = (void *)auStack_31c._0_4_;
  pLStack_1cc = (LaserCannon *)auStack_31c._4_4_;
  pLStack_1c8 = (LaserCannon *)auStack_31c._8_4_;
  pLStack_1c4 = (LaserCannon *)auStack_31c._12_4_;
  uVar47 = func_0x00e0c258((int)uVar62);
  auVar7._4_4_ = pLVar44;
  auVar7._0_4_ = pLVar41;
  auVar7._8_4_ = pLVar49;
  auVar7._12_4_ = pLVar52;
  auVar7._16_4_ = pLVar51;
  auVar7._20_4_ = pTVar68;
  auVar7._24_4_ = pTVar73;
  auVar7._28_4_ = pUVar37;
  auVar7._32_4_ = pUVar50;
  auVar7._36_4_ = pUVar79;
  auVar7._40_4_ = pTVar81;
  auVar7._44_4_ = 0;
  auVar7 = auVar7 << 0x20;
  __this_06.m10 = 1.4013e-45;
  __this_06.m00 = (float)&pvStack_1d0;
  __this_06.m30 = (float)uVar47;
  __this_06.m20 = 1.4013e-45;
  __this_06.m01 = (float)auVar7._0_4_;
  __this_06.m11 = (float)auVar7._4_4_;
  __this_06.m21 = (float)auVar7._8_4_;
  __this_06.m31 = (float)auVar7._12_4_;
  __this_06.m02 = (float)auVar7._16_4_;
  __this_06.m12 = (float)auVar7._20_4_;
  __this_06.m22 = (float)auVar7._24_4_;
  __this_06.m32 = (float)auVar7._28_4_;
  __this_06.m03 = (float)auVar7._32_4_;
  __this_06.m13 = (float)auVar7._36_4_;
  __this_06.m23 = (float)auVar7._40_4_;
  __this_06.m33 = (float)auVar7._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_06,(int)pTVar82,(int)pTVar83,value_03,pUVar43);
  uVar48 = func_0x00e0c250((int)uVar62);
  value_05.y = (float)extraout_var_04._0_4_;
  value_05.z = (float)extraout_var_04._4_4_;
  value_05.w = (float)extraout_var_04._8_4_;
  value_05.x = value_04;
  auVar8._4_4_ = pLVar44;
  auVar8._0_4_ = pLVar41;
  auVar8._8_4_ = pLVar49;
  auVar8._12_4_ = pLVar52;
  auVar8._16_4_ = pLVar51;
  auVar8._20_4_ = pTVar68;
  auVar8._24_4_ = pTVar73;
  auVar8._28_4_ = pUVar37;
  auVar8._32_4_ = pUVar50;
  auVar8._36_4_ = pUVar79;
  auVar8._40_4_ = pTVar81;
  auVar8._44_4_ = 0;
  auVar8 = auVar8 << 0x20;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)&pvStack_1d0;
  __this_07.m30 = (float)uVar48;
  __this_07.m20 = 2.8026e-45;
  __this_07.m01 = (float)auVar8._0_4_;
  __this_07.m11 = (float)auVar8._4_4_;
  __this_07.m21 = (float)auVar8._8_4_;
  __this_07.m31 = (float)auVar8._12_4_;
  __this_07.m02 = (float)auVar8._16_4_;
  __this_07.m12 = (float)auVar8._20_4_;
  __this_07.m22 = (float)auVar8._24_4_;
  __this_07.m32 = (float)auVar8._28_4_;
  __this_07.m03 = (float)auVar8._32_4_;
  __this_07.m13 = (float)auVar8._36_4_;
  __this_07.m23 = (float)auVar8._40_4_;
  __this_07.m33 = (float)auVar8._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_07,(int)pTVar82,(int)pTVar83,value_04,pUVar43);
  auVar9._4_4_ = pLVar44;
  auVar9._0_4_ = pLVar41;
  auVar9._8_4_ = pLVar49;
  auVar9._12_4_ = pLVar52;
  auVar9._16_4_ = pLVar51;
  auVar9._20_4_ = pTVar68;
  auVar9._24_4_ = pTVar73;
  auVar9._28_4_ = pUVar37;
  auVar9._32_4_ = pUVar50;
  auVar9._36_4_ = pUVar79;
  auVar9._40_4_ = pTVar81;
  auVar9._44_4_ = 0;
  auVar9 = auVar9 << 0x20;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)&pvStack_1d0;
  __this_08.m30 = (float)(uVar48 ^ 0x80000000);
  __this_08.m20 = 1.4013e-45;
  __this_08.m01 = (float)auVar9._0_4_;
  __this_08.m11 = (float)auVar9._4_4_;
  __this_08.m21 = (float)auVar9._8_4_;
  __this_08.m31 = (float)auVar9._12_4_;
  __this_08.m02 = (float)auVar9._16_4_;
  __this_08.m12 = (float)auVar9._20_4_;
  __this_08.m22 = (float)auVar9._24_4_;
  __this_08.m32 = (float)auVar9._28_4_;
  __this_08.m03 = (float)auVar9._32_4_;
  __this_08.m13 = (float)auVar9._36_4_;
  __this_08.m23 = (float)auVar9._40_4_;
  __this_08.m33 = (float)auVar9._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_08,(int)pTVar82,(int)pTVar83,value_05.x,pUVar43);
  auVar10._4_4_ = pLVar44;
  auVar10._0_4_ = pLVar41;
  auVar10._8_4_ = pLVar49;
  auVar10._12_4_ = pLVar52;
  auVar10._16_4_ = pLVar51;
  auVar10._20_4_ = pTVar68;
  auVar10._24_4_ = pTVar73;
  auVar10._28_4_ = pUVar37;
  auVar10._32_4_ = pUVar50;
  auVar10._36_4_ = pUVar79;
  auVar10._40_4_ = pTVar81;
  auVar10._44_4_ = 0;
  auVar10 = auVar10 << 0x20;
  __this_09.m10 = 2.8026e-45;
  __this_09.m00 = (float)&pvStack_1d0;
  __this_09.m30 = (float)uVar47;
  __this_09.m20 = 2.8026e-45;
  __this_09.m01 = (float)auVar10._0_4_;
  __this_09.m11 = (float)auVar10._4_4_;
  __this_09.m21 = (float)auVar10._8_4_;
  __this_09.m31 = (float)auVar10._12_4_;
  __this_09.m02 = (float)auVar10._16_4_;
  __this_09.m12 = (float)auVar10._20_4_;
  __this_09.m22 = (float)auVar10._24_4_;
  __this_09.m32 = (float)auVar10._28_4_;
  __this_09.m03 = (float)auVar10._32_4_;
  __this_09.m13 = (float)auVar10._36_4_;
  __this_09.m23 = (float)auVar10._40_4_;
  __this_09.m33 = (float)auVar10._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_09,(int)pTVar82,(int)pTVar83,value_05.x,pUVar43);
  lhs_01.m30 = (float)pLStack_184;
  lhs_01.m20 = (float)pLStack_188;
  lhs_01.m01 = (float)pTStack_180;
  lhs_01.m11 = (float)pLStack_17c;
  lhs_01.m21 = (float)pLStack_178;
  lhs_01.m31 = (float)pLStack_174;
  lhs_01.m02 = (float)iStack_170;
  lhs_01.m12 = (float)pLStack_16c;
  lhs_01.m22 = (float)pLStack_168;
  lhs_01.m32 = (float)pLStack_164;
  lhs_01.m03 = (float)pWStack_160;
  lhs_01.m13 = (float)pLStack_15c;
  lhs_01.m23 = (float)pLStack_158;
  lhs_01.m33 = (float)pLStack_154;
  lhs_01.m10 = (float)pLStack_18c;
  lhs_01.m00 = (float)pvStack_190;
  rhs_01.m10 = (float)pLStack_1cc;
  rhs_01.m00 = (float)pvStack_1d0;
  rhs_01.m20 = (float)pLStack_1c8;
  rhs_01.m30 = (float)pLStack_1c4;
  rhs_01.m01 = fStack_1c0;
  rhs_01.m11 = (float)pLStack_1bc;
  rhs_01.m21 = (float)pLStack_1b8;
  rhs_01.m31 = (float)pLStack_1b4;
  rhs_01.m02 = fStack_1b0;
  rhs_01.m12 = (float)pLStack_1ac;
  rhs_01.m22 = (float)pLStack_1a8;
  rhs_01.m32 = (float)pLStack_1a4;
  rhs_01.m03 = fStack_1a0;
  rhs_01.m13 = (float)pLStack_19c;
  rhs_01.m23 = (float)pLStack_198;
  rhs_01.m33 = (float)pLStack_194;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_3e4,(void *)0x0,lhs_01,rhs_01,(void *)0x0);
  lhs_02.m30 = UStack_3e4.m30;
  lhs_02.m20 = UStack_3e4.m20;
  lhs_02.m01 = UStack_3e4.m01;
  lhs_02.m11 = UStack_3e4.m11;
  lhs_02.m21 = UStack_3e4.m21;
  lhs_02.m31 = UStack_3e4.m31;
  lhs_02.m02 = UStack_3e4.m02;
  lhs_02.m12 = UStack_3e4.m12;
  lhs_02.m22 = UStack_3e4.m22;
  lhs_02.m32 = UStack_3e4.m32;
  lhs_02.m03 = UStack_3e4.m03;
  lhs_02.m13 = UStack_3e4.m13;
  lhs_02.m23 = UStack_3e4.m23;
  lhs_02.m33 = UStack_3e4.m33;
  lhs_02.m10 = UStack_3e4.m10;
  lhs_02.m00 = UStack_3e4.m00;
  rhs_02.m10 = (float)pLVar42;
  rhs_02.m00 = fVar54;
  rhs_02.m20 = fVar61;
  rhs_02.m30 = fVar53;
  rhs_02.m01 = fVar13;
  rhs_02.m11 = fVar14;
  rhs_02.m21 = fVar15;
  rhs_02.m31 = fVar16;
  rhs_02.m02 = fVar17;
  rhs_02.m12 = fVar18;
  rhs_02.m22 = fVar19;
  rhs_02.m32 = fVar20;
  rhs_02.m03 = fVar21;
  rhs_02.m13 = fVar22;
  rhs_02.m23 = fVar23;
  rhs_02.m33 = fVar24;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_424,(void *)0x0,lhs_02,rhs_02,(void *)0x0);
  bVar26 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pLVar39->gunID,
                      (void *)0x0);
  pLVar44 = (LaserCannon *)UStack_3e4.m31;
  if (bVar26) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_250,__this_17,
               (UnityEngine_Transform *)pLVar39->gunID,
               (UnityEngine_Transform *)pLVar39->lastAttackTime,(void *)UStack_3e4.m20);
    pLVar41 = pLStack_134;
    pLVar42 = pLStack_138;
    pLVar51 = pLStack_13c;
    pLVar52 = pLStack_140;
    pLVar49 = (LaserCannon *)uStack_130;
    lhs_03.m30 = (float)pLStack_244;
    lhs_03.m20 = (float)auStack_250._8_4_;
    lhs_03.m01 = (float)pLStack_240;
    lhs_03.m11 = (float)pLStack_23c;
    lhs_03.m21 = (float)pLStack_238;
    lhs_03.m31 = (float)pLStack_234;
    lhs_03.m02 = (float)pTStack_230;
    lhs_03.m12 = (float)pTStack_22c;
    lhs_03.m22 = (float)pUStack_228;
    lhs_03.m32 = (float)pUStack_224;
    lhs_03.m03 = (float)pUStack_220;
    lhs_03.m13 = (float)pTStack_21c;
    lhs_03.m23 = (float)pTStack_218;
    lhs_03.m33 = (float)pTStack_214;
    lhs_03.m10 = (float)auStack_250._4_4_;
    lhs_03.m00 = (float)auStack_250._0_4_;
    rhs_03.m20 = (float)pLStack_148;
    rhs_03.m00 = (float)(undefined4)lStack_150;
    rhs_03.m10 = (float)lStack_150._4_4_;
    rhs_03.m30 = (float)pLStack_144;
    rhs_03.m01 = (float)pLStack_140;
    rhs_03.m11 = (float)pLStack_13c;
    rhs_03.m21 = (float)pLStack_138;
    rhs_03.m31 = (float)pLStack_134;
    rhs_03.m02 = (float)(LaserCannon *)uStack_130;
    rhs_03.m12 = (float)uStack_130._4_4_;
    rhs_03.m22 = (float)pLStack_128;
    rhs_03.m32 = (float)pLStack_124;
    rhs_03.m03 = (float)pTStack_120;
    rhs_03.m13 = (float)pLStack_11c;
    rhs_03.m23 = (float)pLStack_118;
    rhs_03.m33 = (float)pLStack_114;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_29c,(void *)0x0,lhs_03,rhs_03,(void *)0x0);
    fVar25 = UStack_29c.m33;
    fVar24 = UStack_29c.m23;
    fVar23 = UStack_29c.m13;
    fVar22 = UStack_29c.m03;
    fVar21 = UStack_29c.m32;
    fVar20 = UStack_29c.m22;
    fVar19 = UStack_29c.m12;
    fVar18 = UStack_29c.m02;
    fVar17 = UStack_29c.m31;
    fVar16 = UStack_29c.m21;
    fVar15 = UStack_29c.m11;
    fVar14 = UStack_29c.m01;
    fVar13 = UStack_29c.m30;
    fVar53 = UStack_29c.m20;
    fVar61 = UStack_29c.m10;
    fVar54 = UStack_29c.m00;
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar44 = pLVar39;
    if ((UnityEngine_Transform *)pLVar39->lastAttackTime == (UnityEngine_Transform *)0x0)
    goto LAB_0007a7e6;
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_2dc,(UnityEngine_Transform *)pLVar39->lastAttackTime,(void *)0x0);
    lhs_04.m30 = UStack_2dc.m30;
    lhs_04.m20 = UStack_2dc.m20;
    lhs_04.m01 = UStack_2dc.m01;
    lhs_04.m11 = UStack_2dc.m11;
    lhs_04.m21 = UStack_2dc.m21;
    lhs_04.m31 = UStack_2dc.m31;
    lhs_04.m02 = UStack_2dc.m02;
    lhs_04.m12 = UStack_2dc.m12;
    lhs_04.m22 = UStack_2dc.m22;
    lhs_04.m32 = UStack_2dc.m32;
    lhs_04.m03 = UStack_2dc.m03;
    lhs_04.m13 = UStack_2dc.m13;
    lhs_04.m23 = UStack_2dc.m23;
    lhs_04.m33 = UStack_2dc.m33;
    lhs_04.m10 = UStack_2dc.m10;
    lhs_04.m00 = UStack_2dc.m00;
    rhs_04.m10 = fVar61;
    rhs_04.m00 = fVar54;
    rhs_04.m20 = fVar53;
    rhs_04.m30 = fVar13;
    rhs_04.m01 = fVar14;
    rhs_04.m11 = fVar15;
    rhs_04.m21 = fVar16;
    rhs_04.m31 = fVar17;
    rhs_04.m02 = fVar18;
    rhs_04.m12 = fVar19;
    rhs_04.m22 = fVar20;
    rhs_04.m32 = fVar21;
    rhs_04.m03 = fVar22;
    rhs_04.m13 = fVar23;
    rhs_04.m23 = fVar24;
    rhs_04.m33 = fVar25;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_31c,(void *)0x0,lhs_04,rhs_04,(void *)0x0);
    pLVar51 = (LaserCannon *)auStack_2ec._4_4_;
    pLVar52 = (LaserCannon *)auStack_2ec._0_4_;
    pLVar42 = (LaserCannon *)auStack_2fc._8_4_;
    pLVar49 = (LaserCannon *)auStack_2fc._4_4_;
    pLVar41 = (LaserCannon *)auStack_2fc._0_4_;
    pLVar44 = pLStack_304;
    pUVar43 = (UnityEngine_Transform *)pLVar39->gunID;
    m.m01 = (float)auStack_31c._12_4_;
    m.m30 = (float)auStack_31c._8_4_;
    m.m11 = (float)auStack_31c._16_4_;
    m.m21 = fStack_308;
    m.m31 = (float)pLStack_304;
    m.m02 = fStack_300;
    m.m12 = (float)auStack_2fc._0_4_;
    m.m22 = (float)auStack_2fc._4_4_;
    m.m32 = (float)auStack_2fc._8_4_;
    m.m03 = fStack_2f0;
    m.m13 = (float)auStack_2ec._0_4_;
    m.m23 = (float)auStack_2ec._4_4_;
    m.m33 = (float)auStack_2ec._8_4_;
    m.m10 = (float)auStack_31c._0_4_;
    m.m00 = (float)auStack_2ec._8_4_;
    m.m20 = (float)auStack_31c._4_4_;
    value_05 = Util::QuaternionFromMatrix(apvStack_434,m,pUStack_2e0);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    if (pUVar43 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::set_rotation(pUVar43,value_05,apvStack_434[0]);
    UStack_3e4.m20 = (float)pvStack_428;
  }
  bVar26 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,
                      *(UnityEngine_Object **)&pLVar39->isCDing,(void *)0x0);
  pvVar31 = (void *)UStack_3e4.m20;
  if (bVar26) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_250,__this_18,
               *(UnityEngine_Transform **)&pLVar39->isCDing,
               (UnityEngine_Transform *)pLVar39->lastAttackTime,(void *)UStack_3e4.m20);
    pLVar41 = pLStack_134;
    pLVar42 = pLStack_138;
    pLVar51 = pLStack_13c;
    pLVar52 = pLStack_140;
    pLVar49 = (LaserCannon *)uStack_130;
    lhs_05.m30 = (float)pLStack_244;
    lhs_05.m20 = (float)auStack_250._8_4_;
    lhs_05.m01 = (float)pLStack_240;
    lhs_05.m11 = (float)pLStack_23c;
    lhs_05.m21 = (float)pLStack_238;
    lhs_05.m31 = (float)pLStack_234;
    lhs_05.m02 = (float)pTStack_230;
    lhs_05.m12 = (float)pTStack_22c;
    lhs_05.m22 = (float)pUStack_228;
    lhs_05.m32 = (float)pUStack_224;
    lhs_05.m03 = (float)pUStack_220;
    lhs_05.m13 = (float)pTStack_21c;
    lhs_05.m23 = (float)pTStack_218;
    lhs_05.m33 = (float)pTStack_214;
    lhs_05.m10 = (float)auStack_250._4_4_;
    lhs_05.m00 = (float)auStack_250._0_4_;
    rhs_05.m20 = (float)pLStack_148;
    rhs_05.m00 = (float)(undefined4)lStack_150;
    rhs_05.m10 = (float)lStack_150._4_4_;
    rhs_05.m30 = (float)pLStack_144;
    rhs_05.m01 = (float)pLStack_140;
    rhs_05.m11 = (float)pLStack_13c;
    rhs_05.m21 = (float)pLStack_138;
    rhs_05.m31 = (float)pLStack_134;
    rhs_05.m02 = (float)(LaserCannon *)uStack_130;
    rhs_05.m12 = (float)uStack_130._4_4_;
    rhs_05.m22 = (float)pLStack_128;
    rhs_05.m32 = (float)pLStack_124;
    rhs_05.m03 = (float)pTStack_120;
    rhs_05.m13 = (float)pLStack_11c;
    rhs_05.m23 = (float)pLStack_118;
    rhs_05.m33 = (float)pLStack_114;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_29c,(void *)0x0,lhs_05,rhs_05,(void *)0x0);
    fVar13 = UStack_29c.m30;
    fVar53 = UStack_29c.m20;
    fVar61 = UStack_29c.m10;
    fVar54 = UStack_29c.m00;
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar44 = pLVar39;
    if ((UnityEngine_Transform *)pLVar39->lastAttackTime == (UnityEngine_Transform *)0x0) {
LAB_0007a7e6:
      pUStack_ec = (UnityEngine_Transform *)((ulonglong)uVar63 >> 0x20);
      puStack_dc = (undefined4 *)uVar63;
      func_0x00e899f0();
LAB_0007a7ea:
      func_0x00e89c8c();
      puVar45 = (undefined8 *)func_0x00047c54();
      auVar60._4_12_ = extraout_var_09;
      auVar60._0_4_ = extraout_s0_06;
      uStack_594 = 0x7a7f3;
      UStack_5f0.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_5f0.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_5f0.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_5f0.m03 = 0.0;
      UStack_5f0._32_8_ = (ulonglong)(uint)UStack_5f0.m13 << 0x20;
      UStack_5f0.m32 = UStack_5f0.m33;
      UStack_5f0.m22 = UStack_5f0.m23;
      UStack_5f0._16_8_ = (ulonglong)(uint)UStack_5f0.m13 << 0x20;
      UStack_5f0.m31 = UStack_5f0.m33;
      UStack_5f0.m21 = UStack_5f0.m23;
      UStack_5f0._0_8_ = (ulonglong)(uint)UStack_5f0.m13 << 0x20;
      UStack_5f0.m30 = UStack_5f0.m33;
      UStack_5f0.m20 = UStack_5f0.m23;
      uVar47 = extraout_r2_02;
      uVar65 = extraout_r3_50;
      pLStack_5b0 = pLVar51;
      pLStack_5ac = pLVar52;
      pLStack_5a8 = pLVar44;
      pLStack_5a4 = pLVar49;
      pLStack_5a0 = pLVar41;
      pLStack_59c = pLVar42;
      ppuStack_598 = &puStack_d8;
      UnityEngine.Matrix4x4::get_identity
                ((UnityEngine_Matrix4x4 *)(auStackY_6d4 + 0xa4),(void *)0x0,(void *)0x0);
      UStack_5f0.m30 = in_stack_fffff9dc;
      UStack_5f0.m20 = in_stack_fffff9d8;
      UStack_5f0.m11 = (float)in_stack_fffff9e4;
      UStack_5f0.m01 = (float)in_stack_fffff9e0;
      UStack_5f0.m03 = fStack_600;
      UStack_5f0.m13 = fStack_5fc;
      UStack_5f0.m23 = fStack_5f8;
      UStack_5f0.m33 = fStack_5f4;
      UStack_5f0._32_8_ = uStack_610;
      UStack_5f0._40_8_ = uStack_608;
      UStack_5f0._24_8_ = uStack_618;
      UStack_5f0._0_8_ = in_stack_fffff9d0;
      UVar59 = UnityEngine.Vector4::op_Implicit(auStackY_6d4 + 0x94,auVar60._0_12_,(void *)0x0);
      uVar64 = 0;
      __this_11.m11 = (float)in_stack_fffff9cc;
      __this_11.m01 = (float)in_stack_fffff9c8;
      __this_11.m21 = 0.0;
      __this_11.m31 = (float)uVar47;
      __this_11.m02 = (float)uVar65;
      __this_11.m12 = (float)(int)in_stack_fffff9c0;
      __this_11.m22 = (float)(int)((ulonglong)in_stack_fffff9c0 >> 0x20);
      __this_11.m32 = (float)in_stack_fffff9c8;
      __this_11.m03 = (float)in_stack_fffff9cc;
      __this_11.m13 = (float)in_stack_fffff9d0;
      __this_11.m23 = SUB84(in_stack_fffff9d0,4);
      __this_11.m33 = in_stack_fffff9d8;
      __this_11.m10 = 4.2039e-45;
      __this_11.m00 = (float)&UStack_5f0;
      __this_11.m20 = (float)(int)in_stack_fffff9c0;
      __this_11.m30 = (float)(int)((ulonglong)in_stack_fffff9c0 >> 0x20);
      uVar66 = in_stack_fffff9cc;
      UnityEngine.Matrix4x4::SetColumn(__this_11,(int)in_stack_fffff9dc,UVar59,in_stack_fffff9e0);
      auVar2._4_4_ = uVar64;
      auVar2._0_4_ = in_stack_fffff9cc;
      auVar2._8_4_ = uVar47;
      auVar2._12_4_ = uVar65;
      auVar2._16_8_ = in_stack_fffff9c0;
      auVar2._24_4_ = in_stack_fffff9c8;
      auVar2._28_4_ = uVar66;
      auVar2._32_4_ = (float)in_stack_fffff9d0;
      auVar2._36_4_ = SUB84(in_stack_fffff9d0,4);
      auVar2._40_4_ = in_stack_fffff9d8;
      auVar2._44_4_ = 0;
      auVar2 = auVar2 << 0x20;
      __this_12.m10 = 4.2039e-45;
      __this_12.m00 = (float)&UStack_5f0;
      __this_12.m20 = 4.2039e-45;
      __this_12.m30 = 1.0;
      __this_12.m01 = (float)auVar2._0_4_;
      __this_12.m11 = (float)auVar2._4_4_;
      __this_12.m21 = (float)auVar2._8_4_;
      __this_12.m31 = (float)auVar2._12_4_;
      __this_12.m02 = (float)auVar2._16_4_;
      __this_12.m12 = (float)auVar2._20_4_;
      __this_12.m22 = (float)auVar2._24_4_;
      __this_12.m32 = (float)auVar2._28_4_;
      __this_12.m03 = (float)auVar2._32_4_;
      __this_12.m13 = (float)auVar2._36_4_;
      __this_12.m23 = (float)auVar2._40_4_;
      __this_12.m33 = (float)auVar2._44_4_;
      UnityEngine.Matrix4x4::set_Item
                (__this_12,(int)in_stack_fffff9dc,(int)in_stack_fffff9e0,UVar59.x,in_stack_fffff9e4)
      ;
      puVar45[6] = CONCAT44(UStack_5f0.m13,UStack_5f0.m03);
      puVar45[7] = CONCAT44(UStack_5f0.m33,UStack_5f0.m23);
      *(float *)(puVar45 + 4) = UStack_5f0.m02;
      *(float *)((int)puVar45 + 0x24) = UStack_5f0.m12;
      *(float *)(puVar45 + 5) = UStack_5f0.m22;
      *(float *)((int)puVar45 + 0x2c) = UStack_5f0.m32;
      puVar45[2] = UStack_5f0._16_8_;
      puVar45[3] = UStack_5f0._24_8_;
      *puVar45 = UStack_5f0._0_8_;
      puVar45[1] = UStack_5f0._8_8_;
      return UVar59.x;
    }
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_2dc,(UnityEngine_Transform *)pLVar39->lastAttackTime,(void *)0x0);
    lhs_06.m30 = UStack_2dc.m30;
    lhs_06.m20 = UStack_2dc.m20;
    lhs_06.m01 = UStack_2dc.m01;
    lhs_06.m11 = UStack_2dc.m11;
    lhs_06.m21 = UStack_2dc.m21;
    lhs_06.m31 = UStack_2dc.m31;
    lhs_06.m02 = UStack_2dc.m02;
    lhs_06.m12 = UStack_2dc.m12;
    lhs_06.m22 = UStack_2dc.m22;
    lhs_06.m32 = UStack_2dc.m32;
    lhs_06.m03 = UStack_2dc.m03;
    lhs_06.m13 = UStack_2dc.m13;
    lhs_06.m23 = UStack_2dc.m23;
    lhs_06.m33 = UStack_2dc.m33;
    lhs_06.m10 = UStack_2dc.m10;
    lhs_06.m00 = UStack_2dc.m00;
    rhs_06.m10 = fVar61;
    rhs_06.m00 = fVar54;
    rhs_06.m20 = fVar53;
    rhs_06.m30 = fVar13;
    rhs_06.m01 = UStack_29c.m01;
    rhs_06.m11 = UStack_29c.m11;
    rhs_06.m21 = UStack_29c.m21;
    rhs_06.m31 = UStack_29c.m31;
    rhs_06.m02 = UStack_29c.m02;
    rhs_06.m12 = UStack_29c.m12;
    rhs_06.m22 = UStack_29c.m22;
    rhs_06.m32 = UStack_29c.m32;
    rhs_06.m03 = UStack_29c.m03;
    rhs_06.m13 = UStack_29c.m13;
    rhs_06.m23 = UStack_29c.m23;
    rhs_06.m33 = UStack_29c.m33;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_31c,(void *)0x0,lhs_06,rhs_06,(void *)0x0);
    pUVar43 = *(UnityEngine_Transform **)&pLVar39->isCDing;
    m_00.m01 = (float)auStack_31c._12_4_;
    m_00.m30 = (float)auStack_31c._8_4_;
    m_00.m11 = (float)auStack_31c._16_4_;
    m_00.m21 = fStack_308;
    m_00.m31 = (float)pLStack_304;
    m_00.m02 = fStack_300;
    m_00.m12 = (float)auStack_2fc._0_4_;
    m_00.m22 = (float)auStack_2fc._4_4_;
    m_00.m32 = (float)auStack_2fc._8_4_;
    m_00.m03 = fStack_2f0;
    m_00.m13 = (float)auStack_2ec._0_4_;
    m_00.m23 = (float)auStack_2ec._4_4_;
    m_00.m33 = (float)auStack_2ec._8_4_;
    m_00.m10 = (float)auStack_31c._0_4_;
    m_00.m00 = (float)auStack_2ec._8_4_;
    m_00.m20 = (float)auStack_31c._4_4_;
    value_05 = Util::QuaternionFromMatrix(apvStack_444,m_00,pUStack_2e0);
    uVar63 = CONCAT44(pUStack_ec,puStack_dc);
    pLVar49 = (LaserCannon *)auStack_2fc._4_4_;
    pLVar41 = (LaserCannon *)auStack_2fc._0_4_;
    pLVar42 = (LaserCannon *)auStack_2fc._8_4_;
    pLVar51 = (LaserCannon *)auStack_2ec._4_4_;
    pLVar52 = (LaserCannon *)auStack_2ec._0_4_;
    pLVar44 = pLStack_304;
    if (pUVar43 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    pLVar42 = (LaserCannon *)0x0;
    UnityEngine.Transform::set_rotation(pUVar43,value_05,apvStack_444[0]);
    pLVar44 = pLStack_304;
    pvVar31 = pvStack_438;
  }
  puVar11 = PTR_DAT_0127ccb8;
  pLVar41 = (LaserCannon *)pLVar39->range;
  if (pLVar41 != (LaserCannon *)0x0) {
    pLVar49 = (LaserCannon *)0x4;
    do {
      pLVar52 = (LaserCannon *)&pLVar49[-1].lastChargeTime;
      if ((int)pLVar41->lastAttackTime <= (int)pLVar52) goto LAB_0007a736;
      if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
        func_0x00e89b48();
        value_05.x = (float)func_0x00e89944();
        value_05.y = (float)extraout_var_05._0_4_;
        value_05.z = (float)extraout_var_05._4_4_;
        value_05.w = (float)extraout_var_05._8_4_;
      }
      uVar63 = CONCAT44(pUStack_ec,puStack_dc);
      pLVar51 = pLVar39;
      if ((&pLVar41->klass)[(int)pLVar49] == (void *)0x0) goto LAB_0007a7e6;
      bVar26 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)0x0,
                          *(UnityEngine_Object **)((int)(&pLVar41->klass)[(int)pLVar49] + 8),
                          (void *)0x0);
      uVar63 = CONCAT44(pUStack_ec,puStack_dc);
      if (bVar26) {
        pLVar41 = (LaserCannon *)pLVar39->range;
        if (pLVar41 == (LaserCannon *)0x0) goto LAB_0007a7e6;
        if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
          func_0x00e89b48();
          value_05.x = (float)func_0x00e89944();
          value_05.y = (float)extraout_var_06._0_4_;
          value_05.z = (float)extraout_var_06._4_4_;
          value_05.w = (float)extraout_var_06._8_4_;
        }
        uVar63 = CONCAT44(pUStack_ec,puStack_dc);
        if ((&pLVar41->klass)[(int)pLVar49] == (void *)0x0) goto LAB_0007a7e6;
        bVar26 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,
                            *(UnityEngine_Object **)((int)(&pLVar41->klass)[(int)pLVar49] + 0xc),
                            (void *)0x0);
        uVar63 = CONCAT44(pUStack_ec,puStack_dc);
        if (bVar26) {
          pLVar41 = (LaserCannon *)pLVar39->range;
          if (pLVar41 == (LaserCannon *)0x0) goto LAB_0007a7e6;
          if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
            func_0x00e89b48();
            value_05.x = (float)func_0x00e89944();
            value_05.y = (float)extraout_var_07._0_4_;
            value_05.z = (float)extraout_var_07._4_4_;
            value_05.w = (float)extraout_var_07._8_4_;
          }
          uVar63 = CONCAT44(pUStack_ec,puStack_dc);
          if ((&pLVar41->klass)[(int)pLVar49] == (void *)0x0) goto LAB_0007a7e6;
          bVar26 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)0x0,
                              *(UnityEngine_Object **)((int)(&pLVar41->klass)[(int)pLVar49] + 8),
                              (void *)0x0);
          uVar63 = CONCAT44(pUStack_ec,puStack_dc);
          if (bVar26) {
            pLVar41 = (LaserCannon *)pLVar39->range;
            if (pLVar41 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            pvVar32 = extraout_r1_00;
            pLVar42 = pLVar41;
            if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar63 = CONCAT44(pUStack_ec,puStack_dc);
              pLVar42 = (LaserCannon *)pLVar39->range;
              pvVar32 = extraout_r1_01;
              if (pLVar42 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            }
            if ((undefined1 *)pLVar42->lastAttackTime <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar32 = extraout_r1_02;
            }
            uVar63 = CONCAT44(pUStack_ec,puStack_dc);
            if ((&pLVar42->klass)[(int)pLVar49] == (void *)0x0) goto LAB_0007a7e6;
            Util::RelativeMatrix
                      ((UnityEngine_Matrix4x4 *)auStack_250,pvVar32,
                       *(UnityEngine_Transform **)((int)(&pLVar42->klass)[(int)pLVar49] + 0x10),
                       (UnityEngine_Transform *)pLVar39->hitForce,pvVar31);
            uVar63 = CONCAT44(pUStack_ec,puStack_dc);
            pvVar31 = (&pLVar41->klass)[(int)pLVar49];
            *(undefined4 *)((int)pvVar31 + 0x14) = auStack_250._0_4_;
            *(undefined4 *)((int)pvVar31 + 0x18) = auStack_250._4_4_;
            *(undefined4 *)((int)pvVar31 + 0x1c) = auStack_250._8_4_;
            *(LaserCannon **)((int)pvVar31 + 0x20) = pLStack_244;
            *(ulonglong *)((int)pvVar31 + 0x44) = CONCAT44(pTStack_21c,pUStack_220);
            *(ulonglong *)((int)pvVar31 + 0x4c) = CONCAT44(pTStack_214,pTStack_218);
            *(ulonglong *)((int)pvVar31 + 0x34) = CONCAT44(pTStack_22c,pTStack_230);
            *(ulonglong *)((int)pvVar31 + 0x3c) = CONCAT44(pUStack_224,pUStack_228);
            *(undefined8 *)((int)pvVar31 + 0x24) = CONCAT44(pLStack_23c,pLStack_240);
            *(ulonglong *)((int)pvVar31 + 0x2c) = CONCAT44(pLStack_234,pLStack_238);
            pLVar41 = (LaserCannon *)pLVar39->range;
            pLVar42 = (LaserCannon *)auStack_250;
            if ((undefined8 *)((int)pvVar31 + 0x24) == (undefined8 *)0x0 ||
                pLVar41 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar63 = CONCAT44(pUStack_ec,puStack_dc);
            if ((&pLVar41->klass)[(int)pLVar49] == (void *)0x0) goto LAB_0007a7e6;
            lhs_07.m30 = UStack_424.m30;
            lhs_07.m20 = UStack_424.m20;
            lhs_07.m01 = UStack_424.m01;
            lhs_07.m11 = UStack_424.m11;
            lhs_07.m21 = UStack_424.m21;
            lhs_07.m31 = UStack_424.m31;
            lhs_07.m02 = UStack_424.m02;
            lhs_07.m12 = UStack_424.m12;
            lhs_07.m22 = UStack_424.m22;
            lhs_07.m32 = UStack_424.m32;
            lhs_07.m03 = UStack_424.m03;
            lhs_07.m13 = UStack_424.m13;
            lhs_07.m23 = UStack_424.m23;
            lhs_07.m33 = UStack_424.m33;
            lhs_07.m10 = UStack_424.m10;
            lhs_07.m00 = UStack_424.m00;
            fVar54 = UStack_424.m01;
            fVar61 = UStack_424.m11;
            pvVar31 = (void *)UStack_424.m21;
            pvVar32 = (void *)UStack_424.m31;
            pvVar71 = (void *)UStack_424.m02;
            fVar53 = UStack_424.m12;
            pUVar37 = (UnityEngine_GameObject *)UStack_424.m22;
            pUVar50 = (UnityEngine_GameObject *)UStack_424.m32;
            pUVar79 = (UnityEngine_GameObject *)UStack_424.m03;
            pUVar67 = (UnityEngine_Camera *)UStack_424.m13;
            pTVar68 = (ThirdPersonStandardCameraScript *)UStack_424.m23;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_29c,(void *)0x0,lhs_07,
                       *(UnityEngine_Matrix4x4 *)((int)(&pLVar41->klass)[(int)pLVar49] + 0x14),
                       (void *)0x0);
            lStack_210 = CONCAT44(UStack_29c.m10,UStack_29c.m00);
            pLStack_204 = (LaserCannon *)UStack_29c.m30;
            pLStack_208 = (LaserCannon *)UStack_29c.m20;
            UVar56 = UnityEngine.Vector3::get_zero(&uStack_450,(void *)0x0);
            __this_10.m11 = 0.0;
            __this_10.m01 = (float)uStack_448;
            __this_10.m21 = fVar54;
            __this_10.m31 = fVar61;
            __this_10.m02 = (float)pvVar31;
            __this_10.m12 = (float)pvVar32;
            __this_10.m22 = (float)pvVar71;
            __this_10.m32 = fVar53;
            __this_10.m03 = (float)pUVar37;
            __this_10.m13 = (float)pUVar50;
            __this_10.m23 = (float)pUVar79;
            __this_10.m33 = (float)pUVar67;
            __this_10.m10 = (float)&lStack_210;
            __this_10.m00 = (float)&fStack_45c;
            __this_10.m20 = (float)(undefined4)uStack_450;
            __this_10.m30 = (float)uStack_450._4_4_;
            UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_10,UVar56,pTVar68);
            pUVar37 = pUStack_458;
            fVar54 = fStack_45c;
            uVar47 = *(undefined4 *)puVar11;
            pLVar51 = (LaserCannon *)pLVar39->bombRange;
            func_0x00e87108(uVar47);
            pLVar44 = (LaserCannon *)func_0x00e860a0(uVar47,3);
            uVar63 = CONCAT44(pUStack_ec,puStack_dc);
            pLVar41 = (LaserCannon *)pLVar39->range;
            pLVar42 = pLVar39;
            if (pLVar41 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar41->lastAttackTime <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar63 = CONCAT44(pUStack_ec,puStack_dc);
            if ((&pLVar41->klass)[(int)pLVar49] == (void *)0x0 || pLVar44 == (LaserCannon *)0x0)
            goto LAB_0007a7e6;
            pLVar41 = *(LaserCannon **)((int)(&pLVar41->klass)[(int)pLVar49] + 8);
            if (pLVar44->lastAttackTime == 0.0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar41 != (LaserCannon *)0x0) &&
               (iVar35 = func_0x00e87760(*(undefined4 *)((int)pLVar44->klass + 0x18),pLVar41->klass)
               , iVar35 == 0)) goto LAB_0007a7ea;
            pLVar44->hitParticles = (UnityEngine_GameObject *)pLVar41;
            fVar61 = pLVar39->range;
            if (fVar61 == 0.0) break;
            if (*(undefined1 **)((int)fVar61 + 0xc) <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar35 = *(int *)((int)fVar61 + (int)pLVar49 * 4);
            if (iVar35 == 0) break;
            pLVar41 = *(LaserCannon **)(iVar35 + 0xc);
            if ((uint)pLVar44->lastAttackTime < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar41 != (LaserCannon *)0x0) &&
               (iVar35 = func_0x00e87760(*(undefined4 *)((int)pLVar44->klass + 0x18),pLVar41->klass)
               , iVar35 == 0)) goto LAB_0007a7ea;
            pLVar44->projectile = (UnityEngine_GameObject *)pLVar41;
            fVar61 = pLVar39->range;
            if (fVar61 == 0.0) break;
            if (*(undefined1 **)((int)fVar61 + 0xc) <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar35 = *(int *)((int)fVar61 + (int)pLVar49 * 4);
            if (iVar35 == 0) break;
            pLVar41 = *(LaserCannon **)(iVar35 + 0x10);
            if ((uint)pLVar44->lastAttackTime < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar41 != (LaserCannon *)0x0) &&
               (iVar35 = func_0x00e87760(*(undefined4 *)((int)pLVar44->klass + 0x18),pLVar41->klass)
               , iVar35 == 0)) goto LAB_0007a7ea;
            pLVar44->cameraComponent = (UnityEngine_Camera *)pLVar41;
            if (pLVar51 == (LaserCannon *)0x0) break;
            func_0x00e97d5c(&UStack_2dc,4,pLVar51);
            (**(void **)UStack_2dc.m10)(UStack_2dc.m00,pLVar44,fVar54,pUVar37);
            fVar54 = pLVar39->range;
            if (fVar54 == 0.0) break;
            if (*(undefined1 **)((int)fVar54 + 0xc) <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar35 = *(int *)((int)fVar54 + (int)pLVar49 * 4);
            if (iVar35 != 0) {
              fVar54 = pLVar39->range;
            }
            if (iVar35 == 0 || fVar54 == 0.0) break;
            pUVar43 = *(UnityEngine_Transform **)(iVar35 + 0x10);
            if (*(undefined1 **)((int)fVar54 + 0xc) <= pLVar52) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar35 = *(int *)((int)fVar54 + (int)pLVar49 * 4);
            if (iVar35 == 0) break;
            lhs_08.m30 = UStack_424.m30;
            lhs_08.m20 = UStack_424.m20;
            lhs_08.m01 = UStack_424.m01;
            lhs_08.m11 = UStack_424.m11;
            lhs_08.m21 = UStack_424.m21;
            lhs_08.m31 = UStack_424.m31;
            lhs_08.m02 = UStack_424.m02;
            lhs_08.m12 = UStack_424.m12;
            lhs_08.m22 = UStack_424.m22;
            lhs_08.m32 = UStack_424.m32;
            lhs_08.m03 = UStack_424.m03;
            lhs_08.m13 = UStack_424.m13;
            lhs_08.m23 = UStack_424.m23;
            lhs_08.m33 = UStack_424.m33;
            lhs_08.m10 = UStack_424.m10;
            lhs_08.m00 = UStack_424.m00;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_2dc,(void *)0x0,lhs_08,*(UnityEngine_Matrix4x4 *)(iVar35 + 0x14),
                       (void *)0x0);
            pLVar44 = (LaserCannon *)UStack_2dc.m31;
            m_01.m01 = UStack_2dc.m30;
            m_01.m30 = UStack_2dc.m20;
            m_01.m11 = UStack_2dc.m01;
            m_01.m21 = UStack_2dc.m11;
            m_01.m31 = UStack_2dc.m21;
            m_01.m02 = UStack_2dc.m31;
            m_01.m12 = UStack_2dc.m02;
            m_01.m22 = UStack_2dc.m12;
            m_01.m32 = UStack_2dc.m22;
            m_01.m03 = UStack_2dc.m32;
            m_01.m13 = UStack_2dc.m03;
            m_01.m23 = UStack_2dc.m13;
            m_01.m33 = UStack_2dc.m23;
            m_01.m10 = UStack_2dc.m00;
            m_01.m00 = UStack_2dc.m32;
            m_01.m20 = UStack_2dc.m10;
            value_05 = Util::QuaternionFromMatrix(apvStack_46c,m_01,(void *)UStack_2dc.m33);
            if (pUVar43 == (UnityEngine_Transform *)0x0) break;
            pLVar42 = (LaserCannon *)0x0;
            pvVar31 = pvStack_460;
            UnityEngine.Transform::set_rotation(pUVar43,value_05,apvStack_46c[0]);
          }
        }
      }
      pLVar41 = (LaserCannon *)pLVar39->range;
      pLVar49 = (LaserCannon *)((int)&pLVar49->klass + 1);
    } while (pLVar41 != (LaserCannon *)0x0);
  }
  value_05.x = (float)func_0x00e899f0();
  value_05.y = (float)extraout_var_08._0_4_;
  value_05.z = (float)extraout_var_08._4_4_;
  value_05.w = (float)extraout_var_08._8_4_;
LAB_0007a736:
  return value_05.x;
}
