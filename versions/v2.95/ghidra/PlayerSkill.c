// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float PlayerSkill__GetSkill (PlayerSkill_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x5d3c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlayerSkill::GetSkill(PlayerSkill *__this,int sType,void *method)

{
  void *pvVar1;
  bool bVar2;
  System_String *path;
  UnityEngine_Object *pUVar3;
  UnityEngine_Animation *pUVar4;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar5;
  undefined4 uVar6;
  UserState *__this_02;
  void *pvVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *__this_04;
  undefined **ppuVar9;
  int iVar10;
  undefined4 uVar11;
  int extraout_r1;
  UnityEngine_GameObject *playerObject;
  System_String *pSVar12;
  int extraout_r2;
  void *method_00;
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
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  undefined4 unaff_r8;
  float extraout_s0;
  float fVar14;
  undefined8 uVar15;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  int iStack_cc;
  void *pvStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->skills != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    iVar10 = (*(code *)*puStack_10)(iStack_14,sType);
    __this = (PlayerSkill *)0x0;
    if (iVar10 != 0) {
      return extraout_s0;
    }
  }
  uVar15 = func_0x00e899f0(__this);
  playerObject = (UnityEngine_GameObject *)((ulonglong)uVar15 >> 0x20);
  uStack_18 = 0x613f5;
  pvVar7 = extraout_r3_46;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3d0 == '\0') {
    uVar11 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar11;
    uVar11 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar11;
    uVar11 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar11;
    uVar11 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar11;
    uVar11 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar11;
    uVar11 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar11;
    uVar11 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar11;
    uVar11 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar11;
    uVar11 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar11;
    uVar11 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar11;
    uVar11 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar11;
    uVar11 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar11;
    uVar11 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar11;
    uVar11 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar11;
    uVar11 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar11;
    uVar11 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar11;
    uVar11 = func_0x00e8f1d0(0x110);
    *(undefined4 *)PTR_DAT_0127cf00 = uVar11;
    uVar11 = func_0x00e8f1d0(0x111);
    *(undefined4 *)PTR_DAT_0127cf04 = uVar11;
    uVar11 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar11;
    uVar11 = func_0x00e8f1d0(0x112);
    *(undefined4 *)PTR_DAT_0127cf08 = uVar11;
    cRam0141c3d0 = '\x01';
    pvVar7 = extraout_r3_47;
  }
  *(undefined4 *)((int)uVar15 + 8) = 0;
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,playerObject,
             pvVar7);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,playerObject,
             method_44);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,playerObject,
             method_45);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,playerObject,
             method_46);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,playerObject,
             method_47);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,playerObject,
             method_48);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,playerObject,
             method_49);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,playerObject,
             method_50);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,playerObject,
             method_51);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,playerObject,
             method_52);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,playerObject,
             method_53);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,playerObject,
             method_54);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,playerObject,
             method_55);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,playerObject,
             method_56);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,playerObject,
             method_57);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,playerObject,
             method_58);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cee0,*(System_String **)PTR_DAT_0127cee0,playerObject,
             method_59);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cf00,*(System_String **)PTR_DAT_0127cf00,playerObject,
             method_60);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cf04,*(System_String **)PTR_DAT_0127cf04,playerObject,
             method_61);
  AvatarBuilder::AddAnimation
            ((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,playerObject,
             method_62);
  pSVar12 = *(System_String **)PTR_DAT_0127cf08;
  if (cRam0141c3c8 == '\0') {
    unaff_r8 = 1;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    uVar11 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar11;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,pSVar12,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar3;
  }
  if ((((playerObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_animation(playerObject,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,pSVar12,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar5 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar4 != (UnityEngine_Animation *)0x0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar5,pSVar12,0);
    }
    ppiStack_34 = (int **)0x0;
    fVar14 = (float)(*pcRam01423dfc)(pUVar4,pUVar5,pSVar12,0x80000000);
    return fVar14;
  }
  uVar15 = func_0x00e899f0();
  pUStack_d0 = (UnityEngine_GameObject *)((ulonglong)uVar15 >> 0x20);
  uStack_30 = 0x5fe7b;
  pppiStack_a4 = &ppiStack_34;
  puStack_9c = auStack_120;
  uVar11 = 0x141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bb0;
  puStack_a0 = &UNK_000607c1;
  iStack_cc = extraout_r2;
  ppiStack_34 = &piStack_1c;
  func_0x00e0bfbc(auStack_c4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar6;
    bRam0141c3cc = 1;
  }
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  __this_02 = *(UserState **)((int)uVar15 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  uVar11 = 0xffffffff;
  uStack_c0 = 0xffffffff;
  pvVar7 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  uStack_c0 = 0xffffffff;
  pvStack_c8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  uStack_c0 = 0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_c8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar7 != (void *)0x0) {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_100,pvVar7);
    uStack_f0 = uStack_100;
    uStack_ec = uStack_fc;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    puStack_114 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_118 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_11c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      uStack_c0 = 6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f0,(void *)*puStack_114);
      if (!bVar2) break;
      uStack_c0 = 7;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f0,(void *)*puStack_118);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_e0,6);
      uStack_c0 = 3;
      iVar10 = (*(code *)*puStack_dc)(uStack_e0);
      if (pvStack_c8 == (void *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        iVar10 = extraout_r1;
      }
      uStack_c0 = 5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_c8,iVar10,(void *)*puStack_11c);
    }
    unaff_r8 = 0;
    uVar11 = 1;
    uVar13 = 0xffffffff;
    uStack_110 = uStack_f0;
    uStack_10c = uStack_ec;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_c0 = 0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar10 == 0) goto LAB_000613b0;
    uStack_c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(uStack_d8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_cc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_cc + 0x48);
    }
    if (iStack_cc != 0 && __this_03 != (PlayerSkill *)0x0) {
      uVar11 = 0xffffffff;
      uStack_c0 = 0xffffffff;
      GetSkill(__this_03,0x1b,method_00);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_d0,
                 method_01);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_d0,
                 method_02);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_d0,
                 method_03);
      pvVar7 = method_04;
      if (0.0 < extraout_r0) {
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,pUStack_d0,
                   method_04);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,pUStack_d0,
                   method_05);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,pUStack_d0,
                   method_06);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,pUStack_d0,
                   method_07);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,pUStack_d0,
                   method_08);
        pvVar7 = extraout_r3;
      }
      pvVar1 = pvStack_c8;
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_d0,
                 pvVar7);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation
                ((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_d0,
                 method_09);
      if (pvVar1 != (void *)0x0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,1);
        pvVar7 = extraout_r3_00;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x17);
          pvVar7 = extraout_r3_01;
          if (iVar10 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,8);
          pvVar7 = extraout_r3_02;
          if (iVar10 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,5);
          pvVar7 = extraout_r3_03;
          if (iVar10 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,7);
          pvVar7 = extraout_r3_04;
          if (iVar10 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            pSVar12 = *(System_String **)PTR_DAT_0127cdf8;
            __this_04 = (AvatarBuilder *)0xffffffff;
            pvVar7 = method_10;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                       pUStack_d0,method_10);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                       pUStack_d0,method_11);
            pSVar12 = *(System_String **)PTR_DAT_0127cdf4;
            __this_04 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar7 = extraout_r3_05;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(__this_04,pSVar12,pUStack_d0,pvVar7);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,2);
        pvVar7 = extraout_r3_06;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,4);
          pvVar7 = extraout_r3_07;
          if (iVar10 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x18);
          pvVar7 = extraout_r3_08;
          if (iVar10 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xf);
          pvVar7 = extraout_r3_09;
          if (iVar10 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x14);
          pvVar7 = extraout_r3_10;
          if (iVar10 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x2b);
          pvVar7 = extraout_r3_11;
          if (iVar10 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                       pUStack_d0,method_12);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                       pUStack_d0,method_14);
            ppuVar9 = &PTR_DAT_0127ce14;
            pvVar7 = extraout_r3_13;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                       pUStack_d0,method_12);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                       pUStack_d0,method_13);
            ppuVar9 = &PTR_DAT_0127ce08;
            pvVar7 = extraout_r3_12;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,3);
        pvVar7 = extraout_r3_14;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xe);
          pvVar7 = extraout_r3_15;
          if (iVar10 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                       pUStack_d0,method_15);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                       pUStack_d0,method_17);
            ppuVar9 = &PTR_DAT_0127ce30;
            pvVar7 = extraout_r3_17;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                       pUStack_d0,method_15);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                       pUStack_d0,method_16);
            ppuVar9 = &PTR_DAT_0127ce24;
            pvVar7 = extraout_r3_16;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xc);
        pvVar7 = extraout_r3_18;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x10);
          pvVar7 = extraout_r3_19;
          if (iVar10 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                       pUStack_d0,method_18);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                       pUStack_d0,method_22);
            ppuVar9 = &PTR_DAT_0127ce54;
            pvVar7 = extraout_r3_21;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                       pUStack_d0,method_18);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                       pUStack_d0,method_19);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                       pUStack_d0,method_20);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                       pUStack_d0,method_21);
            ppuVar9 = &PTR_DAT_0127ce48;
            pvVar7 = extraout_r3_20;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,4);
        pvVar7 = extraout_r3_22;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x18);
          pvVar7 = extraout_r3_23;
          if (iVar10 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xf);
          pvVar7 = extraout_r3_24;
          if (iVar10 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x14);
          pvVar7 = extraout_r3_25;
          if (iVar10 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x2b);
          pvVar7 = extraout_r3_26;
          if (iVar10 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce5c;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_d0,method_23);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xe);
        if (iVar10 == 1) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                     pUStack_d0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce68;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_d0,method_25);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,8);
        if (iVar10 == 1) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                     pUStack_d0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce74;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,
                     method_27);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,9);
        pvVar7 = extraout_r3_27;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xd);
          pvVar7 = extraout_r3_28;
          if (iVar10 != 0) goto LAB_00060faa;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x2a);
          pvVar7 = extraout_r3_29;
          if (iVar10 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                       pUStack_d0,method_28);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                       pUStack_d0,method_30);
            ppuVar9 = &PTR_DAT_0127ce94;
            pvVar7 = extraout_r3_31;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                       pUStack_d0,method_28);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                       pUStack_d0,method_29);
            ppuVar9 = &PTR_DAT_0127ce88;
            pvVar7 = extraout_r3_30;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,10);
        pvVar7 = extraout_r3_32;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x13);
          pvVar7 = extraout_r3_33;
          if (iVar10 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                       pUStack_d0,method_31);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                       pUStack_d0,method_33);
            ppuVar9 = &PTR_DAT_0127ceb0;
            pvVar7 = extraout_r3_35;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                       pUStack_d0,method_31);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                       pUStack_d0,method_32);
            ppuVar9 = &PTR_DAT_0127cea4;
            pvVar7 = extraout_r3_34;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,0xb);
        pvVar7 = extraout_r3_36;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x15);
          pvVar7 = extraout_r3_37;
          if (iVar10 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                     pUStack_d0,pvVar7);
          if (extraout_r0 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                       pUStack_d0,method_34);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                       pUStack_d0,method_37);
            ppuVar9 = &PTR_DAT_0127ced0;
            pvVar7 = extraout_r3_39;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                       pUStack_d0,method_34);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                       pUStack_d0,method_35);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation
                      ((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                       pUStack_d0,method_36);
            ppuVar9 = &PTR_DAT_0127cec4;
            pvVar7 = extraout_r3_38;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7)
          ;
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
        uStack_c0 = 0xffffffff;
        iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x11);
        pvVar7 = extraout_r3_40;
        if (iVar10 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
          uStack_c0 = 0xffffffff;
          iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x12);
          pvVar7 = extraout_r3_41;
          if (iVar10 == 0) {
            uStack_c0 = 0xffffffff;
            func_0x00e97d5c(&uStack_d8,8,pvStack_c8);
            uStack_c0 = 0xffffffff;
            iVar10 = (*(code *)*puStack_d4)(uStack_d8,0x29);
            pvVar7 = extraout_r3_42;
            if (iVar10 != 1) goto LAB_00061314;
          }
        }
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,pUStack_d0,
                   pvVar7);
        if (extraout_r0 <= 0.0) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                     pUStack_d0,method_38);
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                     pUStack_d0,method_40);
          ppuVar9 = &PTR_DAT_0127ceec;
          pvVar7 = extraout_r3_44;
        }
        else {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                     pUStack_d0,method_38);
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation
                    ((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                     pUStack_d0,method_39);
          ppuVar9 = &PTR_DAT_0127cee0;
          pvVar7 = extraout_r3_43;
        }
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_d0,pvVar7);
        pvVar7 = extraout_r3_45;
