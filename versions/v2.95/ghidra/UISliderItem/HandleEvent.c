// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderItem__HandleEvent (UISliderItem_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8f054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderItem::HandleEvent
               (UISliderItem *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIControl *__this_01;
  undefined4 uVar3;
  code *pcVar4;
  float extraout_s0;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c72c == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c72c = '\x01';
    wparam = extraout_s0;
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command == 4) {
      if (__this->m_Parent == (void *)0x0) goto UIPanelX__ctor;
      bVar1 = __this->m_selectIndex;
      func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar3 = 0;
      pcVar4 = (code *)*puStack_28;
      uVar2 = (undefined4)uVar6;
      uVar5 = uVar2;
    }
    else {
      if (command != 3) {
        return;
      }
      if (__this->m_gunLst == (void *)0x0) {
UIPanelX__ctor:
        __this_01 = (UIControl *)func_0x00e899f0();
        __this_01[1].m_Rect.m_Width = -NAN;
        if (cRam0141c68c == '\x01') {
          uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar2 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar2;
          cRam0141c68c = '\x01';
        }
        __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return;
      }
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar2 = (*(code *)*puStack_28)(uStack_2c);
      uVar6 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar2 = func_0x00e0bf50(method,(int)uVar6);
      uVar6 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
      __this->m_selectIndex = (byte)uVar6;
      if (__this->m_Parent == (void *)0x0) goto UIPanelX__ctor;
      uVar5 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar3 = 1;
      pcVar4 = (code *)*puStack_28;
    }
    (*pcVar4)(uVar5,uStack_2c,__this,uVar3,uVar2,in_stack_00000000,puStack_28);
  }
  return;
}
