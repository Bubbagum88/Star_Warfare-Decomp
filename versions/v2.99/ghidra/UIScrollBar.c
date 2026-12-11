// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIScrollBar___ctor (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x4248e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::_ctor(UIScrollBar *__this,void *method)

{
  int unaff_r6;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_moveto(10,4,1,unaff_lr + *(int *)(unaff_r6 + 8) >> 0x20,in_cr1,in_cr1);
  coprocessor_movefromRt(0,1,0,in_cr1,in_cr12);
  return;
}



// UnityEngine_Transform_o* UIScrollBar__get_cachedTransform (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424998
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// UnityEngine_Camera_o* UIScrollBar__get_cachedCamera (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424a44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UIScrollBar::get_cachedCamera(UIScrollBar *__this,void *method)

{
  int unaff_r4;
  
  return (UnityEngine_Camera *)(unaff_r4 >> 1);
}



// UISprite_o* UIScrollBar__get_background (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424b4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * UIScrollBar::get_background(UIScrollBar *__this,void *method)

{
  code *pcVar1;
  int *in_r3;
  int unaff_r6;
  undefined8 uVar2;
  undefined8 unaff_d15;
  undefined8 in_d20;
  int in_stack_000002e0;
  
  uVar2 = VectorAdd(in_d20,unaff_d15,2,0);
  SatQ(uVar2,2,0);
  *in_r3 = unaff_r6 >> 2;
  in_r3[1] = in_stack_000002e0;
  in_r3[2] = (int)in_r3 << 2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// void UIScrollBar__set_background (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x424b54

/* WARNING: Instruction at (ram,0x00435c1c) overlaps instruction at (ram,0x00435c1a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_background(UIScrollBar *__this,UISprite *value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  do {
  } while( true );
}



// UISprite_o* UIScrollBar__get_foreground (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * UIScrollBar::get_foreground(UIScrollBar *__this,void *method)

{
  int unaff_r6;
  
  return (UISprite *)(uint)*(ushort *)(unaff_r6 + 0x3e);
}



// void UIScrollBar__set_foreground (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x424c00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_foreground(UIScrollBar *__this,UISprite *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIScrollBar__get_direction (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424ca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScrollBar::get_direction(UIScrollBar *__this,void *method)

{
  int in_r2;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  int in_stack_00000040;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_moveto(10,4,1,unaff_lr + in_r2 >> 0x20,in_cr1,in_cr1);
  coprocessor_movefromRt(0,1,0,in_cr1,in_cr12);
  return in_stack_00000040;
}



// void UIScrollBar__set_direction (UIScrollBar_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x424cac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_direction(UIScrollBar *__this,int value,void *method)

{
  *(UIScrollBar **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__ForceUpdate (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x424fb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::ForceUpdate(UIScrollBar *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x27,0x435628);
  (*pcVar1)();
}



// bool UIScrollBar__get_inverted (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x42564c

/* WARNING: Instruction at (ram,0x00435c1c) overlaps instruction at (ram,0x00435c1a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScrollBar::get_inverted(UIScrollBar *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  do {
  } while( true );
}



// void UIScrollBar__set_inverted (UIScrollBar_o* __this, bool value, const MethodInfo* method);
// RVA 0x425654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Removing unreachable block (ram,0x0043608e) */
/* WARNING: Removing unreachable block (ram,0x00436bca) */
/* WARNING: Removing unreachable block (ram,0x00437062) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_inverted(UIScrollBar *__this,bool value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,0xb,0,in_cr3,in_cr4,in_cr0);
  *unaff_r5 = method;
  unaff_r5[1] = 0;
  unaff_r5[2] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIScrollBar__get_scrollValue (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x425674

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_scrollValue(UIScrollBar *__this,void *method)

{
  int unaff_lr;
  
  *(int *)(unaff_lr * 2) = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__set_scrollValue (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x42567c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_scrollValue(UIScrollBar *__this,float value,void *method)

{
  return;
}



// float UIScrollBar__get_barSize (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x425ae4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// void UIScrollBar__set_barSize (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x425aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_barSize(UIScrollBar *__this,float value,void *method)

{
  return;
}



// float UIScrollBar__get_alpha (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x425bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_alpha(UIScrollBar *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr8);
  do {
  } while( true );
}



// void UIScrollBar__set_alpha (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x425cc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0043684c) overlaps instruction at (ram,0x0043684a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_alpha(UIScrollBar *__this,float value,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int in_r3;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr15;
  undefined1 uStack00000060;
  undefined1 auStack_90 [128];
  
  puVar2 = auStack_90 + 0x80;
  coprocessor_moveto(10,3,7,unaff_lr,in_cr3,in_cr15);
  *unaff_r6 = -0x1db4afb8;
  unaff_r6[1] = (int)method;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r5;
  unaff_r6[5] = (int)unaff_r6;
  iVar1 = unaff_r4 + ((unaff_r4 & 0x40000000) != 0) + 0xf892d412;
  *unaff_r6 = iVar1;
  unaff_r6[1] = (int)method;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = (int)unaff_r6;
  if (iVar1 == 0) {
    fRam00000070 = value;
    pvRam0000004c = method;
    uRam00000050 = in_r2;
    iRam00000054 = unaff_r4 << 2;
    uRam00000058 = 0;
    return;
  }
  if (((unaff_r4 & 0x3fffffff) == 0) || ((unaff_r4 & 0x3fffffff) == 0)) {
    puVar2 = &uStack00000060;
  }
  *(undefined4 *)(puVar2 + -4) = 0x43684e;
  *(undefined1 **)(puVar2 + -8) = puVar2;
  *(undefined4 *)(puVar2 + -0xc) = in_r12;
  *(uint *)(puVar2 + -0x10) = unaff_r4;
  *(uint *)(puVar2 + -0x14) = unaff_r4 << 2;
  *(undefined4 *)(puVar2 + -0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__CenterOnPos (UIScrollBar_o* __this, UnityEngine_Vector2_o localPos, const MethodInfo* method);
// RVA 0x425f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::CenterOnPos(UIScrollBar *__this,UnityEngine_Vector2 localPos,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x435f26;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(int *)((int)register0x00000054 + -0x18) = in_r2;
    *(UIScrollBar **)((int)register0x00000054 + 0x268) = __this;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x28) = in_r2;
    in_r2 = in_r2 + -0x83;
    __this = (UIScrollBar *)(unaff_r4 << 2);
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_r5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x34);
    *(undefined4 *)register0x00000054 = in_r3;
  } while( true );
}



// void UIScrollBar__Reposition (UIScrollBar_o* __this, UnityEngine_Vector2_o screenPos, const MethodInfo* method);
// RVA 0x4261c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Reposition(UIScrollBar *__this,UnityEngine_Vector2 screenPos,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__OnPressBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x4264b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r4;
  uint *unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_7ffffffe [2147483638];
  
  uVar4 = (uint)isPressed;
  *unaff_r5 = uVar4;
  unaff_r5[1] = unaff_r4;
  unaff_r5[2] = unaff_r7;
  iVar5 = unaff_r4 * 4;
  if ((unaff_r4 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r6 = 0;
  unaff_r6[1] = go;
  unaff_r6[2] = iVar5;
  unaff_r6[3] = unaff_r7 << 10;
  unaff_r6[4] = unaff_r7 + uVar4;
  coprocessor_load(0,in_cr12,(int)register0x00000054 + 700);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r7 << 10);
  if ((unaff_r7 & 0x100000) == 0) {
    *(short *)(iVar5 + 0xe) = (short)(unaff_r7 << 0xc);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x0086eba0) is written */
  _UNK_0086eba0 = &UNK_004375d0;
                    /* WARNING: Read-only address (ram,0x004375d0) is written */
  _UNK_004375d0 = 0x75d0;
  uVar1 = *(ushort *)(iVar5 + 4);
  *(char *)(uVar4 + 2) = (char)uVar1 << 2;
  piVar3 = (int *)((uint)uVar1 * 4);
  *piVar3 = iVar5;
  piVar3[1] = (uint)uVar1;
  piVar3[2] = (int)(unaff_r6 + 5);
  piVar3[3] = unaff_r4 << 4;
  *(ushort *)(uVar4 + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)(uVar4 + 0x2c) = uVar1;
  *(bool *)((int)unaff_r6 + 0x15) = isPressed;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__OnDragBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x426790

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__OnPressForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x426848

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__OnDragForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4269f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004385a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_r3;
  undefined4 *unaff_r6;
  uint unaff_r7;
  undefined4 in_cr3;
  undefined4 in_cr12;
  undefined1 auStack_14 [4];
  
  *unaff_r6 = 0;
  unaff_r6[1] = go;
  unaff_r6[2] = in_r3;
  unaff_r6[3] = unaff_r7 << 10;
  unaff_r6[4] = unaff_r7 + (int)method;
  coprocessor_load(0,in_cr12,auStack_14);
  iVar2 = coprocessor_movefromRt(0,1,3,in_cr3,in_cr12);
  *(short *)(iVar2 + 0x12) = (short)(unaff_r7 << 10);
  if ((unaff_r7 & 0x100000) == 0) {
    *(short *)(in_r3 + 0xe) = (short)(unaff_r7 << 0xc);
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
  piVar3[2] = (int)(unaff_r6 + 5);
  piVar3[3] = in_r3 << 2;
  *(ushort *)((int)method + 0x3c) = uVar1 << 2;
                    /* WARNING: Read-only address (ram,0x00437608) is written */
  _UNK_00437608 = uVar1;
  *(ushort *)(unaff_r6 + 0x12) = uVar1 << 2;
  *(ushort *)((int)method + 0x2c) = uVar1;
  *(char *)((int)unaff_r6 + 0x15) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIScrollBar__Start (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x426b20
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x004380f8) overlaps instruction at (ram,0x004380f6)


// void UIScrollBar__Update (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x4270a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Update(UIScrollBar *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



