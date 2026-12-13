// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Identity (Il2CppObject* __this, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x1f3128

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Interpolate::Identity(void *__this,UnityEngine_Vector3 v,void *method)

{
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined4 unaff_s30;
  
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
  *(undefined4 *)(unaff_r8 + 0x40) = unaff_s30;
  coprocessor_movefromRt(10,7,7,in_cr1,in_cr13);
  *unaff_r7 = 0xe1a0000a;
  unaff_r7[1] = 0xe1a0000a;
  unaff_r7[2] = 0;
  unaff_r7[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
