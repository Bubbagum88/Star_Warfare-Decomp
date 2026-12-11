// UITextButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextButton___ctor (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521918

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_ctor(UITextButton *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
  *(int *)(in_r3 + -0x1860eff7) = unaff_r4;
  *(char *)method = (char)(unaff_r4 >> 1);
  *(int *)((unaff_r10 + (int)method) * 2) = unaff_r10 + (int)method;
  *(int *)(unaff_r7 + (int)method) = unaff_r10 + unaff_r6;
  return;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x521a64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,void *method)

{
  int iVar1;
  int *unaff_r5;
  int unaff_r10;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  if (in_ZR != '\0') {
    *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = unaff_r10 + (int)__this * 0x10;
  coprocessor_function(0,3,1,in_cr5,in_cr11,in_cr0);
  *unaff_r5 = iVar1;
  coprocessor_moveto(0,5,4,iVar1,in_cr9,in_cr3);
  coprocessor_moveto(0,4,4,*unaff_r5 << 2,in_cr1,in_cr3);
  return;
}



// UnityEngine_Rect_o UITextButton__get_Rect (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521b48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITextButton::get_Rect(UITextButton *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x521b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,float width,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  UIClickButton *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FrUIText *__this_01;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float extraout_s3;
  float extraout_s3_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  System_String *pSStack_64;
  int iStack_60;
  System_String *pSStack_5c;
  
  __this_00 = (UIClickButton *)((int)text * 4);
  iStack_60 = (int)__this_00 >> 7;
  pvStack_68 = (void *)((int)text << 2);
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pSStack_64 = text;
  pSStack_5c = text;
  UIClickButton::set_Rect(__this_00,(UnityEngine_Rect)color,pvStack_68);
  fVar2 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar3 = (float)func_0x00ae9298(&pvStack_68,0);
  fVar4 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar5 = (float)func_0x00ae92b8(&pvStack_68,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_70,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,0,UVar1,pvStack_70);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,1,UVar1,pvStack_70);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this_00,2,position,pvStack_70);
  __this_01 = __this_00[1].klass;
  fVar2 = (float)func_0x00ae9118(&pvStack_68,0);
  fVar4 = __this_00[1].m_ClipRect.m_XMin;
  fVar3 = (float)func_0x00ae9138(&pvStack_68,0);
  fVar5 = __this_00[1].m_ClipRect.m_YMin;
  uVar6 = func_0x00ae9298(&pvStack_68,0);
  uVar7 = func_0x00ae92b8(&pvStack_68,0);
  uStack_74 = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  pvStack_80 = (void *)0x0;
  func_0x00ae90c0(&pvStack_80,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7,0);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_01 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar7;
  value.m_XMin = (float)uVar6;
  value.m_Width = (float)uVar8;
  value.m_Height = fVar2;
  FrUIText::set_Rect(__this_01,value,pvStack_80);
  return;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x521c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText(UITextButton *__this,System_String *text,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  void *unaff_r5;
  FrUIText *__this_00;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float in_s1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  float fVar6;
  float fVar7;
  undefined1 auStackY_90 [128];
  
  position.y = in_s1;
  position.x = in_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)0xe3570000,2,position,method);
  __this_00 = *(FrUIText **)(unaff_r4 + 0x4c);
  fVar1 = (float)func_0x00ae9118();
  fVar6 = *(float *)(unaff_r4 + 0x70);
  fVar2 = (float)func_0x00ae9138();
  fVar7 = *(float *)(unaff_r4 + 0x74);
  uVar3 = func_0x00ae9298();
  uVar4 = func_0x00ae92b8();
  func_0x00ae90c0(auStackY_90 + 0x88,fVar1 + fVar6,fVar2 + fVar7,uVar3,uVar4);
  uVar3 = extraout_s0;
  uVar4 = extraout_s1;
  uVar5 = extraout_s2;
  fVar1 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_00;
    uVar4 = extraout_s1_00;
    uVar5 = extraout_s2_00;
    fVar1 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar4;
  value.m_XMin = (float)uVar3;
  value.m_Width = (float)uVar5;
  value.m_Height = fVar1;
  FrUIText::set_Rect(__this_00,value,unaff_r5);
  return;
}



// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x521c88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextOffset(UITextButton *__this,float x,float y,void *method)

{
  UnityEngine_Rect value;
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *unaff_r5;
  FrUIText *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar4;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float unaff_s16;
  float unaff_s18;
  undefined1 auStackY_90 [128];
  
  fVar1 = (float)func_0x00ae9138();
  fVar5 = fRame59d4090;
  uVar2 = func_0x00ae9298();
  uVar3 = func_0x00ae92b8();
  func_0x00ae90c0(auStackY_90 + 0x88,unaff_s18 + unaff_s16,fVar1 + fVar5,uVar2,uVar3);
  uVar2 = extraout_s0;
  uVar3 = extraout_s1;
  uVar4 = extraout_s2;
  fVar5 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_00;
    uVar3 = extraout_s1_00;
    uVar4 = extraout_s2_00;
    fVar5 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar3;
  value.m_XMin = (float)uVar2;
  value.m_Width = (float)uVar4;
  value.m_Height = fVar5;
  FrUIText::set_Rect(unaff_r6,value,unaff_r5);
  return;
}



