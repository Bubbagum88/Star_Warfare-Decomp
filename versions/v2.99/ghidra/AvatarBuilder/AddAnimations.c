// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
