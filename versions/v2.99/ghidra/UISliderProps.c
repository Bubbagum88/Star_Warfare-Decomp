// UISliderProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderProps___ctor (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x504fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::_ctor(UISliderProps *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Create (UISliderProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50506c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Create(UISliderProps *__this,UnitUI *ui,void *method)

{
  int unaff_r4;
  int unaff_r6;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + (int)method) = (uint)*(byte *)((int)method + 8);
  *(UnitUI **)((unaff_r10 + ((uint)(unaff_r10 + (unaff_r4 >> 1)) >> 1)) * 2) = ui;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Add (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* prop, const MethodInfo* method);
// RVA 0x505408

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Add(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *prop,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Clear (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505580

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Clear(UISliderProps *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  int *in_r2;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  uVar1 = unaff_r8 >> 0x1c | unaff_r8 << 4;
  if (unaff_r10 + uVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)(unaff_r6 + 0x58) = 0;
  if ((int)in_r2 * 4 < 0 == SCARRY4(unaff_r10,uVar1)) {
    *(short *)((int)in_r2 * 0x10 + 0x36) = (short)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iRam00000000._2_2_ = (ushort)((uint)unaff_r6 >> 0x10);
  *in_r2 = unaff_r6;
  iRam00000000 = (uint)iRam00000000._2_2_ << 0x10;
  *(int *)((int)in_r2 * 4 + 0xc) = unaff_r6;
  bVar2 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + (int)in_r2 * 0x10) = (uint)*(byte *)((int)in_r2 * 0x10 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar2 >> 1)) >> 1)) * 2) =
       unaff_r9 + (unaff_r6 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__SetClipRect (UISliderProps_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x505628

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetClipRect(UISliderProps *__this,UnityEngine_Rect clip,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__SetScroller (UISliderProps_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x505638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetScroller
               (UISliderProps *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined1 unaff_r4;
  
  uRame1a00008 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__SetSelection (UISliderProps_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x505770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetSelection(UISliderProps *__this,int index,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  *(undefined2 *)(unaff_r7 + 2) = *(undefined2 *)(unaff_r7 + 0x26);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr7);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__SetEnable (UISliderProps_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x5057f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetEnable(UISliderProps *__this,int index,bool enable,void *method)

{
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(9,1,5,in_cr10,in_cr3);
  if (SCARRY4(unaff_r10,unaff_r8 << 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,5,6,in_cr8,in_cr4);
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderProps__GetScrollerState (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505890

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::GetScrollerState(UISliderProps *__this,void *method)

{
  byte bVar1;
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  *(undefined4 *)((int)&__this->klass + unaff_r7) = 0xe3500000;
  *(short *)&__this->klass = (short)__this;
  *(undefined4 *)(in_r2 + 0xc) = 0xe3500000;
  bVar1 = *(byte *)(unaff_r5 + 0xc);
  coprocessor_function(0,0,0,in_cr5,in_cr8,in_cr0);
  coprocessor_load(0,in_cr9,unaff_pc);
  *(uint *)(unaff_r6 + in_r2 * 4) = (uint)*(byte *)(in_r2 * 4 + 8);
  *(int *)((unaff_r10 + ((uint)(unaff_r10 + ((int)(uint)bVar1 >> 1)) >> 1)) * 2) = unaff_r9 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Draw (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x5058b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Draw(UISliderProps *__this,void *method)

{
  int iVar1;
  uint in_r2;
  undefined4 in_cr8;
  undefined1 auStack_7ffffffe [2147483630];
  
  if ((in_r2 & 0x40000000) == 0 || (in_r2 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x001fbe7c();
  *(int *)(iVar1 * 2) = iVar1;
  coprocessor_store(6,in_cr8,(int)register0x00000054 + 0x308);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Destory (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505a2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Destory(UISliderProps *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderProps__Update (UISliderProps_o* __this, const MethodInfo* method);
// RVA 0x505c9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::Update(UISliderProps *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr13);
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr7);
  coprocessor_function(0,0xb,1,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderProps__IsRectIntersectsWithRect (UISliderProps_o* __this, UnityEngine_Rect_o r0, UnityEngine_Rect_o r1, const MethodInfo* method);
// RVA 0x5060f4

/* WARNING: Instruction at (ram,0x005171d4) overlaps instruction at (ram,0x005171d2)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005171d4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::IsRectIntersectsWithRect
               (UISliderProps *__this,UnityEngine_Rect r0,UnityEngine_Rect r1,void *method)

{
  ushort uVar1;
  int *piVar2;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr12;
  undefined1 uStack00000130;
  int in_stack_00000364;
  
  *(undefined4 *)(unaff_r4 + in_r3) = 0xe3a01000;
  iVar4 = *(int *)(in_r2 + 4);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_function(0,3,0,in_cr0,in_cr10,in_cr0);
  coprocessor_store(0,in_cr4,&uStack00000130);
  *(int *)(unaff_r10 + (int)method) = unaff_r4;
  iVar3 = unaff_r10 << 2;
  *(short *)(&UNK_00516282 + iVar4) = (short)(&UNK_00516270 + iVar4);
  if (&UNK_00516270 + iVar4 == (undefined *)0x0) {
    iVar3 = unaff_r10 << 4;
  }
  software_interrupt(0xcc);
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(iVar3 + 0x48);
  piVar2 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar3 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar3;
  *piVar2 = iVar3;
  piVar2[1] = in_stack_00000364;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar3);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderProps__Sort (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* icon, const MethodInfo* method);
// RVA 0x5073d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::Sort(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *icon,void *method)

{
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  coprocessor_function(0,0,0,in_cr0,in_cr12,in_cr4);
  coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
  icon->klass = in_r12;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UISliderProps__SetAllEnable (UISliderProps_o* __this, bool enable, const MethodInfo* method);
// RVA 0x507668

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00516d22) */
/* WARNING: Removing unreachable block (ram,0x00517a2e) */
/* WARNING: Removing unreachable block (ram,0x00517124) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetAllEnable(UISliderProps *__this,bool enable,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  int in_stack_0000038c;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar1 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar1;
  *(int *)(uint)enable = iVar1;
  ((int *)(uint)enable)[1] = in_stack_0000038c;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar1);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderProps__HandleInput (UISliderProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x5077b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::HandleInput(UISliderProps *__this,UITouchInner touch,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UISliderProps__HandleEvent (UISliderProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x507a48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00516d22) */
/* WARNING: Removing unreachable block (ram,0x00517a2e) */
/* WARNING: Removing unreachable block (ram,0x00517a38) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::HandleEvent
               (UISliderProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  int in_stack_00000374;
  
  coprocessor_function(0xd,3,0,in_cr5,in_cr12,in_cr5);
  uVar1 = *(ushort *)(unaff_r5 + 0x48);
  piVar3 = (int *)(*(int *)(uint)uVar1 * 4);
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  iVar2 = unaff_r10 + unaff_r8 * 8;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  iRam00005176 = iVar2;
  *piVar3 = iVar2;
  piVar3[1] = in_stack_00000374;
  iRam00005176 = CONCAT31(iRam00005176._1_3_,(char)iVar2);
  coprocessor_load(0,in_cr0,(int *)(uint)uVar1 + 3);
  coprocessor_movefromRt(10,0,3,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



