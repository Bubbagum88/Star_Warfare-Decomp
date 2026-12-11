// ShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ShotGun___ctor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2c5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::_ctor(ShotGun *__this,void *method)

{
  int unaff_r5;
  
  *(char *)(unaff_r5 + 5) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t ShotGun__GetWeaponType (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::GetWeaponType(ShotGun *__this,void *method)

{
  int iVar1;
  int unaff_r6;
  int in_r12;
  
  iVar1 = (int)__this * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = (char)(iVar1 >> 0x1f);
  if ((iVar1 >> 0x20 & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined **)(unaff_r6 + 4) = &UNK_001e35a0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* ShotGun__GetAnimationSuffix (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ShotGun::GetAnimationSuffix(ShotGun *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  return (System_String *)(unaff_r7 << 0xd);
}



// System_String_o* ShotGun__GetAnimationSuffixAlter (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2d60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ShotGun::GetAnimationSuffixAlter(ShotGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool ShotGun__IsTypeOfLoopShootingWeapon (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShotGun::IsTypeOfLoopShootingWeapon(ShotGun *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 uStack00000000;
  
  coprocessor_moveto(10,1,0,__this,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,&uStack00000000);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t ShotGun__get_BulletCount (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2dc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ShotGun::get_BulletCount(ShotGun *__this,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 + 0xd) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__set_BulletCount (ShotGun_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1d2e28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::set_BulletCount(ShotGun *__this,int value,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__CreateTrajectory (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d2e8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::CreateTrajectory(ShotGun *__this,void *method)

{
  undefined1 unaff_r7;
  
  *(undefined1 *)((int)&__this->klass + 3) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__GunOn (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d3130

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOn(ShotGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__Init (ShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1d3158
// (no function at this address)

// void ShotGun__DamageBoothByArmor (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d3454

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::DamageBoothByArmor(ShotGun *__this,void *method)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  
  *(undefined4 *)(unaff_r5 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(unaff_r5 + 0x68) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 + 0x1e) = (char)(unaff_r5 >> 0x1f);
  if ((unaff_r5 >> 0x20 & 0x1fffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_r6 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float ShotGun__GetDamageAfterBoothByArmor (ShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1d34cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ShotGun::GetDamageAfterBoothByArmor(ShotGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__PlayPumpAnimation (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d3524

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::PlayPumpAnimation(ShotGun *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__PlayBlankShootSound (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d3528

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::PlayBlankShootSound(ShotGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__Loop (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1d35a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Loop(ShotGun *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__Attack (ShotGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1d35b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::Attack(ShotGun *__this,float deltaTime,void *method)

{
  int unaff_r4;
  int iVar1;
  int in_r12;
  
  iVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 5) + 0x24) * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShotGun__GunOff (ShotGun_o* __this, const MethodInfo* method);
// RVA 0x1d578c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShotGun::GunOff(ShotGun *__this,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  
  *(undefined4 *)(unaff_r6 + 4) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



