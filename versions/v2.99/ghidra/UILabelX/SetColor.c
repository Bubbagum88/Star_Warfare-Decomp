// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x40991c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetColor(UILabelX *__this,UnityEngine_Color color,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *unaff_r4;
  
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(color.r,__this->klass);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  unaff_r4[1].klass = __this_00;
  UIControl::_ctor(unaff_r4,(void *)0x0);
  UIControl::set_Visible(unaff_r4,false,(void *)0x0);
  unaff_r4->m_Enable = false;
  return;
}
