// UISelectButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISelectButton__HandleInput (UISelectButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x428378

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISelectButton::HandleInput(UISelectButton *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  bool bVar6;
  
  if (cRam00e72e2b == '\0') {
    func_0x00b9583c(0x2e1d);
    cRam00e72e2b = '\x01';
  }
  if (touch.phase == 0) {
    iVar2 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar2 != 1) {
      return false;
    }
    __this->m_FingerId = touch.fingerId;
  }
  else {
    bVar6 = touch.fingerId != __this->m_FingerId;
    bVar1 = !bVar6;
    if (bVar6 || touch.phase != 3) {
      return bVar1;
    }
    __this->m_FingerId = -1;
    iVar2 = (**(code **)((int)__this->klass + 0xd4))(__this);
    bVar6 = iVar2 != 1;
    if (!bVar6) {
      iVar2 = __this->m_State;
    }
    if (bVar6 || iVar2 != 0) {
      return bVar1;
    }
    __this->m_State = 1;
    piVar4 = __this->m_Parent;
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = *piVar4;
    if (*(ushort *)(iVar2 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
          puVar3 = (undefined4 *)
                   (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
          goto LAB_004384c8;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar2 + 0xaa));
    }
    puVar3 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_004384c8:
    (*(code *)*puVar3)(piVar4,__this,0,0,0,puVar3[1]);
  }
  return true;
}
