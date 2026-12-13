// UIPushButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfa438

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::HandleInput(UIPushButton *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ce24 = '\x01';
  }
  if (touch.phase == 0) {
    func_0x00e97d5c(&uStack_28,4,__this);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 1) {
      __this->m_FingerId = touch.fingerId;
      return true;
    }
  }
  else if (touch.fingerId == __this->m_FingerId) {
    if (touch.phase == 3) {
      __this->m_FingerId = -1;
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_State == 1) {
          __this->m_State = 0;
          if (__this->m_Parent == (void *)0x0) {
LAB_000fe550:
            iVar2 = func_0x00e899f0();
            *(undefined4 *)(iVar2 + 0x48) = 0xffffffff;
            return SUB41(iVar2,0);
          }
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          uVar1 = 1;
          pcVar3 = (code *)*puStack_24;
        }
        else {
          if (__this->m_State != 0) {
            return true;
          }
          __this->m_State = 1;
          if (__this->m_Parent == (void *)0x0) goto LAB_000fe550;
          func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar3 = (code *)*puStack_24;
          uVar1 = 0;
        }
        (*pcVar3)(uStack_28,__this,uVar1,0,0,puStack_24);
        return true;
      }
    }
    return true;
  }
  return false;
}
