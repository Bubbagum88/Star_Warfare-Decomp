// UIDrawCall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDrawCall___ctor (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004c6746) */
/* WARNING: Removing unreachable block (ram,0x004c675a) */
/* WARNING: Removing unreachable block (ram,0x004c675e) */
/* WARNING: Removing unreachable block (ram,0x004c67ae) */
/* WARNING: Removing unreachable block (ram,0x004c6766) */
/* WARNING: Removing unreachable block (ram,0x004c673e) */
/* WARNING: Removing unreachable block (ram,0x004c604c) */
/* WARNING: Removing unreachable block (ram,0x004c5e36) */
/* WARNING: Removing unreachable block (ram,0x004c560e) */
/* WARNING: Removing unreachable block (ram,0x004c5e3a) */
/* WARNING: Removing unreachable block (ram,0x004c6364) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::_ctor(UIDrawCall *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  undefined4 unaff_r11;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  *(int *)((int)__this >> 4) = in_r2 << 2;
  ((int *)((int)__this >> 4))[1] = unaff_r7;
  coprocessor_moveto(0,0,4,unaff_r11,in_cr8,in_cr7);
  return;
}



// bool UIDrawCall__get_depthPass (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b58a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDrawCall::get_depthPass(UIDrawCall *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__set_depthPass (UIDrawCall_o* __this, bool value, const MethodInfo* method);
// RVA 0x4b58ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_depthPass(UIDrawCall *__this,bool value,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(int *)((uint)value + (unaff_r4 >> 1)) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* UIDrawCall__get_cachedTransform (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b58cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * UIDrawCall::get_cachedTransform(UIDrawCall *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UIDrawCall__get_material (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5978

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIDrawCall::get_material(UIDrawCall *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__set_material (UIDrawCall_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x4b5980

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_material(UIDrawCall *__this,UnityEngine_Material *value,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIDrawCall__get_triangles (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_triangles(UIDrawCall *__this,void *method)

{
  int in_r2;
  
  UIDragPanelContents::Start = in_r2 << 5;
  return (in_r2 << 0x1d) >> 1;
}



// bool UIDrawCall__get_isClipped (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5a54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDrawCall::get_isClipped(UIDrawCall *__this,void *method)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  puVar2 = (undefined1 *)((int)&__this[-4].mClipSoft.y + 1);
  iVar1 = in_r12 + ((int)puVar2 >> 0x17);
  *(short *)((int)puVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = (int)puVar2 * 8;
  iVar3 = *(int *)((int)puVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = (int)puVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIDrawCall__get_clipping (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIDrawCall::get_clipping(UIDrawCall *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__set_clipping (UIDrawCall_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4b5aec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipping(UIDrawCall *__this,int value,void *method)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar1;
  int unaff_r8;
  
  if (SCARRY4(unaff_r8,value)) {
    iVar1 = (int)method * 4;
    *(int *)value = unaff_r4;
    *(undefined4 *)(value + 4) = unaff_r5;
    if (*(short *)(iVar1 + 0x24) != 0) {
      iVar1 = (int)method << 2;
    }
    if (*(short *)(iVar1 + 0x2e) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(unaff_r4 * 2) = (short)unaff_r4;
  }
  return;
}



// UnityEngine_Vector4_o UIDrawCall__get_clipRange (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5b04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIDrawCall::get_clipRange(UIDrawCall *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  
  *(int *)(unaff_r6 + unaff_r7 * 0x400) = unaff_r7;
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__set_clipRange (UIDrawCall_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x4b5b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipRange(UIDrawCall *__this,UnityEngine_Vector4 value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIDrawCall__get_clipSoftness (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIDrawCall::get_clipSoftness(UIDrawCall *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__set_clipSoftness (UIDrawCall_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4b5b3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::set_clipSoftness(UIDrawCall *__this,UnityEngine_Vector2 value,void *method)

{
  uint in_r3;
  
  if ((in_r3 & 0x40000000) == 0 || (in_r3 & 0x3fffffff) == 0) {
    return;
  }
  return;
}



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



// void UIDrawCall__UpdateMaterials (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b5e40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::UpdateMaterials(UIDrawCall *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__Set (UIDrawCall_o* __this, BetterList_Vector3__o* verts, BetterList_Vector3__o* norms, BetterList_Vector4__o* tans, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x4b6790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::Set(UIDrawCall *__this,void *verts,void *norms,void *tans,void *uvs,void *cols,
                    void *method)

{
  return;
}



// void UIDrawCall__OnWillRenderObject (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b71b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnWillRenderObject(UIDrawCall *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_moveto(10,4,0,method,in_cr3,in_cr0);
  coprocessor_movefromRt(7,0,5,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDrawCall__OnDestroy (UIDrawCall_o* __this, const MethodInfo* method);
// RVA 0x4b7414

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDrawCall::OnDestroy(UIDrawCall *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



