// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderSwitch__HandleEvent (UISliderSwitch_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x98c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::HandleEvent
               (UISliderSwitch *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  UIScroller *pUVar2;
  float extraout_r0;
  UIControl *__this_01;
  void *__this_02;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 __this_03;
  float in_s2;
  float extraout_s2;
  float x;
  float y;
  UnityEngine_Vector2 UVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7d4 = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar2 = __this->m_scroller;
  if ((UIScroller *)control == pUVar2) {
    if (command == 4) {
      if (pUVar2 != (UIScroller *)0x0) {
        pUVar2->m_Moving = true;
        UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar2->m_ScrollerPos);
        pUVar2 = __this->m_scroller;
        if (pUVar2 != (UIScroller *)0x0) {
          __this_03.x = extraout_r0 / pUVar2->m_Spacing;
          __this_03.y = extraout_r0;
          if (__this_03.x == 0.0) {
            fStack_30 = 0.0;
            fStack_34 = 0.0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&fStack_34);
            UVar3.y = fStack_30;
            UVar3.x = fStack_34;
          }
          else {
            fStack_38 = 0.0;
            fStack_3c = 0.0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&fStack_3c);
            UVar3.y = fStack_38;
            UVar3.x = fStack_3c;
          }
          pUVar2->m_Velocity = UVar3;
          return;
        }
      }
LAB_0009cd28:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
        uVar1 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar1;
        uVar1 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar1;
        cRam0141c7d8 = '\x01';
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar4;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)__this_02;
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
    if (command == 3) {
      uVar4 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
      __this->m_selectIndex = (byte)uVar4;
      if (__this->m_Parent == (void *)0x0) goto LAB_0009cd28;
      uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_28)(uVar1,uStack_2c,__this,1,method,in_stack_00000000,puStack_28);
    }
  }
  return;
}
