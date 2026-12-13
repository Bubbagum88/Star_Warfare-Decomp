// UIMarquee - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIMarquee__Add (UIMarquee_o* __this, UIMarquee_UINumIcon_o* control, const MethodInfo* method);
// RVA 0x85280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMarquee::Add(UIMarquee *__this,UIMarquee_UINumIcon *control,void *method)

{
  UIControl *__this_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (control != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(control,__this,method);
    if (__this->m_numsLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,control);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}
