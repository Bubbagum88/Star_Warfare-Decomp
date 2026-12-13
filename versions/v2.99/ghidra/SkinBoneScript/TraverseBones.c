// SkinBoneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkinBoneScript__TraverseBones (SkinBoneScript_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x1d69e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::TraverseBones
               (SkinBoneScript *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr4);
  coprocessor_store(0,in_cr5,0x3cf80060);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
