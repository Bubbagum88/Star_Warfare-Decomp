// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__SetHeight (Il2CppObject* __this, UnityEngine_Vector3_o originalVector, UnityEngine_Vector3_o referenceHeightVector, UnityEngine_Vector3_o upVector, const MethodInfo* method);
// RVA 0x2c25b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::SetHeight(void *__this,UnityEngine_Vector3 originalVector,
               UnityEngine_Vector3 referenceHeightVector,UnityEngine_Vector3 upVector,void *method)

{
  undefined2 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  *(undefined2 *)((int)method + 2) = unaff_r4;
  coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
  coprocessor_movefromRt(0,0,1,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
