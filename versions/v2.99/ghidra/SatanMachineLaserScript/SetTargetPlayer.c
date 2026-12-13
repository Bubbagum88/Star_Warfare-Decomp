// SatanMachineLaserScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
