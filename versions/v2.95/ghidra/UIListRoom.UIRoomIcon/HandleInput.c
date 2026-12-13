// UIListRoom.UIRoomIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIListRoom_UIRoomIcon__HandleInput (UIListRoom_UIRoomIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x82108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom.UIRoomIcon::HandleInput
               (UIListRoom_UIRoomIcon *__this,UITouchInner touch,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *__this_02;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c648 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c648 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent != (void *)0x0) {
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
          __this->m_TouchFingerId = -1;
          return true;
        }
        __this_01 = (UIControl *)func_0x00e899f0();
        if (cRam0141c64c == '\0') {
          uVar1 = func_0x00e8e7f8(0x46d);
          *(undefined4 *)PTR_DAT_0127d328 = uVar1;
          uVar1 = func_0x00e8e864(0x8000026d);
          *(undefined4 *)PTR_DAT_0127d2e8 = uVar1;
          cRam0141c64c = '\x01';
        }
        __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328);
        System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d2e8);
        __this_01[1].m_Rect.m_Width = (float)__this_02;
        __this_01[1].m_ClipRect.m_XMin = -NAN;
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
        return SUB41(__this_01,0);
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
    }
  }
  return false;
}
