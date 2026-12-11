// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlasmaNeo___ctor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::_ctor(PlasmaNeo *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  int unaff_r4;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined8 unaff_d8;
  int iStack00000088;
  int iStack0000008c;
  undefined4 uStack00000090;
  undefined1 *puStack00000098;
  undefined4 uStack0000009c;
  undefined1 uStack000000a0;
  undefined1 *puStack000000a8;
  undefined4 uStack000000ac;
  undefined1 uStack000000b0;
  undefined1 auStack_10 [8];
  
  *(undefined8 *)(unaff_r4 + 8) = unaff_d8;
  puStack000000a8 = &uStack000000b0;
  coprocessor_load(8,in_cr8,auStack_10);
  uStack000000ac = 0x3073e6;
  puStack00000098 = &uStack000000a0;
  iStack0000008c = unaff_r6 << 2;
  if (iStack0000008c != 0 && iStack0000008c < 0 == SBORROW4(in_r12,-0x11d7f600)) {
    iStack00000088 = unaff_r6 << 2;
    uStack0000009c = 0x307856;
    uStack00000090 = 0xee280a00;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,0xe3a010,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,&uStack000000a0);
  *(undefined2 *)(in_r2 + 0x14) = 0xa00;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t PlasmaNeo__GetWeaponType (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6f34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PlasmaNeo::GetWeaponType(PlasmaNeo *__this,void *method)

{
  int unaff_r4;
  
  __this->klass = __this;
  *(undefined2 *)(unaff_r4 >> 0xe) = (short)(undefined2 *)(unaff_r4 >> 0xe);
  software_interrupt(0xe2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* PlasmaNeo__GetAnimationSuffix (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6f3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlasmaNeo::GetAnimationSuffix(PlasmaNeo *__this,void *method)

{
  software_interrupt(0xe2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* PlasmaNeo__GetAnimationSuffixAlter (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f6f98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlasmaNeo::GetAnimationSuffixAlter(PlasmaNeo *__this,void *method)

{
  software_interrupt(0xe2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__Init (PlasmaNeo_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2f6ff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Init(PlasmaNeo *__this,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__DamageBoothByArmor (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f7374

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::DamageBoothByArmor(PlasmaNeo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float PlasmaNeo__GetDamageAfterBoothByArmor (PlasmaNeo_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x2f73e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PlasmaNeo::GetDamageAfterBoothByArmor(PlasmaNeo *__this,PlayerSkill *skill,void *method)

{
  code *pcVar1;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  if (unaff_r6 << 2 != 0 && unaff_r6 << 2 < 0 == SBORROW4(in_r12,-0x11d7f600)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x3d,0x307d78);
    (*pcVar1)();
  }
  coprocessor_moveto(10,1,0,__this,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
  *(undefined2 *)((int)method + 0x14) = 0xa00;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__Loop (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f7438

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Loop(PlasmaNeo *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined2 unaff_r4;
  
  *(undefined2 *)(in_r2 + 0x14) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__ExplodeAtPoint (PlasmaNeo_o* __this, UnityEngine_Vector3_o point, int32_t exDamage, int32_t count, const MethodInfo* method);
// RVA 0x2f7850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::ExplodeAtPoint
               (PlasmaNeo *__this,UnityEngine_Vector3 point,int exDamage,int count,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x3d,0x307d78);
  (*pcVar1)();
}



// void PlasmaNeo__AutoDestructEffect (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f8404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::AutoDestructEffect(PlasmaNeo *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,0,in_cr0,in_cr13,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__StopFire (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f8430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00307fa2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::StopFire(PlasmaNeo *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__PlaySound (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f8504

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00308eca) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::PlaySound(PlasmaNeo *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  
  *(undefined4 *)(in_r2 + 4) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__CreateTrajectory (PlasmaNeo_o* __this, const MethodInfo* method);
// RVA 0x2f860c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::CreateTrajectory(PlasmaNeo *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PlasmaNeo__Attack (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f9124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Attack(PlasmaNeo *__this,float deltaTime,void *method)

{
  if (method == (void *)0x0) {
    __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