// void UITextButton__SetTextColor (UITextButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x521cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextColor
               (UITextButton *__this,UnityEngine_Color normalColor,UnityEngine_Color pressedColor,
               void *method)

{
  UnityEngine_Rect value;
  void *unaff_r5;
  FrUIText *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar3;
  float extraout_s3;
  float extraout_s3_00;
  float fVar4;
  undefined1 auStack_2 [2];
  
  func_0x00ae90c0(auStack_2 + -6,normalColor.r,normalColor.b);
  uVar1 = extraout_s0;
  uVar2 = extraout_s1;
  uVar3 = extraout_s2;
  fVar4 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_s0_00;
    uVar2 = extraout_s1_00;
    uVar3 = extraout_s2_00;
    fVar4 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar2;
  value.m_XMin = (float)uVar1;
  value.m_Width = (float)uVar3;
  value.m_Height = fVar4;
  FrUIText::set_Rect(unaff_r6,value,unaff_r5);
  return;
}



// void UITextButton__SetTextRect (UITextButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x521cfc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextRect(UITextButton *__this,UnityEngine_Rect rect,void *method)

{
  FrUIText *unaff_r6;
  
  FrUIText::set_Rect(unaff_r6,rect,method);
  return;
}



// void UITextButton__SetTextFont (UITextButton_o* __this, System_String_o* font, const MethodInfo* method);
// RVA 0x521d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextFont(UITextButton *__this,System_String *font,void *method)

