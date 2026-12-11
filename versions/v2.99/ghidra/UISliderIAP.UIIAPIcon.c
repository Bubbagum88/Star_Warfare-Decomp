// UISliderIAP.UIIAPIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderIAP_UIIAPIcon__SetParentEx (UISliderIAP_UIIAPIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x4fb40c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetParentEx(UISliderIAP_UIIAPIcon *__this,void *parent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__set_Rect (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4fc1e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::set_Rect
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect value,void *method)

{
  undefined1 in_r3;
  
  *(undefined1 *)((int)&__this->m_Parent + 2) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetClip (UISliderIAP_UIIAPIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x4fcdc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetClip
               (UISliderIAP_UIIAPIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  uRam000050ce = SUB41(method,0);
  *(undefined1 *)(iRam00000008 + 1) = 0xce;
  coprocessor_function(0,1,0,in_cr0,in_cr9,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetExpBarClip (UISliderIAP_UIIAPIcon_o* __this, int32_t width, const MethodInfo* method);
// RVA 0x4fcff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetExpBarClip(UISliderIAP_UIIAPIcon *__this,int width,void *method)

{
  undefined2 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr5);
  *(undefined2 *)&__this->klass = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon___ctor (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4fd628
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0051021e

// bool UISliderIAP_UIIAPIcon__HandleInput (UISliderIAP_UIIAPIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4fd7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP.UIIAPIcon::HandleInput
               (UISliderIAP_UIIAPIcon *__this,UITouchInner touch,void *method)

{
  (__this->m_expBarImgBGOffset).x = (float)touch.fingerId;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetRank (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fd880

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0050ecdc) overlaps instruction at (ram,0x0050ecda)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetRank(UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 *puVar1;
  Anim *pAVar2;
  void *unaff_r7;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  
  ui->klass = in_r12;
  puVar1 = *(undefined4 **)method;
  pAVar2 = *(Anim **)((int)method + 4);
  coprocessor_store(0,in_cr13,pAVar2 + 8);
  *(char *)&__this->klass = (char)__this;
  *puVar1 = __this;
  puVar1[1] = ui;
  puVar1[2] = puVar1;
  puVar1[3] = unaff_r7;
  *(void **)((int)method + (int)ui) = unaff_r7;
  ui->klass = unaff_r7;
  if (unaff_r7 == (void *)0x0) {
    ui = (UnitUI *)0x0;
    *(undefined4 *)method = 0;
  }
  else {
    *(undefined4 *)((int)puVar1 + (int)ui) = 0xdc;
  }
  *puVar1 = 0;
  puVar1[1] = puVar1;
  puVar1[2] = 0xe50b703c;
  puVar1[3] = __this;
  ui->klass = puVar1;
  ui->monitor = method;
  ui->vAnim = pAVar2;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__ResetRank (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fda78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetRank
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_cr13;
  undefined1 auStack_234 [548];
  
  ui->klass = __this;
  *(char *)&__this->klass = (char)__this;
  *(UnitUI **)frame = ui;
  *(void **)(frame + 4) = method;
  *(undefined4 *)(frame + 8) = unaff_r4;
  *(undefined4 *)(frame + 0xc) = unaff_r7;
  puVar1 = (undefined4 *)(uint)*(ushort *)(unaff_r10 + unaff_r8 * 2 + 0x18);
  coprocessor_store(0,in_cr13,auStack_234);
  *puVar1 = 0;
  puVar1[1] = puVar1;
  puVar1[2] = method;
  puVar1[3] = unaff_r4;
  puVar1[4] = 0xee000a10;
  puVar1[5] = unaff_r6;
  puVar1[6] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetExpBar (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x4fdc1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetExpBar(UISliderIAP_UIIAPIcon *__this,UnitUI *ui,void *method)

{
  int unaff_r4;
  int unaff_r10;
  undefined4 in_cr5;
  
  coprocessor_store(0,in_cr5,unaff_r4 + 0x180);
  *(UISliderIAP_UIIAPIcon **)((int)__this * 2) = __this;
  *(int *)((int)ui * 2) = (int)&__this->klass + unaff_r10;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetRankDes (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fdfe0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0050ecdc) overlaps instruction at (ram,0x0050ecda)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetRankDes
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 unaff_r6;
  void *unaff_r7;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  ui->klass = in_r12;
  *(undefined4 *)frame = 0;
  *(UnitUI **)(frame + 4) = ui;
  *(int *)(frame + 8) = frame;
  *(void **)(frame + 0xc) = unaff_r7;
  *(void **)((int)method + (int)ui) = unaff_r7;
  ui->klass = unaff_r7;
  if (unaff_r7 == (void *)0x0) {
    ui = (UnitUI *)0x0;
    *(undefined4 *)method = 0;
  }
  else {
    *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  }
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = 0xe28d0008;
  *(undefined4 *)(frame + 0xc) = unaff_r6;
  ui->klass = (void *)frame;
  ui->monitor = method;
  ui->vAnim = (Anim *)0x8a340020;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__RestRankDes (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fe1d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::RestRankDes
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fe220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
  Anim *pAVar1;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  Frame *pFVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  
  pFVar3 = (Frame *)*unaff_r6;
  pAVar1 = *(Anim **)method;
  uVar2 = *(undefined4 *)((int)method + 4);
  coprocessor_movefromRt(10,1,0,in_cr8,in_cr11);
  coprocessor_store(0,in_cr13,pAVar1 + 10);
  *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = uVar2;
  *(UnitUI **)(frame + 0xc) = ui;
  ui->klass = (void *)frame;
  ui->monitor = method;
  ui->vAnim = pAVar1;
  ui->vFrame = pFVar3;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t type, const MethodInfo* method);
// RVA 0x4fe2b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int type,void *method)

{
  int unaff_r4;
  int *unaff_r7;
  int unaff_r10;
  uint in_r12;
  undefined4 in_cr13;
  
  coprocessor_store(0,in_cr13,unaff_r4 + 0x80);
  if (unaff_r4 == 0) {
    *unaff_r7 = unaff_r10 + ((int)unaff_r7 + (in_r12 >> 0x14 | in_r12 << 0xc)) * 0x40;
    unaff_r7[1] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(int *)(unaff_r4 + 0x10) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__ResetBackground (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4fe35c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetBackground
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4fe3f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetDecorate
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__ResetDecorate (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4fe5f0
// (no function at this address)

// void UISliderIAP_UIIAPIcon__SetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4fe7ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtn
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  int unaff_r4;
  int unaff_r10;
  uint in_r12;
  
  if (unaff_r4 == 0) {
    iRame1a02006 = unaff_r10 + ((in_r12 >> 0x14 | in_r12 << 0xc) + 0xe1a02006) * 0x40;
    iRame1a0200a = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(int *)(unaff_r4 + 0x10) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetBuyBtnPress (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4fea20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnPress
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int pressedModule,void *method)

{
  int *piVar1;
  int unaff_r4;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  piVar1 = (int *)((frame << 1) >> 0x20);
  *(int **)pressedModule = piVar1;
  *piVar1 = frame;
  piVar1[1] = pressedModule;
  piVar1[2] = unaff_r4;
  piVar1[3] = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__ResetBuyBtn (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, int32_t normalModule, int32_t pressedModule, const MethodInfo* method);
// RVA 0x4feb30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::ResetBuyBtn
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,int normalModule,
               int pressedModule,void *method)

{
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  ui->klass = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetBuyBtnText (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* price, const MethodInfo* method);
// RVA 0x4fed64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetBuyBtnText
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *price,void *method
               )

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetMithril (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* mithril, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4feef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetMithril
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *mithril,
               UnityEngine_Rect rct,void *method)

{
  Anim *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  Frame *in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 unaff_s26;
  undefined1 auStack_18 [8];
  
  *(UISliderIAP_UIIAPIcon **)((int)&__this->klass + (int)&ui->klass) = __this;
  coprocessor_load(0,in_cr13,auStack_18);
  *(undefined4 *)((int)&ui->klass + frame) = 0xdc;
  *(undefined4 *)frame = 0;
  *(int *)(frame + 4) = frame;
  *(undefined4 *)(frame + 8) = unaff_r5;
  *(undefined4 *)(frame + 0xc) = unaff_r6;
  ui->klass = (void *)frame;
  ui->monitor = mithril;
  ui->vAnim = unaff_r4;
  ui->vFrame = in_r12;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetOriginal (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* original, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4ff11c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetOriginal
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *original,
               UnityEngine_Rect rct,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__SetSaving (UISliderIAP_UIIAPIcon_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* saving, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4ff340

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::SetSaving
               (UISliderIAP_UIIAPIcon *__this,UnitUI *ui,int frame,System_String *saving,
               UnityEngine_Rect rct,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UISliderIAP_UIIAPIcon__get_Rect (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISliderIAP.UIIAPIcon::get_Rect(UISliderIAP_UIIAPIcon *__this,void *method)

{
  UnityEngine_Rect UVar1;
  int in_r2;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined1 auStack_40 [24];
  
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_40);
  UVar1._8_8_ = in_d1;
  UVar1._0_8_ = in_d0;
  return UVar1;
}



// void UISliderIAP_UIIAPIcon__Draw (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff578

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Draw(UISliderIAP_UIIAPIcon *__this,void *method)

{
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r10;
  
  if (unaff_r4 == 0) {
    *unaff_r7 = unaff_r10 + 0x68000140;
    unaff_r7[1] = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderIAP_UIIAPIcon__Destory (UISliderIAP_UIIAPIcon_o* __this, const MethodInfo* method);
// RVA 0x4ff778

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP.UIIAPIcon::Destory(UISliderIAP_UIIAPIcon *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



