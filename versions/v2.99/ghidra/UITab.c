// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITab__SetState (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x50e500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetState(UITab *__this,int state,void *method)

{
  UnityEngine_Rect value;
  int unaff_r4;
  UIControl *__this_00;
  int iVar1;
  void *unaff_r6;
  int unaff_r7;
  UIScroller *unaff_r8;
  uint in_r12;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar2;
  float in_s0;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar3;
  float in_s1;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 uVar4;
  float in_s2;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  void *in_stack_0000000c;
  
  if (state + (in_r12 >> 3 | in_r12 << 0x1d) == 0) {
    func_0x00bbf674();
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
    in_s2 = extraout_s2;
  }
  UIScroller::SetScroller(unaff_r8,unaff_r7,in_s0,in_s1,in_s2,unaff_r6);
  __this_00 = *(UIControl **)(unaff_r4 + 0x3c);
  uVar2 = extraout_s0_00;
  uVar3 = extraout_s1_00;
  uVar4 = extraout_s2_00;
  fVar5 = extraout_s3;
  if (__this_00 == (UIControl *)0x0) {
    func_0x00bbf674();
    uVar2 = extraout_s0_01;
    uVar3 = extraout_s1_01;
    uVar4 = extraout_s2_01;
    fVar5 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar3;
  value.m_XMin = (float)uVar2;
  value.m_Width = (float)uVar4;
  value.m_Height = fVar5;
  UIControl::set_Rect(__this_00,value,in_stack_0000000c);
  iVar1 = *(int *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  *(int *)(iVar1 + 8) = unaff_r4;
  return;
}



// void UITab___ctor (UITab_o* __this, const MethodInfo* method);
// RVA 0x51fda4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::_ctor(UITab *__this,void *method)

{
  __this->m_TouchFingerId = -1;
  UIControlVisible::_ctor((UIControlVisible *)__this,(void *)0x0);
  UIControlVisible::CreateSprite((UIControlVisible *)__this,2,(void *)0x0);
  __this->m_State = 0;
  return;
}



// UnityEngine_Rect_o UITab__GetObjectRect (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x51fde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITab::GetObjectRect(UITab *__this,int state,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,state,method);
  return UVar1;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x51fdf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  UIControlVisible::AddSprites((UIControlVisible *)__this,state,ui,frame,module,(void *)0x0);
  return;
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x51fe18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount
                     ,void *method)

{
  software_interrupt(3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x51fe44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  undefined2 unaff_r4;
  int *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr12;
  
  coprocessor_function(0,1,1,in_cr5,in_cr0,in_cr12);
  *(undefined2 *)(state * 4 + 0x2a) = unaff_r4;
  *unaff_r5 = frame;
  unaff_r5[1] = (int)ui << 2;
  unaff_r5[2] = (int)unaff_r5;
  *(int *)((int)ui * 2) = (int)ui << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__AddObject (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x51fe68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::AddObject(UITab *__this,int state,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x51fe88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,int module,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  float fVar3;
  UIControlVisible *unaff_r4;
  float unaff_r6;
  float extraout_s0;
  float extraout_s1;
  float unaff_s16;
  float unaff_s18;
  void *apvStack_10 [2];
  
  apvStack_10[0] = (void *)frame;
  fVar2 = (float)func_0x00ae9138(SetTexture,SetTexture >> 0x20,ui,frame,SetTexture,ui);
  fVar3 = (float)func_0x00ae92b8();
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(apvStack_10,unaff_r6 + unaff_s18 * unaff_s16,fVar2 + fVar3 * unaff_s16,0);
  UIControlVisible::SetSpritePosition(unaff_r4,0,UVar1,apvStack_10[0]);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,1,UVar1,apvStack_10[0]);
  return;
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x51feac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,void *module,void *method)

{
  undefined2 unaff_r4;
  int *unaff_r5;
  
  *(undefined2 *)(state * 4 + 0x2a) = unaff_r4;
  *unaff_r5 = frame;
  unaff_r5[1] = (int)ui << 2;
  unaff_r5[2] = (int)unaff_r5;
  *(int *)((int)ui * 2) = (int)ui << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__SetTexture (UITab_o* __this, int32_t state, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x51fed0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetTexture(UITab *__this,int state,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__SetColor (UITab_o* __this, int32_t state, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x51fef0
// (no function at this address)

// void UITab__SetSize (UITab_o* __this, int32_t state, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x51ff1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetSize(UITab *__this,int state,UnityEngine_Vector2 size,void *method)

{
  int iVar1;
  
  iVar1 = SetSize;
  *(int *)(SetSize * 2) = SetSize;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UITab__GetSize (UITab_o* __this, int32_t state, const MethodInfo* method);
// RVA 0x51ff3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UITab::GetSize(UITab *__this,int state,void *method)

{
  UIControlVisible *unaff_r4;
  UnityEngine_Vector2 extraout_d0;
  
  UIControlVisible::_ctor(unaff_r4,(void *)0x0);
  UIControlVisible::CreateSprite(unaff_r4,2,(void *)0x0);
  unaff_r4[1].klass = (void *)0x0;
  return extraout_d0;
}



// void UITab__SetRotate (UITab_o* __this, float rotate, const MethodInfo* method);
// RVA 0x51ff50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x005305dc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetRotate(UITab *__this,float rotate,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UITab__GetRotate (UITab_o* __this, const MethodInfo* method);
// RVA 0x51ff88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UITab::GetRotate(UITab *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr7,in_cr1,in_cr1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__SetClip (UITab_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x51ff94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::SetClip(UITab *__this,UnityEngine_Rect clip_rect,void *method)

{
  return;
}



// void UITab__Draw (UITab_o* __this, const MethodInfo* method);
// RVA 0x51ffb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Draw(UITab *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__DrawSpriteSet (UITab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x51ffdc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::DrawSpriteSet(UITab *__this,int index,void *method)

{
  __this->klass = __this;
  puRam01206030 = &UNK_00903018;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__Destory (UITab_o* __this, const MethodInfo* method);
// RVA 0x520238

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::Destory(UITab *__this,void *method)

{
  undefined4 in_cr8;
  undefined1 auStack_24 [28];
  
  coprocessor_load(0,in_cr8,auStack_24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UITab__get_Rect (UITab_o* __this, const MethodInfo* method);
// RVA 0x520330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITab::get_Rect(UITab *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITab__set_Rect (UITab_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x520344

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITab::set_Rect(UITab *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float extraout_s0;
  float extraout_s1;
  void *pvStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [4];
  
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  apvStack_40[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  fVar2 = (float)func_0x00ae9118(apvStack_40,0);
  fVar3 = (float)func_0x00ae9298(apvStack_40,0);
  fVar4 = (float)func_0x00ae9138(apvStack_40,0);
  fVar5 = (float)func_0x00ae92b8(apvStack_40,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_48,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_48);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,UVar1,pvStack_48);
  return;
}



// bool UITab__HandleInput (UITab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x520434

/* WARNING: Variable defined which should be unmapped: touch */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITab::HandleInput(UITab *__this,UITouchInner touch,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  undefined1 extraout_r0;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  UIClickButton *unaff_r4;
  void *unaff_r5;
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
  undefined1 auVar9 [20];
  undefined1 auStackY_94 [128];
  
  auVar9 = touch._12_20_;
  value.m_YMin = (float)in_s1;
  value.m_XMin = (float)in_s0;
  value.m_Width = (float)in_s2;
  value.m_Height = in_s3;
  UIClickButton::set_Rect(unaff_r4,value,(void *)0x0);
  fVar2 = (float)func_0x00ae9118(&stack0x0000000c,0);
  fVar3 = (float)func_0x00ae9298(&stack0x0000000c,0);
  fVar4 = (float)func_0x00ae9138(&stack0x0000000c,0);
  fVar5 = (float)func_0x00ae92b8(&stack0x0000000c,0);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&stack0x00000004,fVar2 + fVar3 * 0.5,fVar4 + fVar5 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,0,UVar1,(void *)auVar9._4_4_);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,1,UVar1,(void *)auVar9._4_4_);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)unaff_r4,2,position,(void *)auVar9._4_4_);
  __this_00 = unaff_r4[1].klass;
  fVar2 = (float)func_0x00ae9118(&stack0x0000000c,0);
  fVar4 = unaff_r4[1].m_ClipRect.m_XMin;
  fVar3 = (float)func_0x00ae9138(&stack0x0000000c,0);
  fVar5 = unaff_r4[1].m_ClipRect.m_YMin;
  uVar6 = func_0x00ae9298(&stack0x0000000c,0);
  uVar7 = func_0x00ae92b8(&stack0x0000000c,0);
  func_0x00ae90c0(auStackY_94 + 0x88,fVar2 + fVar4,fVar3 + fVar5,uVar6,uVar7);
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
  FrUIText::set_Rect(__this_00,value_00,unaff_r5);
  return (bool)extraout_r0;
}



