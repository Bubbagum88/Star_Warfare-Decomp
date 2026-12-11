// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SnowGun___ctor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1da960

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::_ctor(SnowGun *__this,void *method)

{
  int *unaff_r4;
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)(unaff_r5 + 6) = (short)unaff_r4;
  *unaff_r4 = (uint)*(ushort *)(unaff_r4 + 4) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool SnowGun__get_IsOverHeat (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1da974

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::get_IsOverHeat(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float SnowGun__GetChargeEnegy (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1da97c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetChargeEnegy(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__Init (SnowGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1da984

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Init(SnowGun *__this,Player *player,void *method)

{
  int *unaff_r4;
  int unaff_r5;
  
  *(short *)(unaff_r5 + 6) = (short)unaff_r4;
  *unaff_r4 = (uint)*(ushort *)(unaff_r4 + 4) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__DamageBoothByArmor (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dacb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::DamageBoothByArmor(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float SnowGun__GetDamageAfterBoothByArmor (SnowGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1dad30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetDamageAfterBoothByArmor(SnowGun *__this,PlayerSkill *skill,void *method)

{
  void *in_r3;
  float unaff_r5;
  UnityEngine_GameObject *unaff_r7;
  
  __this->klass = method;
  __this->monitor = in_r3;
  *(int *)&__this->attacked = (int)skill << 2;
  __this->lastAttackTime = unaff_r5;
  __this->hitParticles = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SnowGun__GetAnimationSuffix (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dad88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffix(SnowGun *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* SnowGun__GetAnimationSuffixAlter (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dade4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SnowGun::GetAnimationSuffixAlter(SnowGun *__this,void *method)

{
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr13,&uStack00000000);
  *(int *)((int)__this * 3) = (int)__this * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__SetShootTimeNow (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dae40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::SetShootTimeNow(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool SnowGun__CoolDown (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dae6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SnowGun::CoolDown(SnowGun *__this,void *method)

{
  int in_r3;
  int unaff_r5;
  
  uRame3a00001 = 0xe3a00001;
  *(int *)(in_r3 + unaff_r5) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__Loop (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1daec8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Loop(SnowGun *__this,float deltaTime,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int in_r12;
  
  puVar1 = (undefined4 *)(in_r12 + (int)__this * 0x1000000);
  pSRam1a000000 = __this;
  uRam1a000004 = in_r2;
  uRam1a000008 = unaff_r4;
  uRam1a00000c = unaff_r5;
  uRam1a000010 = unaff_r6;
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  puVar1[2] = (int)method << 2;
  puVar1[3] = unaff_r5;
  puVar1[4] = 0x1a000014;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__CreateTrajectory (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dc48c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::CreateTrajectory(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__EnableChargeEffect (SnowGun_o* __this, bool enable, const MethodInfo* method);
// RVA 0x1dca9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::EnableChargeEffect(SnowGun *__this,bool enable,void *method)

{
  *(undefined4 *)((int)&__this[-0x118e13].laserStartScale.y + 3) = 0xeb274a83;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__Attack (SnowGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1dcb60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Attack(SnowGun *__this,float deltaTime,void *method)

{
  undefined4 in_cr4;
  
  coprocessor_store(8,in_cr4,&__this[3].lastAttackTime);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__Charge (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd3d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::Charge(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__StopFire (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd4ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::StopFire(SnowGun *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr14;
  
  coprocessor_store(0xc,in_cr14,unaff_r7 + 0x180);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t SnowGun__GetWeaponType (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd6d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SnowGun::GetWeaponType(SnowGun *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  undefined4 in_cr0;
  
  *(void **)((int)method * 2) = method;
  if (unaff_r4 == 0) {
    coprocessor_load(0,in_cr0,(uint)*(ushort *)(in_r2 + 0x20));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  software_interrupt(0x80);
  software_interrupt(0xd0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SnowGun__GunOff (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dd6e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::GunOff(SnowGun *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



