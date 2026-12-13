// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Ease (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x1f34c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Ease(void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 distance,float elapsedTime,float duration,void *method)

{
  undefined4 unaff_r6;
  char in_OV;
  undefined4 *in_stack_000000b8;
  
  if (((uint)ease >> 0x12 == 0) && (in_OV == '\0')) {
    *in_stack_000000b8 = 0xe1a0000a;
    in_stack_000000b8[1] = 0xe1a0000a;
    in_stack_000000b8[2] = unaff_r6;
    in_stack_000000b8[3] = in_stack_000000b8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
