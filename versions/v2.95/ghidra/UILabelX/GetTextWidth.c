// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UILabelX__GetTextWidth (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfcd5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabelX::GetTextWidth(UILabelX *__this,System_String *text,void *method)

{
  ushort ch;
  undefined4 extraout_r0;
  int iVar1;
  UIControl *__this_00;
  UIFontInfo *__this_01;
  void *method_00;
  int index;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  
  __this_01 = __this->m_Font;
  if (__this_01 == (UIFontInfo *)0x0) {
    return 0;
  }
  if (text == (System_String *)0x0) {
    uVar3 = func_0x00e899f0();
    __this_00 = (UIControl *)uVar3;
    UIControl::_ctor(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
    __this_00[1].klass = (void *)0x0;
    __this_00[1].monitor = (void *)0x0;
    UnityEngine.Color::get_white(&uStack_44,(void *)0x0);
    __this_00[1].m_Parent = (void *)(undefined4)uStack_44;
    __this_00[1].m_Id = uStack_44._4_4_;
    __this_00[1].m_Rect.m_XMin = (float)(undefined4)uStack_3c;
    __this_00[1].m_Rect.m_YMin = (float)uStack_3c._4_4_;
    __this_00[1].m_Rect.m_Width = 0.0;
    *(undefined8 *)&__this_00[1].m_Rect.m_Height = 0;
    return (int)&__this_00[1].m_Parent;
  }
  iVar2 = 0;
  index = 0;
  while (iVar1 = System.String::get_Length(text,(void *)0x0), index < iVar1) {
    ch = System.String::get_Chars(text,index,(void *)0x0);
    UIFontInfo::GetWidth(__this_01,ch,method_00);
    index = index + 1;
    uVar3 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    iVar2 = iVar2 + (int)uVar3;
  }
  return iVar2;
}
