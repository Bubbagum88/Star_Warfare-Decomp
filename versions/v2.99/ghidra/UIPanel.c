// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// float UIPanel__get_alpha (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x408c60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIPanel::get_alpha(UIPanel *__this,void *method)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint in_r2;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 *unaff_r4;
  int iVar8;
  int unaff_r6;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint unaff_r8;
  uint in_r12;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined1 uStack0000019c;
  int aiStack_7ffffffc [536870899];
  uint auStack_30 [5];
  undefined1 auStack_18 [8];
  
  if ((int)(in_r2 << (in_r2 & 0xff)) < 0 != (bool)in_OV) {
    puVar12 = auStack_18;
    do {
      *(int *)(puVar12 + 0x3a0) = unaff_r6;
      uVar2 = *(ushort *)((int)unaff_r4 * 4 + 0x12);
      coprocessor_function(0,2,0,in_cr9,in_cr9,in_cr4);
      *(undefined4 *)(puVar12 + -4) = 0x418c6e;
      *(undefined1 **)(puVar12 + -8) = puVar12;
      *(uint *)(puVar12 + -0xc) = in_r12;
      *(undefined4 **)(puVar12 + -0x10) = unaff_r4;
      *(uint *)(puVar12 + -0x14) = (uint)uVar2;
      *(uint *)(puVar12 + -0x18) = in_r2;
      puVar11 = puVar12 + -0x18;
      coprocessor_function(0,0,0,in_cr1,in_cr12,in_cr0);
      puVar12 = puVar12 + -8;
      coprocessor_load(0,in_cr13,puVar11);
    } while( true );
  }
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  iVar8 = (int)unaff_r4 * 4;
  unaff_r4[3] = unaff_r4;
  *(undefined2 *)(unaff_r6 + 0x2a) = 0x9574;
  puVar10 = *(undefined4 **)(iVar8 + 0x24);
  coprocessor_store(8,in_cr3,&uStack0000019c);
  puVar7 = (undefined *)0x0;
  puVar13 = (undefined4 *)auStack_18;
  puVar6 = &UNK_004192f8;
  while( true ) {
    puVar6[1] = (char)puVar7;
    uRam00000000 = in_r12;
    puVar13[-1] = iVar8;
    puVar13[-2] = unaff_r4;
    puVar13 = puVar13 + -3;
    *puVar13 = 0;
    uVar4 = uRam00000004;
    if (unaff_r4 != (undefined4 *)0x0) break;
    unaff_r4 = unaff_lr + (int)puVar10 * 4;
    *(undefined2 *)((int)puVar10 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar5 = 0;
    while( true ) {
      uVar9 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar3 = SUB42(unaff_r4,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar9;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar5 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar3;
    }
    *(int *)(iVar5 * 2) = iVar5;
    *(undefined2 *)(puVar10 + 0xd) = uVar4;
    *(undefined2 *)(iVar8 + 0x3e) = uVar3;
    puVar7 = (undefined *)*unaff_lr;
    puVar10 = (undefined4 *)unaff_lr[2];
    *puVar10 = 0;
    puVar6 = puVar7;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel___ctor (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_ctor(UIPanel *__this,void *method)

{
  int unaff_r11;
  int unaff_pc;
  char in_NG;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  if (in_NG == '\0') {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
    coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
    *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
    coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
    coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Transform_o* UIPanel__get_cachedTransform (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * UIPanel::get_cachedTransform(UIPanel *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPanel__get_changedLastFrame (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x4177e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::get_changedLastFrame(UIPanel *__this,void *method)

{
  int iVar1;
  undefined1 *in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  *in_r2 = (char)__this;
  *(short *)(unaff_r5 * 2) = (short)*(char *)(unaff_r5 + unaff_r4 * 2) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar1 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return SUB41(in_r3,0);
}



// void UIPanel__set_alpha (UIPanel_o* __this, float value, const MethodInfo* method);
// RVA 0x4177ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_alpha(UIPanel *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__MarkMaterialAsChanged (UIPanel_o* __this, UnityEngine_Material_o* mat, bool sort, const MethodInfo* method);
// RVA 0x417990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::MarkMaterialAsChanged
               (UIPanel *__this,UnityEngine_Material *mat,bool sort,void *method)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(int *)((unaff_r5 >> 0x20) + 4) = unaff_r5 >> 0x20;
  if (unaff_r11 == 0x3ef3fe0) {
    *(UnityEngine_Material **)(unaff_r7 + 0x18) = mat;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  coprocessor_load(0,in_cr5,0xe0860104);
  *(undefined2 *)((int)method + -0x7de7fbf0) = 0x410;
  uRame3a00000 = 0;
  *(short *)(unaff_r5 * 2) = (short)*(char *)(unaff_r5 + 0x8601040) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(undefined **)(iVar1 >> 0x20) = &UNK_00429f34;
  *(short *)(&UNK_00429f34 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return;
}



// void UIPanel__SetAlphaRecursive (UIPanel_o* __this, float val, bool rebuildList, const MethodInfo* method);
// RVA 0x417aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetAlphaRecursive(UIPanel *__this,float val,bool rebuildList,void *method)

{
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIPanel__get_debugInfo (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417b98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::get_debugInfo(UIPanel *__this,void *method)

{
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__set_debugInfo (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417ba0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_debugInfo(UIPanel *__this,int value,void *method)

{
  undefined2 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  uVar1 = SUB42(__this,0);
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  _UNK_00428c2c = (undefined2)(unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x2c) = _UNK_00428c2c;
  _UNK_00428c2e = uVar1;
                    /* WARNING: Read-only address (ram,0x00428c2e) is written */
                    /* WARNING: Read-only address (ram,0x00428c2c) is written */
  *(undefined2 *)&(__this->mClipRange).w = uVar1;
  *(undefined2 *)((int)&(__this->mClipRange).z + 2) = uVar1;
  uVar1 = (undefined2)(unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x22) = uVar1;
  *(short *)(in_r3 + 0x20) = (short)unaff_r4;
  *(short *)(in_r3 + 0x1e) = (short)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x1c) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x1a) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BetterList_UIDrawCall__o* UIPanel__get_drawCalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417d04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPanel::get_drawCalls(UIPanel *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar4;
  int iVar5;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_1c [12];
  
  uVar1 = *unaff_r4;
  iVar2 = unaff_r4[1];
  iVar5 = unaff_r4[3];
  *unaff_lr = unaff_r4[2];
  unaff_lr[1] = unaff_r4;
  pvVar3 = (void *)(int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar5 != 0) {
    coprocessor_load(0,in_cr0,auStack_1c);
    uVar4 = (uint)*(byte *)((int)pvVar3 + iVar2 * 0x40000);
    *(short *)(uVar4 * 2) = (short)uVar1;
    iVar2 = (int)unaff_lr + (unaff_r8 >> 7);
    *(void **)(iVar2 >> 0x20) = pvVar3;
    *(short *)((int)pvVar3 + uVar4) = (short)(iVar2 >> 0x1f);
    return pvVar3;
  }
  iVar2 = in_r3 << 4;
  if (iVar2 < 0) {
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIPanel__get_clipping (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::get_clipping(UIPanel *__this,void *method)

{
  undefined1 *puVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  undefined1 auStack_30 [4];
  int iStack_2c;
  uint uStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int aiStack_18 [3];
  
  aiStack_18[0] = unaff_r11 + (unaff_r4 >> 1);
  piStack_20 = aiStack_18;
  iStack_2c = (int)piStack_20 + (unaff_r8 >> 3);
  puVar1 = (undefined1 *)(unaff_lr + (*(byte *)(unaff_r7 + unaff_r4) >> 1 | 0x80000000) + 0x30);
  *puVar1 = (char)method;
  *puVar1 = (char)puVar1;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *(uint *)(unaff_lr + in_r12) = uStack_28;
  func_0x005295f8((int)(auStack_30 + unaff_r5 * 0x10) >> 0x20,
                  (int)(auStack_30 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__set_clipping (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417e40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00426e14) */
/* WARNING: Removing unreachable block (ram,0x00427290) */
/* WARNING: Removing unreachable block (ram,0x0042733e) */
/* WARNING: Removing unreachable block (ram,0x00427866) */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipping(UIPanel *__this,int value,void *method)

{
  short sVar1;
  int *piVar2;
  int in_r3;
  undefined4 unaff_r4;
  int in_r12;
  int unaff_lr;
  undefined4 in_cr15;
  undefined1 uStack00000000;
  undefined1 uStack000000d8;
  
  sVar1 = *(short *)(value + in_r3);
  *(undefined4 *)(value + unaff_lr + in_r12) = unaff_r4;
  piVar2 = (int *)((int)(&uStack00000000 + (in_r12 >> 2)) >> 0x20);
  if (piVar2 == (int *)0x0) {
    coprocessor_store(0xf,in_cr15,&uStack000000d8);
    iRam00000000 = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *piVar2 = (int)sVar1;
  piVar2[1] = value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__UpdateDrawcalls (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x417e64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateDrawcalls(UIPanel *__this,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r6;
  int iVar1;
  int unaff_r8;
  int unaff_lr;
  
  iVar1 = unaff_r6 + -0x19;
  do {
    *(int **)(in_r2 + -0x67) = (int *)(in_r2 + -0x83);
  } while (iVar1 * 2 == 0 || iVar1 * 2 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *(int *)(in_r2 + -0x83) = iVar1 * 8;
  *(undefined4 *)(in_r2 + -0x7f) = in_r3;
  *(int *)(in_r2 + -0x7b) = iVar1;
  return;
}



// UnityEngine_Vector4_o UIPanel__get_clipRange (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418230

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UIPanel::get_clipRange(UIPanel *__this,void *method)

{
  UnityEngine_Vector4 UVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar5;
  int iVar6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_s0;
  undefined4 in_s1;
  undefined4 in_s2;
  float in_s3;
  undefined1 auStack_4 [4];
  
  uVar2 = *unaff_r4;
  iVar3 = unaff_r4[1];
  iVar6 = unaff_r4[3];
  *unaff_lr = unaff_r4[2];
  unaff_lr[1] = unaff_r4;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar6 != 0) {
    coprocessor_load(0,in_cr0,auStack_4);
    uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
    *(short *)(uVar5 * 2) = (short)uVar2;
    iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar3 >> 0x20) = iVar4;
    *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
    UVar1.y = (float)in_s1;
    UVar1.x = (float)in_s0;
    UVar1.z = (float)in_s2;
    UVar1.w = in_s3;
    return UVar1;
  }
  iVar3 = in_r3 << 4;
  if (iVar3 < 0) {
    *(int *)iVar3 = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__set_clipRange (UIPanel_o* __this, UnityEngine_Vector4_o value, const MethodInfo* method);
// RVA 0x418244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipRange(UIPanel *__this,UnityEngine_Vector4 value,void *method)

{
  int iVar1;
  undefined1 *in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_lr;
  
  *in_r2 = (char)__this;
  *(short *)(unaff_r5 * 2) = (short)*(char *)(unaff_r5 + unaff_r6) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar1 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return;
}



// UnityEngine_Vector2_o UIPanel__get_clipSoftness (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIPanel::get_clipSoftness(UIPanel *__this,void *method)

{
  int *in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r8;
  int unaff_lr;
  UnityEngine_Vector2 in_d0;
  
  do {
    in_r2[7] = (int)in_r2;
  } while (unaff_r6 << 1 == 0 || unaff_r6 << 1 < 0 != SCARRY4(unaff_lr,unaff_r8 << 8));
  *in_r2 = unaff_r6 << 3;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r6;
  return in_d0;
}



// void UIPanel__set_clipSoftness (UIPanel_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4183a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_clipSoftness(UIPanel *__this,UnityEngine_Vector2 value,void *method)

{
  undefined2 uVar1;
  int iVar2;
  void *unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int in_r12;
  
  __this->klass = unaff_r4;
  *unaff_r7 = unaff_r4;
  *(UIPanel **)((int)__this * 2) = __this;
  iVar2 = (int)&__this->klass + unaff_r10;
  uVar1 = (undefined2)iVar2;
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  _UNK_00428c2c = (undefined2)((int)unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x2c) = _UNK_00428c2c;
                    /* WARNING: Read-only address (ram,0x00428c2e) is written */
                    /* WARNING: Read-only address (ram,0x00428c2c) is written */
  _UNK_00428c2e = uVar1;
  *(undefined2 *)(iVar2 + 0x28) = uVar1;
  *(undefined2 *)(iVar2 + 0x26) = uVar1;
  uVar1 = (undefined2)(in_r12 << 2);
  *(undefined2 *)(unaff_r6 + 0x22) = uVar1;
  *(short *)((int)unaff_r4 + 0x20) = (short)in_r12;
  *(short *)((int)unaff_r4 + 0x1e) = (short)in_r12;
  *(undefined2 *)(in_r12 + 0x1c) = uVar1;
  *(undefined2 *)(in_r12 + 0x1a) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BetterList_UIWidget__o* UIPanel__get_widgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418478

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIPanel::get_widgets(UIPanel *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar4;
  int iVar5;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 auStack_4 [4];
  
  coprocessor_store(0,in_cr0,unaff_r11);
  uVar1 = *unaff_r4;
  iVar2 = unaff_r4[1];
  iVar5 = unaff_r4[3];
  *unaff_lr = unaff_r4[2];
  unaff_lr[1] = unaff_r4;
  pvVar3 = (void *)(int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar5 != 0) {
    coprocessor_load(0,in_cr0,auStack_4);
    uVar4 = (uint)*(byte *)((int)pvVar3 + iVar2 * 0x40000);
    *(short *)(uVar4 * 2) = (short)uVar1;
    iVar2 = (int)unaff_lr + (unaff_r8 >> 7);
    *(void **)(iVar2 >> 0x20) = pvVar3;
    *(short *)((int)pvVar3 + uVar4) = (short)(iVar2 >> 0x1f);
    return pvVar3;
  }
  iVar2 = in_r3 << 4;
  if (iVar2 < 0) {
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UINode_o* UIPanel__GetNode (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x418480

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::GetNode(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o a, UnityEngine_Vector3_o b, UnityEngine_Vector3_o c, UnityEngine_Vector3_o d, const MethodInfo* method);
// RVA 0x4185f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 a,UnityEngine_Vector3 b,
                       UnityEngine_Vector3 c,UnityEngine_Vector3 d,void *method)

{
  int in_r2;
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined2 *)(in_r2 + -99) = 0;
  *(undefined4 *)(int)*(char *)((uint)*(ushort *)(in_r2 + 0x22) * 0x40 + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__UpdateTransformMatrix (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x418a68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransformMatrix(UIPanel *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UnityEngine_Vector3_o worldPos, const MethodInfo* method);
// RVA 0x418d94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UnityEngine_Vector3 worldPos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIPanel__IsVisible (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x418e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UIWidget *w,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r5;
  uint unaff_r8;
  int unaff_r10;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr10;
  undefined1 auStack_90 [128];
  
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_store(0,in_cr0,auStack_90 + 0x80);
  uVar1 = unaff_r10 + ((int)__this >> 0x20) & (int)unaff_r8 >> 0x1c;
  iVar2 = coprocessor_movefromRt(0xb,4,0,in_cr7,in_cr10);
  *(uint *)uVar1 = uVar1;
  iVar2 = iVar2 + (unaff_r8 >> 7);
  *(int *)(iVar2 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar2 >> 0x1f);
  return SUB41(in_r3,0);
}



// bool UIPanel__WatchesTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::WatchesTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined4 *)(int)*(char *)((int)t * 4 + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UINode_o* UIPanel__AddTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419320

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::AddTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  uint *puVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r10;
  void *apvStack_30 [2];
  uint uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  void *apvStack_18 [2];
  
  puStack_20 = (undefined1 *)apvStack_18;
  puVar1 = (uint *)(unaff_r10 * 2);
  *puVar1 = (uint)puVar1;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *puVar1 = uStack_28;
  apvStack_30[0] = method;
  apvStack_18[0] = method;
  func_0x005295f8((int)(apvStack_30 + unaff_r5 * 4) >> 0x20,
                  (int)(apvStack_30 + unaff_r5 * 4) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__RemoveTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419570

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  undefined4 *unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *unaff_r7 = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__AddWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::AddWidget(UIPanel *__this,UIWidget *w,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  *(short *)(unaff_r5 * 2) = (short)w;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar1 >> 0x20) = in_r3;
  *(short *)(in_r3 + unaff_r5) = (short)(iVar1 >> 0x1f);
  return;
}



// void UIPanel__RemoveWidget (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x419a4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::RemoveWidget(UIPanel *__this,UIWidget *w,void *method)

{
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined4 *)(int)*(char *)((int)&w->klass + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIDrawCall_o* UIPanel__GetDrawCall (UIPanel_o* __this, UnityEngine_Material_o* mat, bool createIfMissing, const MethodInfo* method);
// RVA 0x419c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDrawCall *
UIPanel::GetDrawCall(UIPanel *__this,UnityEngine_Material *mat,bool createIfMissing,void *method)

{
  int iVar1;
  int unaff_r5;
  uint unaff_r8;
  int unaff_lr;
  
  uRame3a00000 = 0;
  *(short *)(unaff_r5 * 2) = (short)*(char *)((int)&__this->klass + unaff_r5) << 2;
  iVar1 = unaff_lr + (unaff_r8 >> 7);
  *(void **)(iVar1 >> 0x20) = method;
  *(short *)((int)method + unaff_r5) = (short)(iVar1 >> 0x1f);
  return method;
}



// void UIPanel__Start (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x419f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Start(UIPanel *__this,void *method)

{
  do {
  } while( true );
}



// void UIPanel__OnEnable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnEnable(UIPanel *__this,void *method)

{
  int iVar1;
  int in_r2;
  int extraout_r2;
  int in_r3;
  int extraout_r3;
  int unaff_r5;
  uint uVar2;
  int unaff_r6;
  int iVar3;
  uint in_r12;
  int unaff_lr;
  
  iVar3 = *(int *)(unaff_r5 + in_r3);
  *(int *)(in_r3 * 2) = in_r3;
  *(short *)(unaff_r6 + in_r2) = (short)method;
  iVar1 = func_0x003dab2c(0,method,in_r2,unaff_lr + (in_r12 >> 1));
  iVar3 = iVar3 + 0x42a4f5;
  *(int *)iVar3 = iVar3;
  uVar2 = extraout_r3 + (iVar1 >> 0x20) & extraout_r2 << 0x14;
  iVar3 = (iVar1 >> 0x20) + (uVar2 + 0x42a4f5 >> 3);
  *(char *)(iVar3 >> 0x20) = (char)(iVar3 >> 0x1f);
  *(char *)(uVar2 + 1) = (char)(iVar1 >> 0x1f);
  return;
}



// void UIPanel__OnDisable (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a124

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::OnDisable(UIPanel *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r5;
  undefined4 extraout_r12;
  undefined4 *puVar3;
  undefined4 uStack_14;
  
  uStack_14 = 0xe3510000;
  *(char *)((int)method + (int)__this) = (char)method;
  func_0x0016e4e0(0);
  *(undefined4 *)(extraout_r2 + unaff_r5) = 0;
  iVar2 = 0x42aea9;
  puVar3 = &uStack_14;
  do {
    uVar1 = *(ushort *)(iVar2 + unaff_r5);
    *(undefined4 *)((int)puVar3 + -4) = 0x42bffe;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = extraout_r12;
    *(uint *)((int)puVar3 + -0x10) = (uint)uVar1;
    *(undefined4 *)((int)puVar3 + -0x14) = 0xe1a0a001;
    iVar2 = 0;
    *(undefined4 *)((int)puVar3 + 300) = 0xe1a000;
    puVar3 = (undefined4 *)((int)puVar3 + -0x14);
  } while( true );
}



// int32_t UIPanel__GetChangeFlag (UIPanel_o* __this, UINode_o* start, const MethodInfo* method);
// RVA 0x41a2dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIPanel::GetChangeFlag(UIPanel *__this,UINode *start,void *method)

{
  ushort uVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r5;
  undefined4 extraout_r12;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 uStack00000048;
  
  uVar4 = func_0x0039ec1c(0,start,__this,__this,method);
  *(char *)((int)((ulonglong)uVar4 >> 0x20) + (int)uVar4) = (char)((ulonglong)uVar4 >> 0x20);
  func_0x0016e4e0(0);
  *(undefined4 *)(extraout_r2 + unaff_r5) = 0;
  iVar2 = 0x42aea9;
  puVar3 = &uStack00000048;
  do {
    uVar1 = *(ushort *)(iVar2 + unaff_r5);
    *(undefined4 *)(puVar3 + -4) = 0x42bffe;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = extraout_r12;
    *(uint *)(puVar3 + -0x10) = (uint)uVar1;
    *(undefined4 *)(puVar3 + -0x14) = 0xe1a0a001;
    iVar2 = 0;
    *(undefined4 *)(puVar3 + 300) = 0xe1a000;
    puVar3 = puVar3 + -0x14;
  } while( true );
}



// void UIPanel__UpdateTransforms (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41a69c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransforms(UIPanel *__this,void *method)

{
  int in_r2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_lr;
  undefined1 auStack_30 [8];
  uint uStack_28;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  puStack_20 = auStack_18;
  *(short *)(unaff_r5 + in_r2) = (short)in_r2;
  uStack_28 = (unaff_r4 & 0x3fffffff) >> 0x16;
  uStack_1c = 0x42b03a;
  *(uint *)(unaff_lr + -0x18610000) = uStack_28;
  func_0x005295f8((int)(auStack_30 + unaff_r5 * 0x10) >> 0x20,
                  (int)(auStack_30 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__UpdateWidgets (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41ad24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateWidgets(UIPanel *__this,void *method)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar4;
  undefined4 in_r12;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 uStack00000058;
  undefined1 auStack_18 [8];
  
  puVar5 = auStack_18;
  iVar2 = unaff_lr + unaff_r4;
  if (iVar2 == 0) {
    *(int *)method = unaff_r4;
    func_0x005295f8((int)(&uStack00000058 + unaff_r5 * 0x10) >> 0x20,
                    (int)(&uStack00000058 + unaff_r5 * 0x10) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)((int)method + 1) = (char)unaff_r4;
  iVar3 = (int)__this >> 0x16;
  while( true ) {
    *(char *)(unaff_r5 + 0x1b) = (char)iVar2;
    iVar2 = (int)method * 0x100000;
    *(int *)(iVar2 + 0x18) = iVar2;
    *(undefined1 *)((int)method * 0x500000) = 0;
    *(undefined2 *)((int)&__this[1].mClipRange.w + unaff_r5 + 3) = 0;
    *(undefined2 *)(unaff_r6 + iVar2) = 0;
    if (((uint)method & 0x400) != 0 && ((uint)method & 0x3ff) != 0) break;
    iVar4 = *(int *)(puVar5 + 0x1f0);
    *(undefined2 *)((int)__this * 2) = 0;
    *(undefined2 *)(unaff_r6 + iVar3) = 0;
    *(undefined2 *)(iVar2 + iVar3) = 0;
    *(short *)(iVar4 + (int)method * 0x400000) = (short)(((uint)method & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    bVar1 = *(byte *)(iVar3 + 0x1a);
    method = (void *)((uint)bVar1 << 2);
    *(undefined4 *)(puVar5 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar5 + -8) = puVar5;
    *(undefined4 *)(puVar5 + -0xc) = in_r12;
    *(uint *)(puVar5 + -0x10) = (uint)bVar1;
    *(UIPanel **)(puVar5 + -0x14) = __this;
    *(int *)(puVar5 + -0x18) = iVar3;
    puVar5 = puVar5 + -0x18;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    iVar2 = 0;
    *(undefined1 *)(iVar3 + 0x1c) = 0;
    unaff_r5 = unaff_r5 + 0xfc;
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar3 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  *(int *)(puVar5 + (int)method * 0x400000) = iVar3;
  *(short *)(iVar3 + iVar2) = (short)(puVar5 + (int)method * 0x400000);
  *(undefined4 *)(puVar5 + -4) = 0x42c77a;
  *(undefined1 **)(puVar5 + -8) = puVar5;
  *(undefined4 *)(puVar5 + -0xc) = in_r12;
  *(int *)(puVar5 + -0x10) = iVar3;
  return;
}



// void UIPanel__Fill (UIPanel_o* __this, UnityEngine_Material_o* mat, const MethodInfo* method);
// RVA 0x41b034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Fill(UIPanel *__this,UnityEngine_Material *mat,void *method)

{
  void *unaff_r4;
  int unaff_r5;
  void *apvStack_18 [2];
  
  mat->klass = unaff_r4;
  apvStack_18[0] = method;
  func_0x005295f8((int)(apvStack_18 + unaff_r5 * 4) >> 0x20,
                  (int)(apvStack_18 + unaff_r5 * 4) >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIPanel__LateUpdate (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41b6b0

/* WARNING: Removing unreachable block (ram,0x0042b796) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::LateUpdate(UIPanel *__this,void *method)

{
  undefined2 uVar1;
  int in_r2;
  int in_r3;
  int unaff_r4;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 auStack_14 [4];
  
  iVar3 = -0x1a6fffb0;
  puVar4 = auStack_14;
  do {
    uVar1 = (undefined2)unaff_r4;
    *(undefined2 *)(in_r3 * 2) = uVar1;
    *(undefined2 *)(unaff_r6 + in_r2) = uVar1;
    *(undefined2 *)(unaff_r4 + in_r2) = uVar1;
    *(ushort *)(unaff_r7 + unaff_r4 * 4) = (ushort)((uint)unaff_r4 >> 0x17);
    unaff_r6 = unaff_r6 + 0xc4;
    uVar2 = (uint)*(byte *)(in_r2 + 0x1a);
    *(undefined4 *)(puVar4 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar2;
    *(int *)(puVar4 + -0x14) = in_r3;
    *(int *)(puVar4 + -0x18) = in_r2;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(in_r2 + 0x1c) = 0;
    *(undefined1 *)(iVar3 + 0x1b) = 0;
    unaff_r4 = uVar2 * 0x400000;
    *(int *)(unaff_r4 + 0x18) = unaff_r4;
    iVar3 = iVar3 + 0xfc;
    *(undefined1 *)(uVar2 * 0x1400000) = 0;
    *(undefined2 *)(in_r3 + iVar3) = 0;
    *(undefined2 *)(unaff_r6 + unaff_r4) = 0;
    unaff_r7 = *(int *)(puVar4 + 0x1d8);
    puVar4 = puVar4 + -0x18;
  } while( true );
}



// void UIPanel__SetChildLayer (Il2CppObject* __this, UnityEngine_Transform_o* t, int32_t layer, const MethodInfo* method);
// RVA 0x41bb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::SetChildLayer(void *__this,UnityEngine_Transform *t,int layer,void *method)

{
  int iVar1;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42bb9a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = layer;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(layer + 0x1c) = 0;
    *(undefined1 *)(unaff_r5 + 0x1b) = 0;
    iVar1 = (int)t * 0x100000;
    *(int *)(iVar1 + 0x18) = iVar1;
    *(undefined1 *)((int)t * 0x500000) = 0;
    *(undefined2 *)((int)method + unaff_r5 + 0xfc) = 0;
    *(undefined2 *)(unaff_r6 + iVar1) = 0;
    if (((uint)t & 0x400) != 0 && ((uint)t & 0x3ff) != 0) break;
    iVar2 = *(int *)((int)register0x00000054 + 0x1d8);
    *(undefined2 *)((int)method * 2) = 0;
    *(undefined2 *)(unaff_r6 + layer) = 0;
    *(undefined2 *)(iVar1 + layer) = 0;
    *(short *)(iVar2 + (int)t * 0x400000) = (short)(((uint)t & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    unaff_r4 = (uint)*(byte *)(layer + 0x1a);
    t = (UnityEngine_Transform *)(unaff_r4 << 2);
    unaff_r5 = unaff_r5 + 0xfc;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar2 = *(int *)(iVar1 + 8);
  iVar1 = *(int *)(iVar1 + 0xc);
  *(int *)((int)register0x00000054 + (int)t * 0x400000 + -0x18) = iVar2;
  *(short *)(iVar2 + iVar1) = (short)(int *)((int)register0x00000054 + (int)t * 0x400000 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x42c77a;
  *(undefined1 **)((int)register0x00000054 + -0x20) =
       (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_r12;
  *(int *)((int)register0x00000054 + -0x28) = iVar2;
  return;
}



// void UIPanel__Refresh (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x41bd24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::Refresh(UIPanel *__this,void *method)

{
  byte bVar1;
  int in_r2;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined1 auStack_14 [4];
  
  puVar4 = auStack_14;
  while( true ) {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,4,in_cr1,in_cr7);
    *(undefined1 *)(in_r2 + 0x1c) = 0;
    *(undefined1 *)(unaff_r5 + 0x1b) = 0;
    iVar2 = (int)method * 0x100000;
    *(int *)(iVar2 + 0x18) = iVar2;
    *(undefined1 *)((int)method * 0x500000) = 0;
    *(undefined2 *)((int)&__this[1].mClipRange.w + unaff_r5 + 3) = 0;
    *(undefined2 *)(unaff_r6 + iVar2) = 0;
    if (((uint)method & 0x400) != 0 && ((uint)method & 0x3ff) != 0) break;
    iVar3 = *(int *)(puVar4 + 0x1f0);
    *(undefined2 *)((int)__this * 2) = 0;
    *(undefined2 *)(unaff_r6 + in_r2) = 0;
    *(undefined2 *)(iVar2 + in_r2) = 0;
    *(short *)(iVar3 + (int)method * 0x400000) = (short)(((uint)method & 0xfff) >> 3);
    unaff_r6 = unaff_r6 + 0xc4;
    bVar1 = *(byte *)(in_r2 + 0x1a);
    method = (void *)((uint)bVar1 << 2);
    *(undefined4 *)(puVar4 + -4) = 0x42bb9a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = (uint)bVar1;
    *(UIPanel **)(puVar4 + -0x14) = __this;
    *(int *)(puVar4 + -0x18) = in_r2;
    puVar4 = puVar4 + -0x18;
    unaff_r5 = unaff_r5 + 0xfc;
  }
  coprocessor_load(0,in_cr0,unaff_r5 + 0x19c);
  iVar3 = *(int *)(iVar2 + 8);
  iVar2 = *(int *)(iVar2 + 0xc);
  *(int *)(puVar4 + (int)method * 0x400000) = iVar3;
  *(short *)(iVar3 + iVar2) = (short)(puVar4 + (int)method * 0x400000);
  *(undefined4 *)(puVar4 + -4) = 0x42c77a;
  *(undefined1 **)(puVar4 + -8) = puVar4;
  *(undefined4 *)(puVar4 + -0xc) = in_r12;
  *(int *)(puVar4 + -0x10) = iVar3;
  return;
}



// UnityEngine_Vector3_o UIPanel__CalculateConstrainOffset (UIPanel_o* __this, UnityEngine_Vector2_o min, UnityEngine_Vector2_o max, const MethodInfo* method);
// RVA 0x41be00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIPanel::CalculateConstrainOffset
          (UIPanel *__this,UnityEngine_Vector2 min,UnityEngine_Vector2 max,void *method)

{
  UnityEngine_Vector3 UVar1;
  
  UVar1.z = max.x;
  UVar1._0_8_ = min;
  return UVar1;
}



// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* targetBounds, bool immediate, const MethodInfo* method);
// RVA 0x41bff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,UnityEngine_Bounds *targetBounds,
               bool immediate,void *method)

{
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x42bffe;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe1a0a001;
    __this = (UIPanel *)((int)__this >> 0x20);
    *(undefined4 *)((int)register0x00000054 + 300) = unaff_r6;
    unaff_r6 = *(undefined4 *)(unaff_r7 + 0x74);
    unaff_r4 = (uint)*(ushort *)((int)&__this->klass + unaff_r5);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  } while( true );
}



// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, bool immediate, const MethodInfo* method);
// RVA 0x41c3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,bool immediate,void *method)

{
  undefined4 *puVar1;
  int unaff_r5;
  int unaff_lr;
  
  puVar1 = (undefined4 *)((int)&__this->klass + unaff_lr);
  *puVar1 = 0xe3a01000;
  *(short *)(unaff_r5 + -0x1c5ff000) = (short)puVar1;
  return false;
}



// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, bool createIfMissing, const MethodInfo* method);
// RVA 0x41c424

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIPanel::Find(void *__this,UnityEngine_Transform *trans,bool createIfMissing,void *method)

{
  int unaff_r6;
  
  *(int *)((int)&trans->klass + unaff_r6) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIPanel_o* UIPanel__Find (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x41c774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIPanel * UIPanel::Find(void *__this,UnityEngine_Transform *trans,void *method)

{
  UIPanel *in_r3;
  
  return in_r3;
}



// void UIPanel___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x41c7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_cctor(void *__this,void *method)

{
  ushort uVar1;
  uint *in_r2;
  int in_r3;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  do {
    *(void **)(in_r3 + 0x14) = __this;
    uVar1 = *(ushort *)((int)__this + 8);
    *(undefined4 *)(puVar2 + -4) = 0x42cd2a;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(uint *)(puVar2 + -0x10) = (uint)uVar1;
    *(int *)(puVar2 + -0x14) = in_r3;
    *(uint **)(puVar2 + -0x18) = in_r2;
    puVar2 = puVar2 + -0x18;
    *in_r2 = (uint)uVar1;
    __this = (void *)(*(int *)(in_r3 + 0x74) << 2);
  } while( true );
}



