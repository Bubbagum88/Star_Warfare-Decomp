// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__HandleEvent (UISliderAvatar_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::HandleEvent
               (UISliderAvatar *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_00;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  void *pvVar3;
  code *pcVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined1 in_stack_ffffffc8;
  undefined1 in_stack_ffffffcc;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141c6ec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6ec = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_avatar3D != (void *)0x0) {
      func_0x00e97d5c(&uStack_30,0x14);
      uVar1 = (*(code *)*puStack_2c)(uStack_30);
      pvVar3 = __this->m_avatar3D;
      if (pvVar3 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        pvVar5 = __this->m_Parent;
        uVar1 = func_0x00e0bf50(method,(int)uVar7);
        func_0x00e97d5c(&uStack_30,0x1f,pvVar3);
        uVar7 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        __this_00 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,(int)uVar7);
        if ((__this_00 != (UIControl *)0x0) &&
           (iVar2 = UIControl::get_Id(__this_00,(void *)0x0), pvVar5 != (void *)0x0)) {
          func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
          uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
          uVar1 = 2;
          pcVar4 = (code *)*puStack_2c;
          uVar6 = (undefined4)uVar7;
          goto LAB_0008f33a;
        }
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_30,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar1 = 1;
      pcVar4 = (code *)*puStack_2c;
      uVar6 = (undefined4)uVar7;
LAB_0008f33a:
      (*pcVar4)(uVar6,uStack_30,__this,uVar1,uVar6,in_stack_00000000,puStack_2c);
      return;
    }
  }
  pvVar3 = (void *)func_0x00e899f0();
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(undefined1 *)((int)pvVar3 + 8) = extraout_r1;
  *(undefined1 *)((int)pvVar3 + 9) = extraout_r2;
  *(undefined1 *)((int)pvVar3 + 10) = extraout_r3;
  *(undefined1 *)((int)pvVar3 + 0xb) = in_stack_ffffffc8;
  *(undefined1 *)((int)pvVar3 + 0xc) = in_stack_ffffffcc;
  *(undefined1 *)((int)pvVar3 + 0xd) = (undefined1)uStack_30;
  return;
}
