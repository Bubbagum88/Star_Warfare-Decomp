// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AvatarBuilder___ctor (AvatarBuilder_o* __this, const MethodInfo* method);
// RVA 0x2463d8

/* WARNING: Removing unreachable block (ram,0x00256bc0) */
/* WARNING: Removing unreachable block (ram,0x00256bc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_ctor(AvatarBuilder *__this,void *method)

{
  bool bVar1;
  void *pvVar2;
  void *__this_00;
  int iVar3;
  int *piVar4;
  PlayerSkill *__this_01;
  float extraout_r0;
  AvatarBuilder *pAVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r3;
  void *method_08;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_09;
  void *method_10;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_11;
  void *method_12;
  void *extraout_r3_12;
  void *method_13;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_14;
  void *method_15;
  void *extraout_r3_16;
  void *method_16;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *extraout_r3_20;
  void *method_21;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_27;
  void *method_28;
  void *extraout_r3_30;
  void *method_29;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_30;
  void *method_31;
  void *extraout_r3_34;
  void *method_32;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_33;
  void *method_34;
  void *method_35;
  void *extraout_r3_38;
  void *method_36;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_37;
  void *method_38;
  void *extraout_r3_43;
  void *method_39;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_40;
  void *method_41;
  void *method_42;
  Player *unaff_r4;
  int unaff_r5;
  UserState *__this_02;
  UnityEngine_GameObject *unaff_r9;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  func_0x00b9583c((int)__this >> 0x20);
  uRam00e7268c = 1;
  uStack00000024 = 0;
  uStack00000020 = 0;
  uStack0000001c = 0;
  _uStack00000018 = 0;
  __this_02 = *(UserState **)(unaff_r5 + 8);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e650bc);
  System.Collections.Generic.HashSet<WeaponType>::_ctor(__this_00,_DAT_00e689a0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack00000008,pvVar2);
  _uStack00000018 = uStack00000008;
  uStack0000001c = in_stack_0000000c;
  uStack00000020 = in_stack_00000010;
  uStack00000024 = in_stack_00000014;
  while (iVar3 = func_0x0097fc68(&uStack00000018,_DAT_00e689b0), iVar3 != 0) {
    piVar4 = (int *)func_0x0097fd2c(&uStack00000018,_DAT_00e689a8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar4 + 0xe4))(piVar4,*(undefined4 *)(*piVar4 + 0xe8));
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.HashSet<WeaponType>::Add(__this_00,iVar3,_DAT_00e689ac);
  }
  func_0x0097fc48(&uStack00000018,_DAT_00e689b4);
  if (unaff_r4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Player::GetSkills(unaff_r4,(void *)0x0);
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
  AddAnimation((AvatarBuilder *)&DAT_00e70b84,_DAT_00e70b84,unaff_r9,method_00);
  AddAnimation((AvatarBuilder *)&DAT_00e70b88,_DAT_00e70b88,unaff_r9,method_01);
  AddAnimation((AvatarBuilder *)&DAT_00e70b80,_DAT_00e70b80,unaff_r9,method_02);
  pvVar2 = method_03;
  if (0.0 < extraout_r0) {
    AddAnimation((AvatarBuilder *)&DAT_00e70b8c,_DAT_00e70b8c,unaff_r9,method_03);
    AddAnimation((AvatarBuilder *)&DAT_00e70b90,_DAT_00e70b90,unaff_r9,method_04);
    AddAnimation((AvatarBuilder *)&DAT_00e70b94,_DAT_00e70b94,unaff_r9,method_05);
    AddAnimation((AvatarBuilder *)&DAT_00e70b98,_DAT_00e70b98,unaff_r9,method_06);
    AddAnimation((AvatarBuilder *)&DAT_00e70b9c,_DAT_00e70b9c,unaff_r9,method_07);
    pvVar2 = extraout_r3;
  }
  AddAnimation((AvatarBuilder *)&DAT_00e70d0c,_DAT_00e70d0c,unaff_r9,pvVar2);
  AddAnimation((AvatarBuilder *)&DAT_00e70d10,_DAT_00e70d10,unaff_r9,method_08);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,1,_DAT_00e689b8);
  pvVar2 = extraout_r3_00;
  if (bVar1) {
LAB_00256dc8:
    AddAnimation((AvatarBuilder *)&DAT_00e70d14,_DAT_00e70d14,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d24;
      pvVar2 = method_09;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d18,_DAT_00e70d18,unaff_r9,method_09);
      AddAnimation((AvatarBuilder *)&DAT_00e70d1c,_DAT_00e70d1c,unaff_r9,method_10);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d20;
      pvVar2 = extraout_r3_05;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x17,_DAT_00e689b8);
    pvVar2 = extraout_r3_01;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,8,_DAT_00e689b8);
    pvVar2 = extraout_r3_02;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,5,_DAT_00e689b8);
    pvVar2 = extraout_r3_03;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,7,_DAT_00e689b8);
    pvVar2 = extraout_r3_04;
    if (bVar1) goto LAB_00256dc8;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,2,_DAT_00e689b8);
  pvVar2 = extraout_r3_06;
  if (bVar1) {
LAB_00256f38:
    AddAnimation((AvatarBuilder *)&DAT_00e70d28,_DAT_00e70d28,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,unaff_r9,method_11);
      AddAnimation((AvatarBuilder *)&DAT_00e70d3c,_DAT_00e70d3c,unaff_r9,method_13);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d40;
      pvVar2 = extraout_r3_13;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d2c,_DAT_00e70d2c,unaff_r9,method_11);
      AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,unaff_r9,method_12);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d34;
      pvVar2 = extraout_r3_12;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,4,_DAT_00e689b8);
    pvVar2 = extraout_r3_07;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x18,_DAT_00e689b8);
    pvVar2 = extraout_r3_08;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xf,_DAT_00e689b8);
    pvVar2 = extraout_r3_09;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x14,_DAT_00e689b8);
    pvVar2 = extraout_r3_10;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2b,_DAT_00e689b8);
    pvVar2 = extraout_r3_11;
    if (bVar1) goto LAB_00256f38;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,3,_DAT_00e689b8);
  pvVar2 = extraout_r3_14;
  if (bVar1) {
LAB_00257020:
    AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,unaff_r9,method_14);
      AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,unaff_r9,method_16);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar2 = extraout_r3_17;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,unaff_r9,method_14);
      AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,unaff_r9,method_15);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar2 = extraout_r3_16;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xe,_DAT_00e689b8);
    pvVar2 = extraout_r3_15;
    if (bVar1) goto LAB_00257020;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xc,_DAT_00e689b8);
  pvVar2 = extraout_r3_18;
  if (bVar1) {
LAB_00257108:
    AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,unaff_r9,method_17);
      AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,unaff_r9,method_21);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar2 = extraout_r3_21;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,unaff_r9,method_17);
      AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,unaff_r9,method_18);
      AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,unaff_r9,method_19);
      AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,unaff_r9,method_20);
      pAVar5 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar2 = extraout_r3_20;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x10,_DAT_00e689b8);
    pvVar2 = extraout_r3_19;
    if (bVar1) goto LAB_00257108;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,4,_DAT_00e689b8);
  pvVar2 = extraout_r3_22;
  if (bVar1) {
LAB_0025729c:
    AddAnimation((AvatarBuilder *)&DAT_00e70d80,_DAT_00e70d80,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d88;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d84;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,method_22);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x18,_DAT_00e689b8);
    pvVar2 = extraout_r3_23;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xf,_DAT_00e689b8);
    pvVar2 = extraout_r3_24;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x14,_DAT_00e689b8);
    pvVar2 = extraout_r3_25;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2b,_DAT_00e689b8);
    pvVar2 = extraout_r3_26;
    if (bVar1) goto LAB_0025729c;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xe,_DAT_00e689b8);
  if (bVar1) {
    AddAnimation((AvatarBuilder *)&DAT_00e70d8c,_DAT_00e70d8c,unaff_r9,method_23);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d94;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d90;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,method_24);
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,8,_DAT_00e689b8);
  if (bVar1) {
    AddAnimation((AvatarBuilder *)&DAT_00e70d98,_DAT_00e70d98,unaff_r9,method_25);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70da0;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d9c;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,method_26);
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,9,_DAT_00e689b8);
  pvVar2 = extraout_r3_27;
  if (bVar1) {
LAB_00257438:
    AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,unaff_r9,method_27);
      AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,unaff_r9,method_29);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar2 = extraout_r3_31;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,unaff_r9,method_27);
      AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,unaff_r9,method_28);
      pAVar5 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar2 = extraout_r3_30;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xd,_DAT_00e689b8);
    pvVar2 = extraout_r3_28;
    if (bVar1) goto LAB_00257438;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2a,_DAT_00e689b8);
    pvVar2 = extraout_r3_29;
    if (bVar1) goto LAB_00257438;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,10,_DAT_00e689b8);
  pvVar2 = extraout_r3_32;
  if (bVar1) {
LAB_00257520:
    AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,unaff_r9,method_30);
      AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,unaff_r9,method_32);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar2 = extraout_r3_35;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,unaff_r9,method_30);
      AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,unaff_r9,method_31);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar2 = extraout_r3_34;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x13,_DAT_00e689b8);
    pvVar2 = extraout_r3_33;
    if (bVar1) goto LAB_00257520;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xb,_DAT_00e689b8);
  pvVar2 = extraout_r3_36;
  if (bVar1) {
LAB_00257608:
    AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,unaff_r9,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,unaff_r9,method_33);
      AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,unaff_r9,method_36);
      pAVar5 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar2 = extraout_r3_39;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,unaff_r9,method_33);
      AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,unaff_r9,method_34);
      AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,unaff_r9,method_35);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar2 = extraout_r3_38;
    }
    AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x15,_DAT_00e689b8);
    pvVar2 = extraout_r3_37;
    if (bVar1) goto LAB_00257608;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x11,_DAT_00e689b8);
  pvVar2 = extraout_r3_40;
  if (!bVar1) {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x12,_DAT_00e689b8);
    pvVar2 = extraout_r3_41;
    if (!bVar1) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x29,_DAT_00e689b8)
      ;
      pvVar2 = extraout_r3_42;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,unaff_r9,pvVar2);
  if (extraout_r0 <= 0.0) {
    AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,unaff_r9,method_37);
    AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,unaff_r9,method_39);
    pAVar5 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar2 = extraout_r3_44;
  }
  else {
    AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,unaff_r9,method_37);
    AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,unaff_r9,method_38);
    pAVar5 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar2 = extraout_r3_43;
  }
  AddAnimation(pAVar5,pAVar5->klass,unaff_r9,pvVar2);
  pvVar2 = extraout_r3_45;
LAB_002577c0:
  AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,unaff_r9,pvVar2);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,unaff_r9,method_40);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,unaff_r9,method_41);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,unaff_r9,method_42);
  return;
}



// AvatarBuilder_o* AvatarBuilder__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2463e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarBuilder * AvatarBuilder::GetInstance(void *__this,void *method)

{
  if (cRam00e72688 == '\0') {
    func_0x00b9583c(0x618);
    cRam00e72688 = '\x01';
  }
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (AvatarBuilder *)**(undefined4 **)(_DAT_00e650b4 + 0x50);
}



// void AvatarBuilder__BindBones (AvatarBuilder_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x24646c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::BindBones
               (AvatarBuilder *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  bool bVar1;
  void *pvVar2;
  int *value;
  undefined4 uVar3;
  System_String *a;
  int iVar4;
  System_String *b;
  UnityEngine_Transform *context;
  UnityEngine_Transform *pUVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  uint uStack_28;
  
  if (cRam00e72689 == '\0') {
    func_0x00b9583c(0x616);
    cRam00e72689 = '\x01';
  }
  if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
    func_0x00bbf674();
  }
  uStack_28 = 0;
  pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e650b8;
  uVar7 = *(undefined4 *)((int)pvVar2 + 0xc);
  func_0x00b89484(_DAT_00e650b8);
  value = (int *)func_0x00bd28a4(uVar3,uVar7);
  do {
    if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *(int *)((int)pvVar2 + 0xc);
    if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    if (iVar8 <= (int)uStack_28) {
      UnityEngine.SkinnedMeshRenderer::set_bones(smr,value,(void *)0x0);
      if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
        func_0x00bbf674();
      }
      context = UnityEngine.Component::get_transform((UnityEngine_Component *)smr,(void *)0x0);
      if (parentObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform(parentObj,(void *)0x0);
      if (context == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e75f0c == '\0') {
        func_0x00b9583c(0x2a70,pUVar5,0);
        cRam00e75f0c = '\x01';
      }
      if ((context != (UnityEngine_Transform *)0x0) && (context->klass == _DAT_00e64494)) {
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,_DAT_00e6eaac,(UnityEngine_Object *)context,(void *)0x0);
      }
      if (pcRam00e75f14 == (code *)0x0) {
        pcVar6 = (code *)func_0x00bebd04(&UNK_00c4bdf8);
        if (pcVar6 == (code *)0x0) {
          uVar3 = func_0x00bc07f0(&UNK_00c4bdf8);
          func_0x00bbf534(uVar3,0);
        }
        pcRam00e75f14 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x00af4b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e75f14)(context,pUVar5);
      return;
    }
    pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uStack_28) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar9 = *(UnityEngine_Object **)((int)pvVar2 + uStack_28 * 4 + 0x10);
    if (pUVar9 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = 0;
    a = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
    while( true ) {
      if (bones == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(bones,_DAT_00e68998);
      if (iVar4 <= iVar8) goto LAB_00256538;
      if (bones == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (bones,iVar8,_DAT_00e68994);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      b = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
      if (bVar1) break;
      iVar8 = iVar8 + 1;
    }
    if (bones == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (bones,iVar8,_DAT_00e68994);
    if (value == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar2 != (void *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pvVar2,*(undefined4 *)(*value + 0x18)), iVar8 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)value[3] <= uStack_28) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    value[uStack_28 + 4] = (int)pvVar2;
LAB_00256538:
    uStack_28 = uStack_28 + 1;
  } while( true );
}



// void AvatarBuilder__TraverseBones (AvatarBuilder_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x2467a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::TraverseBones
               (AvatarBuilder *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  int iVar1;
  UnityEngine_Transform *t_00;
  void *method_00;
  int index;
  
  if (cRam00e7268a == '\0') {
    func_0x00b9583c(0x61b);
    cRam00e7268a = '\x01';
  }
  if (bones == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(bones,(UnityEngine_Renderer *)t,_DAT_00e6899c);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
  if (iVar1 < 1) {
    return;
  }
  while( true ) {
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
    if (iVar1 <= index) break;
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
    TraverseBones(__this,t_00,bones,method_00);
    index = index + 1;
  }
  return;
}



// void AvatarBuilder__AddAnimation (AvatarBuilder_o* __this, System_String_o* name, UnityEngine_GameObject_o* playerObject, const MethodInfo* method);
// RVA 0x24689c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimation
               (AvatarBuilder *__this,System_String *name,UnityEngine_GameObject *playerObject,
               void *method)

{
  System_String *path;
  UnityEngine_Object *pUVar1;
  WWWBehaviorScript *__this_00;
  WWWBehaviorScript *__this_01;
  UnityEngine_AnimationState *__this_02;
  UnityEngine_AnimationClip *clip;
  void *unaff_r6;
  UnityEngine_GameObject *__this_03;
  
  if (cRam00e7268b == '\0') {
    func_0x00b9583c(0x613);
    cRam00e7268b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e70d08,name,(void *)0x0);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_03 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    __this_03 = (UnityEngine_GameObject *)pUVar1;
  }
  if (playerObject == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObject,_DAT_00e68910);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)__this_01,name,(void *)0x0);
  if (__this_02 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  clip = UnityEngine.AnimationState::get_clip(__this_02,(void *)0x0);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::AddClip
            ((UnityEngine_Animation *)__this_00,clip,name,-0x80000000,0x7fffffff,false,unaff_r6);
  return;
}



// void AvatarBuilder__AddAnimations (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, Player_o* p, const MethodInfo* method);
// RVA 0x246a20

/* WARNING: Removing unreachable block (ram,0x00256bc0) */
/* WARNING: Removing unreachable block (ram,0x00256bc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimations
               (AvatarBuilder *__this,UnityEngine_GameObject *player,Player *p,void *method)

{
  bool bVar1;
  void *pvVar2;
  void *__this_00;
  int iVar3;
  int *piVar4;
  PlayerSkill *__this_01;
  float extraout_r0;
  AvatarBuilder *pAVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r3;
  void *method_08;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_09;
  void *method_10;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_11;
  void *method_12;
  void *extraout_r3_12;
  void *method_13;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_14;
  void *method_15;
  void *extraout_r3_16;
  void *method_16;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_17;
  void *method_18;
  void *method_19;
  void *method_20;
  void *extraout_r3_20;
  void *method_21;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_22;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_27;
  void *method_28;
  void *extraout_r3_30;
  void *method_29;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_30;
  void *method_31;
  void *extraout_r3_34;
  void *method_32;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_33;
  void *method_34;
  void *method_35;
  void *extraout_r3_38;
  void *method_36;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_37;
  void *method_38;
  void *extraout_r3_43;
  void *method_39;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_40;
  void *method_41;
  void *method_42;
  UserState *__this_02;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e7268c == '\0') {
    func_0x00b9583c(0x614);
    cRam00e7268c = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  __this_02 = __this->lastUserState;
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e650bc);
  System.Collections.Generic.HashSet<WeaponType>::_ctor(__this_00,_DAT_00e689a0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_50,pvVar2);
  uStack_40 = uStack_50;
  uStack_3c = uStack_4c;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  while (iVar3 = func_0x0097fc68(&uStack_40,_DAT_00e689b0), iVar3 != 0) {
    piVar4 = (int *)func_0x0097fd2c(&uStack_40,_DAT_00e689a8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)(*piVar4 + 0xe4))(piVar4,*(undefined4 *)(*piVar4 + 0xe8));
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.HashSet<WeaponType>::Add(__this_00,iVar3,_DAT_00e689ac);
  }
  func_0x0097fc48(&uStack_40,_DAT_00e689b4);
  if (p == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = Player::GetSkills(p,(void *)0x0);
  if (__this_01 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
  AddAnimation((AvatarBuilder *)&DAT_00e70b84,_DAT_00e70b84,player,method_00);
  AddAnimation((AvatarBuilder *)&DAT_00e70b88,_DAT_00e70b88,player,method_01);
  AddAnimation((AvatarBuilder *)&DAT_00e70b80,_DAT_00e70b80,player,method_02);
  pvVar2 = method_03;
  if (0.0 < extraout_r0) {
    AddAnimation((AvatarBuilder *)&DAT_00e70b8c,_DAT_00e70b8c,player,method_03);
    AddAnimation((AvatarBuilder *)&DAT_00e70b90,_DAT_00e70b90,player,method_04);
    AddAnimation((AvatarBuilder *)&DAT_00e70b94,_DAT_00e70b94,player,method_05);
    AddAnimation((AvatarBuilder *)&DAT_00e70b98,_DAT_00e70b98,player,method_06);
    AddAnimation((AvatarBuilder *)&DAT_00e70b9c,_DAT_00e70b9c,player,method_07);
    pvVar2 = extraout_r3;
  }
  AddAnimation((AvatarBuilder *)&DAT_00e70d0c,_DAT_00e70d0c,player,pvVar2);
  AddAnimation((AvatarBuilder *)&DAT_00e70d10,_DAT_00e70d10,player,method_08);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,1,_DAT_00e689b8);
  pvVar2 = extraout_r3_00;
  if (bVar1) {
LAB_00256dc8:
    AddAnimation((AvatarBuilder *)&DAT_00e70d14,_DAT_00e70d14,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d24;
      pvVar2 = method_09;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d18,_DAT_00e70d18,player,method_09);
      AddAnimation((AvatarBuilder *)&DAT_00e70d1c,_DAT_00e70d1c,player,method_10);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d20;
      pvVar2 = extraout_r3_05;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x17,_DAT_00e689b8);
    pvVar2 = extraout_r3_01;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,8,_DAT_00e689b8);
    pvVar2 = extraout_r3_02;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,5,_DAT_00e689b8);
    pvVar2 = extraout_r3_03;
    if (bVar1) goto LAB_00256dc8;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,7,_DAT_00e689b8);
    pvVar2 = extraout_r3_04;
    if (bVar1) goto LAB_00256dc8;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,2,_DAT_00e689b8);
  pvVar2 = extraout_r3_06;
  if (bVar1) {
LAB_00256f38:
    AddAnimation((AvatarBuilder *)&DAT_00e70d28,_DAT_00e70d28,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,player,method_11);
      AddAnimation((AvatarBuilder *)&DAT_00e70d3c,_DAT_00e70d3c,player,method_13);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d40;
      pvVar2 = extraout_r3_13;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d2c,_DAT_00e70d2c,player,method_11);
      AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,player,method_12);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d34;
      pvVar2 = extraout_r3_12;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,4,_DAT_00e689b8);
    pvVar2 = extraout_r3_07;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x18,_DAT_00e689b8);
    pvVar2 = extraout_r3_08;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xf,_DAT_00e689b8);
    pvVar2 = extraout_r3_09;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x14,_DAT_00e689b8);
    pvVar2 = extraout_r3_10;
    if (bVar1) goto LAB_00256f38;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2b,_DAT_00e689b8);
    pvVar2 = extraout_r3_11;
    if (bVar1) goto LAB_00256f38;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,3,_DAT_00e689b8);
  pvVar2 = extraout_r3_14;
  if (bVar1) {
LAB_00257020:
    AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,player,method_14);
      AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,player,method_16);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar2 = extraout_r3_17;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,player,method_14);
      AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,player,method_15);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar2 = extraout_r3_16;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xe,_DAT_00e689b8);
    pvVar2 = extraout_r3_15;
    if (bVar1) goto LAB_00257020;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xc,_DAT_00e689b8);
  pvVar2 = extraout_r3_18;
  if (bVar1) {
LAB_00257108:
    AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,player,method_17);
      AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,player,method_21);
      pAVar5 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar2 = extraout_r3_21;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,player,method_17);
      AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,player,method_18);
      AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,player,method_19);
      AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,player,method_20);
      pAVar5 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar2 = extraout_r3_20;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x10,_DAT_00e689b8);
    pvVar2 = extraout_r3_19;
    if (bVar1) goto LAB_00257108;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,4,_DAT_00e689b8);
  pvVar2 = extraout_r3_22;
  if (bVar1) {
LAB_0025729c:
    AddAnimation((AvatarBuilder *)&DAT_00e70d80,_DAT_00e70d80,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d88;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d84;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,method_22);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x18,_DAT_00e689b8);
    pvVar2 = extraout_r3_23;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xf,_DAT_00e689b8);
    pvVar2 = extraout_r3_24;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x14,_DAT_00e689b8);
    pvVar2 = extraout_r3_25;
    if (bVar1) goto LAB_0025729c;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2b,_DAT_00e689b8);
    pvVar2 = extraout_r3_26;
    if (bVar1) goto LAB_0025729c;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xe,_DAT_00e689b8);
  if (bVar1) {
    AddAnimation((AvatarBuilder *)&DAT_00e70d8c,_DAT_00e70d8c,player,method_23);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d94;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d90;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,method_24);
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,8,_DAT_00e689b8);
  if (bVar1) {
    AddAnimation((AvatarBuilder *)&DAT_00e70d98,_DAT_00e70d98,player,method_25);
    if (extraout_r0 <= 0.0) {
      pAVar5 = (AvatarBuilder *)&DAT_00e70da0;
    }
    else {
      pAVar5 = (AvatarBuilder *)&DAT_00e70d9c;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,method_26);
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,9,_DAT_00e689b8);
  pvVar2 = extraout_r3_27;
  if (bVar1) {
LAB_00257438:
    AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,player,method_27);
      AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,player,method_29);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar2 = extraout_r3_31;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,player,method_27);
      AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,player,method_28);
      pAVar5 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar2 = extraout_r3_30;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xd,_DAT_00e689b8);
    pvVar2 = extraout_r3_28;
    if (bVar1) goto LAB_00257438;
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x2a,_DAT_00e689b8);
    pvVar2 = extraout_r3_29;
    if (bVar1) goto LAB_00257438;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,10,_DAT_00e689b8);
  pvVar2 = extraout_r3_32;
  if (bVar1) {
LAB_00257520:
    AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,player,method_30);
      AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,player,method_32);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar2 = extraout_r3_35;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,player,method_30);
      AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,player,method_31);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar2 = extraout_r3_34;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x13,_DAT_00e689b8);
    pvVar2 = extraout_r3_33;
    if (bVar1) goto LAB_00257520;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0xb,_DAT_00e689b8);
  pvVar2 = extraout_r3_36;
  if (bVar1) {
LAB_00257608:
    AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,player,pvVar2);
    if (extraout_r0 <= 0.0) {
      AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,player,method_33);
      AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,player,method_36);
      pAVar5 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar2 = extraout_r3_39;
    }
    else {
      AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,player,method_33);
      AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,player,method_34);
      AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,player,method_35);
      pAVar5 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar2 = extraout_r3_38;
    }
    AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  }
  else {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x15,_DAT_00e689b8);
    pvVar2 = extraout_r3_37;
    if (bVar1) goto LAB_00257608;
  }
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x11,_DAT_00e689b8);
  pvVar2 = extraout_r3_40;
  if (!bVar1) {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x12,_DAT_00e689b8);
    pvVar2 = extraout_r3_41;
    if (!bVar1) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(__this_00,0x29,_DAT_00e689b8)
      ;
      pvVar2 = extraout_r3_42;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,player,pvVar2);
  if (extraout_r0 <= 0.0) {
    AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,player,method_37);
    AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,player,method_39);
    pAVar5 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar2 = extraout_r3_44;
  }
  else {
    AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,player,method_37);
    AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,player,method_38);
    pAVar5 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar2 = extraout_r3_43;
  }
  AddAnimation(pAVar5,pAVar5->klass,player,pvVar2);
  pvVar2 = extraout_r3_45;
LAB_002577c0:
  AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,player,pvVar2);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,player,method_40);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,player,method_41);
  AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,player,method_42);
  return;
}



// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x247a08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimationsForUI
               (AvatarBuilder *__this,UnityEngine_GameObject *player,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  void *__this_00;
  int iVar7;
  UISprite *smr;
  UISprite *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  AvatarBuilder *__this_04;
  UnityEngine_Transform *pUVar8;
  DeviceLogUI *pDVar9;
  DeviceLogUI *pDVar10;
  UnityEngine_Transform *__this_05;
  WWWBehaviorScript *__this_06;
  undefined4 *puVar11;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UnityEngine_Object *unaff_r4;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *unaff_r5;
  int iVar13;
  UnityEngine_Object *unaff_r6;
  UnityEngine_GameObject *pUVar14;
  int unaff_r7;
  UnityEngine_Object *unaff_r8;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_GameObject *__this_07;
  int unaff_r11;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  float d;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UISprite *pUStack00000008;
  UISprite *pUStack0000000c;
  UnityEngine_GameObject *pUStack00000010;
  UnityEngine_GameObject *pUStack00000014;
  UnityEngine_Transform *pUStack00000018;
  Player *in_stack_0000001c;
  UnityEngine_GameObject *pUStack00000020;
  UnityEngine_Object *pUStack00000024;
  UnityEngine_GameObject *in_stack_00000028;
  AvatarBuilder *in_stack_0000002c;
  UnityEngine_Transform UStack00000030;
  undefined4 uStack00000044;
  void *pvVar27;
  
  pSVar2 = System.String::Format((void *)0x0,_DAT_00e70e34,(void *)0xe1a02004,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,pSVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = UnityEngine.Object::Instantiate
                     ((void *)0x0,(UnityEngine_Object *)in_stack_00000028,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    __this_07 = (UnityEngine_GameObject *)pUVar4;
  }
  in_stack_00000028 = (UnityEngine_GameObject *)0x0;
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r5,(void *)0x0);
  pUStack00000024 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUStack00000024 = pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    in_stack_00000028 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r4,(void *)0x0);
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r6,(void *)0x0);
  pUVar15 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar15 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar14 = (UnityEngine_GameObject *)pUVar3;
  }
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar13 = *(int *)(unaff_r7 + 0x14);
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  if (iVar13 == 5) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack00000030,(void *)0x0);
    if (unaff_r7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    auVar17._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)(unaff_r7 + 0x20),(void *)0x0);
    auVar17._4_12_ = extraout_var;
    UVar16 = UnityEngine.Vector3::op_Multiply
                       ((void *)(unaff_r11 + -0x28),auVar17._0_12_,extraout_var._8_4_,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar18._0_4_ = func_0x00bbf674();
      auVar18._4_12_ = extraout_var_00;
      UVar16 = auVar18._0_12_;
    }
    puVar11 = (undefined4 *)(unaff_r11 + -0x28);
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack00000030,(void *)0x0);
    if (unaff_r7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    auVar19._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)(unaff_r7 + 0x20),(void *)0x0);
    auVar19._4_12_ = extraout_var_01;
    UVar16 = UnityEngine.Vector3::op_Multiply
                       ((void *)(unaff_r11 + -0x28),auVar19._0_12_,extraout_var_01._8_4_,(void *)0x0
                       );
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x34),UVar16,d,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar20._0_4_ = func_0x00bbf674();
      auVar20._4_12_ = extraout_var_02;
      UVar16 = auVar20._0_12_;
    }
    puVar11 = (undefined4 *)(unaff_r11 + -0x34);
  }
  pvVar27 = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar6,UVar16,(void *)*puVar11);
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar13 = *(int *)(unaff_r7 + 0x20);
  if (iVar13 != 0xf) {
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      iVar13 = *(int *)(unaff_r7 + 0x20);
    }
    if (iVar13 != 0x17) goto LAB_00258310;
  }
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar14,_DAT_00e689bc);
LAB_00258310:
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e689c0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = pUVar14;
  pUStack00000018 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (pUStack00000018 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::GetChild(pUStack00000018,0,(void *)0x0);
  TraverseBones(in_stack_0000002c,pUVar6,__this_00,method_00);
  iVar13 = -1;
  do {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68998)
    ;
    pUVar14 = (UnityEngine_GameObject *)pUStack00000024;
    iVar13 = iVar13 + 1;
  } while (iVar13 < iVar7);
  if (pUStack00000024 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e38,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000000c =
       UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  if (in_stack_00000028 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(in_stack_00000028,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e3c,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000008 =
       UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000014 = pUVar12;
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e40,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4)
  ;
  if (pUVar15 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = pUVar15;
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e44,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  BindBones((AvatarBuilder *)__this_01,(UnityEngine_SkinnedMeshRenderer *)pUStack0000000c,__this_00,
            __this_07,pvVar27);
  BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)pUStack00000008,__this_00,__this_07,pvVar27
           );
  BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)smr,__this_00,__this_07,pvVar27);
  BindBones(__this_04,(UnityEngine_SkinnedMeshRenderer *)__this_01,__this_00,__this_07,pvVar27);
  pUVar12 = pUStack00000010;
  if (pUStack00000010 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  pUVar15 = pUStack00000020;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack00000030,pUVar8);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    auVar21._0_4_ = func_0x00bbf674();
    auVar21._4_12_ = extraout_var_03;
    UVar16 = auVar21._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar6,UVar16,UStack00000030.klass);
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  if (*(int *)(unaff_r7 + 0x14) == 5) {
    if (pUVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
    if (__this_07 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000030,pUVar8);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Vector3::get_forward((void *)(unaff_r11 + -0x28),(void *)0x0);
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x34),UVar16,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition((void *)(unaff_r11 + -0x40),UVar16,b,(void *)0x0);
    UVar16 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x4c),(void *)0x0);
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x58),UVar16,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar16 = UnityEngine.Vector3::op_Addition(&uStack00000044,UVar16,b_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar22._0_4_ = func_0x00bbf674();
      auVar22._4_12_ = extraout_var_04;
      UVar16 = auVar22._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar6,UVar16,uStack00000044);
    pUVar15 = pUStack00000020;
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar6,pUVar8,(void *)0x0);
  pUVar6 = pUStack00000018;
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar12,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,pUStack00000024,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)in_stack_00000028,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack00000014,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  UStack00000030.m_CachedPtr = (void *)0x0;
  UStack00000030.monitor = (void *)0x0;
  UStack00000030.klass = (void *)0x0;
  auVar23._0_4_ = func_0x00ae7d38(&UStack00000030,0x40800000,0,0xc0a00000,0);
  auVar23._4_12_ = extraout_var_05;
  UVar16 = auVar23._0_12_;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_06;
    UVar16 = auVar24._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar16,UStack00000030.klass);
  pvVar27 = extraout_r3;
  if (unaff_r7 == 0) {
    func_0x00bbf674();
    pvVar27 = extraout_r3_00;
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar27 = extraout_r3_01;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0x14) {
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar6,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pDVar9 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
      pDVar10 = (DeviceLogUI *)0x0;
      if (pDVar9 != (DeviceLogUI *)0x0) {
        if (pDVar9->klass != _DAT_00e64608) {
          pDVar9 = (DeviceLogUI *)0x0;
        }
        pDVar10 = pDVar9;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (__this_05 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(__this_05,pUVar8,(void *)0x0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar16 = UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x28),(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_07;
        UVar16 = auVar25._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar8,UVar16,*(void **)(unaff_r11 + -0x28));
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(&UStack00000030,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_08._0_4_;
        value.z = (float)extraout_var_08._4_4_;
        value.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar8,value,UStack00000030.klass);
    }
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x10);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar27 = extraout_r3_02;
    if (bVar1) {
      pDVar9 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
      pDVar10 = (DeviceLogUI *)0x0;
      if (pDVar9 != (DeviceLogUI *)0x0) {
        if (pDVar9->klass != _DAT_00e64608) {
          pDVar9 = (DeviceLogUI *)0x0;
        }
        pDVar10 = pDVar9;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar8,pUVar6,(void *)0x0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar16 = UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x28),(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar26._0_4_ = func_0x00bbf674();
        auVar26._4_12_ = extraout_var_09;
        UVar16 = auVar26._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar6,UVar16,*(void **)(unaff_r11 + -0x28));
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(&UStack00000030,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_10._0_4_;
        value_00.z = (float)extraout_var_10._4_4_;
        value_00.w = (float)extraout_var_10._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar6,value_00,UStack00000030.klass);
      pvVar27 = extraout_r3_03;
    }
  }
  AddAnimations(in_stack_0000002c,__this_07,in_stack_0000001c,pvVar27);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_07,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e709f8,(void *)0x0);
  if (__this_06 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)__this_06,pSVar2,(void *)0x0);
  return;
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x247c58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildAvatar(AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  bool bVar1;
  System_Array *array;
  UnityEngine_Object *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  System_String *pSVar5;
  UnityEngine_Object *original;
  UnityEngine_Object *original_00;
  UnityEngine_Object *original_01;
  UnityEngine_Object *original_02;
  UnityEngine_Object *original_03;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UISprite *smr;
  UISprite *smr_00;
  UISprite *smr_01;
  UISprite *__this_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  UnityEngine_Transform *pUVar10;
  DeviceLogUI *pDVar11;
  DeviceLogUI *pDVar12;
  WWWBehaviorScript *__this_04;
  void **ppvVar13;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UnityEngine_GameObject *__this_05;
  int iVar14;
  UnityEngine_GameObject *__this_06;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Vector3 UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  float d;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_GameObject *pUStack_8c;
  UnityEngine_GameObject *pUStack_88;
  UnityEngine_Transform UStack_80;
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  int aiStack_54 [3];
  int aiStack_48 [3];
  void *apvStack_3c [3];
  void *apvStack_30 [3];
  
  if (cRam00e7268e == '\0') {
    func_0x00b9583c(0x619);
    cRam00e7268e = '\x01';
  }
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  array = (System_Array *)func_0x00bd28a4(uVar3,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb28,(void *)0x0);
  if (userState != (UserState *)0x0) {
    array = UserState::GetAvatar(userState,(void *)0x0);
  }
  __this->lastUserState = userState;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e20,(void *)0x0);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor == (void *)0x0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  UStack_80.klass = (void *)((int)array[2].klass + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_80);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e24,pvVar4,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_30[0] = (void *)((int)array[2].monitor + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_30);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e28,pvVar4,(void *)0x0);
  original_00 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_3c[0] = (void *)((int)array[3].klass + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_3c);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e2c,pvVar4,(void *)0x0);
  original_01 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_48[0] = (int)array[3].monitor + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_48);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e30,pvVar4,(void *)0x0);
  original_02 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_54[0] = (int)array[4].klass + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_54);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e34,pvVar4,(void *)0x0);
  original_03 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,(void *)0x0);
  __this_08 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_08 = (UnityEngine_GameObject *)pUVar2;
  }
  pUStack_88 = (UnityEngine_GameObject *)0x0;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
  pUStack_8c = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_8c = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_88 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_05 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_02,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_07 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_03,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_06 = (UnityEngine_GameObject *)pUVar2;
  }
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar4 = array[2].monitor;
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (pvVar4 == (void *)0x5) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_80,(void *)0x0);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar16._0_4_ = WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
    auVar16._4_12_ = extraout_var;
    UVar15 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar16._0_12_,extraout_var._8_4_,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar17._0_4_ = func_0x00bbf674();
      auVar17._4_12_ = extraout_var_00;
      UVar15 = auVar17._0_12_;
    }
    ppvVar13 = apvStack_30;
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_80,(void *)0x0);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar18._0_4_ = WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
    auVar18._4_12_ = extraout_var_01;
    UVar15 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar18._0_12_,extraout_var_01._8_4_,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar15,d,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar19._0_4_ = func_0x00bbf674();
      auVar19._4_12_ = extraout_var_02;
      UVar15 = auVar19._0_12_;
    }
    ppvVar13 = apvStack_3c;
  }
  pvVar4 = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar6,UVar15,*ppvVar13);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar7 = array[4].klass;
  if (pvVar7 != (void *)0xf) {
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pvVar7 = array[4].klass;
    }
    if (pvVar7 != (void *)0x17) goto LAB_00258310;
  }
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_06,_DAT_00e689bc);
LAB_00258310:
  pvVar7 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar7,_DAT_00e689c0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0);
  TraverseBones(__this,pUVar8,pvVar7,method_00);
  iVar14 = -1;
  do {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68998);
    iVar14 = iVar14 + 1;
  } while (iVar14 < iVar9);
  if (pUStack_8c == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUStack_8c,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e38,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar8,_DAT_00e689c4)
  ;
  if (pUStack_88 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUStack_88,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e3c,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_00 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e40,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_01 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e44,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  BindBones((AvatarBuilder *)__this_00,(UnityEngine_SkinnedMeshRenderer *)smr,pvVar7,__this_08,
            pvVar4);
  BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)smr_00,pvVar7,__this_08,pvVar4);
  BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)smr_01,pvVar7,__this_08,pvVar4);
  BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)__this_00,pvVar7,__this_08,pvVar4);
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UnityEngine.Transform::get_position(&UStack_80,pUVar10);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_03;
    UVar15 = auVar20._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar15,UStack_80.klass);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  if (array[2].monitor == (void *)0x5) {
    if (__this_06 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
    if (__this_08 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_80,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector3::get_forward(apvStack_30,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar15,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(aiStack_48,UVar15,b,(void *)0x0);
    UVar15 = UnityEngine.Vector3::get_up(aiStack_54,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar15,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar15 = UnityEngine.Vector3::op_Addition(apvStack_6c,UVar15,b_00,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      auVar21._0_4_ = func_0x00bbf674();
      auVar21._4_12_ = extraout_var_04;
      UVar15 = auVar21._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar8,UVar15,apvStack_6c[0]);
  }
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar8,pUVar10,(void *)0x0);
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_06,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_8c,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_88,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_05,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_07,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  UStack_80.m_CachedPtr = (void *)0x0;
  UStack_80.monitor = (void *)0x0;
  UStack_80.klass = (void *)0x0;
  auVar22._0_4_ = func_0x00ae7d38(&UStack_80,0x40800000,0,0xc0a00000,0);
  auVar22._4_12_ = extraout_var_05;
  UVar15 = auVar22._0_12_;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var_06;
    UVar15 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar15,UStack_80.klass);
  pvVar4 = extraout_r3;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r3_00;
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    pvVar4 = extraout_r3_01;
  }
  if (array[2].monitor == (void *)0x14) {
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar6,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0)
      ;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar10,pUVar8,(void *)0x0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_07;
        UVar15 = auVar24._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar8,UVar15,apvStack_30[0]);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(&UStack_80,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_08._0_4_;
        value.z = (float)extraout_var_08._4_4_;
        value.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar8,value,UStack_80.klass);
    }
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x10);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar4 = extraout_r3_02;
    if (bVar1) {
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar8,pUVar6,(void *)0x0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_09;
        UVar15 = auVar25._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar6,UVar15,apvStack_30[0]);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(&UStack_80,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_10._0_4_;
        value_00.z = (float)extraout_var_10._4_4_;
        value_00.w = (float)extraout_var_10._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar6,value_00,UStack_80.klass);
      pvVar4 = extraout_r3_03;
    }
  }
  AddAnimations(__this,__this_08,p,pvVar4);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_08,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e709f8,(void *)0x0);
  if (__this_04 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)__this_04,pSVar5,(void *)0x0);
  return __this_08;
}



// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x249130

/* WARNING: Removing unreachable block (ram,0x0025a6f4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::CreateUIAvatar(AvatarBuilder *__this,void *avatar,void *method)

{
  ushort uVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  
  uVar2 = 0;
  if (unaff_r4 != 0) {
    coprocessor_moveto2(0,0xb,(uint)method >> 6,(uint)method >> 6,in_cr13);
    uVar2 = (uint)method >> 2;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)(((int)method + uVar2) * 2);
  UnityEngine.Transform::set_parent
            ((UnityEngine_Transform *)0x8e808000,(UnityEngine_Transform *)0x8e808000,(void *)0x0);
  return (UnityEngine_GameObject *)(uint)uVar1;
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildPlayerAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x24a454

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildPlayerAvatar
          (AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *__this_01;
  DeviceLogUI *pDVar1;
  DeviceLogUI *pDVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_Transform *pUVar4;
  void *extraout_r3;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_02;
  float d;
  void *apvStack_54 [3];
  undefined1 auStack_48 [12];
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72690 == '\0') {
    func_0x00b9583c(0x61a);
    cRam00e72690 = '\x01';
    method = extraout_r3;
  }
  __this_00 = ReBuildAvatar(__this,userState,p,method);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e689c8);
  uStack_28 = 0;
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  UVar5.x = (float)func_0x00ae7d38(&pvStack_30,0,0x3f800000,0,0);
  UVar5.y = (float)(int)extraout_var;
  UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    UVar5.x = (float)func_0x00bbf674();
    UVar5.y = (float)(int)extraout_var_00;
    UVar5.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.CharacterController::set_center
            ((UnityEngine_CharacterController *)__this_01,UVar5,pvStack_30);
  pDVar1 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e68,(void *)0x0);
  pDVar2 = (DeviceLogUI *)0x0;
  if (pDVar1 != (DeviceLogUI *)0x0) {
    if (pDVar1->klass != _DAT_00e64608) {
      pDVar1 = (DeviceLogUI *)0x0;
    }
    pDVar2 = pDVar1;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar2 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar2,_DAT_00e683b0);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.Transform::get_position(&UStack_3c,pUVar4);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)(int)extraout_var_01;
    value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Transform::set_position(pUVar3,value,UStack_3c.klass);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
  value_00 = UnityEngine.Vector3::op_Multiply(apvStack_54,UVar5,d,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    value_00.x = (float)func_0x00bbf674();
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::set_localScale(pUVar3,value_00,apvStack_54[0]);
  if (pDVar2 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar3,pUVar4,(void *)0x0);
  return __this_00;
}



// void AvatarBuilder___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24a738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



