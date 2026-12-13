// UIFontInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIFontInfo__GetWidth (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc6b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetWidth(UIFontInfo *__this,ushort ch,void *method)

{
  ushort ch_00;
  uint uVar1;
  UIFontInfo *__this_00;
  undefined4 extraout_r0;
  int iVar2;
  UIControl *__this_01;
  System_String *__this_02;
  void *method_00;
  uint uVar3;
  int index;
  float in_s0;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  UnityEngine_Color UVar5;
  undefined8 uVar6;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  
  uVar3 = (uint)ch;
  if (__this->m_Width != (void *)0x0) {
    uVar1 = *(uint *)((int)__this->m_Width + 0xc);
    if ((int)uVar1 <= (int)uVar3) {
      uVar3 = 0;
    }
    if (uVar1 <= uVar3) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  __this_00 = (UIFontInfo *)func_0x00e899f0();
  auVar4._4_12_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  if (__this_02 == (System_String *)0x0) {
    uVar6 = func_0x00e899f0();
    __this_01 = (UIControl *)uVar6;
    UIControl::_ctor(__this_01,(void *)((ulonglong)uVar6 >> 0x20));
    __this_01[1].klass = (void *)0x0;
    __this_01[1].monitor = (void *)0x0;
    UVar5 = UnityEngine.Color::get_white(&uStack_54,(void *)0x0);
    __this_01[1].m_Parent = (void *)(undefined4)uStack_54;
    __this_01[1].m_Id = uStack_54._4_4_;
    __this_01[1].m_Rect.m_XMin = (float)(undefined4)uStack_4c;
    __this_01[1].m_Rect.m_YMin = (float)uStack_4c._4_4_;
    __this_01[1].m_Rect.m_Width = 0.0;
    *(undefined8 *)&__this_01[1].m_Rect.m_Height = 0;
    return UVar5.r;
  }
  index = 0;
  while (iVar2 = System.String::get_Length(__this_02,(void *)0x0), index < iVar2) {
    ch_00 = System.String::get_Chars(__this_02,index,(void *)0x0);
    GetWidth(__this_00,ch_00,method_00);
    index = index + 1;
    auVar4._8_8_ = extraout_var_00._4_8_;
    auVar4._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  }
  return auVar4._0_4_;
}
