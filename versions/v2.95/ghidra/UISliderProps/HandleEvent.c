// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps__HandleEvent (UISliderProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x941c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::HandleEvent
               (UISliderProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *method_00;
  void *method_01;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c780 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c780 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar1 = (*(code *)*puStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(method,(int)uVar5);
      if (__this->m_Parent != (void *)0x0) {
        uVar4 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_30)(uVar4,uStack_34,__this,1,uVar1,in_stack_00000000,puStack_30);
        SetAllEnable(__this,false,method_00);
        uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        SetEnable(__this,(int)uVar5,true,method_01);
        return;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_30)((int)uVar5,uStack_34,__this,0,(int)uVar5,in_stack_00000000,puStack_30);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Visible = true;
  __this_01[1].m_Enable = true;
  __this_01[1].m_Clip = true;
  __this_01[1].field_0x23 = 0xff;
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
