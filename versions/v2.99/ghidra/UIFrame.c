// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIFrame___ctor (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c17d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::_ctor(UIFrame *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetDuration (UIFrame_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x4c180c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetDuration(UIFrame *__this,int duration,void *method)

{
  int unaff_r6;
  int unaff_r7;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (unaff_r7 >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)method = unaff_r11 + in_r12;
  *(int *)((int)method + 0xc) = unaff_r7 >> 0x20;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(int *)duration = duration;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UIFrame__GetDuration (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1814

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFrame::GetDuration(UIFrame *__this,void *method)

{
  uRam00000000 = 0;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIFrame__GetObjectRect (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c181c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFrame::GetObjectRect(UIFrame *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__AddObject (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4c1830

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::AddObject(UIFrame *__this,UnitUI *ui,int frame,int module,void *method)

{
  int unaff_r4;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)frame = unaff_r11 + in_r12;
  *(int *)(frame + 0xc) = unaff_r4;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  ui->klass = ui;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__AddObject (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4c185c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::AddObject(UIFrame *__this,UnitUI *ui,int frame,void *module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__AddObject (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4c1888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::AddObject(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4c18ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  int iStack00000078;
  
  uVar3 = SetTexture + 0x58;
  uVar4 = uVar3 >> 8;
  *(undefined1 *)(uVar4 + 0x1b) = unaff_r4;
  software_interrupt(0x78);
  if ((module & 0xfffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar4 == 0) {
    *(undefined1 *)(module * 4) = (char)(uVar3 >> 8);
    *(int *)((undefined1 *)(module * 4) + 0xc) = ((int)ui >> 3) << 3;
    *(short *)(module * 0x400 + 8) = (short)(module * 0x400);
    coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
    ui->klass = ui;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,2,4,in_cr12,in_cr5);
  *(undefined4 *)(module * 0x20) = 0;
  iStack00000078 = unaff_r11 >> 0x20;
  uVar1 = (undefined2)module;
  *(undefined2 *)(module * 0x10 + 0x30) = uVar1;
  *(undefined2 *)(((uint)ui & 0xffff) + 0x30) = uVar1;
  sVar2 = (short)(unaff_r11 >> 0x1f);
  *(short *)(module * 0x10 + 0x30) = sVar2;
  *(undefined2 *)((int)&ui[2].klass + 2) = uVar1;
  *(short *)(iStack00000078 + 0x32) = sVar2;
  *(char *)(module * 0x10 + 0x1e) = (char)(module * 0x10);
  func_0x00134a94((int)&ui->klass + unaff_r8 + unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4c18d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  *(undefined4 *)(unaff_r11 + ((uint)(((int)ui >> 0x1f & 1U) != 0) << 0x1f | SetTexture >> 1)) =
       unaff_r4;
  *(char *)((int)ui >> 0x20) = (char)unaff_r11 + in_r12;
  *(undefined4 *)((char *)((int)ui >> 0x20) + 0xc) = unaff_r4;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  ui->klass = ui;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4c1904

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  ui->klass = ui;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetSize (UIFrame_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x4c1928

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetSize(UIFrame *__this,UnityEngine_Vector2 size,void *method)

{
  short sVar1;
  int in_r2;
  undefined2 in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iStack00000078;
  
  *(undefined4 *)(unaff_r7 + unaff_r6) = 0;
  iStack00000078 = unaff_r11 >> 0x20;
  *(undefined2 *)(unaff_r6 + 0x30) = in_r3;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = in_r3;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)(in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = in_r3;
  *(short *)(iStack00000078 + 0x32) = sVar1;
  *(char *)(in_r2 * 4 + 0x1e) = (char)unaff_r6;
  func_0x00134a94(size.x,unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetColor (UIFrame_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4c194c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetColor(UIFrame *__this,UnityEngine_Color color,void *method)

{
  char *pcVar1;
  int in_r3;
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  pcVar1 = (char *)(in_r3 * 4);
  if (pcVar1 == (char *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pcVar1 = unaff_r11 + in_r12;
  *(char **)(pcVar1 + 0xc) = pcVar1;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__SetRotate (UIFrame_o* __this, float rotate, const MethodInfo* method);
// RVA 0x4c1980
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004d35b8

// float UIFrame__GetRotate (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c198c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFrame::GetRotate(UIFrame *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UIFrame__get_Rect (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1994

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFrame::get_Rect(UIFrame *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__set_Rect (UIFrame_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4c19a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::set_Rect(UIFrame *__this,UnityEngine_Rect value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__Draw (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1a7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::Draw(UIFrame *__this,void *method)

{
  short sVar1;
  undefined1 *in_r2;
  undefined2 in_r3;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  int iStack00000078;
  
  software_interrupt(0x78);
  if (((uint)in_r2 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (__this == (UIFrame *)0x0) {
    *in_r2 = 0;
    *(undefined4 *)(in_r2 + 0xc) = 0x58d73cd8;
    *(short *)((int)in_r2 * 0x100 + 8) = (short)((int)in_r2 * 0x100);
    coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
    *(void **)method = method;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,2,4,in_cr12,in_cr5);
  *(undefined4 *)((int)in_r2 * 8) = 0;
  iStack00000078 = unaff_r11 >> 0x20;
  *(undefined2 *)((int)in_r2 * 4 + 0x30) = in_r3;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = in_r3;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)((int)in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = in_r3;
  *(short *)(iStack00000078 + 0x32) = sVar1;
  *(char *)((int)in_r2 * 4 + 0x1e) = (char)((int)in_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIFrame__Destory (UIFrame_o* __this, const MethodInfo* method);
// RVA 0x4c1cc4
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x004d35b8

// bool UIFrame__HandleInput (UIFrame_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4c1d4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIFrame::HandleInput(UIFrame *__this,UITouchInner touch,void *method)

{
  *(short *)((int)&__this->klass + touch.fingerId) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



