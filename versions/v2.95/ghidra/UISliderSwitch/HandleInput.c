// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderSwitch__HandleInput (UISliderSwitch_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x98ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderSwitch::HandleInput(UISliderSwitch *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  UIControl *__this_01;
  void *__this_02;
  int extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  UnityEngine_Vector2 __this_03;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  float x;
  float y;
  undefined8 uVar5;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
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
    bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar1;
  }
  iVar2 = func_0x00e899f0();
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7d4 = '\x01';
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  iVar4 = *(int *)(iVar2 + 0x3c);
  if (extraout_r1 == iVar4) {
    if (extraout_r2 == 4) {
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,*(void **)(iVar4 + 0x58));
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 != 0) {
          __this_03.x = extraout_r0 / *(float *)(iVar2 + 0x70);
          __this_03.y = extraout_r0;
          if (__this_03.x == 0.0) {
            uStack_70 = 0;
            uStack_74 = 0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&uStack_74);
            uVar5 = CONCAT44(uStack_70,uStack_74);
            iVar4 = extraout_r0_00;
          }
          else {
            uStack_78 = 0;
            uStack_7c = 0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&uStack_7c);
            uVar5 = CONCAT44(uStack_78,uStack_7c);
            iVar4 = extraout_r0_01;
          }
          *(undefined8 *)(iVar2 + 0x5c) = uVar5;
          goto LAB_0009cd1c;
        }
      }
LAB_0009cd28:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar3;
        uVar3 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar3;
        cRam0141c7d8 = '\x01';
      }
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar5;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)__this_02;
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
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return SUB41(__this_01,0);
    }
    if (extraout_r2 == 3) {
      uVar5 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      *(char *)(iVar2 + 0x50) = (char)uVar5;
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009cd28;
      uVar3 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar4 = (*(code *)*puStack_68)
                        (uVar3,uStack_6c,iVar2,1,extraout_r3,in_stack_ffffffc0,puStack_68);
    }
  }
LAB_0009cd1c:
  return SUB41(iVar4,0);
}
