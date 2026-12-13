// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AvatarBuilder__AddAnimations (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, Player_o* p, const MethodInfo* method);
// RVA 0x5be7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimations
               (AvatarBuilder *__this,UnityEngine_GameObject *player,Player *p,void *method)

{
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  PlayerSkill *__this_00;
  float extraout_r0;
  AvatarBuilder *__this_01;
  undefined **ppuVar7;
  int extraout_r1;
  System_String *name;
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
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar8 = 0x141c3cc;
  uVar9 = (uint)bRam0141c3cc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bb0;
  puStack_70 = &UNK_000607c1;
  pUStack_a0 = player;
  pPStack_9c = p;
  func_0x00e0bfbc(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar3;
    bRam0141c3cc = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if (__this->lastUserState == (UserState *)0x0) goto LAB_00061396;
  uVar8 = 0xffffffff;
  uStack_90 = 0xffffffff;
  pvVar4 = UserState::GetBattleWeapons(__this->lastUserState,(void *)0x0);
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_98,*(void **)PTR_DAT_0127cb4c);
  if (pvVar4 != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,pvVar4);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_ec = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      uStack_90 = 6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar2) break;
      uStack_90 = 7;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c0,(void *)*puStack_e8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_b0,6);
      uStack_90 = 3;
      iVar6 = (*(code *)*puStack_ac)(uStack_b0);
      if (pvStack_98 == (void *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      uStack_90 = 5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_98,iVar6,(void *)*puStack_ec);
    }
    unaff_r8 = 0;
    uVar8 = 1;
    uVar9 = 0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 == 0) goto LAB_000613b0;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    __this_00 = (PlayerSkill *)0x0;
    if (pPStack_9c != (Player *)0x0) {
      __this_00 = pPStack_9c->playerSkill;
    }
    if (pPStack_9c != (Player *)0x0 && __this_00 != (PlayerSkill *)0x0) {
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      PlayerSkill::GetSkill(__this_00,0x1b,method_00);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_a0,
                   method_01);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_a0,
                   method_02);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_a0,
                   method_03);
      pvVar4 = method_04;
      if (0.0 < extraout_r0) {
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_a0,method_04);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_a0,method_05);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_a0,method_06);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_a0,method_07);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_a0,method_08);
        pvVar4 = extraout_r3;
      }
      pvVar1 = pvStack_98;
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_a0,
                   pvVar4);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_a0,
                   method_09);
      if (pvVar1 != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,1);
        pvVar4 = extraout_r3_00;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x17);
          pvVar4 = extraout_r3_01;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,8);
          pvVar4 = extraout_r3_02;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,5);
          pvVar4 = extraout_r3_03;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,7);
          pvVar4 = extraout_r3_04;
          if (iVar6 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            name = *(System_String **)PTR_DAT_0127cdf8;
            __this_01 = (AvatarBuilder *)0xffffffff;
            pvVar4 = method_10;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_a0,method_10);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_a0,method_11);
            name = *(System_String **)PTR_DAT_0127cdf4;
            __this_01 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar4 = extraout_r3_05;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(__this_01,name,pUStack_a0,pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,2);
        pvVar4 = extraout_r3_06;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,4);
          pvVar4 = extraout_r3_07;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          pvVar4 = extraout_r3_08;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          pvVar4 = extraout_r3_09;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          pvVar4 = extraout_r3_10;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          pvVar4 = extraout_r3_11;
          if (iVar6 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_a0,method_12);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_a0,method_14);
            ppuVar7 = &PTR_DAT_0127ce14;
            pvVar4 = extraout_r3_13;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_a0,method_12);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_a0,method_13);
            ppuVar7 = &PTR_DAT_0127ce08;
            pvVar4 = extraout_r3_12;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,3);
        pvVar4 = extraout_r3_14;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xe);
          pvVar4 = extraout_r3_15;
          if (iVar6 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_a0,method_15);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_a0,method_17);
            ppuVar7 = &PTR_DAT_0127ce30;
            pvVar4 = extraout_r3_17;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_a0,method_15);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_a0,method_16);
            ppuVar7 = &PTR_DAT_0127ce24;
            pvVar4 = extraout_r3_16;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xc);
        pvVar4 = extraout_r3_18;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x10);
          pvVar4 = extraout_r3_19;
          if (iVar6 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_a0,method_18);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_a0,method_22);
            ppuVar7 = &PTR_DAT_0127ce54;
            pvVar4 = extraout_r3_21;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_a0,method_18);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_a0,method_19);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_a0,method_20);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_a0,method_21);
            ppuVar7 = &PTR_DAT_0127ce48;
            pvVar4 = extraout_r3_20;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,4);
        pvVar4 = extraout_r3_22;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          pvVar4 = extraout_r3_23;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          pvVar4 = extraout_r3_24;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          pvVar4 = extraout_r3_25;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          pvVar4 = extraout_r3_26;
          if (iVar6 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce5c;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar7,pUStack_a0,method_23)
          ;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xe);
        if (iVar6 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_a0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce68;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar7,pUStack_a0,method_25)
          ;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,8);
        if (iVar6 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_a0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce74;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       method_27);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,9);
        pvVar4 = extraout_r3_27;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xd);
          pvVar4 = extraout_r3_28;
          if (iVar6 != 0) goto LAB_00060faa;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2a);
          pvVar4 = extraout_r3_29;
          if (iVar6 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_a0,method_28);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_a0,method_30);
            ppuVar7 = &PTR_DAT_0127ce94;
            pvVar4 = extraout_r3_31;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_a0,method_28);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_a0,method_29);
            ppuVar7 = &PTR_DAT_0127ce88;
            pvVar4 = extraout_r3_30;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,10);
        pvVar4 = extraout_r3_32;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x13);
          pvVar4 = extraout_r3_33;
          if (iVar6 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_a0,method_31);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_a0,method_33);
            ppuVar7 = &PTR_DAT_0127ceb0;
            pvVar4 = extraout_r3_35;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_a0,method_31);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_a0,method_32);
            ppuVar7 = &PTR_DAT_0127cea4;
            pvVar4 = extraout_r3_34;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xb);
        pvVar4 = extraout_r3_36;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x15);
          pvVar4 = extraout_r3_37;
          if (iVar6 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_a0,method_34);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_a0,method_37);
            ppuVar7 = &PTR_DAT_0127ced0;
            pvVar4 = extraout_r3_39;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_a0,method_34);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_a0,method_35);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_a0,method_36);
            ppuVar7 = &PTR_DAT_0127cec4;
            pvVar4 = extraout_r3_38;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x11);
        pvVar4 = extraout_r3_40;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x12);
          pvVar4 = extraout_r3_41;
          if (iVar6 == 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,8,pvStack_98);
            uStack_90 = 0xffffffff;
            iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x29);
            pvVar4 = extraout_r3_42;
            if (iVar6 != 1) goto LAB_00061314;
          }
        }
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_a0,pvVar4);
        if (extraout_r0 <= 0.0) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_a0,method_38);
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_a0,method_40);
          ppuVar7 = &PTR_DAT_0127ceec;
          pvVar4 = extraout_r3_44;
        }
        else {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_a0,method_38);
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_a0,method_39);
          ppuVar7 = &PTR_DAT_0127cee0;
          pvVar4 = extraout_r3_43;
        }
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,pvVar4)
        ;
        pvVar4 = extraout_r3_45;
LAB_00061314:
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_a0,pvVar4);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_a0,method_41);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_a0,method_42);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_a0,method_43);
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
LAB_00061396:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  return;
}
