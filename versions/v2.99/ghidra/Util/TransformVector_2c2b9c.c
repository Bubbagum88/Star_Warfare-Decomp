// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Util__TransformVector (Il2CppObject* __this, UnityEngine_Matrix4x4_o m, UnityEngine_Vector3_o v, const MethodInfo* method);
// RVA 0x2c2b9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Util::TransformVector(void *__this,UnityEngine_Matrix4x4 m,UnityEngine_Vector3 v,void *method)

{
  undefined1 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined1 uStack00000050;
  undefined1 auStack_18 [8];
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  *(undefined1 *)m.m10 = unaff_r4;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
