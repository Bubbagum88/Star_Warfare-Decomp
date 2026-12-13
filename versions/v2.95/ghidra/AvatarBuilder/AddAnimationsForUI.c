// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x5d3f4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimationsForUI
               (AvatarBuilder *__this,UnityEngine_GameObject *player,void *method)

{
  void *pvVar1;
  bool bVar2;
  System_String *path;
  UnityEngine_Object *pUVar3;
  UnityEngine_Animation *pUVar4;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar5;
  UserState *__this_02;
  void *pvVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *__this_04;
  undefined **ppuVar9;
  undefined4 uVar10;
  int extraout_r1;
  System_String *pSVar11;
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
  void *in_r3;
  void *extraout_r3_46;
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
  byte *pbVar12;
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  undefined1 auStack_b4 [4];
  byte *pbStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined4 *puStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_20;
  
  if (cRam0141c3d0 == '\0') {
    uVar10 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar10;
    uVar10 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar10;
    uVar10 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar10;
    uVar10 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar10;
    uVar10 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar10;
    uVar10 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar10;
    uVar10 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar10;
    uVar10 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar10;
    uVar10 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar10;
    uVar10 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar10;
    uVar10 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar10;
    uVar10 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar10;
    uVar10 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar10;
    uVar10 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar10;
    uVar10 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x110);
    *(undefined4 *)PTR_DAT_0127cf00 = uVar10;
    uVar10 = func_0x00e8f1d0(0x111);
    *(undefined4 *)PTR_DAT_0127cf04 = uVar10;
    uVar10 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar10;
    uVar10 = func_0x00e8f1d0(0x112);
    *(undefined4 *)PTR_DAT_0127cf08 = uVar10;
    cRam0141c3d0 = '\x01';
    in_r3 = extraout_r3_46;
  }
  __this->lastUserState = (UserState *)0x0;
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,player,in_r3);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,player,
               method_44);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,player,
               method_45);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,player,
               method_46);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,player,
               method_47);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,player,
               method_48);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,player,
               method_49);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,player,
               method_50);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,player,
               method_51);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,player,
               method_52);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,player,
               method_53);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,player,
               method_54);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,player,
               method_55);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,player,
               method_56);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,player,
               method_57);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,player,
               method_58);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cee0,*(System_String **)PTR_DAT_0127cee0,player,
               method_59);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cf00,*(System_String **)PTR_DAT_0127cf00,player,
               method_60);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cf04,*(System_String **)PTR_DAT_0127cf04,player,
               method_61);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,player,
               method_62);
  pSVar11 = *(System_String **)PTR_DAT_0127cf08;
  if (cRam0141c3c8 == '\0') {
    unaff_r8 = 1;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar10;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,pSVar11,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar3;
  }
  if ((((player != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_animation(player,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,pSVar11,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar5 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar4 != (UnityEngine_Animation *)0x0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar5,pSVar11,0);
    }
    uStack_20 = 0;
    (*pcRam01423dfc)(pUVar4,pUVar5,pSVar11,0x80000000);
    return;
  }
  uVar14 = func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)((ulonglong)uVar14 >> 0x20);
  puStack_94 = &uStack_20;
  puStack_8c = auStack_110;
  pbVar12 = &bRam0141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257bb0;
  puStack_90 = &UNK_000607c1;
  iStack_bc = extraout_r2;
  uStack_20 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_b4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar10;
    bRam0141c3cc = 1;
  }
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  __this_02 = *(UserState **)((int)uVar14 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar12 = (byte *)0xffffffff;
  pbStack_b0 = (byte *)0xffffffff;
  pvVar6 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_b0 = (byte *)0xffffffff;
  pvStack_b8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_b0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_b8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar6 != (void *)0x0) {
    pbStack_b0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f0,pvVar6);
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    puStack_104 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_108 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_10c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_b0 = (byte *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,(void *)*puStack_104);
      if (!bVar2) break;
      pbStack_b0 = (byte *)0x7;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e0,(void *)*puStack_108);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_b0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_b0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_d0,6);
      pbStack_b0 = (byte *)0x3;
      iVar8 = (*(code *)*puStack_cc)(uStack_d0);
      if (pvStack_b8 == (void *)0x0) {
        pbStack_b0 = (byte *)0x4;
        func_0x00e899f0();
        iVar8 = extraout_r1;
      }
      pbStack_b0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_b8,iVar8,(void *)*puStack_10c);
    }
    unaff_r8 = 0;
    pbVar12 = (byte *)0x1;
    uVar13 = 0xffffffff;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    pbStack_b0 = (byte *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar8 == 0) goto LAB_000613b0;
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_b0 = (byte *)0xffffffff;
    (*(code *)*puStack_c4)(uStack_c8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_bc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_bc + 0x48);
    }
    if (iStack_bc != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar12 = (byte *)0xffffffff;
      pbStack_b0 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_c0,
                   method_01);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_c0,
                   method_02);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_c0,
                   method_03);
      pvVar6 = method_04;
      if (0.0 < extraout_r0) {
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_c0,method_04);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_c0,method_05);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_c0,method_06);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_c0,method_07);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_c0,method_08);
        pvVar6 = extraout_r3;
      }
      pvVar1 = pvStack_b8;
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_c0,
                   pvVar6);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_c0,
                   method_09);
      if (pvVar1 != (void *)0x0) {
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,1);
        pvVar6 = extraout_r3_00;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x17);
          pvVar6 = extraout_r3_01;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,8);
          pvVar6 = extraout_r3_02;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,5);
          pvVar6 = extraout_r3_03;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,7);
          pvVar6 = extraout_r3_04;
          if (iVar8 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pSVar11 = *(System_String **)PTR_DAT_0127cdf8;
            __this_04 = (AvatarBuilder *)0xffffffff;
            pvVar6 = method_10;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_c0,method_10);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_c0,method_11);
            pSVar11 = *(System_String **)PTR_DAT_0127cdf4;
            __this_04 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar6 = extraout_r3_05;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(__this_04,pSVar11,pUStack_c0,pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,2);
        pvVar6 = extraout_r3_06;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,4);
          pvVar6 = extraout_r3_07;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar6 = extraout_r3_08;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar6 = extraout_r3_09;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar6 = extraout_r3_10;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar6 = extraout_r3_11;
          if (iVar8 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_c0,method_14);
            ppuVar9 = &PTR_DAT_0127ce14;
            pvVar6 = extraout_r3_13;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_c0,method_13);
            ppuVar9 = &PTR_DAT_0127ce08;
            pvVar6 = extraout_r3_12;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,3);
        pvVar6 = extraout_r3_14;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xe);
          pvVar6 = extraout_r3_15;
          if (iVar8 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_c0,method_17);
            ppuVar9 = &PTR_DAT_0127ce30;
            pvVar6 = extraout_r3_17;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_c0,method_16);
            ppuVar9 = &PTR_DAT_0127ce24;
            pvVar6 = extraout_r3_16;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xc);
        pvVar6 = extraout_r3_18;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x10);
          pvVar6 = extraout_r3_19;
          if (iVar8 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_c0,method_22);
            ppuVar9 = &PTR_DAT_0127ce54;
            pvVar6 = extraout_r3_21;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_c0,method_19);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_c0,method_20);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_c0,method_21);
            ppuVar9 = &PTR_DAT_0127ce48;
            pvVar6 = extraout_r3_20;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,4);
        pvVar6 = extraout_r3_22;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar6 = extraout_r3_23;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar6 = extraout_r3_24;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar6 = extraout_r3_25;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar6 = extraout_r3_26;
          if (iVar8 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce5c;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_c0,method_23)
          ;
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xe);
        if (iVar8 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_c0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce68;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_c0,method_25)
          ;
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,8);
        if (iVar8 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_c0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce74;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       method_27);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,9);
        pvVar6 = extraout_r3_27;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xd);
          pvVar6 = extraout_r3_28;
          if (iVar8 != 0) goto LAB_00060faa;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2a);
          pvVar6 = extraout_r3_29;
          if (iVar8 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_c0,method_30);
            ppuVar9 = &PTR_DAT_0127ce94;
            pvVar6 = extraout_r3_31;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_c0,method_29);
            ppuVar9 = &PTR_DAT_0127ce88;
            pvVar6 = extraout_r3_30;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,10);
        pvVar6 = extraout_r3_32;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x13);
          pvVar6 = extraout_r3_33;
          if (iVar8 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_c0,method_33);
            ppuVar9 = &PTR_DAT_0127ceb0;
            pvVar6 = extraout_r3_35;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_c0,method_32);
            ppuVar9 = &PTR_DAT_0127cea4;
            pvVar6 = extraout_r3_34;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xb);
        pvVar6 = extraout_r3_36;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x15);
          pvVar6 = extraout_r3_37;
          if (iVar8 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_c0,method_37);
            ppuVar9 = &PTR_DAT_0127ced0;
            pvVar6 = extraout_r3_39;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_c0,method_35);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_c0,method_36);
            ppuVar9 = &PTR_DAT_0127cec4;
            pvVar6 = extraout_r3_38;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x11);
        pvVar6 = extraout_r3_40;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x12);
          pvVar6 = extraout_r3_41;
          if (iVar8 == 0) {
            pbStack_b0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
            pbStack_b0 = (byte *)0xffffffff;
            iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x29);
            pvVar6 = extraout_r3_42;
            if (iVar8 != 1) goto LAB_00061314;
          }
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_c0,pvVar6);
        if (extraout_r0 <= 0.0) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_c0,method_40);
          ppuVar9 = &PTR_DAT_0127ceec;
          pvVar6 = extraout_r3_44;
        }
        else {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_c0,method_39);
          ppuVar9 = &PTR_DAT_0127cee0;
          pvVar6 = extraout_r3_43;
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,pvVar6)
        ;
        pvVar6 = extraout_r3_45;
LAB_00061314:
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_c0,pvVar6);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_c0,method_41);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_c0,method_42);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_c0,method_43);
        func_0x00e0bfa4(auStack_b4);
        return;
      }
    }
LAB_00061396:
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_b0 = pbVar12;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_b0 = (byte *)uVar13;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00047c54(unaff_r8);
  return;
}
