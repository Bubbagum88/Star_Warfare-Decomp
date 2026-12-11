// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackingGrenadeShotScript___ctor (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x19149c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::_ctor(TrackingGrenadeShotScript *__this,void *method)

{
  uint in_r2;
  undefined4 in_r12;
  
  *(char *)((in_r2 & 0xcd0e3e) * 2) = (char)(in_r2 & 0xcd0e3e);
                    /* WARNING: Read-only address (ram,0x00181072) is written */
                    /* WARNING: Read-only address (ram,0x00181076) is written */
                    /* WARNING: Read-only address (ram,0x0018107a) is written */
                    /* WARNING: Read-only address (ram,0x0018107e) is written */
  _UNK_0018107e = 0x1a165a;
  _UNK_0018107a = &UNK_00181082;
  uRam00181076 = in_r12;
  _UNK_00181072 = uRame3a01030;
                    /* WARNING: Read-only address (ram,0x0018105a) is written */
                    /* WARNING: Read-only address (ram,0x0018105e) is written */
                    /* WARNING: Read-only address (ram,0x00181062) is written */
                    /* WARNING: Read-only address (ram,0x00181066) is written */
                    /* WARNING: Read-only address (ram,0x0018106a) is written */
                    /* WARNING: Read-only address (ram,0x0018106e) is written */
  _UNK_0018106e = 0x1a0c92;
  _UNK_0018106a = &UNK_00181072;
  _UNK_00181066 = in_r12;
  _UNK_00181062 = (int)method << 0x1b;
  _UNK_0018105e = uRame3a01030;
  _UNK_0018105a = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__Start (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x19156c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::Start(TrackingGrenadeShotScript *__this,void *method)

{
  undefined8 in_d4;
  undefined8 unaff_d13;
  
  VectorPairwiseAdd(in_d4,unaff_d13,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__Update (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x191654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::Update(TrackingGrenadeShotScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__Explode (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x1916a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::Explode(TrackingGrenadeShotScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__OnTriggerEnter (TrackingGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x192be8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::OnTriggerEnter
               (TrackingGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  int unaff_r5;
  
  uRam00000064 = 100;
  *(short *)(unaff_r5 + 0x2c) = (short)((int)other << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__CreateTrackingGrenade (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x192fa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::CreateTrackingGrenade
               (TrackingGrenadeShotScript *__this,void *method)

{
  int unaff_r5;
  
  *(short *)(unaff_r5 + 0x2c) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TrackingGrenadeShotScript__set_GunType (TrackingGrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x193864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::set_GunType
               (TrackingGrenadeShotScript *__this,int value,void *method)

{
  __this->gunType = value;
  return;
}



