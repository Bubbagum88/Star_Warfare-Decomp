// UITextImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
