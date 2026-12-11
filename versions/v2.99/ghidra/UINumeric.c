// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumeric___ctor (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x415fd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::_ctor(UINumeric *__this,void *method)

{
  int iVar1;
  void *method_00;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (cRam00e72db7 == '\0') {
    func_0x00b9583c(0x2d98);
    cRam00e72db7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(_DAT_00e64fdc + 0x50);
  method_00 = *(void **)(iVar1 + 0xf4);
  fVar2 = *(float *)(iVar1 + 0xf8);
  fVar3 = *(float *)(iVar1 + 0xfc);
  fVar4 = *(float *)(iVar1 + 0x100);
  __this->m_spacingOffsetX = 1.0;
  (__this->m_NormalColor).r = (float)method_00;
  (__this->m_NormalColor).g = fVar2;
  (__this->m_NormalColor).b = fVar3;
  (__this->m_NormalColor).a = fVar4;
  UIImage::_ctor((UIImage *)__this,method_00);
  __this->m_AlignStyle = 1;
  return;
}



// void UINumeric__set_AlignStyle (UINumeric_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x41608c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_AlignStyle(UINumeric *__this,int value,void *method)

{
  __this->m_AlignStyle = value;
  return;
}



// int32_t UINumeric__get_AlignStyle (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINumeric::get_AlignStyle(UINumeric *__this,void *method)

{
  int in_r2;
  
  *(void **)(in_r2 + 0x38) = method;
  return in_r2;
}



// void UINumeric__set_SpacingOffsetX (UINumeric_o* __this, float value, const MethodInfo* method);
// RVA 0x41609c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x0042693c) overlaps instruction at (ram,0x0042693a)


// float UINumeric__get_SpacingOffsetX (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x4160a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::get_SpacingOffsetX(UINumeric *__this,void *method)

{
  undefined4 in_cr8;
  undefined1 auStack_18 [16];
  
  coprocessor_load(0xd,in_cr8,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumeric__SetNumeric (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x4160ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetNumeric
               (UINumeric *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  void *in_stack_fffffff0;
  
  Set(__this,ui,frame,numeric,in_stack_fffffff0);
  return;
}



// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x4160c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Set(UINumeric *__this,UnitUI *ui,int frame,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  int module;
  UnityEngine_Rect value;
  void *pvStack_60;
  void *pvStack_5c;
  
  UIControlVisible::FreeSprite((UIControlVisible *)__this,0,(void *)0x0);
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.String::get_Length(text,(void *)0x0);
  if (iVar2 < 1) {
    UIControlVisible::SetScaleWithInt((UIControlVisible *)__this,true,(void *)0x0);
    __this->m_width = 0.0;
    value = UIControl::get_Rect((UIControl *)&pvStack_60,__this);
    set_Rect(__this,value,pvStack_60);
LAB_0042631c:
    return;
  }
  if (text == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = System.String::get_Chars(text,0,(void *)0x0);
  iVar2 = 0;
  if ((uVar1 & 0xfffc) == 0x2c) {
    iVar2 = uVar1 - 0x27;
  }
  module = 10;
  switch(iVar2) {
  case 0:
    __this->m_TouchFingerId = (int)__this;
    return;
  default:
    goto LAB_0042631c;
  case 5:
    break;
  case 6:
    module = 0x12;
    break;
  case 7:
    module = 0xe;
    break;
  case 8:
    module = 0xb;
  }
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,(void *)0x0);
  pvStack_5c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  iVar2 = func_0x00ae916c(&pvStack_60,0,0,0);
  if ((iVar2 >> 0x1f & 1U) != 0 && iVar2 >> 0x20 != 0) {
    func_0x0065eeb6();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x416334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::GetCharWidth(UINumeric *__this,ushort ch,UnitUI *ui,int frame,void *method)

{
  int unaff_r11;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UINumeric__get_Rect (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416460

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumeric::get_Rect(UINumeric *__this,void *method)

{
  UnityEngine_Rect UVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_s0;
  undefined4 in_s1;
  undefined4 in_s2;
  float in_s3;
  undefined1 auStack_30 [40];
  
  uRam9600c160 = CONCAT22(uRam9600c160._2_2_,(short)method);
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar3 = iRam9600c16c;
  iVar4 = iRam9600c164;
  uVar2 = uRam9600c160;
  *unaff_lr = uRam9600c168;
  unaff_lr[1] = 0x9600c160;
  iVar5 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar3 != 0) {
    coprocessor_load(0,in_cr0,auStack_30);
    uVar6 = (uint)*(byte *)(iVar5 + iVar4 * 0x40000);
    *(short *)(uVar6 * 2) = (short)uVar2;
    iVar4 = (int)unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar4 >> 0x20) = iVar5;
    *(short *)(iVar5 + uVar6) = (short)(iVar4 >> 0x1f);
    UVar1.m_YMin = (float)in_s1;
    UVar1.m_XMin = (float)in_s0;
    UVar1.m_Width = (float)in_s2;
    UVar1.m_Height = in_s3;
    return UVar1;
  }
  iVar4 = in_r3 << 4;
  if (iVar4 < 0) {
    *(int *)iVar4 = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumeric__set_Rect (UINumeric_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x416474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_Rect(UINumeric *__this,UnityEngine_Rect value,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2 position;
  float fVar5;
  void *pvStack_50;
  undefined4 uStack_4c;
  void *apvStack_48 [4];
  
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  apvStack_48[0] = method;
  UIImage::set_Rect((UIImage *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_48,0);
  fVar2 = (float)func_0x00ae9298(apvStack_48,0);
  fVar3 = (float)func_0x00ae9138(apvStack_48,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_50,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  if (__this->m_AlignStyle == 2) {
    fVar1 = (float)func_0x00ae9118(apvStack_48,0);
    fVar3 = (float)func_0x00ae9298(apvStack_48,0);
    fVar5 = __this->m_width;
    fVar2 = (float)func_0x00ae9138(apvStack_48,0);
    fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
    fVar1 = (fVar1 + fVar3) - fVar5 * 0.5;
  }
  else {
    if (__this->m_AlignStyle != 0) goto LAB_004265fc;
    fVar1 = (float)func_0x00ae9118(apvStack_48,0);
    fVar3 = __this->m_width;
    fVar2 = (float)func_0x00ae9138(apvStack_48,0);
    fVar4 = (float)func_0x00ae92b8(apvStack_48,0);
    fVar1 = fVar1 + fVar3 * 0.5;
  }
  position = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_50,fVar1,fVar2 + fVar4 * 0.5,0);
LAB_004265fc:
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_50);
  return;
}



// UnityEngine_Vector2_o UINumeric__GetOriginalSize (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416628

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UINumeric::GetOriginalSize(UINumeric *__this,void *method)

{
  byte bVar1;
  UnityEngine_Vector2 UVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r11;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr15;
  float in_s0;
  float in_s1;
  undefined1 uStack000000b0;
  undefined1 auStack_1c [20];
  
  puVar3 = GetOriginalSize;
  if (in_ZR == '\0') {
    *GetOriginalSize = unaff_r5;
    puVar3[1] = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *GetOriginalSize = method;
  coprocessor_store(0xf,in_cr15,&uStack000000b0);
  if (in_ZR != '\0') {
    *puVar3 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 **)(unaff_r7 + (int)puVar3) = puVar3;
  if (unaff_r7 != 0) {
    coprocessor_load(0,in_cr0,auStack_1c);
    bVar1 = *(byte *)(in_r3 + unaff_r6);
    *(short *)((uint)bVar1 * 2) = (short)method;
    iVar4 = unaff_lr + (unaff_r8 >> 7);
    *(int *)(iVar4 >> 0x20) = in_r3;
    *(short *)(in_r3 + (uint)bVar1) = (short)(iVar4 >> 0x1f);
    UVar2.y = in_s1;
    UVar2.x = in_s0;
    return UVar2;
  }
  iVar4 = in_r12 << 4;
  if (iVar4 < 0) {
    *(int *)iVar4 = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
  coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
  *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
  coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumeric__SetSize (UINumeric_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x416654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetSize(UINumeric *__this,UnityEngine_Vector2 size,void *method)

{
  undefined4 in_cr8;
  undefined1 auStack_18 [16];
  
  coprocessor_load(0xd,in_cr8,auStack_18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumeric__SetColor (UINumeric_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x416680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetColor(UINumeric *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}



// void UINumeric__Destory (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x4166b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Destory(UINumeric *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



