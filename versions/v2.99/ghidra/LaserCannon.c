// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LaserCannon___ctor (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fd9d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::_ctor(LaserCannon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LaserCannon__get_IsOverHeat (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fd9e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaserCannon::get_IsOverHeat(LaserCannon *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  uint *puVar4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  int in_stack_00000004;
  
  puVar4 = (uint *)(unaff_r4 * 0x10);
  if (SBORROW4((int)puVar4,(int)__this)) {
    *(int *)(((int)puVar4 >> 1) * 2) = (int)puVar4 >> 1;
    uVar1 = (uint)*(byte *)((int)method + 0x12);
    *(uint *)(unaff_r5 + 4) = uVar1;
    *puVar4 = uVar1;
    uVar2 = unaff_r7 >> 0x18;
    if ((uVar2 & 0x1fffffff) != 0) {
      *(uint *)(*(int *)(uVar1 * 8 + 8) +
               (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) = uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
  }
  else {
    uVar1 = (int)puVar4 - (int)__this | ~(((int)puVar4 - (int)__this) * 0x40);
    puVar3 = (undefined4 *)(uVar1 + in_stack_00000004);
    if (uVar1 != 0) {
      *puVar3 = 0;
      puVar3[1] = uVar1 << 3;
      puVar3[2] = puVar3;
      puVar3[3] = unaff_r5;
      puVar3[4] = in_stack_00000004;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)(*(int *)(unaff_r7 + 0x70) + 6) = (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float LaserCannon__GetChargeEnegy (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fd9ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LaserCannon::GetChargeEnegy(LaserCannon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__Init (LaserCannon_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1fd9f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020d0e6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Init(LaserCannon *__this,Player *player,void *method)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)&player->cc + 2);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  *(undefined4 *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)uRamfffffff3 * 0x10000000) * 4) =
       0xffffff18;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__DamageBoothByArmor (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdd34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::DamageBoothByArmor(LaserCannon *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *in_r3 = 0xecbd8b02;
  in_r3[1] = method;
  in_r3[2] = in_r3;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = 0xed941a02;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float LaserCannon__GetDamageAfterBoothByArmor (LaserCannon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1fddac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LaserCannon::GetDamageAfterBoothByArmor(LaserCannon *__this,PlayerSkill *skill,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* LaserCannon__GetAnimationSuffix (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fde04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LaserCannon::GetAnimationSuffix(LaserCannon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* LaserCannon__GetAnimationSuffixAlter (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fde60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * LaserCannon::GetAnimationSuffixAlter(LaserCannon *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  *(LaserCannon **)(unaff_r5 + 4) = __this;
  *(LaserCannon **)((int)__this << 1) = __this;
  uVar1 = unaff_r7 >> 0x18;
  if ((uVar1 & 0x1fffffff) == 0) {
    *(int *)(uVar1 * 8 + 0x14) = (int)*(short *)(unaff_r7 + (int)__this * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)((int)__this * 8 + 8) +
           (in_r12 + (uint)*(ushort *)(uVar1 + 0x10) * 0x10000000) * 4) = uVar1 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__SetShootTimeNow (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::SetShootTimeNow(LaserCannon *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *(LaserCannon **)((int)__this * 2) = __this;
  *(undefined4 *)method = in_r2;
  *(undefined4 *)((int)method + 4) = in_r3;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(undefined4 *)((int)method + 0xc) = unaff_r6;
  *(undefined4 *)((int)method + 0x10) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool LaserCannon__CoolDown (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fdee8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaserCannon::CoolDown(LaserCannon *__this,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  
  *in_r3 = unaff_r4;
  in_r3[1] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__Charge (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fe144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Charge(LaserCannon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__Loop (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1fe25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Loop(LaserCannon *__this,float deltaTime,void *method)

{
  undefined4 *in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  *in_r3 = __this;
  in_r3[1] = method;
  in_r3[2] = in_r3;
  in_r3[3] = unaff_r4;
  in_r3[4] = unaff_r5;
  in_r3[5] = 0xed941a02;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__CreateTrajectory (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1ffb0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::CreateTrajectory(LaserCannon *__this,void *method)

{
  int in_r3;
  
  *(char *)(in_r3 * 2) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__EnableChargeEffect (LaserCannon_o* __this, bool enable, const MethodInfo* method);
// RVA 0x200218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::EnableChargeEffect(LaserCannon *__this,bool enable,void *method)

{
  int in_r3;
  undefined4 unaff_r7;
  
  *(undefined4 *)((int)&__this->klass + in_r3) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__Attack (LaserCannon_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2002dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::Attack(LaserCannon *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__StopFire (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x200c70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::StopFire(LaserCannon *__this,void *method)

{
  *(LaserCannon **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t LaserCannon__GetWeaponType (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x200e5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int LaserCannon::GetWeaponType(LaserCannon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LaserCannon__GunOff (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x200e64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::GunOff(LaserCannon *__this,void *method)

{
  short extraout_var;
  short *unaff_r5;
  
  func_0x002b9684((int)__this >> 0x20);
  *unaff_r5 = extraout_var >> 0xf;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



