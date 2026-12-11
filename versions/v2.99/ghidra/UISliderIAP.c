// UISliderIAP - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderIAP___ctor (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::_ctor(UISliderIAP *__this,void *method)

{
  int unaff_r7;
  int unaff_r10;
  uint uVar1;
  undefined4 in_stack_00000000;
  
  *(int *)(*(int *)(unaff_r7 + 4) + 4) = unaff_r10 + (((int)method << 3) >> 3);
  uVar1 = *(uint *)(unaff_r7 + 0x14) & *(uint *)(unaff_r7 + 0x18) >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_stack_00000000;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fb240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Create(UISliderIAP *__this,UnitUI *ui,void *method)

{
  int iVar1;
  uint unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int in_stack_000002e0;
  undefined1 auStack_258 [568];
  undefined1 auStack_20 [16];
  
  if (in_ZR == '\0') {
    puRam00000004 = (undefined4 *)((int)&ui[-0x148aab5].sDibInfo + 2);
    coprocessor_load(0,in_cr0,unaff_r9);
    *(undefined4 **)((int)puRam00000004 * 2) = puRam00000004;
    puRam00000004 = (undefined4 *)*puRam00000004;
    iVar1 = *(int *)((int)&ui[-0x148aab4].monitor + 2);
    coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr1);
    puRame5845068 = (undefined4 *)(in_stack_000002e0 << 2);
    **(undefined4 **)((int)&ui[-0x148aab4].vModule + 2) =
         *(undefined4 *)((int)&ui[-0x148aab4].vAnim + 2);
    iRame5845064 = *(int *)(iVar1 + 0x60);
    iRame5845060 = iRame5845064 + -0x488000;
    uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
    coprocessor_store(0,in_cr13,auStack_258);
    iVar1 = (int)puRame5845068 >> 3;
    *puRam00000004 = *puRame5845068;
    *(char *)puRam00000004 = (char)iVar1;
    uRam00000000 = 0;
    *(int *)((int)puRam00000004 * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr13,auStack_20);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Clear (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb2f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Clear(UISliderIAP *__this,void *method)

{
  uint in_r2;
  uint unaff_r5;
  int unaff_r7;
  uint uVar1;
  
  *(undefined4 *)(unaff_r5 + 0x1a000000) = 0x1a000000;
  *(int *)(unaff_r7 + 4) = unaff_r7;
  uVar1 = in_r2 & unaff_r5 >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(uint *)(uVar1 - 0xc) = in_r2;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Add (UISliderIAP_o* __this, UISliderIAP_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x4fb378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Add(UISliderIAP *__this,UISliderIAP_UIIAPIcon *icon,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr9;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,0,0,in_cr12,in_cr5);
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_movefromRt(2,0,1,in_cr1,in_cr6);
  *(char *)(in_r3 + 1) = (char)unaff_r4;
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__SetClipRect (UISliderIAP_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x4fb5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetClipRect(UISliderIAP *__this,UnityEngine_Rect clip,void *method)

{
  int in_r2;
  int unaff_r5;
  int unaff_r6;
  
  *(short *)((int)method + 0x32) = (short)(in_r2 >> 5);
  *(int *)(unaff_r5 + 0x28) = (int)method << 0x19;
  *(undefined2 *)(unaff_r6 + 0x20) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__SetScroller (UISliderIAP_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4fb608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetScroller
               (UISliderIAP *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r8;
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr9;
  
  *(UISliderIAP **)((int)__this * 2) = __this;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr9);
  *(uint *)(unaff_r4 + (int)method) = unaff_r10 + unaff_r8;
  iVar1 = unaff_r10 + (unaff_r8 >> 0x11);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__SetSelection (UISliderIAP_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4fb6f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::SetSelection(UISliderIAP *__this,int index,void *method)

{
  uint unaff_r5;
  uint uVar1;
  undefined4 in_stack_00000000;
  
  uVar1 = (uint)method & unaff_r5 >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(undefined4 *)(uVar1 - 0xc) = in_stack_00000000;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderIAP__GetScrollerState (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb764

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::GetScrollerState(UISliderIAP *__this,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int in_stack_000002f0;
  undefined1 auStack_248 [568];
  undefined1 auStack_10 [8];
  
  if (in_ZR == '\0') {
    puVar1 = (undefined4 *)((int)method + (int)__this);
    coprocessor_load(0,in_cr0,unaff_r9);
    *(undefined4 **)((int)puVar1 * 2) = puVar1;
    puRam00000004 = (undefined4 *)*puVar1;
    iVar2 = puVar1[2];
    coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr1);
    puRame5845068 = (undefined4 *)(in_stack_000002f0 << 2);
    *(undefined4 *)puVar1[5] = puVar1[3];
    iRame5845064 = *(int *)(iVar2 + 0x60);
    iRame5845060 = iRame5845064 + -0x488000;
    uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
    coprocessor_store(0,in_cr13,auStack_248);
    iVar2 = (int)puRame5845068 >> 3;
    *puRam00000004 = *puRame5845068;
    *(char *)puRam00000004 = (char)iVar2;
    uRam00000000 = 0;
    *(int *)((int)puRam00000004 * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr13,auStack_10);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Draw (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fb78c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Draw(UISliderIAP *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Destory (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fbbd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Destory(UISliderIAP *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__Update (UISliderIAP_o* __this, const MethodInfo* method);
// RVA 0x4fbd40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Update(UISliderIAP *__this,void *method)

{
  uint in_r2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar1;
  
  *(int *)(unaff_r4 + 4) = unaff_r4;
  uVar1 = in_r2 & unaff_r5 >> 0x1d;
  *(undefined4 *)(uVar1 - 4) = 0x50b412;
  *(uint *)(uVar1 - 8) = uVar1;
  *(uint *)(uVar1 - 0xc) = in_r2;
  *(undefined4 *)(uVar1 - 0x10) = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderIAP__HandleInput (UISliderIAP_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4fd178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::HandleInput(UISliderIAP *__this,UITouchInner touch,void *method)

{
  __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP__HandleEvent (UISliderIAP_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4fd404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::HandleEvent
               (UISliderIAP *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_238 [552];
  
  uRam00000008 = (uint)*(ushort *)(unaff_r10 + (unaff_r8 >> 0x18 | unaff_r8 << 8) + 0x18);
  coprocessor_store(0,in_cr13,auStack_238);
  pURame5845060 = __this;
  uRame5845064 = unaff_r4;
  puRame5845068 = unaff_r6;
  control->klass = (void *)*unaff_r6;
  *(char *)&control->klass = (char)((int)unaff_r6 >> 3);
  uRam00000000 = 0;
  pURam00000004 = control;
  *(int *)((int)control * 2) = unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



