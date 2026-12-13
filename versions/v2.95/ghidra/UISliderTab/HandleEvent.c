// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x99bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::HandleEvent
               (UISliderTab *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Vector2 UVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIScroller *pUVar3;
  float extraout_r0;
  UIControl *__this_01;
  float extraout_s0;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float in_s2;
  float extraout_s2;
  float x;
  float y;
  int iVar4;
  undefined8 uVar5;
  UnityEngine_Vector2 UVar6;
  undefined4 in_stack_00000000;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7ec = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar3 = __this->m_scroller;
  if ((UIScroller *)control != pUVar3) {
    return;
  }
  UVar6.y = (float)method;
  UVar6.x = (float)method;
  if (command == 4) {
    if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    uVar5 = FPToFixed(UVar6,0,0,3,0x20);
    pUVar3->m_Moving = true;
    iVar4 = (int)uVar5;
    pUVar3->m_destIndex = iVar4;
    UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar3->m_ScrollerPos);
    pUVar3 = __this->m_scroller;
    if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    UVar6 = (UnityEngine_Vector2)
            FPToFixed(CONCAT44(extraout_r0,extraout_r0 / pUVar3->m_Spacing),0,0,3,0x20);
    if ((int)UVar6.x < iVar4) {
      fStack_30 = 0.0;
      fStack_34 = 0.0;
      UnityEngine.Vector2::_ctor(UVar6,x,y,&fStack_34);
      UVar6.y = fStack_30;
      UVar6.x = fStack_34;
      pUVar3->m_Velocity = UVar6;
      pUVar3 = __this->m_scroller;
      uVar2 = extraout_s1_00;
      if (pUVar3 == (UIScroller *)0x0) {
        pUVar3 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)UVar6.x <= iVar4) {
        return;
      }
      fStack_38 = 0.0;
      fStack_3c = 0.0;
      UnityEngine.Vector2::_ctor(UVar6,x,y,&fStack_3c);
      UVar1.y = fStack_38;
      UVar1.x = fStack_3c;
      pUVar3->m_Velocity = UVar1;
      pUVar3 = __this->m_scroller;
      uVar2 = extraout_s1_01;
      if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    uVar5 = FPToFixed(CONCAT44(uVar2,(__this->m_velocity).x),0,0,3,0x20);
    pUVar3->m_MinSpeed = (int)uVar5;
  }
  else {
LAB_0009dcbe:
    if (command == 3) {
      if (pUVar3 != (UIScroller *)0x0) {
        uVar5 = FPToFixed(UVar6,0,0,3,0x20);
        pUVar3->m_MinSpeed = 5;
        __this->m_selectIndex = (byte)uVar5;
        SetSelection(__this,(int)uVar5,(void *)0x5);
        if (__this->m_Parent != (void *)0x0) {
          uVar2 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)(uVar2,uStack_2c,__this,1,method,in_stack_00000000,puStack_28);
          return;
        }
      }
UIPanelX__ctor:
      __this_01 = (UIControl *)func_0x00e899f0();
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
  }
  return;
}
