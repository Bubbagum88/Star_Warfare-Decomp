// MImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MImage___ctor (MImage_o* __this, const MethodInfo* method);
// RVA 0x29e108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::_ctor(MImage *__this,void *method)

{
  int in_r12;
  
  *(undefined4 *)(*(int *)(in_r12 + -4) + *(int *)(in_r12 + -0x10)) =
       *(undefined4 *)(in_r12 + -0x18);
  uRam00000070 = 0x34c;
  uRam00000074 = 0x34c;
  *(int *)(in_r12 + -0x1c) = *(int *)(in_r12 + -4);
  *(undefined4 *)(in_r12 + -0x20) = *(undefined4 *)(in_r12 + -8);
  *(undefined4 *)(in_r12 + -0x24) = *(undefined4 *)(in_r12 + -0xc);
  *(undefined4 *)(in_r12 + -0x28) = *(undefined4 *)(in_r12 + -0x10);
  *(undefined4 *)(in_r12 + -0x2c) = *(undefined4 *)(in_r12 + -0x14);
  *(int *)(in_r12 + -0x30) = *(int *)(in_r12 + -4) << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MImage__Load (MImage_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x29e110

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Load(MImage *__this,System_IO_BinaryReader *br,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MImage__Free (MImage_o* __this, const MethodInfo* method);
// RVA 0x29e3fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Free(MImage *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t MImage__GetMaterial (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetMaterial(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return (int)*(short *)((int)pvVar2 + index * 2 + 0x10) >> 4;
}



// int32_t MImage__GetRotate (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e44c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MImage::GetRotate(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->sData;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(ushort *)((int)pvVar2 + index * 2 + 0x10) & 0xf;
}



// UnityEngine_Rect_o MImage__GetRect (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect MImage::GetRect(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  iVar4 = *(int *)(index + 0xc);
  if (iVar4 == 0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
  }
  if (*(void **)(iVar4 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar1,0);
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  iVar4 = iVar4 + (int)method * 0x10;
  pvVar2 = *(void **)(iVar4 + 0x14);
  pvVar3 = *(void **)(iVar4 + 0x18);
  pvVar5 = *(void **)(iVar4 + 0x1c);
  __this->klass = *(void **)(iVar4 + 0x10);
  __this->monitor = pvVar2;
  __this->sData = pvVar3;
  __this->rect = pvVar5;
  return in_q0;
}



// UnityEngine_Vector2_o MImage__GetSize (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 MImage::GetSize(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_s1;
  UnityEngine_Vector2 UVar4;
  
  iVar3 = *(int *)(index + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  uVar1 = func_0x00ae9298(iVar3 + (int)method * 0x10 + 0x10,0);
  iVar3 = *(int *)(index + 0xc);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (*(void **)(iVar3 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar2 = func_0x00ae92b8(iVar3 + (int)method * 0x10 + 0x10,0);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar4.x = (float)func_0x00ae916c(__this,uVar1,uVar2,0);
  UVar4.y = extraout_s1;
  return UVar4;
}



