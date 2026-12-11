// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Frame___ctor (Frame_o* __this, const MethodInfo* method);
// RVA 0x24324c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::_ctor(Frame *__this,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  func_0x00bbf534((int)__this >> 0x20);
  iVar1 = unaff_r6 + unaff_r5 * 8;
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *unaff_r4 = *(undefined4 *)(iVar1 + 0x10);
  unaff_r4[1] = uVar2;
  return;
}



// void Frame__Load (Frame_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x243254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::Load(Frame *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Frame__Free (Frame_o* __this, const MethodInfo* method);
// RVA 0x243844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::Free(Frame *__this,void *method)

{
  int in_r3;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)((int)method + (uint)*(ushort *)(unaff_r7 + in_r3))
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Frame__GetCount (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0x243854

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002543c6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetCount(Frame *__this,int fIndex,void *method)

{
  int in_r3;
  uint unaff_r7;
  char in_OV;
  
  if ((unaff_r7 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r7 << 2 == 0 || (int)(unaff_r7 << 2) < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r7 + 6) = *(undefined2 *)(*(ushort *)(unaff_r7 + in_r3) + 0x98);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Frame__GetIndex (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x2438a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetIndex(Frame *__this,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->sData;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)fIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar3 + fIndex * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)mIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(ushort *)(iVar2 + mIndex * 2 + 0x10) & 0xfff;
}



// int32_t Frame__GetType (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x243918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Frame::GetType(Frame *__this,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->sData;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) <= (uint)fIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar3 + fIndex * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) <= (uint)mIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return (uint)(*(ushort *)(iVar2 + mIndex * 2 + 0x10) >> 0xc);
}



// UnityEngine_Vector2_o Frame__GetPosition (Frame_o* __this, int32_t fIndex, int32_t mIndex, const MethodInfo* method);
// RVA 0x24398c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetPosition(Frame *__this,int fIndex,int mIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  
  iVar3 = *(int *)(fIndex + 0xc);
  if (iVar3 == 0) {
    in_d0.x = (float)func_0x00bbf674();
    in_d0.y = extraout_s1;
  }
  if (*(uint *)(iVar3 + 0xc) <= (uint)mIndex) {
    uVar1 = func_0x00bc04b4();
    in_d0.x = (float)func_0x00bbf534(uVar1,0);
    in_d0.y = extraout_s1_00;
  }
  iVar3 = *(int *)(iVar3 + mIndex * 4 + 0x10);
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



// UnityEngine_Vector2_o Frame__GetSize (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0x243a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetSize(Frame *__this,int fIndex,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  while( true ) {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
    coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
    if ((int)__this * 0x2000 != 0) break;
    coprocessor_function(0,0xb,0,in_cr10,in_cr8,in_cr1);
    uRam00000014 = *(undefined4 *)((int)__this * 0x2000 + 0x300);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



