// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__SetLineSpacing (UILabelX_o* __this, float line_spacing, const MethodInfo* method);
// RVA 0x4099b4

/* WARNING: Removing unreachable block (ram,0x00419e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetLineSpacing(UILabelX *__this,float line_spacing,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *unaff_r4;
  
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(line_spacing,_DAT_00e635d0,method);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  unaff_r4[1].klass = __this_00;
  UIControl::_ctor(unaff_r4,(void *)0x0);
  UIControl::set_Visible(unaff_r4,false,(void *)0x0);
  unaff_r4->m_Enable = false;
  return;
}
