// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Mesh_o* UIDrawCall__GetMesh (UIDrawCall_o* __this, bool* rebuildIndices, int32_t vertexCount, const MethodInfo* method);
// RVA 0x4b5b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh *
UIDrawCall::GetMesh(UIDrawCall *__this,bool *rebuildIndices,int vertexCount,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  uint uVar4;
  int unaff_r8;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uVar4 = (uint)__this & unaff_r4 >> 2;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(uint *)(unaff_r6 + uVar4 * 0x400) = uVar4;
  iVar2 = unaff_r4 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
