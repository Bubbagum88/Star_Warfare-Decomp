// UISliderNum - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNum___ctor (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x50380c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::_ctor(UISliderNum *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0xd,0,4,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__Create (UISliderNum_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x5038bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Create(UISliderNum *__this,UnitUI *ui,int frame,int module,void *method)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = UnsignedSaturate(unaff_r4 >> 2,0x15);
  UnsignedDoesSaturate(unaff_r4 >> 2,0x15);
  if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__SetRangePos (UISliderNum_o* __this, int32_t min, int32_t max, const MethodInfo* method);
// RVA 0x503984

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetRangePos(UISliderNum *__this,int min,int max,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void UISliderNum__Add (UISliderNum_o* __this, UISliderNum_UINumIcon_o* num, const MethodInfo* method);
// RVA 0x503990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Add(UISliderNum *__this,UISliderNum_UINumIcon *num,void *method)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr13;
  
  *(int *)((unaff_r10 + unaff_r5) * 2) = unaff_r10 + unaff_r5;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr13,in_cr9);
  coprocessor_store(0xf,in_cr4,unaff_r4 + 0x2c8);
  *(short *)(unaff_r7 + (uVar1 >> 0x1c | uVar1 << 4) + 0x36) = (short)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__Clear (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503a68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Clear(UISliderNum *__this,void *method)

{
  undefined8 in_d2;
  undefined8 in_d31;
  
  *(UISliderNum **)((int)__this * 2) = __this;
  VectorRoundHalvingAdd(in_d2,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__SetClipRect (UISliderNum_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x503ae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetClipRect
               (UISliderNum *__this,float x,float y,float width,float height,void *method)

{
  undefined1 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r10 = unaff_r5;
  if (unaff_r10 == (undefined1 *)0x0) {
    uRam00000000 = unaff_r6;
  }
  else {
    coprocessor_load(0,in_cr0,0xe88c000f);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__SetScroller (UISliderNum_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, bool loop, const MethodInfo* method);
// RVA 0x503b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetScroller
               (UISliderNum *__this,float min,float max,float spacing,UnityEngine_Rect rct,bool loop
               ,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)((int)method + (uint)loop) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__SetSelection (UISliderNum_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x503cd0
// (no function at this address)

// void UISliderNum__SetEnable (UISliderNum_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x503d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetEnable(UISliderNum *__this,int index,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UISliderNum__GetSelectedIndex (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISliderNum::GetSelectedIndex(UISliderNum *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderNum__GetScrollerState (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503e54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::GetScrollerState(UISliderNum *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__Draw (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x503e7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Draw(UISliderNum *__this,void *method)

{
  int in_r2;
  undefined1 in_r3;
  
  *(undefined1 *)(in_r2 + (int)method) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__Destory (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x504004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Destory(UISliderNum *__this,void *method)

{
  int unaff_r10;
  undefined4 in_cr0;
  undefined4 in_cr7;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr7);
  *(void **)(unaff_r10 * 2) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__Update (UISliderNum_o* __this, const MethodInfo* method);
// RVA 0x50416c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::Update(UISliderNum *__this,void *method)

{
  undefined4 in_r2;
  
  *(undefined4 *)((int)__this * 2) = in_r2;
  *(short *)((int)&__this->m_Controls + 2) = (short)((int)__this >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__SetAllEnable (UISliderNum_o* __this, bool enable, const MethodInfo* method);
// RVA 0x504728

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::SetAllEnable(UISliderNum *__this,bool enable,void *method)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r7;
  
  *unaff_r7 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderNum__HandleInput (UISliderNum_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x504870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNum::HandleInput(UISliderNum *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderNum__HandleEvent (UISliderNum_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x504938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNum::HandleEvent
               (UISliderNum *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



