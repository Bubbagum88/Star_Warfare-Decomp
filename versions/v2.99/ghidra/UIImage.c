// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIImage___ctor (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400648

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::_ctor(UIImage *__this,void *method)

{
  int *piVar1;
  UISpriteSet *__this_00;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  uint uVar4;
  
  __this->m_TouchFingerId = -1;
  UIControlVisible::_ctor((UIControlVisible *)__this,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
  if (cRam00e72f15 == '\0') {
    func_0x00b9583c(0x2c31,1,0,extraout_r3,unaff_r4);
    cRam00e72f15 = '\x01';
  }
  uVar3 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  piVar1 = (int *)func_0x00bd28a4(uVar3,1);
  __this->m_SpriteSet = piVar1;
  uVar4 = 0;
  while( true ) {
    __this_00 = (UISpriteSet *)func_0x00bcd2dc(_DAT_00e65404);
    UISpriteSet::_ctor(__this_00,(void *)0x0);
    if (piVar1 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (UISpriteSet *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar1[3] <= uVar4) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar1[uVar4 + 4] = (int)__this_00;
    if (uVar4 == 0) break;
    uVar4 = uVar4 + 1;
    piVar1 = __this->m_SpriteSet;
  }
  return;
}



// UnityEngine_Rect_o UIImage__GetObjectRect (UIImage_o* __this, const MethodInfo* method);
// RVA 0x40068c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIImage::GetObjectRect(UIImage *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,(int)method,(void *)0x0);
  return UVar1;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4006a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIControlVisible::AddSprites((UIControlVisible *)__this,0,ui,frame,module,(void *)0x0);
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x4006d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,
                       void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x400710

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int unaff_r4;
  
  *(short *)((int)ui * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void UIImage__AddObject (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x400744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::AddObject(UIImage *__this,UnitUI *ui,int frame,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x400770

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,int module,void *method)

{
  int unaff_r4;
  int unaff_r6;
  void *unaff_r7;
  
  *(int *)((int)&ui->klass + unaff_r6) = unaff_r6;
  ui->klass = unaff_r7;
  *(short *)((int)ui * 2) = (short)unaff_r4;
  if (unaff_r4 << 2 < 0 == SBORROW4(unaff_r4,unaff_r4 << 2)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4007a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 auStack_28 [32];
  
  software_bkpt(0x6f);
  iVar1 = (unaff_lr >> 8) * 2;
  *(short *)((int)&method + iVar1) = (short)auStack_28 + (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIImage__SetTexture (UIImage_o* __this, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x4007d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetTexture(UIImage *__this,UnitUI *ui,int frame,void *method)

{
  UnityEngine_Vector2 position;
  UIControlVisible *__this_00;
  float unaff_r7;
  float in_s0;
  float in_s2;
  float in_s4;
  
  __this_00 = SetTexture;
  position = (UnityEngine_Vector2)
             func_0x00ae916c(SetTexture,in_s4 + in_s2,unaff_r7 + in_s0,method,SetTexture,frame);
  UIControlVisible::SetSpritePosition(__this_00,0,position,method);
  return;
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400804

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UIImage::GetSize(UIImage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o UIImage__GetSize (UIImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x40081c
// (no function at this address)

// void UIImage__SetSize (UIImage_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x400844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetSize(UIImage *__this,UnityEngine_Vector2 size,void *method)

{
  return;
}



// void UIImage__SetRotation (UIImage_o* __this, float rotation, const MethodInfo* method);
// RVA 0x400870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetRotation(UIImage *__this,float rotation,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UIImage__GetRotation (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIImage::GetRotation(UIImage *__this,void *method)

{
  int in_r3;
  undefined4 uVar1;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s0;
  
  uVar1 = *(undefined4 *)(in_r3 + 0xc);
  *in_r12 = *(undefined4 *)(in_r3 + 8);
  in_r12[1] = uVar1;
  in_r12[2] = in_r12;
  in_r12[3] = unaff_lr;
  return in_s0;
}



// void UIImage__SetColor (UIImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x40088c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::SetColor(UIImage *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}



// UISpriteSet_o* UIImage__GetSpriteSet (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISpriteSet * UIImage::GetSpriteSet(UIImage *__this,void *method)

{
  int iVar1;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined1 uStack00000008;
  undefined1 auStack_20 [24];
  
  iVar1 = (unaff_lr >> 8) * 2;
  *(short *)(&uStack00000008 + iVar1) = (short)auStack_20 + (short)iVar1;
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// void UIImage__Free (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4008fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Free(UIImage *__this,void *method)

{
  int unaff_r5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr9;
  uint in_stack_00000004;
  int in_stack_00000008;
  
  *(int *)((unaff_lr + unaff_r5) * 2) = unaff_lr + unaff_r5;
  if (((in_stack_00000004 & 0x40000000) == 0 || (in_stack_00000004 & 0x3fffffff) == 0) ||
     ((in_stack_00000004 & 0x40000000) != 0 && (in_stack_00000004 & 0x3fffffff) != 0)) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (!SBORROW4(in_stack_00000008,6)) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,1,0,in_cr4,in_cr0);
  coprocessor_function(7,1,4,in_cr4,in_cr0,in_cr0);
  coprocessor_function(0,2,0,in_cr0,in_cr9,in_cr0);
  do {
    coprocessor_movefromRt(10,1,0,in_cr3,in_cr0);
    coprocessor_movefromRt(0xe,0,7,in_cr0,in_cr2);
  } while( true );
}



// UnityEngine_Rect_o UIImage__get_Rect (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIImage::get_Rect(UIImage *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void UIImage__set_Rect (UIImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x40091c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::set_Rect(UIImage *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [4];
  
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  apvStack_40[0] = method;
  UIControl::set_Rect((UIControl *)__this,value,method);
  fVar1 = (float)func_0x00ae9118(apvStack_40,0);
  fVar2 = (float)func_0x00ae9298(apvStack_40,0);
  fVar3 = (float)func_0x00ae9138(apvStack_40,0);
  fVar4 = (float)func_0x00ae92b8(apvStack_40,0);
  position = (UnityEngine_Vector2)
             func_0x00ae916c(&pvStack_48,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_48);
  return;
}



// void UIImage__Draw (UIImage_o* __this, const MethodInfo* method);
// RVA 0x4009f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Draw(UIImage *__this,void *method)

{
  software_interrupt(4);
  return;
}



// void UIImage__Destory (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Destory(UIImage *__this,void *method)

{
  UnityEngine_Vector2 position;
  int in_r3;
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  float unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s0;
  float in_s2;
  float in_s4;
  undefined1 uStack00000000;
  
  if (unaff_r4 << 2 == 0 || unaff_r4 << 2 < 0 != SCARRY4(unaff_r6,3)) {
    *(UIControlVisible **)(unaff_r6 + 3) = (UIControlVisible *)((int)in_r12 * 2);
    position = (UnityEngine_Vector2)func_0x00ae916c(in_r3 << 2,in_s4 + in_s2,unaff_r7 + in_s0);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)((int)in_r12 * 2),0,position,&uStack00000000);
    return;
  }
  uVar1 = *(undefined4 *)(unaff_r4 * 4 + 0xc);
  *in_r12 = *(undefined4 *)(unaff_r4 * 4 + 8);
  in_r12[1] = uVar1;
  in_r12[2] = in_r12;
  in_r12[3] = unaff_lr;
  return;
}



// bool UIImage__HandleInput (UIImage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x400cc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImage::HandleInput(UIImage *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  uint unaff_r8;
  int unaff_lr;
  
  UIControl::get_Rect((UIControl *)(unaff_lr + (unaff_r8 >> 1 | unaff_r8 << 0x1f)),__this);
  return (bool)extraout_r0;
}