{
  undefined8 in_d3;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(in_d3,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x521d80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextAlignment(UITextButton *__this,int type,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_function(0,3,1,in_cr5,in_cr11,in_cr0);
  iRam1a000000 = type;
  *(int *)((int)method + (unaff_r4 >> 1)) = unaff_r4 >> 1;
  piVar1 = (int *)((int)method * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)((int)method * 5) = piVar1;
  *(int **)((int)method << 3) = piVar1;
  puVar2 = (undefined4 *)((int)method + (in_r12 >> 0x11));
  *puVar2 = method;
  puVar2[1] = in_r3;
  puVar2[2] = unaff_r5;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = (int)(piVar1 + 2);
  piVar3[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITextButton__Draw (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521db0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Draw(UITextButton *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextButton__Destory (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x521e68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Destory(UITextButton *__this,void *method)

{
  UnityEngine_Rect value;
  FrUIText *unaff_r6;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar3;
  float extraout_s3;
  float extraout_s3_00;
  float fVar4;
  undefined1 uStack00000000;
  
  coprocessor_function(0,3,1,in_cr5,in_cr10,in_cr4);
  func_0x00ae90c0(9);
  uVar1 = extraout_s0;
  uVar2 = extraout_s1;
  uVar3 = extraout_s2;
  fVar4 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_s0_00;
    uVar2 = extraout_s1_00;
    uVar3 = extraout_s2_00;
    fVar4 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar2;
  value.m_XMin = (float)uVar1;
  value.m_Width = (float)uVar3;
  value.m_Height = fVar4;
  FrUIText::set_Rect(unaff_r6,value,&uStack00000000);
  return;
}



// void UITextButton__DrawSprite (UITextButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x521ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::DrawSprite(UITextButton *__this,UISpriteX *sprite,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(char *)(in_r3 + 0x1c) = (char)((int)method << 2);
                    /* WARNING: Could not recover jumptable at 0x00532902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r6 + 0x10))(0xe79f1001);
  return;
}



// void UITextButton__SendEvent (UITextButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x521f80

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SendEvent
               (UITextButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int *piVar1;
  int *piVar2;
  int unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  *(UITextButton **)((int)&__this->klass + command) = __this;
  piVar1 = (int *)(command << 2);
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = (int *)((command & 0x3fffU) << 2 | 0x88f0000), in_OV == '\0')) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(command + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  piVar2 = (int *)(command + (in_r12 >> 0x11));
  *piVar2 = command;
  piVar2[1] = (int)method;
  piVar2[2] = unaff_r5;
  piVar2 = (int *)*piVar1;
  *piVar2 = (int)piVar2 << 2;
  piVar2[1] = (int)(piVar1 + 2);
  piVar2[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITextButton__Add (UITextButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x522090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Add(UITextButton *__this,UIControl *control,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FrUIText *__this_00;
  undefined4 in_s0;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 in_s1;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 in_s2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  undefined8 unaff_d14;
  undefined8 in_d31;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  UIControl *pUStack_50;
  void *pvStack_4c;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  pUStack_50 = control;
  pvStack_4c = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,control);
  fVar2 = (float)func_0x00ae9118(&pUStack_50,0);
  fVar3 = (float)func_0x00ae9298(&pUStack_50,0);
  fVar4 = (float)func_0x00ae9138(&pUStack_50,0);
  fVar5 = (float)func_0x00ae92b8(&pUStack_50,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_58,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_58);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_58);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position,pvStack_58);
  __this_00 = __this->m_Text;
  fVar2 = (float)func_0x00ae9118(&pUStack_50,0);
  fVar4 = (__this->m_offset).x;
  fVar3 = (float)func_0x00ae9138(&pUStack_50,0);
  fVar5 = (__this->m_offset).y;
  uVar6 = func_0x00ae9298(&pUStack_50,0);
  uVar7 = func_0x00ae92b8(&pUStack_50,0);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  func_0x00ae90c0(&pvStack_68,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7,0);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value_00.m_YMin = (float)uVar7;
  value_00.m_XMin = (float)uVar6;
  value_00.m_Width = (float)uVar8;
  value_00.m_Height = fVar2;
  FrUIText::set_Rect(__this_00,value_00,pvStack_68);
  return;
}



// void UITextButton__set_Rect (UITextButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x522094

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::set_Rect(UITextButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FrUIText *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar8;
  float extraout_s3;
  float extraout_s3_00;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
  fVar2 = (float)func_0x00ae9118(apvStack_50,0);
  fVar3 = (float)func_0x00ae9298(apvStack_50,0);
  fVar4 = (float)func_0x00ae9138(apvStack_50,0);
  fVar5 = (float)func_0x00ae92b8(apvStack_50,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_58,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_58);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_58);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position,pvStack_58);
  __this_00 = __this->m_Text;
  fVar2 = (float)func_0x00ae9118(apvStack_50,0);
  fVar4 = (__this->m_offset).x;
  fVar3 = (float)func_0x00ae9138(apvStack_50,0);
  fVar5 = (__this->m_offset).y;
  uVar6 = func_0x00ae9298(apvStack_50,0);
  uVar7 = func_0x00ae92b8(apvStack_50,0);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  pvStack_68 = (void *)0x0;
  func_0x00ae90c0(&pvStack_68,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7,0);
  uVar6 = extraout_s0_01;
  uVar7 = extraout_s1_01;
  uVar8 = extraout_s2;
  fVar2 = extraout_s3;
  if (__this_00 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar6 = extraout_s0_02;
    uVar7 = extraout_s1_02;
    uVar8 = extraout_s2_00;
    fVar2 = extraout_s3_00;
  }
  value_00.m_YMin = (float)uVar7;
  value_00.m_XMin = (float)uVar6;
  value_00.m_Width = (float)uVar8;
  value_00.m_Height = fVar2;
  FrUIText::set_Rect(__this_00,value_00,pvStack_68);
  return;
}



// void UITextButton__SetAllSize (UITextButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x522238

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetAllSize(UITextButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack00000080;
  
  *(undefined4 *)(in_r3 << 4) = in_r2;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
  coprocessor_load(0,in_cr13,&uStack00000080);
  return;
}



// void UITextButton__SetClip (UITextButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x522288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetClip(UITextButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect value;
  void *unaff_r5;
  FrUIText *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 uVar3;
  float extraout_s3;
  float extraout_s3_00;
  float fVar4;
  float unaff_s16;
  float unaff_s18;
  float unaff_s20;
  float unaff_s22;
  undefined1 auStack_90 [128];
  
  func_0x00ae92b8();
  func_0x00ae90c0(auStack_90 + 0x84,unaff_s18 + unaff_s16,unaff_s22 + unaff_s20);
  uVar1 = extraout_s0;
  uVar2 = extraout_s1;
  uVar3 = extraout_s2;
  fVar4 = extraout_s3;
  if (unaff_r6 == (FrUIText *)0x0) {
    func_0x00bbf674();
    uVar1 = extraout_s0_00;
    uVar2 = extraout_s1_00;
    uVar3 = extraout_s2_00;
    fVar4 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar2;
  value.m_XMin = (float)uVar1;
  value.m_Width = (float)uVar3;
  value.m_Height = fVar4;
  FrUIText::set_Rect(unaff_r6,value,unaff_r5);
  return;
}



// void UITextButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5222e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_cctor(void *__this,void *method)

{
  int *piVar1;
  uint *puVar2;
  uint in_r2;
  int *piVar3;
  uint in_r3;
  uint unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  undefined1 auStack_7ffffffe [2147483630];
  
  piVar1 = (int *)(in_r2 << 2);
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = (int *)((in_r2 & 0x3fff) << 2 | 0x88f0000),
     !SBORROW4((int)register0x00000054 + 0x28c,(int)register0x00000054 + 0x28c))) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r2 + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  puVar2 = (uint *)(in_r2 + (in_r12 >> 0x11));
  *puVar2 = in_r2;
  puVar2[1] = in_r3;
  puVar2[2] = unaff_r5;
  piVar3 = (int *)*piVar1;
  *piVar3 = (int)piVar3 << 2;
  piVar3[1] = (int)(piVar1 + 2);
  piVar3[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



