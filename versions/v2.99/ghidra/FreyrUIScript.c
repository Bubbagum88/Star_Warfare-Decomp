// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FreyrUIScript___ctor (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x245378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::_ctor(FreyrUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__Awake (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x2453f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::Awake(FreyrUIScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__Start (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x2453f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::Start(FreyrUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__InitUIManager (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x245448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::InitUIManager(FreyrUIScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__FrInit (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x24574c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrInit(FreyrUIScript *__this,int phase,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__FrClose (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x245a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrClose(FreyrUIScript *__this,int phase,void *method)

{
  bool bVar1;
  AvatarBuilder *pAVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *method_01;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *method_02;
  void *method_03;
  void *extraout_r3_08;
  void *method_04;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_05;
  void *method_06;
  void *extraout_r3_12;
  void *method_07;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r3_16;
  void *method_12;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *extraout_r3_20;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *method_18;
  void *method_19;
  void *extraout_r3_26;
  void *method_20;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_21;
  void *method_22;
  void *extraout_r3_30;
  void *method_23;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_24;
  void *method_25;
  void *method_26;
  void *extraout_r3_34;
  void *method_27;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *extraout_r3_38;
  void *pvVar3;
  void *method_28;
  void *method_29;
  void *extraout_r3_39;
  void *method_30;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *method_31;
  void *method_32;
  void *method_33;
  undefined4 *unaff_r6;
  UnityEngine_GameObject *unaff_r9;
  void *unaff_r10;
  float unaff_s16;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains
                    (unaff_r10,unaff_r6[1],*(void **)*unaff_r6);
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
      pvVar3 = extraout_r3_01;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,7,_DAT_00e689b8);
    pvVar3 = extraout_r3_00;
    if (bVar1) goto LAB_00256dc8;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,2,_DAT_00e689b8);
  pvVar3 = extraout_r3_02;
  if (bVar1) {
LAB_00256f38:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d28,_DAT_00e70d28,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d3c,_DAT_00e70d3c,unaff_r9,method_04);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d40;
      pvVar3 = extraout_r3_09;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d2c,_DAT_00e70d2c,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,unaff_r9,method_03);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d34;
      pvVar3 = extraout_r3_08;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
    pvVar3 = extraout_r3_03;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x18,_DAT_00e689b8);
    pvVar3 = extraout_r3_04;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_05;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_06;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_07;
    if (bVar1) goto LAB_00256f38;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,3,_DAT_00e689b8);
  pvVar3 = extraout_r3_10;
  if (bVar1) {
LAB_00257020:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,unaff_r9,method_07);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar3 = extraout_r3_13;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,unaff_r9,method_06);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar3 = extraout_r3_12;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
    pvVar3 = extraout_r3_11;
    if (bVar1) goto LAB_00257020;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xc,_DAT_00e689b8);
  pvVar3 = extraout_r3_14;
  if (bVar1) {
LAB_00257108:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,unaff_r9,method_12);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar3 = extraout_r3_17;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,unaff_r9,method_09);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,unaff_r9,method_10);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,unaff_r9,method_11);
      pAVar2 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar3 = extraout_r3_16;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x10,_DAT_00e689b8);
    pvVar3 = extraout_r3_15;
    if (bVar1) goto LAB_00257108;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
  pvVar3 = extraout_r3_18;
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
    pvVar3 = extraout_r3_19;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_20;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_21;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_22;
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
  pvVar3 = extraout_r3_23;
  if (bVar1) {
LAB_00257438:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,unaff_r9,method_20);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar3 = extraout_r3_27;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,unaff_r9,method_19);
      pAVar2 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar3 = extraout_r3_26;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xd,_DAT_00e689b8);
    pvVar3 = extraout_r3_24;
    if (bVar1) goto LAB_00257438;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2a,_DAT_00e689b8);
    pvVar3 = extraout_r3_25;
    if (bVar1) goto LAB_00257438;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,10,_DAT_00e689b8);
  pvVar3 = extraout_r3_28;
  if (bVar1) {
LAB_00257520:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,unaff_r9,method_23);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar3 = extraout_r3_31;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,unaff_r9,method_22);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar3 = extraout_r3_30;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x13,_DAT_00e689b8);
    pvVar3 = extraout_r3_29;
    if (bVar1) goto LAB_00257520;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xb,_DAT_00e689b8);
  pvVar3 = extraout_r3_32;
  if (bVar1) {
LAB_00257608:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,unaff_r9,method_27);
      pAVar2 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar3 = extraout_r3_35;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,unaff_r9,method_25);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,unaff_r9,method_26);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar3 = extraout_r3_34;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x15,_DAT_00e689b8);
    pvVar3 = extraout_r3_33;
    if (bVar1) goto LAB_00257608;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x11,_DAT_00e689b8);
  pvVar3 = extraout_r3_36;
  if (!bVar1) {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x12,_DAT_00e689b8);
    pvVar3 = extraout_r3_37;
    if (!bVar1) {
      if (unaff_r10 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x29,_DAT_00e689b8)
      ;
      pvVar3 = extraout_r3_38;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,unaff_r9,pvVar3);
  if (unaff_s16 <= 0.0) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,unaff_r9,method_30);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar3 = extraout_r3_40;
  }
  else {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,unaff_r9,method_29);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar3 = extraout_r3_39;
  }
  AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  pvVar3 = extraout_r3_41;
