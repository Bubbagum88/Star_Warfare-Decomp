// UIProps - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIProps___ctor (UIProps_o* __this, const MethodInfo* method);
// RVA 0x41fff4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::_ctor(UIProps *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *__this_01;
  
  if (cRam00e72df5 == '\0') {
    func_0x00b9583c(0x2de1);
    method = (void *)0x1;
    cRam00e72df5 = '\x01';
  }
  __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65cf4,method);
  System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e69738);
  __this->m_propsLst = __this_01;
  __this->m_idleTimer = 3.0;
  if (cRam00e72de0 == '\0') {
    func_0x00b9583c(0x2dc4);
    cRam00e72de0 = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}
