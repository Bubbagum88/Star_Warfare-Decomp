// UIClickButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIClickButton__HandleInput (UIClickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIClickButton::HandleInput(UIClickButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar2 = touch.phase;
  if (cRam0141ce20 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce20 = '\x01';
  }
  if (iVar2 == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_State = 1;
      __this->m_FingerId = touch.fingerId;
      return true;
    }
  }
  else if (touch.fingerId == __this->m_FingerId) {
    if (iVar2 == 3) {
      __this->m_State = 0;
      __this->m_FingerId = -1;
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          iVar2 = func_0x00e899f0();
          *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
          return SUB41(iVar2,0);
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        return true;
      }
    }
    else if (iVar2 == 1) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        __this->m_State = 1;
        return true;
      }
      __this->m_State = 0;
    }
    return true;
  }
  return false;
}
