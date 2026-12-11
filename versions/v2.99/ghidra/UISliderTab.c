// UISliderTab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderTab___ctor (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50ddc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::_ctor(UISliderTab *__this,void *method)

{
  int unaff_r4;
  int iVar1;
  
  iVar1 = *(int *)(unaff_r4 + 0x3c);
  if (iVar1 == 0) {
    func_0x00bbf674(0xe08f0000);
  }
  *(int *)(iVar1 + 8) = unaff_r4;
  return;
}



// void UISliderTab__Create (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50de70

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Create(UISliderTab *__this,void *method)

{
  byte bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 unaff_r5;
  UIScroller *unaff_r6;
  void *pvVar3;
  int unaff_r8;
  uint in_fpscr;
  float fVar4;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = _SetSlider;
  UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
  func_0x00bbf674();
  fVar4 = (float)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(unaff_r6,fVar4 * extraout_r0,(void *)(fVar4 * extraout_r0));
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



// void UISliderTab__SetBackground (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50df90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetBackground(UISliderTab *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  pUVar1 = __this->backgroundImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  pUVar1 = __this->backgroundImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar1);
  }
  UIImage::set_Rect(pUVar1,value,apvStack_30[0]);
  return;
}



// void UISliderTab__SetSlider (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x50e034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSlider(UISliderTab *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIImage *pUVar1;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar1,ui,frame,module,(void *)0x0);
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_30,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar1);
  }
  UIImage::set_Rect(pUVar1,value,apvStack_30[0]);
  return;
}



// void UISliderTab__SetVelocity (UISliderTab_o* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x50e0d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetVelocity(UISliderTab *__this,UnityEngine_Vector2 v,void *method)

{
  int in_r3;
  UIImage *__this_00;
  undefined4 in_cr13;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int aiStack_40 [2];
  void *apvStack_38 [3];
  int iStack_2c;
  
  __this_00 = (UIImage *)(in_r3 >> 1);
  coprocessor_store(0,in_cr13,aiStack_40);
  if (__this_00 == (UIImage *)0x0) {
    func_0x00bbf674();
    UIImage::GetObjectRect((UIImage *)apvStack_38,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect((UIImage *)apvStack_38,__this_00);
  }
  aiStack_40[0] = iStack_2c;
  aiStack_40[1] = 0;
  UIImage::set_Rect(__this_00,value,apvStack_38[0]);
  return;
}



// void UISliderTab__SetScroller (UISliderTab_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50e0e4

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  byte bVar1;
  int iVar2;
  int in_r2;
  undefined4 *unaff_r4;
  void *pvVar3;
  int unaff_r8;
  undefined4 unaff_r9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float fVar4;
  float extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float extraout_s4;
  float extraout_s4_00;
  float fVar6;
  float extraout_s5;
  float extraout_s5_00;
  float fVar7;
  float extraout_s6;
  float extraout_s6_00;
  undefined1 auStack_18 [8];
  
  fVar7 = rct.m_Height;
  fVar6 = rct.m_Width;
  fVar5 = rct.m_YMin;
  fVar4 = rct.m_XMin;
  while (iVar2 = func_0x0097fc68(min,max,spacing,fVar4,fVar5,fVar6,fVar7,in_r2 << 2,*unaff_r4),
        iVar2 != 0) {
    iVar2 = func_0x0097fd2c(in_r2 << 2,uRame1a01005);
    min = extraout_s0;
    max = extraout_s1;
    spacing = extraout_s2;
    fVar4 = extraout_s3;
    fVar5 = extraout_s4;
    fVar6 = extraout_s5;
    fVar7 = extraout_s6;
    if (iVar2 == 0) {
      func_0x00bbf674();
      min = extraout_s0_00;
      max = extraout_s1_00;
      spacing = extraout_s2_00;
      fVar4 = extraout_s3_00;
      fVar5 = extraout_s4_00;
      fVar6 = extraout_s5_00;
      fVar7 = extraout_s6_00;
    }
    *(undefined4 *)(iVar2 + 0x38) = unaff_r9;
  }
  func_0x0097fc48(auStack_18,_DAT_00e698e0);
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



// void UISliderTab__SetScroller (UISliderTab_o* __this, int32_t dir, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x50e1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,int dir,float min,float max,float spacing,UnityEngine_Rect rct,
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
  void *in_stack_00000004;
  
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
  UIScroller::SetScroller(pUVar1,dir,fVar2,max_00,spacing_00,method);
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
  UIControl::set_Rect((UIControl *)pUVar1,value,in_stack_00000004);
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Parent = __this;
  return;
}



