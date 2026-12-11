// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextImage___ctor (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x5223dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::_ctor(UITextImage *__this,void *method)

{
  int unaff_r6;
  
                    /* WARNING: Could not recover jumptable at 0x00532902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r6 + 0x10))(0xe79f1001);
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x522528

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00531f8a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o UITextImage__get_Rect (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITextImage::get_Rect(UITextImage *__this,void *method)

{
  undefined4 in_r2;
  int in_r3;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr13;
  UnityEngine_Rect in_q0;
  undefined1 uStack00000044;
  
  *(undefined4 *)(in_r3 << 4) = in_r2;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
  coprocessor_load(0,in_cr13,&uStack00000044);
  return in_q0;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, const MethodInfo* method);
// RVA 0x52276c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               int align,void *method)

{
  bool bVar1;
  UIWidget *__this_00;
  UnityEngine_Object *unaff_r6;
  UnityEngine_Object *pUVar2;
  void *in_r12;
  int iVar3;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr13;
  
  if (in_ZR != '\0') {
    __this->klass = font;
    iVar3 = coprocessor_movefromRt(8,0,2,in_cr0,in_cr13);
    font->klass = in_r12;
    *(float *)(align << 4) = color.b;
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
    *(undefined4 *)(iVar3 + 0x5c) = 0x534a86;
    *(int *)(iVar3 + 0x58) = iVar3 + 0x60;
    *(void **)(iVar3 + 0x54) = in_r12;
    *(int *)(iVar3 + 0x50) = align;
    coprocessor_load(0,in_cr13,iVar3 + 0x50);
    return;
  }
  coprocessor_moveto(0,0,0,(uint)text >> 8,in_cr0,in_cr8);
  uRam1a010040 = 0x1a010040;
  __this_00 = (UIWidget *)(align * 0x2000);
  if (*(int *)(((uint)((int)text + (int)__this_00 & (int)in_r12 << 0x18) >> 8) + 0x60) == 0) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,unaff_r6,(UnityEngine_Object *)align,(void *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_Object *)__this_00[1].mColor.g;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar2,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar2 = (UnityEngine_Object *)__this_00[1].mColor.g;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      NGUITools::Destroy((void *)0x0,pUVar2,(void *)0x0);
      __this_00[1].mColor.g = 0.0;
    }
  }
  UIWidget::set_material(__this_00,(UnityEngine_Material *)align,(void *)0x0);
  __this_00[1].mColor.a = -NAN;
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t align, float width, const MethodInfo* method);
// RVA 0x5229a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText
               (UITextImage *__this,System_String *font,System_String *text,UnityEngine_Color color,
               int align,float width,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  piVar1 = (int *)((int)text << 2);
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = (int *)(((uint)text & 0x3fff) << 2 | 0x88f0000), in_OV == '\0')) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)((int)&text->klass + (int)piVar1) = piVar1;
  *(int **)((int)piVar1 * 2) = piVar1;
  puVar2 = (undefined4 *)((int)&text->klass + (in_r12 >> 0x11));
  *puVar2 = text;
  puVar2[1] = align;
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



// void UITextImage__SetTextLineSpacing (UITextImage_o* __this, float lineSpacing, const MethodInfo* method);
// RVA 0x522bec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextLineSpacing(UITextImage *__this,float lineSpacing,void *method)

{
  int *piVar1;
  int *piVar2;
  int in_r2;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  uRameb1a326f = (undefined2)in_r3;
  piVar1 = (int *)(in_r2 * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(in_r2 * 5) = piVar1;
  *(int **)(in_r2 << 3) = piVar1;
  piVar2 = (int *)(in_r2 + (in_r12 >> 0x11));
  *piVar2 = in_r2;
  piVar2[1] = in_r3;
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



// void UITextImage__SetTextOffset (UITextImage_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x522c1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextOffset(UITextImage *__this,float x,float y,void *method)

{
  return;
}



// void UITextImage__SetText (UITextImage_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x522c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetText(UITextImage *__this,System_String *text,void *method)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_r3;
  int unaff_r5;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  iVar3 = (int)method + 0x6f;
  coprocessor_store(0,in_cr0,unaff_r5 + 0x30);
  piVar1 = (int *)(iVar3 * 4);
  if (piVar1 == (int *)0x0) {
    coprocessor_function(0,2,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int **)(iVar3 * 5) = piVar1;
  *(int **)(iVar3 * 8) = piVar1;
  piVar2 = (int *)(iVar3 + (in_r12 >> 0x11));
  *piVar2 = iVar3;
  piVar2[1] = in_r3;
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



// void UITextImage__SetTextColor (UITextImage_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x522c88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetTextColor(UITextImage *__this,UnityEngine_Color color,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UITextImage__Draw (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522cdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Draw(UITextImage *__this,void *method)

{
  return;
}



// void UITextImage__Destory (UITextImage_o* __this, const MethodInfo* method);
// RVA 0x522d18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Destory(UITextImage *__this,void *method)

{
  undefined1 *in_r2;
  undefined4 in_r3;
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  do {
    *in_r2 = (char)in_r3;
    *(undefined4 *)(puVar1 + -4) = 0x532e36;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(int *)(puVar1 + -0x10) = unaff_r6 << 2;
    *(undefined4 *)(puVar1 + -0x14) = in_r3;
    *(undefined1 **)(puVar1 + -0x18) = in_r2;
    *(undefined4 *)(puVar1 + -0xc) = unaff_r10;
    puVar1 = puVar1 + -0x18;
  } while( true );
}



// void UITextImage__DrawSprite (UITextImage_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x522d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::DrawSprite(UITextImage *__this,UISpriteX *sprite,void *method)

{
  int in_r3;
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr13;
  undefined1 uStack0000003c;
  
  sprite->klass = in_r12;
  *(void **)(in_r3 << 4) = method;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr13);
  coprocessor_load(0,in_cr13,&uStack0000003c);
  return;
}



// void UITextImage__SendEvent (UITextImage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x522e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SendEvent
               (UITextImage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x532e36;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = command;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(char *)command = (char)method;
    unaff_r4 = unaff_r6 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// void UITextImage__Add (UITextImage_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x522f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::Add(UITextImage *__this,UIControl *control,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int unaff_pc;
  undefined4 in_cr13;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined1 auStack_14 [4];
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(8,in_cr13,unaff_pc + 0x180);
  uVar1 = unaff_r6 + (uint)*(ushort *)((int)&(__this->m_Rect).m_XMin + 2) * 0x10000000 &
          (uint)auStack_14;
  *unaff_r7 = 0;
  *(uint *)(in_r3 + uVar1) = uVar1;
  uRam00000000 = 0;
  *(int *)((int)unaff_r7 + (int)control) = unaff_r10 + unaff_r6;
  return;
}



// void UITextImage__set_Rect (UITextImage_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x522f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::set_Rect(UITextImage *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  int in_r3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r10;
  int unaff_pc;
  undefined4 in_cr13;
  undefined1 auStack_14 [4];
  
  coprocessor_load(8,in_cr13,unaff_pc + 0x180);
  uVar1 = unaff_r6 + (uint)*(ushort *)((int)&(__this->m_Rect).m_XMin + 2) * 0x10000000 &
          (uint)auStack_14;
  *unaff_r7 = 0;
  *(uint *)(in_r3 + uVar1) = uVar1;
  uRam00000000 = 0;
  *(int *)((int)unaff_r7 + (int)method) = unaff_r10 + unaff_r6;
  return;
}



// void UITextImage__SetSize (UITextImage_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x5230b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetSize(UITextImage *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  
  uRameb1a313c = 0x3c;
  *(int *)((unaff_r10 + -0x14e5cec4) * 2) = unaff_r10 + -0x14e5cec4;
  *(int *)(unaff_r7 + -0x14e5cec4) = unaff_r10 + unaff_r6;
  return;
}



// void UITextImage__SetClip (UITextImage_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5230f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextImage::SetClip(UITextImage *__this,UnityEngine_Rect clip_rect,void *method)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint in_r2;
  int *piVar5;
  uint in_r3;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r5;
  uint unaff_r6;
  int iVar8;
  uint unaff_r8;
  int unaff_r10;
  int in_r12;
  char in_CY;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr10;
  
  if (in_CY == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = unaff_r6 & 0xff;
  bVar1 = (in_r2 & 0x40000000) != 0;
  if (uVar6 < 0x90 && (uint)bVar1 <= uVar6 - 0x8f) {
    iVar8 = ((int)method >> 0x20) * 4;
    *(uint *)(in_r2 + unaff_r10 + unaff_r5) = uVar6;
    uVar7 = *(undefined4 *)(iVar8 + 0xc);
    iVar4 = unaff_r6 + (unaff_r8 >> 3);
    *(undefined4 *)(*(int *)(iVar8 + 4) * 2) = uVar7;
    *(int *)(in_r2 + iVar4) = iVar4;
    *(undefined4 *)(iVar4 + in_r2) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2 = (int *)((int)((uVar6 - 0x8f) - (uint)!bVar1) >> 0x20);
  *(int **)(in_r2 + (int)piVar2) = piVar2;
  *(int **)((int)piVar2 * 2) = piVar2;
  puVar3 = (uint *)(in_r2 + (in_r12 >> 0x11));
  *puVar3 = in_r2;
  puVar3[1] = in_r3;
  puVar3[2] = unaff_r5;
  piVar5 = (int *)*piVar2;
  *piVar5 = (int)piVar5 << 2;
  piVar5[1] = (int)(piVar2 + 2);
  piVar5[2] = unaff_r5;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// void UITextImage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5231e8
// (no function at this address)

