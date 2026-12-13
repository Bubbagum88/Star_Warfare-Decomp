// SkinBoneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkinBoneScript__BindBones (SkinBoneScript_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x1d66ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::BindBones
               (SkinBoneScript *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(7,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_store(0,in_cr13,unaff_r8 + 0x60);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
