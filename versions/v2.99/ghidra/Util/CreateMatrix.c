// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Matrix4x4_o Util__CreateMatrix (Il2CppObject* __this, UnityEngine_Vector3_o right, UnityEngine_Vector3_o up, UnityEngine_Vector3_o forward, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x2c35f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4 *
Util::CreateMatrix(UnityEngine_Matrix4x4 *__return_storage_ptr__,void *__this,
                  UnityEngine_Vector3 right,UnityEngine_Vector3 up,UnityEngine_Vector3 forward,
                  UnityEngine_Vector3 position,void *method)

{
  int unaff_r5;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float unaff_s18;
  undefined4 unaff_s20;
  
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr0);
  *(short *)((int)method + unaff_r5) = (short)method;
  *(float *)(unaff_r8 + 0x30) = right.z;
  *(float *)(unaff_r8 + 8) = unaff_s18 * right.x;
  *(undefined4 *)(unaff_r8 + 0xc) = unaff_s20;
  coprocessor_store(0,in_cr13,unaff_r8 + 0x120);
  coprocessor_function(0,2,0,in_cr2,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
