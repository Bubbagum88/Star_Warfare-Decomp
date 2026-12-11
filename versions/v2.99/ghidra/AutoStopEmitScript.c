// AutoStopEmitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoStopEmitScript___ctor (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x246294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::_ctor(AutoStopEmitScript *__this,void *method)

{
  bool bVar1;
  AvatarBuilder *pAVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_00;
  void *method_01;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *method_02;
  void *method_03;
  void *extraout_r3_10;
  void *method_04;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *method_05;
  void *method_06;
  void *extraout_r3_14;
  void *method_07;
  void *extraout_r3_15;
  void *extraout_r3_16;
  void *extraout_r3_17;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r3_18;
  void *method_12;
  void *extraout_r3_19;
  void *extraout_r3_20;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  void *method_18;
  void *method_19;
  void *extraout_r3_28;
  void *method_20;
  void *extraout_r3_29;
  void *extraout_r3_30;
  void *extraout_r3_31;
  void *method_21;
  void *method_22;
  void *extraout_r3_32;
  void *method_23;
  void *extraout_r3_33;
  void *extraout_r3_34;
  void *extraout_r3_35;
  void *method_24;
  void *method_25;
  void *method_26;
  void *extraout_r3_36;
  void *method_27;
  void *extraout_r3_37;
  void *extraout_r3_38;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *pvVar3;
  void *method_28;
  void *method_29;
  void *extraout_r3_41;
  void *method_30;
  void *extraout_r3_42;
  void *extraout_r3_43;
  void *method_31;
  void *method_32;
  void *method_33;
  UnityEngine_GameObject *unaff_r9;
  void *unaff_r10;
  float unaff_s16;
  
  func_0x00bbf674(0,(int)__this >> 4);
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x17,_DAT_00e689b8);
  pvVar3 = extraout_r3;
  if (bVar1) {
LAB_00256dc8:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d14,_DAT_00e70d14,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d24;
      pvVar3 = method_00;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d18,_DAT_00e70d18,unaff_r9,method_00);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d1c,_DAT_00e70d1c,unaff_r9,method_01);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d20;
      pvVar3 = extraout_r3_03;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,8,_DAT_00e689b8);
    pvVar3 = extraout_r3_00;
    if (bVar1) goto LAB_00256dc8;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,5,_DAT_00e689b8);
    pvVar3 = extraout_r3_01;
    if (bVar1) goto LAB_00256dc8;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,7,_DAT_00e689b8);
    pvVar3 = extraout_r3_02;
    if (bVar1) goto LAB_00256dc8;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,2,_DAT_00e689b8);
  pvVar3 = extraout_r3_04;
  if (bVar1) {
LAB_00256f38:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d28,_DAT_00e70d28,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d3c,_DAT_00e70d3c,unaff_r9,method_04);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d40;
      pvVar3 = extraout_r3_11;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d2c,_DAT_00e70d2c,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,unaff_r9,method_03);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d34;
      pvVar3 = extraout_r3_10;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
    pvVar3 = extraout_r3_05;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x18,_DAT_00e689b8);
    pvVar3 = extraout_r3_06;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_07;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_08;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_09;
    if (bVar1) goto LAB_00256f38;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,3,_DAT_00e689b8);
  pvVar3 = extraout_r3_12;
  if (bVar1) {
LAB_00257020:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,unaff_r9,method_07);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar3 = extraout_r3_15;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,unaff_r9,method_06);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar3 = extraout_r3_14;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
    pvVar3 = extraout_r3_13;
    if (bVar1) goto LAB_00257020;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xc,_DAT_00e689b8);
  pvVar3 = extraout_r3_16;
  if (bVar1) {
LAB_00257108:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,unaff_r9,method_12);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar3 = extraout_r3_19;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,unaff_r9,method_09);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,unaff_r9,method_10);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,unaff_r9,method_11);
      pAVar2 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar3 = extraout_r3_18;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x10,_DAT_00e689b8);
    pvVar3 = extraout_r3_17;
    if (bVar1) goto LAB_00257108;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
  pvVar3 = extraout_r3_20;
  if (bVar1) {
LAB_0025729c:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d80,_DAT_00e70d80,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d88;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d84;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_13);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x18,_DAT_00e689b8);
    pvVar3 = extraout_r3_21;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_22;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_23;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_24;
    if (bVar1) goto LAB_0025729c;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
  if (bVar1) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d8c,_DAT_00e70d8c,unaff_r9,method_14);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d94;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d90;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_15);
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,8,_DAT_00e689b8);
  if (bVar1) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d98,_DAT_00e70d98,unaff_r9,method_16);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70da0;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d9c;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_17);
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,9,_DAT_00e689b8);
  pvVar3 = extraout_r3_25;
  if (bVar1) {
LAB_00257438:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,unaff_r9,method_20);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar3 = extraout_r3_29;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,unaff_r9,method_19);
      pAVar2 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar3 = extraout_r3_28;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xd,_DAT_00e689b8);
    pvVar3 = extraout_r3_26;
    if (bVar1) goto LAB_00257438;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2a,_DAT_00e689b8);
    pvVar3 = extraout_r3_27;
    if (bVar1) goto LAB_00257438;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,10,_DAT_00e689b8);
  pvVar3 = extraout_r3_30;
  if (bVar1) {
LAB_00257520:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,unaff_r9,method_23);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar3 = extraout_r3_33;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,unaff_r9,method_22);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar3 = extraout_r3_32;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x13,_DAT_00e689b8);
    pvVar3 = extraout_r3_31;
    if (bVar1) goto LAB_00257520;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xb,_DAT_00e689b8);
  pvVar3 = extraout_r3_34;
  if (bVar1) {
LAB_00257608:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,unaff_r9,method_27);
      pAVar2 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar3 = extraout_r3_37;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,unaff_r9,method_25);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,unaff_r9,method_26);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar3 = extraout_r3_36;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x15,_DAT_00e689b8);
    pvVar3 = extraout_r3_35;
    if (bVar1) goto LAB_00257608;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x11,_DAT_00e689b8);
  pvVar3 = extraout_r3_38;
  if (!bVar1) {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x12,_DAT_00e689b8);
    pvVar3 = extraout_r3_39;
    if (!bVar1) {
      if (unaff_r10 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x29,_DAT_00e689b8)
      ;
      pvVar3 = extraout_r3_40;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,unaff_r9,pvVar3);
  if (unaff_s16 <= 0.0) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,unaff_r9,method_30);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar3 = extraout_r3_42;
  }
  else {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,unaff_r9,method_29);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar3 = extraout_r3_41;
  }
  AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  pvVar3 = extraout_r3_43;
