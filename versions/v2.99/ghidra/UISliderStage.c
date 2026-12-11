// UISliderStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStage___ctor (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::_ctor(UISliderStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Create (UISliderStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x5080cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Create(UISliderStage *__this,UnitUI *ui,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  *(UISliderStage **)((int)__this * 2) = __this;
  coprocessor_function(10,0xb,4,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Clear (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508324

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Clear(UISliderStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Add (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x5083cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Add(UISliderStage *__this,UISliderStage_UIStageIcon *stage,void *method)

{
  *(int *)((int)method * 8) = (int)method * 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetClipRect (UISliderStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x5084e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetClipRect(UISliderStage *__this,UnityEngine_Rect clip,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetScroller (UISliderStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x5084f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetScroller
               (UISliderStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int unaff_r5;
  int unaff_r10;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 unaff_s28;
  
  coprocessor_load(0,in_cr0,unaff_r10 + 800);
  *(int *)(unaff_r5 * 0x20000) = unaff_r5 << 0x10;
  VectorSignedToFloat(unaff_s28,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr10,in_cr0);
  coprocessor_function(7,1,3,in_cr3,in_cr1,in_cr13);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetSelection (UISliderStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x5085e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetSelection(UISliderStage *__this,int index,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetAllEnable (UISliderStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x508670

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetAllEnable(UISliderStage *__this,bool enable,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetEnable (UISliderStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x5087b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetEnable(UISliderStage *__this,int index,bool enable,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_moveto(10,1,0,index,in_cr0,in_cr0);
  coprocessor_movefromRt(0xb,0,2,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__GetScrollerState (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508858

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::GetScrollerState(UISliderStage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Draw (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Draw(UISliderStage *__this,void *method)

{
  undefined4 in_r12;
  
  *(char *)((int)method + 1) = (char)__this;
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Destory (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x5089d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Destory(UISliderStage *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,2,in_cr0,in_cr0,in_cr8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Update (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x508c48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Update(UISliderStage *__this,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0,5,6,in_cr8,in_cr4);
  coprocessor_movefromRt(10,0,0,in_cr15,in_cr7);
  coprocessor_load(0,in_cr2,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__Sort (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x509818

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::Sort(UISliderStage *__this,UISliderStage_UIStageIcon *icon,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  
  *unaff_r6 = in_r3;
  unaff_r6[1] = &UNK_00519a5c;
  unaff_r6[2] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__HandleInput (UISliderStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x509ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::HandleInput(UISliderStage *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__HandleEvent (UISliderStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x509d8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::HandleEvent
               (UISliderStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x509fe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_r7;
  int unaff_r9;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr13;
  float in_s0;
  float in_s2;
  float in_s6;
  float unaff_s17;
  float unaff_s21;
  float unaff_s30;
  float unaff_s31;
  int iStack00000010;
  int in_stack_00000254;
  undefined4 in_stack_000002f4;
  
  *(void **)((int)method + (int)__this) = __this;
  iStack00000010 = unaff_r9 + -0x1e5ffffc;
  VectorSignedToFloat((int)(unaff_s30 * in_s2),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,7,in_cr4,in_cr8,in_cr12);
  puVar3 = (undefined4 *)coprocessor_movefromRt(0,7,1,in_cr8,in_cr0);
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr8);
  func_0x009196c8((*(float *)(unaff_r7 + 0xa4) - in_s6 * (unaff_s31 + unaff_s21)) -
                  (unaff_s17 - (float)(int)-(unaff_s31 * in_s0)),uVar1,method,in_stack_000002f4);
  uVar2 = puVar3[1];
  *(undefined4 *)((int)(puVar3 + 5) + in_stack_00000254) = *puVar3;
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr8);
  coprocessor_store(4,in_cr4,((uint)(puVar3 + 5) ^ uVar2) + 0xcc);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



