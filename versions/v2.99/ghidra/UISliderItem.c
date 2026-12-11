// UISliderItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderItem___ctor (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x4ff938

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_ctor(UISliderItem *__this,void *method)

{
  int unaff_r5;
  
  *(char *)((unaff_r5 >> 9) + 10) = (char)(unaff_r5 >> 9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__CreateBG (UISliderItem_o* __this, UnitUI_o* ui, int32_t BGIndex, const MethodInfo* method);
// RVA 0x4ffa00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::CreateBG(UISliderItem *__this,UnitUI *ui,int BGIndex,void *method)

{
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  coprocessor_moveto(0xd,0,6,unaff_r11,in_cr8,in_cr1);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__Add (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* control, const MethodInfo* method);
// RVA 0x4ffca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Add(UISliderItem *__this,UISliderItem_UIGunIcon *control,void *method)

{
  int unaff_r5;
  
  __this->klass = __this;
  if (unaff_r5 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__SetScroller (UISliderItem_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x4ffd90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetScroller
               (UISliderItem *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  int *piVar1;
  int *piVar2;
  int in_r2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  *(char *)&__this->klass = (char)__this;
  coprocessor_movefromRt(10,3,0,in_cr1,in_cr8);
  coprocessor_function(0,0xb,2,in_cr0,in_cr8,in_cr8);
  coprocessor_storelong(0,in_cr0,unaff_r4);
  *(int *)unaff_r5 = unaff_r5;
  *(undefined4 *)(unaff_r5 + 4) = unaff_r6;
  iRam1a000006 = in_r2 << 4;
  uVar3 = *(undefined4 *)(unaff_r11 + 0x18);
  iRam1a00000a = in_r2 << 6;
  piVar2 = (int *)(in_r2 * 0x40);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  piVar1 = (int *)(unaff_r11 * 0x10000000 + 0xeef1fa10U >> 8);
  iRam1a00000e = unaff_r5;
  piRameef1fa18 = piVar2;
  *piVar1 = unaff_r5;
  *piVar2 = unaff_r5;
  piVar2[1] = -0x110e05f0;
  *(char *)piVar1 = (char)unaff_r5;
  if (piVar1 == (int *)0x0) {
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__SetSelection (UISliderItem_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4ffee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetSelection(UISliderItem *__this,int index,void *method)

{
  *(int *)index = (int)__this << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__SetClipRect (UISliderItem_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x4fff54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::SetClipRect(UISliderItem *__this,UnityEngine_Rect clip,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 unaff_s26;
  
  *(int *)method = (int)method << 2;
  VectorSignedToFloat(unaff_s26,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr7);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__Clear (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x4fff64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Clear(UISliderItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__Draw (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x50000c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Draw(UISliderItem *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined1 auStack_3c [24];
  
  iVar1 = unaff_r7 * 4;
  *(int *)(iVar1 + (int)method) = iVar1;
  coprocessor_function(0,0xf,4,in_cr8,in_cr1,in_cr0);
  *unaff_r5 = method;
  unaff_r5[1] = 0x1a000006;
  unaff_r5[2] = unaff_r6;
  unaff_r5[3] = unaff_r7;
  *(int *)((int)method + 0x1a000006) = iVar1;
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  coprocessor_movefromRt(0xb,6,0,in_cr4,in_cr1);
  *(int *)((int)method + -0x14e5f168) = in_r2 << 2;
  coprocessor_load(8,in_cr4,auStack_3c);
  return;
}



// void UISliderItem__Destory (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x500134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Destory(UISliderItem *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_moveto(0,0,2,0xe1120001,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__Update (UISliderItem_o* __this, const MethodInfo* method);
// RVA 0x5003a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::Update(UISliderItem *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr1);
  puVar1 = (undefined4 *)((int)__this * 0x10000000 + 0xeef1fa10U >> 8);
  pvRameef1fa18 = method;
  *puVar1 = unaff_r5;
  *(undefined4 *)method = unaff_r5;
  *(undefined4 *)((int)method + 4) = 0xeef1fa10;
  *(char *)puVar1 = (char)unaff_r5;
  if (puVar1 == (undefined4 *)0x0) {
    uRam00000000 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,unaff_r4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderItem__Sort (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* icon, const MethodInfo* method);
// RVA 0x501128

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::Sort(UISliderItem *__this,UISliderItem_UIGunIcon *icon,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderItem__HandleInput (UISliderItem_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x5013c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::HandleInput(UISliderItem *__this,UITouchInner touch,void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  uVar1 = (int)__this >> 0x20;
  *(undefined4 *)(uVar1 * 2) = unaff_r4;
  *(uint *)(touch.fingerId + 0x40) = uVar1;
  *(undefined4 *)(uVar1 * 0x800000 + 0x38) = 0xb0;
  *(uint *)(uVar1 * 0x800000 + 0x34) = uVar1;
  uVar1 = uVar1 >> 8;
  *(uint *)(uVar1 + 0xe24bd018) = uVar1;
  if (uVar1 + (unaff_r8 >> 1) == 0) {
    iVar2 = unaff_r10 + 0x9602b8 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem__HandleEvent (UISliderItem_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x501484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::HandleEvent
               (UISliderItem *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderItem___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5016a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



