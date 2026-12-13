// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_IEnumerator_o* Interpolate__NewEase (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o end, float duration, const MethodInfo* method);
// RVA 0x1f32dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewEase
                 (void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 end,float duration,void *method)

{
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  
  *(char *)__this = (char)__this;
  *(undefined4 *)(unaff_r8 + 0x40) = unaff_s30;
  coprocessor_movefromRt(10,7,7,in_cr1,in_cr13);
  *unaff_r7 = 0xe1a0000a;
  unaff_r7[1] = 0xe1a0000a;
  unaff_r7[2] = 0;
  unaff_r7[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
