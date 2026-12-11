// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PingPongLauncher___ctor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5ce0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::_ctor(PingPongLauncher *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 uVar2;
  undefined8 in_d18;
  undefined8 in_d20;
  
  puVar1 = (undefined4 *)((int)__this >> 0x20);
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = method;
  uVar2 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar2,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PingPongLauncher__GetWeaponType (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5cf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PingPongLauncher::GetWeaponType(PingPongLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* PingPongLauncher__GetAnimationSuffix (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5cfc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PingPongLauncher::GetAnimationSuffix(PingPongLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* PingPongLauncher__GetAnimationSuffixAlter (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5d58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PingPongLauncher::GetAnimationSuffixAlter(PingPongLauncher *__this,void *method)

{
  *(int *)method = (int)method << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PingPongLauncher__IsTypeOfLoopShootingWeapon (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5db4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PingPongLauncher::IsTypeOfLoopShootingWeapon(PingPongLauncher *__this,void *method)

{
  float in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float in_s0;
  undefined8 uVar1;
  undefined8 in_d18;
  undefined8 in_d20;
  
  VectorSignedToFloat(in_r3 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_r3 * in_s0 * in_s0),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_store(0xf,in_cr15,0x78);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  fRam00000004 = in_r3;
  uRam00000008 = unaff_r5;
  uRam0000000c = unaff_r6;
  uRam00000000 = 0;
  uVar1 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar1,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PingPongLauncher__CreateTrajectory (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f5dbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::CreateTrajectory(PingPongLauncher *__this,void *method)

{
  int in_r2;
  undefined8 uVar1;
  undefined8 in_d18;
  undefined8 in_d20;
  
  iRam00000000 = in_r2 >> 1;
  uVar1 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar1,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PingPongLauncher__GunOn (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f6070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::GunOn(PingPongLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PingPongLauncher__Init (PingPongLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2f60f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Init(PingPongLauncher *__this,Player *player,void *method)

{
  code *pcVar1;
  int iVar2;
  uint unaff_r4;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  iVar2 = (((int)unaff_r4 >> 1) >> (unaff_r4 & 0xff)) << 2;
  if (iVar2 != 0 && iVar2 < 0 == SBORROW4(in_r12,(int)player)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,0,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  *(short *)((int)method + 0x14) = (short)player;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PingPongLauncher__DamageBoothByArmor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f6100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::DamageBoothByArmor(PingPongLauncher *__this,void *method)

{
  *(undefined4 *)((int)method + -0x174273f0) = 0xe8bd8c10;
  return;
}



// float PingPongLauncher__GetDamageAfterBoothByArmor (PingPongLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2f6174

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PingPongLauncher::GetDamageAfterBoothByArmor
                (PingPongLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float in_s0;
  float in_s2;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 in_d18;
  undefined8 in_d20;
  
  *(undefined4 *)((int)skill * 2) = 0xee280a00;
  pvVar2 = (void *)VectorSignedToFloat(in_s2 * in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_s2 * in_s0 * in_s0),(byte)(in_fpscr >> 0x16) & 3);
  __this->klass = pvVar2;
  *(float *)&__this->attacked = (float)pvVar2 / in_s0;
  coprocessor_store(0xf,in_cr15,&__this->deflection);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  puVar1 = (undefined4 *)((int)__this >> 0x20);
  *puVar1 = method;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = __this;
  uVar3 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar3,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o PingPongLauncher__GetNetworkVector3 (PingPongLauncher_o* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2f61cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
PingPongLauncher::GetNetworkVector3(PingPongLauncher *__this,UnityEngine_Vector3 v,void *method)

{
  uint *puVar1;
  uint in_r2;
  uint in_r3;
  uint unaff_r5;
  uint unaff_r6;
  uint in_fpscr;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  float fVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 in_d18;
  undefined8 in_d20;
  float in_stack_00000000;
  
  fVar2 = v.x;
  pvVar3 = (void *)VectorSignedToFloat(in_stack_00000000 * fVar2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(10,8,6,in_cr2,in_cr1,in_cr2);
  VectorSignedToFloat((int)(in_stack_00000000 * fVar2 * fVar2),(byte)(in_fpscr >> 0x16) & 3);
  __this->klass = pvVar3;
  *(float *)&__this->attacked = (float)pvVar3 / fVar2;
  coprocessor_store(0xf,in_cr15,&__this->deflection);
  coprocessor_function(0,2,1,in_cr5,in_cr3,in_cr4);
  puVar1 = (uint *)((int)__this >> 0x20);
  *puVar1 = in_r2 >> 8;
  puVar1[1] = in_r3;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r6;
  *puVar1 = (uint)__this;
  uVar4 = VectorAdd(in_d20,in_d18,8,0);
  SatQ(uVar4,8,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PingPongLauncher__Attack (PingPongLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f6220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::Attack(PingPongLauncher *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



