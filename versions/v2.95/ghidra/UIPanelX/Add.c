// UIPanelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanelX__Add (UIPanelX_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x86b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::Add(UIPanelX *__this,UIControl *control,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  UIControl *__this_01;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_18,0x1e);
    (*(code *)*puStack_14)(uStack_18,control);
    if (control != (UIControl *)0x0) {
      UIControl::SetParent(control,__this,(void *)0x0);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Rect.m_XMin = -NAN;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}
