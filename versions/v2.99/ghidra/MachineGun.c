// MachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MachineGun___ctor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214800

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::_ctor(MachineGun *__this,void *method)

{
  int unaff_r4;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x60) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t MachineGun__GetWeaponType (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MachineGun::GetWeaponType(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* MachineGun__GetAnimationSuffix (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MachineGun::GetAnimationSuffix(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* MachineGun__GetAnimationSuffixAlter (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MachineGun::GetAnimationSuffixAlter(MachineGun *__this,void *method)

{
  *(char *)&__this->klass = (char)__this;
  *(MachineGun **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__Init (MachineGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2148d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Init(MachineGun *__this,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__DamageBoothByArmor (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214c34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::DamageBoothByArmor(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float MachineGun__GetDamageAfterBoothByArmor (MachineGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x214cac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float MachineGun::GetDamageAfterBoothByArmor(MachineGun *__this,PlayerSkill *skill,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__Loop (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x214d04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Loop(MachineGun *__this,float deltaTime,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__AutoDestructEffect (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214d08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::AutoDestructEffect(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__StopFire (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x214d40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::StopFire(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__GunOn (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x2150e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOn(MachineGun *__this,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  *(int *)(unaff_r4 + -0x1cb00000) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 3) = 0;
  *(void **)(unaff_r7 + 8) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__GunOff (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x215134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::GunOff(MachineGun *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_10 [4];
  
  if (unaff_r6 + -0x61 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_moveto(10,1,0,0,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__CreateTrajectory (MachineGun_o* __this, const MethodInfo* method);
// RVA 0x215188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::CreateTrajectory(MachineGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MachineGun__Attack (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2159f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Attack(MachineGun *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  
  *(undefined4 *)(in_r2 + 0x5c) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