LAB_00061314:
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,pUStack_d0,
                   pvVar7);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,pUStack_d0,
                   method_41);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,pUStack_d0,
                   method_42);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation
                  ((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,pUStack_d0,
                   method_43);
        fVar14 = (float)func_0x00e0bfa4(auStack_c4);
        return fVar14;
      }
    }
LAB_00061396:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_c0 = uVar11;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  uStack_c0 = uVar13;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  fVar14 = (float)func_0x00047c54(unaff_r8);
  return fVar14;
}



// void PlayerSkill___ctor (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x70fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::_ctor(PlayerSkill *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c5d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    method = PTR_DAT_0127cbb4;
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c5d8 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  return;
}



// void PlayerSkill__CreateSkills (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x72dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::CreateSkills(PlayerSkill *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  undefined *extraout_r1;
  int extraout_r1_00;
  void *extraout_r2;
  void *pvVar4;
  int extraout_r2_00;
  int iVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  PlayerSkill *pPStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c5dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    method = PTR_DAT_0127cc98;
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c5dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc98;
  iVar5 = 0;
  while( true ) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1,method);
    System.Object::_ctor(__this_00,(void *)0x0);
    pvVar4 = extraout_r2;
    if (__this_00 != (void *)0x0) {
      *(int *)((int)__this_00 + 8) = iVar5;
      *(undefined4 *)((int)__this_00 + 0xc) = 0;
      pvVar4 = __this->skills;
    }
    if (__this_00 == (void *)0x0 || pvVar4 == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x16);
    (*(code *)*uStack_24)(uStack_28,__this_00);
    iVar5 = iVar5 + 1;
    method = extraout_r1;
    if (0x39 < iVar5) {
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x76e39;
  puStack_34 = puVar1;
  iVar5 = extraout_r2_00;
  if (extraout_r1_00 != 0) {
    iVar5 = *(int *)(iVar3 + 8);
  }
  uVar2 = extraout_s0;
  pPStack_38 = __this;
  iStack_30 = (int)register0x00000054 + -8;
  if (extraout_r1_00 != 0 && iVar5 != 0) {
    uVar2 = *(undefined4 *)(extraout_r1_00 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar2);
    bVar6 = iVar5 != 0;
    uVar2 = extraout_s0_00;
    if (bVar6) {
      uVar2 = *(undefined4 *)(extraout_r1_00 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar6) {
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar2),2);
    uVar2 = (undefined4)uVar7;
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    if (bVar6) {
      return;
    }
  }
  func_0x00e899f0(uVar2);
  return;
}