LAB_002577c0:
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,unaff_r9,pvVar3);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,unaff_r9,method_31);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,unaff_r9,method_32);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,unaff_r9,method_33);
  return;
}



// void FreyrUIScript__FrUpdate (FreyrUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x245a9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrUpdate(FreyrUIScript *__this,int phase,void *method)

{
  bool bVar1;
  AvatarBuilder *pAVar2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  void *method_01;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *method_02;
  void *method_03;
  void *extraout_r3_08;
  void *method_04;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_05;
  void *method_06;
  void *extraout_r3_12;
  void *method_07;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r3_16;
  void *method_12;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *extraout_r3_20;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *method_18;
  void *method_19;
  void *extraout_r3_26;
  void *method_20;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_21;
  void *method_22;
  void *extraout_r3_30;
  void *method_23;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_24;
  void *method_25;
  void *method_26;
  void *extraout_r3_34;
  void *method_27;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *extraout_r3_38;
  void *pvVar3;
  void *method_28;
  void *method_29;
  void *extraout_r3_39;
  void *method_30;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *method_31;
  void *method_32;
  void *method_33;
  undefined4 *unaff_r6;
  UnityEngine_GameObject *unaff_r9;
  void *unaff_r10;
  float unaff_s16;
  
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains
                    (unaff_r10,unaff_r6[1],*(void **)*unaff_r6);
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
      pvVar3 = extraout_r3_01;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,7,_DAT_00e689b8);
    pvVar3 = extraout_r3_00;
    if (bVar1) goto LAB_00256dc8;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,2,_DAT_00e689b8);
  pvVar3 = extraout_r3_02;
  if (bVar1) {
LAB_00256f38:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d28,_DAT_00e70d28,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d38,_DAT_00e70d38,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d3c,_DAT_00e70d3c,unaff_r9,method_04);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d40;
      pvVar3 = extraout_r3_09;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d2c,_DAT_00e70d2c,unaff_r9,method_02);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d30,_DAT_00e70d30,unaff_r9,method_03);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d34;
      pvVar3 = extraout_r3_08;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
    pvVar3 = extraout_r3_03;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x18,_DAT_00e689b8);
    pvVar3 = extraout_r3_04;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_05;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_06;
    if (bVar1) goto LAB_00256f38;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_07;
    if (bVar1) goto LAB_00256f38;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,3,_DAT_00e689b8);
  pvVar3 = extraout_r3_10;
  if (bVar1) {
LAB_00257020:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,unaff_r9,method_07);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar3 = extraout_r3_13;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,unaff_r9,method_06);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar3 = extraout_r3_12;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
    pvVar3 = extraout_r3_11;
    if (bVar1) goto LAB_00257020;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xc,_DAT_00e689b8);
  pvVar3 = extraout_r3_14;
  if (bVar1) {
LAB_00257108:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,unaff_r9,method_12);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar3 = extraout_r3_17;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,unaff_r9,method_08);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,unaff_r9,method_09);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,unaff_r9,method_10);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,unaff_r9,method_11);
      pAVar2 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar3 = extraout_r3_16;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x10,_DAT_00e689b8);
    pvVar3 = extraout_r3_15;
    if (bVar1) goto LAB_00257108;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
  pvVar3 = extraout_r3_18;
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
    pvVar3 = extraout_r3_19;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_20;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_21;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_22;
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
  pvVar3 = extraout_r3_23;
  if (bVar1) {
LAB_00257438:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,unaff_r9,method_20);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar3 = extraout_r3_27;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,unaff_r9,method_18);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,unaff_r9,method_19);
      pAVar2 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar3 = extraout_r3_26;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xd,_DAT_00e689b8);
    pvVar3 = extraout_r3_24;
    if (bVar1) goto LAB_00257438;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2a,_DAT_00e689b8);
    pvVar3 = extraout_r3_25;
    if (bVar1) goto LAB_00257438;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,10,_DAT_00e689b8);
  pvVar3 = extraout_r3_28;
  if (bVar1) {
LAB_00257520:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,unaff_r9,method_23);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar3 = extraout_r3_31;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,unaff_r9,method_22);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar3 = extraout_r3_30;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x13,_DAT_00e689b8);
    pvVar3 = extraout_r3_29;
    if (bVar1) goto LAB_00257520;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xb,_DAT_00e689b8);
  pvVar3 = extraout_r3_32;
  if (bVar1) {
LAB_00257608:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,unaff_r9,method_27);
      pAVar2 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar3 = extraout_r3_35;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,unaff_r9,method_24);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,unaff_r9,method_25);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,unaff_r9,method_26);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar3 = extraout_r3_34;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x15,_DAT_00e689b8);
    pvVar3 = extraout_r3_33;
    if (bVar1) goto LAB_00257608;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x11,_DAT_00e689b8);
  pvVar3 = extraout_r3_36;
  if (!bVar1) {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x12,_DAT_00e689b8);
    pvVar3 = extraout_r3_37;
    if (!bVar1) {
      if (unaff_r10 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x29,_DAT_00e689b8)
      ;
      pvVar3 = extraout_r3_38;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,unaff_r9,pvVar3);
  if (unaff_s16 <= 0.0) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,unaff_r9,method_30);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar3 = extraout_r3_40;
  }
  else {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,unaff_r9,method_28);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,unaff_r9,method_29);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar3 = extraout_r3_39;
  }
  AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  pvVar3 = extraout_r3_41;
