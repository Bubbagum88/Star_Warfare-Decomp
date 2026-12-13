// Util - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Util__TransformFromMatrix (Il2CppObject* __this, UnityEngine_Matrix4x4_o matrix, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x2c2df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Util::TransformFromMatrix
               (void *__this,UnityEngine_Matrix4x4 matrix,UnityEngine_Transform *trans,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r6;
  undefined4 uVar4;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  
  uVar1 = unaff_r9[1];
  uVar2 = unaff_r9[2];
  uVar3 = unaff_r9[3];
  uVar4 = unaff_r9[4];
  *unaff_r8 = *unaff_r9;
  unaff_r8[1] = uVar1;
  unaff_r8[2] = uVar2;
  unaff_r8[3] = uVar3;
  unaff_r8[4] = unaff_r6;
  unaff_r8[5] = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
