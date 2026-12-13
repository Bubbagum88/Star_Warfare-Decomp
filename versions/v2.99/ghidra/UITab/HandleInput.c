// UITab - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UITab__HandleInput (UITab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x520434

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UITab::HandleInput(UITab *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort uVar4;
  
  if (cRam00e73192 == '\0') {
    func_0x00b9583c(0x2ee4);
    cRam00e73192 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId != __this->m_TouchFingerId) {
      return false;
    }
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar1 != 1) {
      return false;
    }
    __this->m_State = 1;
    piVar3 = __this->m_Parent;
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
          goto LAB_00530570;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_00530570:
    (*(code *)*puVar2)(piVar3,__this,0,0,0,puVar2[1]);
    __this->m_TouchFingerId = -1;
  }
  else {
    if (touch.phase != 0) {
      return false;
    }
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar1 != 1) {
      return false;
    }
    __this->m_TouchFingerId = touch.fingerId;
  }
  return true;
}