LAB_002577c0:
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,unaff_r9,pvVar3);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,unaff_r9,method_31);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,unaff_r9,method_32);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,unaff_r9,method_33);
  return;
}



// void AutoStopEmitScript__Start (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x2462a4

/* WARNING: Removing unreachable block (ram,0x002567f0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Start(AutoStopEmitScript *__this,void *method)

{
  int iVar1;
  UnityEngine_Transform *t;
  void *method_00;
  UnityEngine_Renderer *unaff_r5;
  AvatarBuilder *unaff_r6;
  int index;
  bool in_ZR;
  
  if (in_ZR) {
    func_0x00b9583c(0x61b);
    uRam00e7268a = 1;
  }
  System.Collections.Generic.List<Renderer>::Add((void *)0xe79f0000,unaff_r5,_DAT_00e6899c);
  if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
  if (iVar1 < 1) {
    return;
  }
  while( true ) {
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
    if (iVar1 <= index) break;
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    t = UnityEngine.Transform::GetChild((UnityEngine_Transform *)unaff_r5,index,(void *)0x0);
    AvatarBuilder::TraverseBones(unaff_r6,t,(void *)0xe79f0000,method_00);
    index = index + 1;
  }
  return;
}



// void AutoStopEmitScript__Update (AutoStopEmitScript_o* __this, const MethodInfo* method);
// RVA 0x2462c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoStopEmitScript::Update(AutoStopEmitScript *__this,void *method)

{
  int iVar1;
  UnityEngine_Transform *t;
  void *method_00;
  void *unaff_r4;
  UnityEngine_Renderer *unaff_r5;
  AvatarBuilder *unaff_r6;
  int index;
  
  if (unaff_r4 == (void *)0x0) {
    func_0x00bbf674(0xe79f0000);
  }
  System.Collections.Generic.List<Renderer>::Add(unaff_r4,unaff_r5,_DAT_00e6899c);
  if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
  if (iVar1 < 1) {
    return;
  }
  while( true ) {
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::get_childCount((UnityEngine_Transform *)unaff_r5,(void *)0x0);
    if (iVar1 <= index) break;
    if (unaff_r5 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    t = UnityEngine.Transform::GetChild((UnityEngine_Transform *)unaff_r5,index,(void *)0x0);
    AvatarBuilder::TraverseBones(unaff_r6,t,unaff_r4,method_00);
    index = index + 1;
  }
  return;
}



