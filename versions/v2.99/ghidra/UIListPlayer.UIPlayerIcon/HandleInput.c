// UIListPlayer.UIPlayerIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIListPlayer_UIPlayerIcon__HandleInput (UIListPlayer_UIPlayerIcon_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40be34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer.UIPlayerIcon::HandleInput
               (UIListPlayer_UIPlayerIcon *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  ushort uVar5;
  
  if (cRam00e72d8c == '\0') {
    func_0x00b9583c(0x2dcc);
    cRam00e72d8c = '\x01';
  }
  bVar3 = false;
  if (touch.phase == 3) {
    if ((touch.fingerId == __this->m_TouchFingerId) &&
       (iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this), iVar1 == 1)) {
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
            goto LAB_0041bf64;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(iVar1 + 0xaa));
      }
      puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_0041bf64:
      (*(code *)*puVar2)(piVar4,__this,0,0,0,puVar2[1]);
      bVar3 = true;
      __this->m_TouchFingerId = -1;
    }
  }
  else if ((touch.phase == 0) &&
          (iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this), iVar1 == 1)) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return bVar3;
}
