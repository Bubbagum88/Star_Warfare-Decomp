// UIProps.UIPropsIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIProps_UIPropsIcon__HandleInput (UIProps_UIPropsIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x422058

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps.UIPropsIcon::HandleInput(UIProps_UIPropsIcon *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  ushort uVar5;
  
  if (cRam00e72e01 == '\0') {
    func_0x00b9583c(0x2dee);
    cRam00e72e01 = '\x01';
  }
  bVar4 = false;
  if (touch.phase == 3) {
    if ((touch.fingerId == __this->m_TouchFingerId) &&
       (iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this), iVar1 == 1)) {
      piVar3 = __this->m_Parent;
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = *piVar3;
      if (*(ushort *)(iVar1 + 0xaa) != 0) {
        uVar5 = 0;
        do {
          if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e64fec) {
            puVar2 = (undefined4 *)
                     (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xbc);
            goto LAB_00432164;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_00432164:
      bVar4 = true;
      (*(code *)*puVar2)(piVar3,__this,1,0,0,puVar2[1]);
      __this->m_TouchFingerId = -1;
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return bVar4;
}
