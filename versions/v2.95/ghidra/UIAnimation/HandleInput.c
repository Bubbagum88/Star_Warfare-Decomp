// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIAnimation__HandleInput (UIAnimation_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xf64ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimation::HandleInput(UIAnimation *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdf4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf4 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          iVar2 = func_0x00e899f0();
          return SUB41(*(undefined4 *)(iVar2 + 0x2c),0);
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}
