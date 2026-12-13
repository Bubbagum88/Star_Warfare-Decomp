// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Transform_o* t, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Transform *t,UnityEngine_Vector3 v,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(short *)(unaff_r4 + in_r3) = (short)unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,5,7,in_cr8,in_cr8);
  coprocessor_function(0,0,0,in_cr5,in_cr13,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
