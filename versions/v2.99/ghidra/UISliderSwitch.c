// UISliderSwitch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderSwitch___ctor (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d364

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::_ctor(UISliderSwitch *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x50d3e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051bd66) */
/* WARNING: Removing unreachable block (ram,0x0051c98c) */
/* WARNING: Removing unreachable block (ram,0x0051c996) */
/* WARNING: Removing unreachable block (ram,0x0051c580) */
/* WARNING: Removing unreachable block (ram,0x0051c93a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Create(UISliderSwitch *__this,UnitUI *ui,void *method)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint *in_r3;
  undefined1 unaff_r4;
  void *pvVar5;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr9;
  
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr9);
  puVar3 = (undefined4 *)((((unaff_r5 & 0x7fffffff) >> 7) + 0x4c) - (int)in_r3);
  uVar2 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  if ((uVar2 >> 0x1d & 1) == 0) {
    *(uint *)(unaff_r6 + 4) = unaff_r7;
    *(uint *)(unaff_r6 + 4) = unaff_r7;
    uVar2 = in_r3[0xc];
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
    *(uint *)(uint)(ushort)uVar2 = (uint)*(ushort *)(unaff_r5 * 2 + 0x1e);
    ((uint *)(uint)(ushort)uVar2)[1] = unaff_r7;
    iRam00000000 = unaff_r6;
    *(undefined1 *)(unaff_r10 + (unaff_r8 >> 1) + 1) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r3 = unaff_r5;
  in_r3[1] = unaff_r7;
  if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar3 = in_r12;
  *(short *)((int)puVar3 + 0x2a) = (short)unaff_r7;
  uVar4 = 0;
  if (unaff_r5 != 0) {
    uVar4 = func_0x00bbf534(unaff_r5,0);
  }
  pvVar5 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(uVar4);
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,(uint)bVar1,_DAT_00e698e4);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar5 + 0x38) = 1;
  return;
}



// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50d4c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetBackground
               (UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIPanelX *unaff_r4;
  float fVar1;
  System_Array *array;
  
  uRam00e73147 = 1;
  UIPanelX::Clear(unaff_r4,(void *)0x0);
  fVar1 = unaff_r4[1].m_ClipRect.m_YMin;
  if (fVar1 == 0.0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)fVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(fVar1,_DAT_00e698e8);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)fVar1 + 0xc) = 0;
  *(int *)((int)fVar1 + 0x10) = *(int *)((int)fVar1 + 0x10) + 1;
  return;
}



// void UISliderSwitch__SetSlider (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50d56c

/* WARNING: Removing unreachable block (ram,0x0051dfb8) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSlider(UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  int unaff_r4;
  UIImage *__this_00;
  int unaff_r6;
  UnitUI *unaff_r7;
  int unaff_r8;
  void *in_r12;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *pvStack_c;
  
  pvStack_c = in_r12;
  UIImage::AddObject((UIImage *)0xe59020e4,unaff_r7,unaff_r6,unaff_r8,(void *)0x0);
  __this_00 = *(UIImage **)(unaff_r4 + 0x54);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)&pvStack_c,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)&pvStack_c,__this_00);
  }
  UIImage::set_Rect(__this_00,value,pvStack_c);
  return;
}



// void UISliderSwitch__SetScroller (UISliderSwitch_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50d610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetScroller
               (UISliderSwitch *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  UIScroller *pUVar1;
  float extraout_s0;
  float extraout_s0_00;
  float fVar2;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar3;
  float extraout_s1;
  float extraout_s1_00;
  float max_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar4;
  float extraout_s2;
  float extraout_s2_00;
  float spacing_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 uVar5;
  float extraout_s3;
  float extraout_s3_00;
  void *in_stack_00000000;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_Loop(pUVar1,false,(void *)0x0);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  UIScroller::set_NegativeDir(pUVar1,true,(void *)0x0);
  pUVar1 = __this->m_scroller;
  fVar2 = extraout_s0;
  max_00 = extraout_s1;
  spacing_00 = extraout_s2;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    fVar2 = extraout_s0_00;
    max_00 = extraout_s1_00;
    spacing_00 = extraout_s2_00;
  }
  UIScroller::SetScroller(pUVar1,0,fVar2,max_00,spacing_00,method);
  pUVar1 = __this->m_scroller;
  uVar3 = extraout_s0_01;
  uVar4 = extraout_s1_01;
  uVar5 = extraout_s2_01;
  fVar2 = extraout_s3;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
    uVar3 = extraout_s0_02;
    uVar4 = extraout_s1_02;
    uVar5 = extraout_s2_02;
    fVar2 = extraout_s3_00;
  }
  value.m_YMin = (float)uVar4;
  value.m_XMin = (float)uVar3;
  value.m_Width = (float)uVar5;
  value.m_Height = fVar2;
  UIControl::set_Rect((UIControl *)pUVar1,value,in_stack_00000000);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  return;
}



// void UISliderSwitch__SetSelection (UISliderSwitch_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50d728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSelection(UISliderSwitch *__this,int index,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  UIScroller *__this_00;
  uint in_fpscr;
  float fVar1;
  float fVar2;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674();
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar2 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar2 = extraout_r0;
  }
  fVar1 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_00,fVar1 * fVar2,(void *)(fVar1 * fVar2));
  __this->m_selectIndex = (byte)index;
  return;
}



// uint8_t UISliderSwitch__GetSelectIndex (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d79c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderSwitch::GetSelectIndex(UISliderSwitch *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  uint in_r2;
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  uVar1 = (undefined1)(in_r2 << 1);
  *(undefined1 *)(unaff_r7 + 0xc) = uVar1;
  iVar2 = in_r2 * 0x10;
  if (iVar2 != 0 && iVar2 < 0 == SCARRY4(unaff_r6,3)) {
    *(undefined1 *)(unaff_r5 + iVar2) = uVar1;
    *(char *)(in_r3 + 0x16) = in_r12 + ((in_r2 & 0x10000000) != 0);
    software_interrupt(0x70);
  }
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderSwitch__SetClipRect (UISliderSwitch_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x50d7a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetClipRect
               (UISliderSwitch *__this,float x,float y,float width,float height,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae90c0(&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UISliderSwitch__Clear (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d7f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Clear(UISliderSwitch *__this,void *method)

{
  int in_r3;
  
  do {
    *(short *)(in_r3 + 0x32) = (short)in_r3;
  } while( true );
}



// void UISliderSwitch__Draw (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d7fc

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Draw(UISliderSwitch *__this,void *method)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r5;
  UIScroller *unaff_r6;
  void *pvVar3;
  int unaff_r8;
  uint in_fpscr;
  float fVar4;
  float unaff_s16;
  undefined1 auStack_10 [8];
  
  fVar4 = (float)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(unaff_r6,fVar4 * unaff_s16,(void *)(fVar4 * unaff_s16));
  *(char *)(unaff_r8 + 0x50) = (char)unaff_r5;
  pvVar3 = *(void **)(unaff_r8 + 100);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(auStack_10,pvVar3);
  while (iVar2 = func_0x0097fc68(auStack_10,_DAT_00e698dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(auStack_10,_DAT_00e698d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  func_0x0097fc48(auStack_10,_DAT_00e698e0);
  pvVar3 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar3,(uint)bVar1,_DAT_00e698e4);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar3 + 0x38) = 1;
  return;
}



// void UISliderSwitch__Destory (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d860

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Destory(UISliderSwitch *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x50d8c0

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Update(UISliderSwitch *__this,void *method)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  void *pvVar4;
  uint unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar5;
  undefined1 auStack_18 [8];
  
  uVar5 = CONCAT44(method,__this);
  uVar2 = unaff_r4 & 0xe3a07000;
  while( true ) {
    if (uVar2 == 0) {
      func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    *(undefined4 *)(unaff_r6 + 0x38) = unaff_r9;
    iVar3 = func_0x0097fc68();
    if (iVar3 == 0) break;
    uVar5 = func_0x0097fd2c();
    unaff_r6 = (uint)uVar5;
    uVar2 = unaff_r6;
  }
  func_0x0097fc48(auStack_18,_DAT_00e698e0);
  pvVar4 = *(void **)(unaff_r8 + 100);
  bVar1 = *(byte *)(unaff_r8 + 0x50);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,(uint)bVar1,_DAT_00e698e4);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  *(undefined4 *)((int)pvVar4 + 0x38) = 1;
  return;
}



// bool UISliderSwitch__HandleInput (UISliderSwitch_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50db10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderSwitch::HandleInput(UISliderSwitch *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_48 [4];
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,(UnitUI *)touch.fingerId,(int)touch.position.x,(int)touch.position.y,
                     (void *)0x0);
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_48,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar1);
  }
  UIImage::set_Rect(pUVar1,value,apvStack_48[0]);
  return (bool)extraout_r0;
}



// void UISliderSwitch__HandleEvent (UISliderSwitch_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50dbd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::HandleEvent
               (UISliderSwitch *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



