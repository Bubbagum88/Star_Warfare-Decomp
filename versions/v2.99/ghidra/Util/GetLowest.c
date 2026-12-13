// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__GetLowest (Il2CppObject* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c2804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::GetLowest(void *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
               UnityEngine_Vector3 upVector,void *method)

{
  undefined4 unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float unaff_s18;
  undefined4 unaff_s20;
  
  coprocessor_moveto(3,1,2,unaff_r5,in_cr11,in_cr2);
  *(float *)(unaff_r8 + 0x30) = a.z;
  *(float *)(unaff_r8 + 8) = unaff_s18 * a.x;
  *(undefined4 *)(unaff_r8 + 0xc) = unaff_s20;
  coprocessor_store(0,in_cr13,unaff_r8 + 0x120);
  coprocessor_function(0,2,0,in_cr2,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
