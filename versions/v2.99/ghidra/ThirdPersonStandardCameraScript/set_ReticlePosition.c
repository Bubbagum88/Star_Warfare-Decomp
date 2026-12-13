// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__set_ReticlePosition (ThirdPersonStandardCameraScript_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x186a9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::set_ReticlePosition
               (ThirdPersonStandardCameraScript *__this,UnityEngine_Vector2 value,void *method)

{
  uint in_fpscr;
  undefined4 in_cr8;
  undefined4 in_s2;
  
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