// void UISliderTab__SetSelection (UISliderTab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x50e314

/* WARNING: Removing unreachable block (ram,0x0051e47c) */
/* WARNING: Removing unreachable block (ram,0x0051e484) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSelection(UISliderTab *__this,int index,void *method)

{
  byte bVar1;
  float extraout_r0;
  float extraout_r0_00;
  int iVar2;
  UIScroller *__this_00;
  void *pvVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e73146 == '\0') {
    func_0x00b9583c(0x2e99);
    cRam00e73146 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00bbf674();
    UIScroller::get_Spacing((UIScroller *)0x0,(void *)0x0);
    func_0x00bbf674();
    fVar5 = extraout_r0_00;
  }
  else {
    UIScroller::get_Spacing(__this_00,(void *)0x0);
    fVar5 = extraout_r0;
  }
  fVar4 = (float)VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  UIScroller::set_ScrollerPos(__this_00,fVar4 * fVar5,(void *)(fVar4 * fVar5));
  __this->m_selectIndex = (byte)index;
  pvVar3 = __this->tabList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pvVar3);
  while (iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e698dc), iVar2 != 0) {
    iVar2 = func_0x0097fd2c(&uStack_38,_DAT_00e698d8);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined4 *)(iVar2 + 0x38) = 0;
  }
  func_0x0097fc48(&uStack_38,_DAT_00e698e0);
  pvVar3 = __this->tabList;
  bVar1 = __this->m_selectIndex;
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



// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x50e508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::ShowSlider(UISliderTab *__this,bool isShow,void *method)

{
  int unaff_r6;
  undefined4 unaff_r7;
  int unaff_r10;
  
  do {
    *(undefined4 *)(unaff_r6 + (uint)isShow) = unaff_r7;
    *(undefined4 *)(unaff_r10 + 4) = 0x86800010;
  } while( true );
}



// uint8_t UISliderTab__GetSelectIndex (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderTab::GetSelectIndex(UISliderTab *__this,void *method)

{
  byte extraout_r0;
  int in_r2;
  UIImage *unaff_r4;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  int iStack00000000;
  undefined4 uStack00000004;
  UIImage UStack00000008;
  
  if (unaff_r4 == (UIImage *)0x0) {
    func_0x00bbf674(in_r2 << 1);
    UIImage::GetObjectRect(&UStack00000008,(void *)0x0);
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  else {
    value = UIImage::GetObjectRect(&UStack00000008,unaff_r4);
  }
  iStack00000000 = UStack00000008.m_Id;
  uStack00000004 = 0;
  UIImage::set_Rect(unaff_r4,value,UStack00000008.klass);
  return extraout_r0;
}



// void UISliderTab__SetClipRect (UISliderTab_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x50e540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetClipRect
               (UISliderTab *__this,float x,float y,float width,float height,void *method)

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



// void UISliderTab__Clear (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e590

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Clear(UISliderTab *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e73147 == '\0') {
    func_0x00b9583c(0x2e94);
    cRam00e73147 = '\x01';
  }
  UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
  pvVar1 = __this->tabList;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar1,_DAT_00e698e8);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}



// void UISliderTab__Add (UISliderTab_o* __this, UITab_o* tab, const MethodInfo* method);
// RVA 0x50e610

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051f032) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Add(UISliderTab *__this,UITab *tab,void *method)

{
  undefined4 unaff_r4;
  int iVar1;
  uint unaff_r5;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  int aiStack_30 [4];
  undefined1 auStack_20 [24];
  
  if ((unaff_r5 & 0x7fffffff) == 0) {
    coprocessor_function(0xf,0,2,in_cr7,in_cr8,in_cr12);
    unaff_r10 = unaff_r10 + ((uint)method >> 0x18);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr1,in_cr5);
    coprocessor_load(0,in_cr0,unaff_r4);
  }
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_20;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}



// void UISliderTab__Draw (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e6a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Draw(UISliderTab *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTab__Destory (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e85c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Destory(UISliderTab *__this,void *method)

{
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  
  coprocessor_function(4,7,1,in_cr2,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x50e9e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Update(UISliderTab *__this,void *method)

{
  int unaff_r4;
  int iVar1;
  undefined4 in_r12;
  undefined1 auStack_90 [128];
  
  iVar1 = unaff_r4 * 4;
  func_0x00ae90c0(auStack_90 + 0x80);
  *(int **)(iVar1 + 0x40) = &__this->m_Id;
  *(undefined4 *)(iVar1 + 0x44) = in_r12;
  *(BADSPACEBASE **)(iVar1 + 0x48) = register0x00000054;
  *(undefined4 *)(iVar1 + 0x4c) = 0x51e9ea;
  return;
}



// bool UISliderTab__HandleInput (UISliderTab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x50eec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTab::HandleInput(UISliderTab *__this,UITouchInner touch,void *method)

{
  undefined1 unaff_r4;
  uint uVar1;
  int iVar2;
  undefined1 *unaff_r5;
  int unaff_r6;
  uint uVar3;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_78 [64];
  UISliderTab *pUStack_38;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  
  *(undefined2 *)(unaff_r5 + 0x20) = 5;
  puStack_30 = auStack_78 + 0x50;
  *(undefined1 *)(unaff_r6 + 7) = unaff_r4;
  unaff_r5[5] = 0x30;
  *unaff_r5 = 0x30;
  uStack_2c = 0x51f75a;
  puVar4 = auStack_78;
  coprocessor_store(0,in_cr13,auStack_78);
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(5,0,3,in_cr0,in_cr0,in_cr4);
  uVar3 = (uint)*(byte *)((int)touch.position.x * 4 + 0x10);
  *(int *)((unaff_r10 + -0x1773fff1) * 2) = unaff_r10 + -0x1773fff1;
  uVar1 = 0xe88c000f;
  pUStack_38 = __this;
  do {
    *(undefined4 *)(puVar4 + -4) = 0x51fae2;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(uint *)(puVar4 + -0x10) = uVar1;
    *(UISliderTab **)(puVar4 + -0x14) = __this;
    puVar4 = puVar4 + -0x14;
    uRam00000000 = (uint)*(byte *)(uVar3 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    func_0x00920828(0,uRam00000000,unaff_r10);
    uVar3 = *(uint *)(iVar2 + 0x10);
    uVar1 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    __this = (UISliderTab *)(unaff_r10 + unaff_r8 * 0x10);
    *(short *)(*(ushort *)&(__this->m_Rect).m_XMin + 0x22) = (short)uVar3;
    in_r12 = extraout_r12;
  } while( true );
}



// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x50ef8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::HandleEvent
               (UISliderTab *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  uint unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  uVar4 = CONCAT44(lparam,wparam);
  uStack_14 = 0xe5901060;
  puVar3 = &uStack_14;
  *(undefined1 **)((int)&control->klass + unaff_r5) = (undefined1 *)((int)&__this->monitor + 2);
  iVar2 = unaff_r10;
  iVar1 = -0x1a6fefa0;
  do {
    *(short *)(*(ushort *)(iVar2 + 0x10) + 0x22) = (short)unaff_r7;
    *(undefined4 *)((int)puVar3 + -4) = 0x51fae2;
    *(undefined4 **)((int)puVar3 + -8) = puVar3;
    *(undefined4 *)((int)puVar3 + -0xc) = in_r12;
    *(uint *)((int)puVar3 + -0x10) = unaff_r4;
    *(int *)((int)puVar3 + -0x14) = iVar1;
    puVar3 = (undefined4 *)((int)puVar3 + -0x14);
    uRam00000000 = (uint)*(byte *)(unaff_r7 + 0xf);
    iVar2 = uRam00000000 * 8;
    iRam00000004 = iVar2;
    uVar4 = func_0x00920828((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,uRam00000000,unaff_r10);
    unaff_r7 = *(int *)(iVar2 + 0x10);
    unaff_r4 = iVar2 + 0x14U & *(int *)(iVar2 + 0xc) - 0x4cU;
    iVar2 = unaff_r10 + unaff_r8 * 0x10;
    iVar1 = iVar2;
    in_r12 = extraout_r12;
  } while( true );
}



