// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderItem__HandleInput (UISliderItem_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8efe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::HandleInput(UISliderItem *__this,UITouchInner touch,void *method)

{
  byte bVar1;
  UITouchInner touch_00;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  UIControl *__this_01;
  int extraout_r2;
  undefined4 uVar6;
  undefined4 extraout_r3;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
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
  uVar9 = func_0x00e899f0();
  iVar3 = (int)uVar9;
  if (cRam0141c72c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c72c = '\x01';
  }
  iVar5 = *(int *)(iVar3 + 0x3c);
  if ((int)((ulonglong)uVar9 >> 0x20) == iVar5) {
    if (extraout_r2 == 4) {
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar3 + 0x50);
      func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar9 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar6 = 0;
      pcVar7 = (code *)*puStack_68;
      uVar4 = (undefined4)uVar9;
      uVar8 = uVar4;
    }
    else {
      if (extraout_r2 != 3) goto LAB_00093158;
      if (*(int *)(iVar3 + 0x54) == 0) {
UIPanelX__ctor:
        __this_01 = (UIControl *)func_0x00e899f0();
        __this_01[1].m_Rect.m_Width = -NAN;
        if (cRam0141c68c == '\x01') {
          uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar4 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar4;
          cRam0141c68c = '\x01';
        }
        __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        __this_01[1].klass = __this_00;
        UIControl::_ctor(__this_01,(void *)0x0);
        UIControl::set_Visible(__this_01,false,(void *)0x0);
        __this_01->m_Enable = false;
        return SUB41(__this_01,0);
      }
      func_0x00e97d5c(&uStack_6c,0x14);
      uVar4 = (*(code *)*puStack_68)(uStack_6c);
      uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar9);
      uVar9 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      *(char *)(iVar3 + 0x50) = (char)uVar9;
      if (*(int *)(iVar3 + 8) == 0) goto UIPanelX__ctor;
      uVar8 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = 1;
      pcVar7 = (code *)*puStack_68;
    }
    iVar5 = (*pcVar7)(uVar8,uStack_6c,iVar3,uVar6,uVar4,in_stack_ffffffc0,puStack_68);
  }
LAB_00093158:
  return SUB41(iVar5,0);
}
