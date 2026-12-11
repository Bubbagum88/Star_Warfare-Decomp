// RocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketLauncher___ctor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b63a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::_ctor(RocketLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t RocketLauncher__GetWeaponType (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b63e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::GetWeaponType(RocketLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* RocketLauncher__GetAnimationSuffix (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b63e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffix(RocketLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* RocketLauncher__GetAnimationSuffixAlter (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b6444

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * RocketLauncher::GetAnimationSuffixAlter(RocketLauncher *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *unaff_r4;
  undefined4 unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr2;
  undefined1 uStack00000000;
  
  if (in_ZR || in_NG != in_OV) {
    unaff_r4 = (undefined4 *)((int)__this << 1);
  }
  *unaff_r4 = in_r2;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r7;
  coprocessor_store(0,in_cr2,&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool RocketLauncher__IsTypeOfLoopShootingWeapon (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b64a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RocketLauncher::IsTypeOfLoopShootingWeapon(RocketLauncher *__this,void *method)

{
  uint in_r2;
  byte in_r3;
  
  if ((in_r2 & 0x7ffffff) == 0) {
    *(byte *)(uint)in_r3 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t RocketLauncher__get_BulletCount (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b64a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RocketLauncher::get_BulletCount(RocketLauncher *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  int in_r3;
  int *piVar4;
  int unaff_r5;
  int unaff_r7;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  
  while( true ) {
    *(short *)&__this->klass = (short)(unaff_r7 << 6);
    *(RocketLauncher **)register0x00000054 = __this;
    *(RocketLauncher **)register0x00000054 = __this;
    pcVar3 = (char *)((int)method * 8);
    if ((int)pcVar3 < 0 == (bool)in_OV) break;
    uVar2 = (uint)*(ushort *)(((unaff_r7 << 6) >> 1) * 8 + 0x1a);
    coprocessor_load(0,in_cr0,uVar2);
    *(uint *)(uVar2 * 8 + (int)method) = uVar2;
    piVar4 = (int *)(in_r3 + 2);
    *(int **)((int)register0x00000054 + 0x3a0) = piVar4;
    *(int **)((int)register0x00000054 + 0x360) = piVar4;
    *piVar4 = in_r3;
    *(uint *)(in_r3 + 6) = uVar2 << 3;
    in_OV = SCARRY4(in_r3 + 10,in_r3 + 10);
    __this = (RocketLauncher *)(uint)*(byte *)(*pcVar3 + 0x1f);
    bVar1 = *(byte *)(*(ushort *)(unaff_r5 + 0xba) + 0x14);
    unaff_r7 = -0x1ed000e2;
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1c5ace;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = (uint)bVar1;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(char **)((int)register0x00000054 + -0x18) = pcVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    unaff_r5 = unaff_r5 + 0x7c;
  }
  *(char **)((int)register0x00000054 + 0x1a0) = pcVar3;
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1c46da;
  *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
  *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
  *(undefined4 **)((int)register0x00000054 + -0x10) = (undefined4 *)((int)register0x00000054 + 0xf0)
  ;
  *(int *)((int)register0x00000054 + -0x14) = in_r3;
  *(char **)((int)register0x00000054 + -0x18) = pcVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__set_BulletCount (RocketLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1b650c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::set_BulletCount(RocketLauncher *__this,int value,void *method)

{
  void *unaff_r5;
  
  __this->klass = (void *)0xe5900000;
  __this->monitor = unaff_r5;
  *(int *)&__this->attacked = (int)__this >> 0x20;
  *(RocketLauncher **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__GunOn (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b6570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::GunOn(RocketLauncher *__this,void *method)

{
  int unaff_r6;
  
  *(char *)(unaff_r6 + 1) = (char)__this;
  __this[-0x1e0899].gunfireObj = (UnityEngine_GameObject *)0xe08f0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__Init (RocketLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x1b659c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Init(RocketLauncher *__this,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__DamageBoothByArmor (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b66f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::DamageBoothByArmor(RocketLauncher *__this,void *method)

{
  int iVar1;
  uint in_r2;
  int *piVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  
  piVar2 = (int *)((int)method * 8);
  if (((uint)method & 0x20000000) == 0 || piVar2 == (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = (int)method << 10;
  *(int *)iVar1 = iVar1;
  *piVar2 = iVar1;
  piVar2[1] = (int)piVar2;
  piVar2[2] = in_r3;
  piVar2[3] = (int)piVar2;
  piVar2[4] = ((int)(unaff_r4 >> 1 & in_r2) >> 0x20) << 3;
  piVar2[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float RocketLauncher__GetDamageAfterBoothByArmor (RocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x1b6768

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RocketLauncher::GetDamageAfterBoothByArmor
                (RocketLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined2 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 auStack_128 [288];
  
  *unaff_r5 = 0xa00;
  coprocessor_store(0xf,in_cr13,auStack_128);
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  *(int *)(((int)skill >> 2) << 5) = (int)skill >> 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__Attack (RocketLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1b67c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::Attack(RocketLauncher *__this,float deltaTime,void *method)

{
  *(RocketLauncher **)((int)method + 4) = __this;
  *(RocketLauncher **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Player_o* RocketLauncher__GetAimPlayer (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b7320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * RocketLauncher::GetAimPlayer(RocketLauncher *__this,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// Enemy_o* RocketLauncher__GetAimEnemy (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b7580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * RocketLauncher::GetAimEnemy(RocketLauncher *__this,void *method)

{
  int unaff_r5;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(RocketLauncher **)((int)&__this->klass + unaff_r5) = __this;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  software_interrupt(0x81);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RocketLauncher__StopFire (RocketLauncher_o* __this, const MethodInfo* method);
// RVA 0x1b779c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001c7ba4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketLauncher::StopFire(RocketLauncher *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



