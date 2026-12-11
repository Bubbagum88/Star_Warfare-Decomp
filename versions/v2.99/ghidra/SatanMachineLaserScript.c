// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineLaserScript__SetTargetPlayer (SatanMachineLaserScript_o* __this, Player_o* target, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x1c4cb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::SetTargetPlayer
               (SatanMachineLaserScript *__this,Player *target,UnityEngine_Vector3 targetPos,
               void *method)

{
  undefined4 in_r3;
  char in_OV;
  
  *(char *)((int)&target-><State>k__BackingField + 1) = (char)__this;
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r3;
  *(uint *)((int)method + 8) = (int)method >> 0x20 | (uint)target;
  *(int *)((int)method + 0xc) = (int)__this << 3;
  if ((int)(((uint)target >> 1) << 3) < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x001d5a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(((uint)target >> 1) << 3))(targetPos.x);
  return;
}



// void SatanMachineLaserScript___ctor (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1c7b7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::_ctor(SatanMachineLaserScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SatanMachineLaserScript__Start (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1c7bf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::Start(SatanMachineLaserScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SatanMachineLaserScript__Update (SatanMachineLaserScript_o* __this, const MethodInfo* method);
// RVA 0x1c7cb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::Update(SatanMachineLaserScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SatanMachineLaserScript__OnTriggerEnter (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1c7cb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::OnTriggerEnter
               (SatanMachineLaserScript *__this,UnityEngine_Collider *other,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SatanMachineLaserScript__Hit (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1c7cbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::Hit
               (SatanMachineLaserScript *__this,UnityEngine_Collider *other,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SatanMachineLaserScript__OnTriggerStay (SatanMachineLaserScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1c7e64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineLaserScript::OnTriggerStay
               (SatanMachineLaserScript *__this,UnityEngine_Collider *other,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



