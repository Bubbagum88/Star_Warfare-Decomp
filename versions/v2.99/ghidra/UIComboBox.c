// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIComboBox___ctor (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x4982b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::_ctor(UIComboBox *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 position;
  UIControlVisible *unaff_r4;
  int unaff_r6;
  float fVar2;
  int in_r12;
  float extraout_s0;
  float extraout_s0_00;
  float in_s0;
  float extraout_s1;
  float extraout_s1_00;
  float in_s2;
  undefined1 uStack00000000;
  
  fVar2 = (float)(uint)*(ushort *)((int)&unaff_r4->klass + unaff_r6);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(in_r12 * 3,fVar2 + in_s2,
                          (float)(uint)*(ushort *)((int)&unaff_r4->klass + (int)fVar2) + in_s0);
  UIControlVisible::SetSpritePosition(unaff_r4,0,UVar1,&uStack00000000);
  UVar1.y = extraout_s1;
  UVar1.x = extraout_s0;
  UIControlVisible::SetSpritePosition(unaff_r4,1,UVar1,&uStack00000000);
  position.y = extraout_s1_00;
  position.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition(unaff_r4,2,position,&uStack00000000);
  return;
}



// void UIComboBox__Create (UIComboBox_o* __this, UnitUI_o* ui, System_Byte_array* res, const MethodInfo* method);
// RVA 0x498344

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Create(UIComboBox *__this,UnitUI *ui,void *res,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  uRam00000000 = 0;
  coprocessor_function(0,3,2,in_cr7,in_cr8,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__SetState (UIComboBox_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x498f38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetState(UIComboBox *__this,byte state,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__SetClipRect (UIComboBox_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x498f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetClipRect
               (UIComboBox *__this,float x,float y,float width,float height,void *method)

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



// void UIComboBox__Clear (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x498f90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Clear(UIComboBox *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__SetSelection (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x499004

/* WARNING: Instruction at (ram,0x004a906e) overlaps instruction at (ram,0x004a906c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetSelection(UIComboBox *__this,int index,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  void *pvVar7;
  UIComboBox_UIItemIcon *pUVar8;
  
  if (cRam00e72ef8 == '\0') {
    func_0x00b9583c(0x2c1d);
    cRam00e72ef8 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = __this->m_resource;
  pvVar4 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = *(byte *)((int)pvVar7 + 0x10);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = __this->m_resource;
  pvVar4 = pRVar2->vUI;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar1 = *(byte *)((int)pvVar7 + 0x15);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)bVar1) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this->m_selectIndex = (byte)index;
  pvVar4 = __this->m_itemList;
  pUVar8 = __this->m_currentItem;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e69508);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar6 = *(float *)((int)pvVar4 + 0x44);
  fVar5 = *(float *)((int)pvVar4 + 0x48);
  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  (pUVar8->m_textOffsetLeftTop).x = fVar6;
  (pUVar8->m_textOffsetLeftTop).y = fVar5;
  pvVar4 = __this->m_itemList;
  pUVar8 = __this->m_currentItem;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e69508);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  fVar6 = *(float *)((int)pvVar4 + 0x4c);
  fVar5 = *(float *)((int)pvVar4 + 0x50);
  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  (pUVar8->m_textOffsetWH).x = fVar6;
  (pUVar8->m_textOffsetWH).y = fVar5;
  if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__ClearActiveItem (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x4997c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::ClearActiveItem(UIComboBox *__this,void *method)

{
  undefined2 *in_r2;
  
  *in_r2 = (short)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__SetActiveItem (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x499b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetActiveItem(UIComboBox *__this,int index,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr3,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t UIComboBox__GetSelectIndex (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499e54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UIComboBox::GetSelectIndex(UIComboBox *__this,void *method)

{
  int in_r2;
  
  *(undefined1 *)(in_r2 << 1) = (char)(undefined1 *)(in_r2 << 1);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__SetComboBox (UIComboBox_o* __this, int32_t dir, const MethodInfo* method);
// RVA 0x499e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetComboBox(UIComboBox *__this,int dir,void *method)

{
  __this->m_Dir = dir;
  return;
}



// void UIComboBox__Add (UIComboBox_o* __this, UIComboBox_UIItemIcon_o* control, const MethodInfo* method);
// RVA 0x499e64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Add(UIComboBox *__this,UIComboBox_UIItemIcon *control,void *method)

{
  uRam1a000006 = 0x1a000006;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__Show (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499ef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Show(UIComboBox *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + unaff_r4) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__Hide (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499f00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Hide(UIComboBox *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr9);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  coprocessor_movefromRt(0,1,0,in_cr0,in_cr0);
  if (in_r12 == 0) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__Draw (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x499f08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Draw(UIComboBox *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__Destory (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x49a0a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Destory(UIComboBox *__this,void *method)

{
  undefined2 in_r2;
  undefined1 *in_r3;
  undefined2 *unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 unaff_s28;
  undefined4 unaff_s30;
  undefined4 in_d16;
  undefined4 in_d17;
  
  *unaff_r4 = in_r2;
  *(undefined4 *)method = unaff_s28;
  *(undefined4 *)((int)method + 4) = unaff_s30;
  *(undefined4 *)((int)method + 8) = in_d16;
  *(undefined4 *)((int)method + 0xc) = in_d17;
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,3,in_cr1,in_cr12);
  *in_r3 = (char)in_r3;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,3,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIComboBox__Update (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x49a240

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Update(UIComboBox *__this,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  
  *(undefined4 *)(in_r12 * 2) = 0;
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(10,0,0,in_cr1,in_cr9);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr8);
  coprocessor_movefromRt(0,1,0,in_cr0,in_cr0);
  if (in_r12 == 0) {
    uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x49c2bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox::HandleInput(UIComboBox *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  coprocessor_function(0,0xb,0,in_cr2,in_cr13,in_cr8);
  bVar1 = *(byte *)((int)touch.position.y + touch.fingerId);
  *(int *)((int)touch.position.y * 4 + 0xc) = (int)touch.position.y * 4;
  iRam000001e8 = (int)touch.position.y << 2;
  *(uint *)((int)touch.position.y + 0xf4) = (uint)bVar1;
  *(int *)((int)touch.position.x + 0xf4) = (int)touch.position.y << 2;
  *(char *)((int)touch.position.y * 4 + 0x20) = (char)((int)touch.position.y << 2);
  return SUB41((int)touch.position.y * 4,0);
}



// void UIComboBox__HandleEvent (UIComboBox_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x49c560

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::HandleEvent
               (UIComboBox *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r10;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  undefined4 unaff_s18;
  uint uStack00000018;
  int iStack00000020;
  undefined1 *puStack00000028;
  undefined4 uStack0000002c;
  undefined1 uStack00000030;
  undefined1 *puStack0000003c;
  undefined4 uStack00000040;
  undefined1 uStack00000044;
  undefined1 *puStack0000004c;
  undefined4 uStack00000050;
  undefined1 uStack00000054;
  
  coprocessor_load(0,in_cr0,__this);
  puStack0000004c = &uStack00000054;
  fVar1 = fRam00000004 / fRam00000004;
  coprocessor_store(0,in_cr0,0);
  coprocessor_function(0,1,0,in_cr0,in_cr1,in_cr0);
  uStack00000050 = 0x4ad086;
  puStack0000003c = &uStack00000044;
  uStack00000040 = 0x4adb56;
  puStack00000028 = &uStack00000030;
  iStack00000020 = unaff_r6 << 2;
  _uStack00000030 = unaff_r5 * 0x20;
  VectorSignedToFloat(unaff_s18,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  uStack00000018 = unaff_r10 + (iStack00000020 >> 2) + -2 >> 1;
  uStack0000002c = 0x4ad776;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - lparam * fVar1,in_r12 + ((uStack00000018 >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}



