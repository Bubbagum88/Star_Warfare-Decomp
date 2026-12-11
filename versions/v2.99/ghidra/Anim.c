// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Anim___ctor (Anim_o* __this, const MethodInfo* method);
// RVA 0x3e686c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::_ctor(Anim *__this,void *method)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  int iVar2;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r4);
  iVar2 = *(int *)((int)method + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)((unaff_r6 >> 0xe) * 4)) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + (unaff_r6 >> 0xe) * 0x20;
  uRam00000060 = *(undefined4 *)(iVar2 + 0x10);
  uRam00000064 = *(undefined4 *)(iVar2 + 0x14);
  return;
}



// void Anim__Load (Anim_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3e6874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Load(Anim *__this,System_IO_BinaryReader *br,void *method)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  ushort *unaff_r6;
  int in_r12;
  undefined4 in_cr4;
  
  uVar1 = *(ushort *)(*unaff_r6 + 0x10);
  coprocessor_load(0,in_cr4,unaff_r4 + 0x50);
  *(undefined4 *)(uVar1 + 0x74) = 6;
  *(undefined4 *)(uVar1 + 0x74) = 0x1a00001a;
  iVar2 = in_r12 + 0x600000 >> 0x20;
  *(int *)iVar2 = iVar2;
  uRame59f7524 = 0xe59f7524;
  return;
}



// void Anim__Free (Anim_o* __this, const MethodInfo* method);
// RVA 0x3e6ce4

/* WARNING: Removing unreachable block (ram,0x003f7cb6) */
/* WARNING: Removing unreachable block (ram,0x003f7cba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Free(Anim *__this,void *method)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_pc;
  
  software_bkpt(0xa4);
  uVar1 = (undefined2)(unaff_pc + unaff_r5);
  *(undefined2 *)(unaff_r5 + 0x3c) = uVar1;
  *(undefined2 *)(unaff_r4 * 0x40 + 0x3e) = 0x4000;
  *(undefined2 *)(unaff_pc + unaff_r5 + 0x3a) = uVar1;
  uRame59f7524 = 0xe59f7524;
  return;
}



// int32_t Anim__GetIndex (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x3e6cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetIndex(Anim *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    aIndex = extraout_r1;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,aIndex);
    func_0x00bbf534(uVar1,0);
    aIndex = extraout_r1_00;
  }
  iVar3 = *(int *)((int)pvVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
    aIndex = extraout_r1_01;
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)fIndex) {
    uVar1 = func_0x00bc04b4(*(uint *)(iVar3 + 0xc),aIndex);
    func_0x00bbf534(uVar1,0);
  }
  return (uint)(*(ushort *)(iVar3 + fIndex * 2 + 0x10) >> 4);
}



// int32_t Anim__GetFreq (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x3e6d5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetFreq(Anim *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  int iVar2;
  int unaff_pc;
  
  iVar2 = *(int *)(unaff_pc + (unaff_r4 >> 2) + 0xc);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar2 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = iVar2 + (int)method * 8;
  iRam000000ff = *(int *)(iVar2 + 0x14);
  uRam000000fb = *(undefined4 *)(iVar2 + 0x10);
  return iRam000000ff;
}



// UnityEngine_Vector2_o Anim__GetPosition (Anim_o* __this, int32_t aIndex, int32_t fIndex, const MethodInfo* method);
// RVA 0x3e6dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Anim::GetPosition(Anim *__this,int aIndex,int fIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  
  iVar3 = *(int *)(aIndex + 0xc);
  if (iVar3 == 0) {
    in_d0.x = (float)func_0x00bbf674();
    in_d0.y = extraout_s1;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    in_d0.x = (float)func_0x00bbf534(uVar1,0);
    in_d0.y = extraout_s1_00;
  }
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    in_d0.x = (float)func_0x00bbf674();
    in_d0.y = extraout_s1_01;
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    in_d0.x = (float)func_0x00bbf534(uVar1,0);
    in_d0.y = extraout_s1_02;
  }
  iVar3 = iVar3 + (int)method * 8;
  pvVar2 = *(void **)(iVar3 + 0x14);
  __this->klass = *(void **)(iVar3 + 0x10);
  __this->monitor = pvVar2;
  return in_d0;
}



// int32_t Anim__GetLength (Anim_o* __this, int32_t aIndex, const MethodInfo* method);
// RVA 0x3e6e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Anim::GetLength(Anim *__this,int aIndex,void *method)

{
  undefined4 uVar1;
  int extraout_r1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    aIndex = extraout_r1;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4(0,aIndex);
    func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar2 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  return *(int *)(iVar3 + 0xc);
}



