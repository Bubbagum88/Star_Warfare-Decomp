// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__SetCharacterSpacing (UILabelX_o* __this, float character_spacing, const MethodInfo* method);
// RVA 0x4099ac

/* WARNING: Removing unreachable block (ram,0x00419e1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetCharacterSpacing(UILabelX *__this,float character_spacing,void *method)

{
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  
  __this_01 = (UIControl *)((int)method >> 1);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(character_spacing,_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}
