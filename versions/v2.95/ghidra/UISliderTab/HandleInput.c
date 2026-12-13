// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderTab__HandleInput (UISliderTab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x99b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTab::HandleInput(UISliderTab *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  UnityEngine_Vector2 UVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UISliderTab *__this_01;
  undefined4 uVar3;
  UIScroller *pUVar4;
  float extraout_r0;
  UIControl *__this_02;
  UIScroller *extraout_r1;
  int extraout_r2;
  float extraout_r3;
  UIScroller *pUVar5;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  float x;
  float y;
  int iVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 UVar8;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar2;
  }
  __this_01 = (UISliderTab *)func_0x00e899f0();
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c7ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7ec = '\x01';
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar4 = __this_01->m_scroller;
  if (extraout_r1 != pUVar4) goto LAB_0009dd58;
  UVar8.y = extraout_r3;
  UVar8.x = extraout_r3;
  if (extraout_r2 == 4) {
    if (pUVar4 == (UIScroller *)0x0) goto UIPanelX__ctor;
    uVar7 = FPToFixed(UVar8,0,0,3,0x20);
    pUVar4->m_Moving = true;
    iVar6 = (int)uVar7;
    pUVar4->m_destIndex = iVar6;
    UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar4->m_ScrollerPos);
    pUVar5 = __this_01->m_scroller;
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    UVar8 = (UnityEngine_Vector2)
            FPToFixed(CONCAT44(extraout_r0,extraout_r0 / pUVar5->m_Spacing),0,0,3,0x20);
    pUVar4 = (UIScroller *)UVar8.x;
    if ((int)pUVar4 < iVar6) {
      fStack_70 = 0.0;
      fStack_74 = 0.0;
      UnityEngine.Vector2::_ctor(UVar8,x,y,&fStack_74);
      UVar8.y = fStack_70;
      UVar8.x = fStack_74;
      pUVar5->m_Velocity = UVar8;
      pUVar4 = __this_01->m_scroller;
      uVar3 = extraout_s1_01;
      if (pUVar4 == (UIScroller *)0x0) {
        pUVar4 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)pUVar4 <= iVar6) goto LAB_0009dd58;
      fStack_78 = 0.0;
      fStack_7c = 0.0;
      UnityEngine.Vector2::_ctor(UVar8,x,y,&fStack_7c);
      UVar1.y = fStack_78;
      UVar1.x = fStack_7c;
      pUVar5->m_Velocity = UVar1;
      pUVar4 = __this_01->m_scroller;
      uVar3 = extraout_s1_02;
      if (pUVar4 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    uVar7 = FPToFixed(CONCAT44(uVar3,(__this_01->m_velocity).x),0,0,3,0x20);
    pUVar4->m_MinSpeed = (int)uVar7;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2 == 3) {
      if (pUVar4 != (UIScroller *)0x0) {
        uVar7 = FPToFixed(UVar8,0,0,3,0x20);
        pUVar4->m_MinSpeed = 5;
        __this_01->m_selectIndex = (byte)uVar7;
        SetSelection(__this_01,(int)uVar7,(void *)0x5);
        if (__this_01->m_Parent != (void *)0x0) {
          uVar3 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
          pUVar4 = (UIScroller *)
                   (*(code *)*puStack_68)
                             (uVar3,uStack_6c,__this_01,1,extraout_r3,in_stack_ffffffc0,puStack_68);
          goto LAB_0009dd58;
        }
      }
UIPanelX__ctor:
      __this_02 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_02[1].klass = __this_00;
      UIControl::_ctor(__this_02,(void *)0x0);
      UIControl::set_Visible(__this_02,false,(void *)0x0);
      __this_02->m_Enable = false;
      return SUB41(__this_02,0);
    }
  }
LAB_0009dd58:
  return SUB41(pUVar4,0);
}
