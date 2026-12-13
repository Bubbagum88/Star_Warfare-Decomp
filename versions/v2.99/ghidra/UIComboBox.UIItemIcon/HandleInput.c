// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIComboBox_UIItemIcon__HandleInput (UIComboBox_UIItemIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x49cd20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox.UIItemIcon::HandleInput
               (UIComboBox_UIItemIcon *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  UIComboBox *pUVar3;
  int *piVar4;
  ushort uVar5;
  
  iVar1 = touch.phase;
  if (cRam00e72f02 == '\0') {
    func_0x00b9583c(0x2d07);
    cRam00e72f02 = '\x01';
  }
  if (iVar1 == 3) {
    if (touch.fingerId != __this->m_TouchFingerId) {
      pUVar3 = __this->m_combo;
      if (pUVar3 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      if (pUVar3->m_state != 0) {
        return false;
      }
    }
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar1 != 1) {
      return false;
    }
    piVar4 = __this->m_Parent;
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
          goto LAB_004acf28;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_004acf28:
    (*(code *)*puVar2)(piVar4,__this,2,0,0,puVar2[1]);
    __this->m_TouchFingerId = -1;
  }
  else if (iVar1 == 1) {
    if (touch.fingerId != __this->m_TouchFingerId) {
      pUVar3 = __this->m_combo;
      if (pUVar3 == (UIComboBox *)0x0) {
        func_0x00bbf674();
      }
      if (pUVar3->m_state != 0) {
        return false;
      }
    }
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    if (iVar1 != 1) {
      return false;
    }
    piVar4 = __this->m_Parent;
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar5 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
          goto LAB_004acf6c;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_004acf6c:
    (*(code *)*puVar2)(piVar4,__this,4,0,0,puVar2[1]);
  }
  else {
    if (iVar1 != 0) {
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
