// UITab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UITab__HandleInput (UITab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb0a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITab::HandleInput(UITab *__this,UITouchInner touch,void *method)

{
  undefined1 extraout_r0;
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce38 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce38 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        __this->m_State = 1;
        if (__this->m_Parent == (void *)0x0) {
          uVar3 = func_0x00e899f0();
          UIControlVisible::GetSpritesRect
                    ((UIControlVisible *)uVar3,(int)((ulonglong)uVar3 >> 0x20),(void *)0x0);
          return (bool)extraout_r0;
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_TouchFingerId = touch.fingerId;
      return true;
    }
  }
  return false;
}
