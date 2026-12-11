// Sword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Sword___ctor (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::_ctor(Sword *__this,void *method)

{
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,method,(int)method << 3,method);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Sword__GetWeaponType (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d8d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sword::GetWeaponType(Sword *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Sword__IsTypeOfLoopShootingWeapon (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d8e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sword::IsTypeOfLoopShootingWeapon(Sword *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Sword__GetAnimationSuffix (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d8e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sword::GetAnimationSuffix(Sword *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Sword__GetAnimationSuffixAlter (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d944

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Sword::GetAnimationSuffixAlter(Sword *__this,void *method)

{
  uRam000000d9 = 0xd9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__DamageBoothByArmor (Sword_o* __this, const MethodInfo* method);
// RVA 0x17d9a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::DamageBoothByArmor(Sword *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float Sword__GetDamageAfterBoothByArmor (Sword_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x17da18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sword::GetDamageAfterBoothByArmor(Sword *__this,PlayerSkill *skill,void *method)

{
  code *pcVar1;
  int iVar2;
  int unaff_r7;
  undefined4 in_cr13;
  undefined1 auStack_10 [8];
  
  *(char *)&__this->klass = (char)skill;
  iVar2 = (int)__this >> 0x20;
  *(undefined2 *)((int)method + 0x12) = 0xa00;
  *(short *)((int)skill * 8 + 0x12) = (short)((int)__this >> 0x1f);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xa00;
  *(undefined4 *)(unaff_r7 + iVar2) = 0xee280a00;
  coprocessor_load(0,in_cr13,auStack_10);
  *(int *)(iVar2 + (int)skill * 8) = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}



// void Sword__Init (Sword_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x17da70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Init(Sword *__this,Player *player,void *method)

{
  code *pcVar1;
  int iVar2;
  int unaff_r7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined1 uStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xeb28c68e;
  *(ulonglong *)(unaff_r7 + 8) = CONCAT44(unaff_s17,unaff_s16);
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x18da1e;
  *(char *)&__this->klass = (char)player;
  iVar2 = (int)__this >> 0x20;
  *(undefined2 *)((int)method + 0x12) = 0xa00;
  *(short *)((int)player * 8 + 0x12) = (short)((int)__this >> 0x1f);
  *(undefined2 *)(unaff_r7 + -0x70) = 0xa00;
  *(undefined4 *)(unaff_r7 + -0x80 + iVar2) = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack000000a0);
  *(int *)(iVar2 + (int)player * 8) = iVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}



// void Sword__MakeOneHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17ddb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeOneHit(Sword *__this,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__MakeExtraHit (Sword_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17f160

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::MakeExtraHit(Sword *__this,int index,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__CreateSwordTrail (Sword_o* __this, const MethodInfo* method);
// RVA 0x17f164

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::CreateSwordTrail(Sword *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__Loop (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x17f168

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Loop(Sword *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__Attack (Sword_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x17ffd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::Attack(Sword *__this,float deltaTime,void *method)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x00190504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(__this,method,(int)method << 3);
  return;
}



// void Sword__StopFire (Sword_o* __this, const MethodInfo* method);
// RVA 0x18000c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::StopFire(Sword *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__GunOn (Sword_o* __this, const MethodInfo* method);
// RVA 0x1800c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOn(Sword *__this,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r6;
  
  *in_r3 = 7;
  in_r3[1] = in_r2;
  in_r3[2] = unaff_r6;
  if (in_r2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Sword__GunOff (Sword_o* __this, const MethodInfo* method);
// RVA 0x180114

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sword::GunOff(Sword *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



