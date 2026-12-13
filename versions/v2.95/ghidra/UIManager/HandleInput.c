// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIManager__HandleInput (UIManager_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfceac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIManager::HandleInput(UIManager *__this,UITouchInner touch,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce6c == '\0') {
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    cRam0141ce6c = '\x01';
  }
  if (__this->m_Enable != false) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
LAB_00100f94:
      uVar2 = func_0x00e899f0();
      return (bool)uVar2;
    }
    func_0x00e97d5c(&uStack_28,0x17);
    iVar4 = (*(code *)*puStack_24)(uStack_28);
    puVar1 = PTR_DAT_0127d398;
    if (0 < iVar4) {
      do {
        if (__this->m_Controls == (System_Collections_ArrayList *)0x0) goto LAB_00100f94;
        iVar4 = iVar4 + -1;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar4);
        iVar5 = func_0x000ee34c(uVar3,*(undefined4 *)puVar1);
        if (iVar5 == 0) goto LAB_00100f94;
        if ((*(char *)(iVar5 + 0x21) != '\0') && (__this->m_Enable != false)) {
          func_0x00e97d5c(&uStack_28,8);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 != 0) {
            return true;
          }
        }
      } while (0 < iVar4);
    }
  }
  return false;
}
