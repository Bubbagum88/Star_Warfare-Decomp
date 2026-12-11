// UIScroller - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIScroller___ctor (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427158

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00437062) */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Removing unreachable block (ram,0x00436a0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::_ctor(UIScroller *__this,void *method)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 auStack_10 [8];
  
  *unaff_r7 = in_r2;
  unaff_r7[1] = -0x34e00000;
  unaff_r7[2] = unaff_r5;
  unaff_r7[3] = unaff_r6;
  unaff_r7[4] = (int)unaff_r7;
  if (SCARRY4(unaff_r10,unaff_r8)) {
    *(short *)(in_r3 + 0x10) = (short)(unaff_r10 + unaff_r8);
    puVar2 = (undefined1 *)(in_r2 + (unaff_r10 + unaff_r8) * 0x1000000);
  }
  else {
    coprocessor_movefromRt(0xb,7,7,in_cr0,in_cr15);
    *(int **)(unaff_r6 + 4) = unaff_r7;
    puVar2 = auStack_10 + (unaff_r8 >> 1);
  }
  *(undefined1 **)(puVar2 + in_r2) = puVar2;
  coprocessor_load(0,in_cr12,auStack_10 + 8);
  iVar3 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(undefined2 *)(iVar3 + 0x12) = 0;
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar4 = (int *)((uint)uVar1 * 4);
  *piVar4 = in_r3;
  piVar4[1] = (uint)uVar1;
  piVar4[2] = unaff_r6;
  piVar4[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__SetScroller (UIScroller_o* __this, int32_t dir, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x42720c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::SetScroller
               (UIScroller *__this,int dir,float min,float max,float spacing,void *method)

{
  float in_r3;
  float in_stack_00000000;
  
  __this->m_Spacing = in_stack_00000000;
  __this->m_Dir = dir;
  __this->m_minPos = (float)method;
  __this->m_maxPos = in_r3;
  __this->m_ScrollerPos = 0.0;
  return;
}



// bool UIScroller__get_QuickMoved (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427224
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// void UIScroller__set_QuickMoved (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x42722c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_QuickMoved(UIScroller *__this,bool value,void *method)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  *unaff_r6 = (uint)value;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r5;
  unaff_r6[4] = unaff_r7;
  coprocessor_load(0,in_cr12,&uStack00000000);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)((int)method + 2) = (char)uVar1 << 2;
  puVar3 = (uint *)((uint)uVar1 * 4);
  *puVar3 = in_r3;
  puVar3[1] = (uint)uVar1;
  puVar3[2] = (uint)(unaff_r6 + 5);
  puVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIScroller__get_NegativeDir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427234

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_NegativeDir(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int in_r3;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000008;
  
  *unaff_r5 = 0;
  unaff_r5[1] = in_r2;
  unaff_r5[2] = unaff_r7 << 1;
  unaff_r5[3] = unaff_r5;
  unaff_r5[4] = unaff_r6;
  coprocessor_load(0,in_cr0,unaff_r6 * 2);
  coprocessor_load(0,in_cr12,&uStack00000008);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r6 * 2);
  if ((unaff_r6 & 0x20000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r6 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_NegativeDir (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x42723c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_NegativeDir(UIScroller *__this,bool value,void *method)

{
  __this->m_NegativeDir = value;
  return;
}



// int32_t UIScroller__get_DestIndex (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427244

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_DestIndex(UIScroller *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_DestIndex (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x42724c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_DestIndex(UIScroller *__this,int value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_r3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  iVar5 = (int)method >> 2;
  bVar6 = SCARRY4((int)method,(int)__this << 0x18);
  if (iVar5 << 2 != 0 && iVar5 << 2 < 0 == bVar6) {
    *(int *)method = value;
    *(undefined4 *)((int)method + 4) = in_r3;
    *(undefined4 *)((int)method + 8) = unaff_r5;
    *(int *)((int)method + 0xc) = unaff_r6;
    *(undefined4 *)((int)method + 0x10) = unaff_r7;
    uVar4 = *(uint *)(unaff_r6 + 0x20);
    *(int *)((int)method + 0x14) = value;
    *(int *)((int)method + 0x18) = unaff_r6;
    *(undefined4 *)((int)method + 0x1c) = unaff_r7;
    iVar5 = uVar4 * 4;
    *(short *)(uVar4 * 4 + 0x12) = (short)uVar4;
    if ((uVar4 & 0x40000000) == 0) {
      *(short *)(iVar5 + 0xe) = (short)(uVar4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    uVar1 = *(ushort *)(iVar5 + 4);
    *(char *)((int)method + 0x22) = (char)uVar1 << 2;
    piVar3 = (int *)((uint)uVar1 * 4);
    *piVar3 = iVar5;
    piVar3[1] = (uint)uVar1;
    piVar3[2] = unaff_r6;
    piVar3[3] = uVar4 << 4;
    *(ushort *)((int)method + 0x5c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    _UNK_00437608 = uVar1;
    *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
    *(ushort *)((int)method + 0x4c) = uVar1;
    *(char *)(unaff_r6 + 1) = (char)method + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar5 << 2 == 0 || iVar5 << 2 < 0 != bVar6) {
    _UNK_004375d0 = 0x1a10;
    _UNK_00437608 = 0x3000;
    _UNK_0086eba0 = (undefined *)0xe5912000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,iVar5 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)method + (0x10 - iVar2)),in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  _UNK_004375d0 = 0x1a10;
  _UNK_00437608 = 0x3000;
  _UNK_0086eba0 = (undefined *)0xe5912000;
  return;
}



// int32_t UIScroller__get_Dir (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_Dir(UIScroller *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScroller__get_BeginOffsetPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x42725c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_BeginOffsetPos(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  uint unaff_r8;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  if ((int)unaff_r4 >> 1 == 0) {
    coprocessor_load(0,in_cr12,&uStack00000000);
    iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
    *(short *)(iVar2 + 0x12) = (short)unaff_r4;
    if ((unaff_r4 & 0x40000000) == 0) {
      *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar3 = (undefined2 *)&UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
  }
  else {
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr1);
    puVar3 = (undefined2 *)(unaff_lr + (unaff_r8 >> 7));
  }
  *puVar3 = (short)puVar3;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar4 = (int *)((uint)uVar1 * 4);
  *piVar4 = in_r3;
  piVar4[1] = (uint)uVar1;
  piVar4[2] = unaff_r6;
  piVar4[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
  puVar3[0x1c] = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_BeginOffsetPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x427264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_BeginOffsetPos(UIScroller *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScroller__get_DeltaTime (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x42726c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_DeltaTime(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UIScroller__set_DeltaTime (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x427274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_DeltaTime(UIScroller *__this,float value,void *method)

{
  __this->m_deltaTime = (float)method;
  return;
}



// UnityEngine_Vector2_o UIScroller__get_Velocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x42727c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIScroller::get_Velocity(UIScroller *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_Velocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x427290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Velocity(UIScroller *__this,UnityEngine_Vector2 value,void *method)

{
  return;
}



// int32_t UIScroller__get_MinSpeed (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x42729c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScroller::get_MinSpeed(UIScroller *__this,void *method)

{
  int unaff_r6;
  
  return (uint)*(ushort *)(*(byte *)(unaff_r6 + 0x18) + 0x3e);
}



// void UIScroller__set_MinSpeed (UIScroller_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4272a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinSpeed(UIScroller *__this,int value,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIScroller__get_LastVelocity (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIScroller::get_LastVelocity(UIScroller *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_LastVelocity (UIScroller_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x4272c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_LastVelocity(UIScroller *__this,UnityEngine_Vector2 value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr15;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr5,&uStack00000000);
  coprocessor_movefromRt(0,7,4,in_cr0,in_cr15);
  coprocessor_movefromRt(0,4,4,in_cr4,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIScroller__get_Loop (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_Loop(UIScroller *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_Loop (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x4272d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Loop(UIScroller *__this,bool value,void *method)

{
  __this->m_Loop = value;
  return;
}



// bool UIScroller__get_Moving (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::get_Moving(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *in_r2;
  int in_r3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  bVar6 = SCARRY4(in_r3,(int)__this << 4);
  if (unaff_r4 << 2 != 0 && unaff_r4 << 2 < 0 == bVar6) {
    *in_r2 = (int)__this << 1;
    in_r2[1] = in_r3;
    in_r2[2] = unaff_r5;
    in_r2[3] = unaff_r6;
    in_r2[4] = unaff_r7;
    uVar4 = *(uint *)(unaff_r6 + 0x20);
    in_r2[5] = (int)__this << 1;
    in_r2[6] = unaff_r6;
    in_r2[7] = unaff_r7;
    iVar2 = uVar4 * 4;
    *(short *)(uVar4 * 4 + 0x12) = (short)uVar4;
    if ((uVar4 & 0x40000000) == 0) {
      *(short *)(iVar2 + 0xe) = (short)(uVar4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
    _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
    _UNK_004375d0 = 0x75d0;
    uVar1 = *(ushort *)(iVar2 + 4);
    *(char *)((int)in_r2 + 0x22) = (char)uVar1 << 2;
    piVar3 = (int *)((uint)uVar1 * 4);
    *piVar3 = iVar2;
    piVar3[1] = (uint)uVar1;
    piVar3[2] = unaff_r6;
    piVar3[3] = uVar4 << 4;
    *(ushort *)(in_r2 + 0x17) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
    _UNK_00437608 = uVar1;
    *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
    *(ushort *)(in_r2 + 0x13) = uVar1;
    *(char *)(unaff_r6 + 1) = (char)in_r2 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 << 2 == 0 || unaff_r4 << 2 < 0 != bVar6) {
    _UNK_004375d0 = 0x1a10;
    _UNK_00437608 = 0x3000;
    _UNK_0086eba0 = (undefined *)0xe5912000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x10);
  coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
  coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)in_r2 + (0x10 - iVar2)),in_cr8,in_cr0);
  uVar5 = coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
  _UNK_004375d0 = 0x1a10;
  _UNK_00437608 = 0x3000;
  _UNK_0086eba0 = (undefined *)0xe5912000;
  return (bool)(((char)uVar5 + -0x70) * '\x04');
}



// void UIScroller__set_Moving (UIScroller_o* __this, bool value, const MethodInfo* method);
// RVA 0x4272e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_Moving(UIScroller *__this,bool value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000008;
  
  coprocessor_load(0,in_cr12,&uStack00000008);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)((int)method + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScroller__get_ScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4272ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_ScrollerPos(UIScroller *__this,void *method)

{
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  __this->klass = __this;
  coprocessor_load(0,in_cr0,0xe59f0060);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_ScrollerPos (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x42739c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_ScrollerPos(UIScroller *__this,float value,void *method)

{
  __this->m_ScrollerPos = (float)method;
  return;
}



// float UIScroller__get_Spacing (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4273a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_Spacing(UIScroller *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIScroller__get_MinX (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4273ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScroller::get_MinX(UIScroller *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,__this + 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__set_MinX (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x4273b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinX(UIScroller *__this,float value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int iVar4;
  uint uVar5;
  int *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_7ffffffe [2147483646];
  
  uVar5 = (int)__this >> 1;
  *unaff_r5 = in_r2;
  unaff_r5[1] = uVar5;
  unaff_r5[2] = unaff_r7;
  iVar4 = uVar5 * 4;
  if ((uVar5 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = 0;
  unaff_r6[1] = method;
  unaff_r6[2] = iVar4;
  unaff_r6[3] = unaff_r7 << 10;
  unaff_r6[4] = unaff_r7 + in_r2;
  coprocessor_load(0,in_cr12,(int)register0x00000054 + 0x2cc);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r7 << 10);
  if ((unaff_r7 & 0x100000) == 0) {
    *(short *)(iVar4 + 0xe) = (short)(unaff_r7 << 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(iVar4 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = iVar4;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = (int)(unaff_r6 + 5);
  piVar3[3] = uVar5 << 4;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScroller__get_MinY (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4273bc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// void UIScroller__set_MinY (UIScroller_o* __this, float value, const MethodInfo* method);
// RVA 0x4273c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::set_MinY(UIScroller *__this,float value,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r6;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr12,&uStack00000000);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)unaff_r4;
  if ((unaff_r4 & 0x40000000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r4 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(in_r3 + 4);
  *(char *)(in_r2 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = in_r3;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = unaff_r6;
  piVar3[3] = in_r3 << 2;
  *(ushort *)(in_r2 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x2c) = uVar1;
  *(char *)(unaff_r6 + 1) = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScroller__get_Diff (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x4273cc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// bool UIScroller__HandleInput (UIScroller_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4273e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScroller::HandleInput(UIScroller *__this,UITouchInner touch,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_function(0,0xb,0,in_cr4,in_cr8,in_cr0);
  __this->klass = __this;
  return SUB41(touch.position.x,0);
}



// void UIScroller__OnMove (UIScroller_o* __this, float dx, float dy, const MethodInfo* method);
// RVA 0x427a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::OnMove(UIScroller *__this,float dx,float dy,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr1);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,1,in_cr0,in_cr7,in_cr11);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_function(10,0xb,1,in_cr0,in_cr7,in_cr0);
  coprocessor_function(7,3,5,in_cr6,in_cr9,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__LoopScrollerPos (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427ae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00438a3c) overlaps instruction at (ram,0x00438a3a)
    */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::LoopScrollerPos(UIScroller *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_r2;
  void *in_r3;
  uint uVar5;
  int iVar6;
  void *unaff_r5;
  int unaff_r6;
  float unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  __this->klass = method;
  __this->monitor = in_r3;
  __this->m_Parent = unaff_r5;
  __this->m_Id = unaff_r6;
  (__this->m_Rect).m_XMin = unaff_r7;
  uVar4 = coprocessor_movefromRt(10,1,3,in_cr12,in_cr9);
  uVar5 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  iVar2 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr4);
  if ((int)uVar5 < 0 != ((uVar5 >> 0x1c & 1) != 0)) {
    iVar2 = (int)in_r3 << 7;
  }
  iVar6 = (int)unaff_r7 >> 0x20;
  *(undefined4 *)uVar4 = uVar4;
  if (iVar6 << 2 == 0 || iVar6 << 2 < 0 != SBORROW4(iVar2,iVar2)) {
    if (iVar6 << 2 == 0 || iVar6 << 2 < 0 != SBORROW4(iVar2,iVar2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr6);
    coprocessor_store(0,in_cr0,iVar6 + 0x10);
    coprocessor_function(0,1,0,in_cr0,in_cr10,in_cr0);
    coprocessor_moveto(10,4,0,(uint)*(ushort *)((int)in_r2 + (0x10 - iVar2)),in_cr8,in_cr0);
    coprocessor_movefromRt(0,0,0,in_cr8,in_cr8);
    return;
  }
  *in_r2 = uVar4;
  in_r2[1] = in_r3;
  in_r2[2] = unaff_r5;
  in_r2[3] = iVar2;
  in_r2[4] = unaff_r7;
  uVar5 = *(uint *)(iVar2 + 0x20);
  in_r2[5] = uVar4;
  in_r2[6] = iVar2;
  in_r2[7] = unaff_r7;
  iVar6 = uVar5 * 4;
  *(short *)(uVar5 * 4 + 0x12) = (short)uVar5;
  if ((uVar5 & 0x40000000) == 0) {
    *(short *)(iVar6 + 0xe) = (short)(uVar5 << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(iVar6 + 4);
  *(char *)((int)in_r2 + 0x22) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = iVar6;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = iVar2;
  piVar3[3] = uVar5 << 4;
  *(ushort *)(in_r2 + 0x17) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(iVar2 + 0x34) = uVar1 << 2;
  *(ushort *)(in_r2 + 0x13) = uVar1;
  *(char *)(iVar2 + 1) = (char)in_r2 + ' ';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScroller__Update (UIScroller_o* __this, const MethodInfo* method);
// RVA 0x427b44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScroller::Update(UIScroller *__this,void *method)

{
  int *in_r2;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr6);
  coprocessor_store(0,in_cr0,unaff_r4 + 0x130);
  *in_r2 = unaff_r4;
  in_r2[1] = -0x11cff5ff;
  in_r2[2] = unaff_r4 - (int)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



