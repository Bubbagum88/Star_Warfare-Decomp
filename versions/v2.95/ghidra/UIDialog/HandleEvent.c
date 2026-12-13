// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::HandleEvent
               (UIDialog *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *pvVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee30 = '\x01';
  }
  pvVar3 = __this->m_Parent;
  if ((UIScroller *)control == __this->m_scroller) {
    if (pvVar3 == (void *)0x0) goto UIPanelX__ctor;
    pvVar3 = (void *)func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
    pcVar4 = (code *)*puStack_28;
  }
  else {
    if ((control == (UIControl *)0x0) ||
       (iVar2 = UIControl::get_Id(control,(void *)0x0), pvVar3 == (void *)0x0)) {
UIPanelX__ctor:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0,0);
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
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    pcVar4 = (code *)*puStack_28;
    method = (void *)uVar5;
    pvVar3 = method;
  }
  (*pcVar4)(pvVar3,uStack_2c,__this,command,method,in_stack_00000000,puStack_28);
  return;
}