// void PlayerSkill__AddSkill (PlayerSkill_o* __this, Skill_o* skill, const MethodInfo* method);
// RVA 0x72e38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::AddSkill(PlayerSkill *__this,Skill *skill,void *method)

{
  int iVar1;
  bool bVar2;
  float extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (skill != (Skill *)0x0) {
    method = __this->skills;
  }
  if (skill != (Skill *)0x0 && method != (void *)0x0) {
    iVar1 = skill->skillType;
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,iVar1);
    bVar2 = iVar1 != 0;
    fVar3 = extraout_s0;
    if (bVar2) {
      fVar3 = skill->data;
    }
    uVar5 = extraout_s2;
    if (bVar2) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uVar5),CONCAT44(extraout_s1,fVar3),2);
    *(int *)(iVar1 + 0xc) = (int)uVar4;
    if (bVar2) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// System_String_o* PlayerSkill__ToString (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x7ae80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlayerSkill::ToString(PlayerSkill *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *args;
  undefined4 *puVar9;
  uint extraout_r1;
  System_String *pSVar10;
  int iVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
    uVar7 = func_0x00e8f1d0(0x182);
    cRam0141c5e0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0c8 = uVar7;
  }
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  puVar6 = PTR_DAT_0127d0c8;
  puVar5 = PTR_DAT_0127cc9c;
  puVar4 = PTR_DAT_0127c47c;
  puVar2 = PTR_DAT_0127c378;
  puVar1 = PTR_DAT_0127c370;
  iVar11 = 0;
  pSVar10 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
  while( true ) {
    uVar7 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar7);
    args = (int *)func_0x00e860a0(uVar7,5);
    if (args == (int *)0x0) break;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar10 != (System_String *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar8 == 0))
    goto LAB_0007f11a;
    args[4] = (int)pSVar10;
    if (__this->skills == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_2c = *(undefined4 *)(iVar8 + 8);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_2c);
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0007f11a;
    args[5] = (int)puVar9;
    if ((uint)args[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar4;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar4;
    }
    args[6] = iVar8;
    if (__this->skills == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    puVar9 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_30);
    if ((uint)args[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar9 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9), iVar8 == 0))
    goto LAB_0007f11a;
    args[7] = (int)puVar9;
    if ((uint)args[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar9 = *(undefined4 **)puVar6;
    if (puVar9 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar9);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar6;
    }
    args[8] = iVar8;
    iVar8 = *(int *)puVar3;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat((void *)0x0,args,(void *)0x0);
    iVar11 = iVar11 + 1;
    if (0x39 < iVar11) {
      return pSVar10;
    }
  }
  func_0x00e899f0();
LAB_0007f11a:
  func_0x00e89c8c();
  func_0x00047c54();
  if ((int)extraout_r1 < 0x2e) {
    if (extraout_r1 < 0x13) {
      return (System_String *)(uint)((1 << (extraout_r1 & 0xff) & 0x65bbfU) != 0);
    }
  }
  else if (extraout_r1 == 0x2e) {
    return (System_String *)0x1;
  }
  return (System_String *)0x0;
}



// bool PlayerSkill__HasSign (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::HasSign(PlayerSkill *__this,int type,void *method)

{
  if (type < 0x2e) {
    if ((uint)type < 0x13) {
      return (1 << (type & 0xffU) & 0x65bbfU) != 0;
    }
  }
  else if (type == 0x2e) {
    return true;
  }
  return false;
}



// bool PlayerSkill__IsPercetage (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerSkill::IsPercetage(PlayerSkill *__this,int type,void *method)

{
  if (type < 0x35) {
    if (0x2b < type) {
      if (type == 0x2c) {
        return true;
      }
      return false;
    }
    if (((uint)type < 0x1e) && ((1 << (type & 0xffU) & 0x3006f57aU) != 0)) {
      return true;
    }
  }
  else if (type == 0x35) {
    return true;
  }
  return false;
}