LAB_002577c0:
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,unaff_r9,pvVar3);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,unaff_r9,method_31);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,unaff_r9,method_32);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,unaff_r9,method_33);
  return;
}



// void FreyrUIScript__HandleEvent (FreyrUIScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x245d68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::HandleEvent
               (FreyrUIScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FreyrUIScript__StartLoading (FreyrUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x245da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::StartLoading(FreyrUIScript *__this,byte mode,int nMax,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  System_String *b;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_Transform *context;
  UnityEngine_Transform *pUVar6;
  code *pcVar7;
  undefined4 *unaff_r4;
  undefined4 *index;
  undefined4 uVar8;
  undefined4 uVar9;
  void *unaff_r6;
  System_String *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uVar10;
  undefined4 *unaff_r11;
  int *in_r12;
  undefined1 uStack00000000;
  uint uStack_4;
  
  uStack_4 = 0x255dae;
  index = unaff_r4;
  do {
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674(__this);
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (unaff_r6,(int)index,(void *)*unaff_r10);
    if (pUVar2 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    b = UnityEngine.Object::get_name(pUVar2,(void *)0x0);
    if (((*(byte *)(*unaff_r8 + 0xb2) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,unaff_r7,b,(void *)0x0);
    if (!bVar1) {
      index = (undefined4 *)((int)index + 1);
      goto LAB_002565f4;
    }
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (unaff_r6,(int)index,(void *)*unaff_r4);
    if (in_r12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar3 != (void *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*in_r12 + 0x18)), iVar4 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)in_r12[3] <= uStack_4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    in_r12[uStack_4 + 4] = (int)pvVar3;
    do {
      uStack_4 = uStack_4 + 1;
      if (&uStack00000000 == (undefined1 *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = UnityEngine.SkinnedMeshRenderer::get_bones
                         ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = *(int *)((int)pvVar3 + 0xc);
      if (&uStack00000000 == (undefined1 *)0x0) {
        func_0x00bbf674();
      }
      if (iVar4 <= (int)uStack_4) {
        UnityEngine.SkinnedMeshRenderer::set_bones
                  ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,in_r12,(void *)0x0);
        if (&uStack00000000 == (undefined1 *)0x0) {
          func_0x00bbf674();
        }
        context = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)&uStack00000000,(void *)0x0);
        if (method == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.GameObject::get_transform(method,(void *)0x0);
        if (context == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        uVar5 = unaff_r11[-5];
        uVar10 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-6];
        unaff_r11[-2] = unaff_r11[-7];
        if (cRam00e75f0c == '\0') {
          func_0x00b9583c(0x2a70,pUVar6,0);
          cRam00e75f0c = '\x01';
        }
        if ((context != (UnityEngine_Transform *)0x0) && (context->klass == _DAT_00e64494)) {
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,_DAT_00e6eaac,(UnityEngine_Object *)context,(void *)0x0);
        }
        uVar8 = unaff_r11[-2];
        uVar9 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = uVar10;
        unaff_r11[-2] = uVar5;
        unaff_r11[-3] = uVar9;
        unaff_r11[-4] = uVar8;
        if (pcRam00e75f14 == (code *)0x0) {
          pcVar7 = (code *)func_0x00bebd04(&UNK_00c4bdf8);
          if (pcVar7 == (code *)0x0) {
            uVar5 = func_0x00bc07f0(&UNK_00c4bdf8);
            func_0x00bbf534(uVar5,0);
          }
          pcRam00e75f14 = pcVar7;
        }
                    /* WARNING: Could not recover jumptable at 0x00af4b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00e75f14)(context,pUVar6);
        return;
      }
      pvVar3 = UnityEngine.SkinnedMeshRenderer::get_bones
                         ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uStack_4) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar2 = *(UnityEngine_Object **)((int)pvVar3 + uStack_4 * 4 + 0x10);
      if (pUVar2 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      index = (undefined4 *)0x0;
      unaff_r7 = UnityEngine.Object::get_name(pUVar2,(void *)0x0);
LAB_002565f4:
      if (unaff_r6 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this = (FreyrUIScript *)
               System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (unaff_r6,(void *)*unaff_r9);
    } while ((int)__this <= (int)index);
  } while( true );
}



// void FreyrUIScript__FrFree (FreyrUIScript_o* __this, const MethodInfo* method);
// RVA 0x245e18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::FrFree(FreyrUIScript *__this,void *method)

{
  bool bVar1;
  AvatarBuilder *pAVar2;
  UnityEngine_GameObject *in_r2;
  void *in_r3;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_01;
  void *method_02;
  void *extraout_r3_01;
  void *method_03;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *extraout_r3_05;
  void *method_08;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *method_14;
  void *method_15;
  void *extraout_r3_15;
  void *method_16;
  void *extraout_r3_16;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *method_17;
  void *method_18;
  void *extraout_r3_19;
  void *method_19;
  void *extraout_r3_20;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *method_20;
  void *method_21;
  void *method_22;
  void *extraout_r3_23;
  void *method_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *extraout_r3_27;
  void *pvVar3;
  void *method_24;
  void *method_25;
  void *extraout_r3_28;
  void *method_26;
  void *extraout_r3_29;
  void *extraout_r3_30;
  void *method_27;
  void *method_28;
  void *method_29;
  int unaff_r4;
  UnityEngine_GameObject *unaff_r9;
  void *unaff_r10;
  float unaff_s16;
  
  uRamd64a90ea = 0xeb254875;
  AvatarBuilder::AddAnimation((AvatarBuilder *)(unaff_r4 + (int)method),method,in_r2,in_r3);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d40,_DAT_00e70d40,unaff_r9,method_00);
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,3,_DAT_00e689b8);
  pvVar3 = extraout_r3;
  if (bVar1) {
LAB_00257020:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d44,_DAT_00e70d44,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d54,_DAT_00e70d54,unaff_r9,method_01);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d58,_DAT_00e70d58,unaff_r9,method_03);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d5c;
      pvVar3 = extraout_r3_02;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d48,_DAT_00e70d48,unaff_r9,method_01);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d4c,_DAT_00e70d4c,unaff_r9,method_02);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d50;
      pvVar3 = extraout_r3_01;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
    pvVar3 = extraout_r3_00;
    if (bVar1) goto LAB_00257020;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xc,_DAT_00e689b8);
  pvVar3 = extraout_r3_03;
  if (bVar1) {
LAB_00257108:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d60,_DAT_00e70d60,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d74,_DAT_00e70d74,unaff_r9,method_04);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d78,_DAT_00e70d78,unaff_r9,method_08);
      pAVar2 = (AvatarBuilder *)&DAT_00e70d7c;
      pvVar3 = extraout_r3_06;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d64,_DAT_00e70d64,unaff_r9,method_04);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d68,_DAT_00e70d68,unaff_r9,method_05);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d6c,_DAT_00e70d6c,unaff_r9,method_06);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d70,_DAT_00e70d70,unaff_r9,method_07);
      pAVar2 = (AvatarBuilder *)&DAT_00e70ca8;
      pvVar3 = extraout_r3_05;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x10,_DAT_00e689b8);
    pvVar3 = extraout_r3_04;
    if (bVar1) goto LAB_00257108;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,4,_DAT_00e689b8);
  pvVar3 = extraout_r3_07;
  if (bVar1) {
LAB_0025729c:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d80,_DAT_00e70d80,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d88;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d84;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_09);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x18,_DAT_00e689b8);
    pvVar3 = extraout_r3_08;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xf,_DAT_00e689b8);
    pvVar3 = extraout_r3_09;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x14,_DAT_00e689b8);
    pvVar3 = extraout_r3_10;
    if (bVar1) goto LAB_0025729c;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2b,_DAT_00e689b8);
    pvVar3 = extraout_r3_11;
    if (bVar1) goto LAB_0025729c;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xe,_DAT_00e689b8);
  if (bVar1) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d8c,_DAT_00e70d8c,unaff_r9,method_10);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d94;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d90;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_11);
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,8,_DAT_00e689b8);
  if (bVar1) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70d98,_DAT_00e70d98,unaff_r9,method_12);
    if (unaff_s16 <= 0.0) {
      pAVar2 = (AvatarBuilder *)&DAT_00e70da0;
    }
    else {
      pAVar2 = (AvatarBuilder *)&DAT_00e70d9c;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,method_13);
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,9,_DAT_00e689b8);
  pvVar3 = extraout_r3_12;
  if (bVar1) {
LAB_00257438:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da4,_DAT_00e70da4,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db4,_DAT_00e70db4,unaff_r9,method_14);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70db8,_DAT_00e70db8,unaff_r9,method_16);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dbc;
      pvVar3 = extraout_r3_16;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70da8,_DAT_00e70da8,unaff_r9,method_14);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dac,_DAT_00e70dac,unaff_r9,method_15);
      pAVar2 = (AvatarBuilder *)&DAT_00e70db0;
      pvVar3 = extraout_r3_15;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xd,_DAT_00e689b8);
    pvVar3 = extraout_r3_13;
    if (bVar1) goto LAB_00257438;
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x2a,_DAT_00e689b8);
    pvVar3 = extraout_r3_14;
    if (bVar1) goto LAB_00257438;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,10,_DAT_00e689b8);
  pvVar3 = extraout_r3_17;
  if (bVar1) {
LAB_00257520:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc0,_DAT_00e70dc0,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd0,_DAT_00e70dd0,unaff_r9,method_17);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dd4,_DAT_00e70dd4,unaff_r9,method_19);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dd8;
      pvVar3 = extraout_r3_20;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc4,_DAT_00e70dc4,unaff_r9,method_17);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dc8,_DAT_00e70dc8,unaff_r9,method_18);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dcc;
      pvVar3 = extraout_r3_19;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x13,_DAT_00e689b8);
    pvVar3 = extraout_r3_18;
    if (bVar1) goto LAB_00257520;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0xb,_DAT_00e689b8);
  pvVar3 = extraout_r3_21;
  if (bVar1) {
LAB_00257608:
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70ddc,_DAT_00e70ddc,unaff_r9,pvVar3);
    if (unaff_s16 <= 0.0) {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df0,_DAT_00e70df0,unaff_r9,method_20);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70df4,_DAT_00e70df4,unaff_r9,method_23);
      pAVar2 = (AvatarBuilder *)&DAT_00e70df8;
      pvVar3 = extraout_r3_24;
    }
    else {
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de0,_DAT_00e70de0,unaff_r9,method_20);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de4,_DAT_00e70de4,unaff_r9,method_21);
      AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70de8,_DAT_00e70de8,unaff_r9,method_22);
      pAVar2 = (AvatarBuilder *)&DAT_00e70dec;
      pvVar3 = extraout_r3_23;
    }
    AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  }
  else {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x15,_DAT_00e689b8);
    pvVar3 = extraout_r3_22;
    if (bVar1) goto LAB_00257608;
  }
  if (unaff_r10 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x11,_DAT_00e689b8);
  pvVar3 = extraout_r3_25;
  if (!bVar1) {
    if (unaff_r10 == (void *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x12,_DAT_00e689b8);
    pvVar3 = extraout_r3_26;
    if (!bVar1) {
      if (unaff_r10 == (void *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = System.Collections.Generic.HashSet<WeaponType>::Contains(unaff_r10,0x29,_DAT_00e689b8)
      ;
      pvVar3 = extraout_r3_27;
      if (!bVar1) goto LAB_002577c0;
    }
  }
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70dfc,_DAT_00e70dfc,unaff_r9,pvVar3);
  if (unaff_s16 <= 0.0) {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e0c,_DAT_00e70e0c,unaff_r9,method_24);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e10,_DAT_00e70e10,unaff_r9,method_26);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e14;
    pvVar3 = extraout_r3_29;
  }
  else {
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e00,_DAT_00e70e00,unaff_r9,method_24);
    AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70e04,_DAT_00e70e04,unaff_r9,method_25);
    pAVar2 = (AvatarBuilder *)&DAT_00e70e08;
    pvVar3 = extraout_r3_28;
  }
  AvatarBuilder::AddAnimation(pAVar2,pAVar2->klass,unaff_r9,pvVar3);
  pvVar3 = extraout_r3_30;
LAB_002577c0:
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bac,_DAT_00e70bac,unaff_r9,pvVar3);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb4,_DAT_00e70bb4,unaff_r9,method_27);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb0,_DAT_00e70bb0,unaff_r9,method_28);
  AvatarBuilder::AddAnimation((AvatarBuilder *)&DAT_00e70bb8,_DAT_00e70bb8,unaff_r9,method_29);
  return;
}



