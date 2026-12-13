// UIClickButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIClickButton__HandleInput (UIClickButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4980d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIClickButton::HandleInput(UIClickButton *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  bool bVar5;
  
  iVar1 = touch.phase;
  if (cRam00e72ef4 == '\0') {
    func_0x00b9583c(0x2c12);
    cRam00e72ef4 = '\x01';
  }
  if (iVar1 == 0) {
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    bVar5 = iVar1 == 1;
    if (bVar5) {
      __this->m_State = 1;
      __this->m_FingerId = touch.fingerId;
    }
  }
  else {
    bVar5 = false;
    if (touch.fingerId == __this->m_FingerId) {
      bVar5 = true;
      if (iVar1 == 3) {
        __this->m_State = 0;
        __this->m_FingerId = -1;
        iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
        if (iVar1 == 1) {
          piVar4 = __this->m_Parent;
          if (piVar4 == (int *)0x0) {
            func_0x00bbf674();
          }
          iVar1 = *piVar4;
          if (*(ushort *)(iVar1 + 0xaa) != 0) {
            uVar3 = 0;
            do {
              if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e64fec) {
                puVar2 = (undefined4 *)
                         (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xbc)
                ;
                goto LAB_004a8274;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(ushort *)(iVar1 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_004a8274:
          (*(code *)*puVar2)(piVar4,__this,0,0,0,puVar2[1]);
        }
      }
      else if (iVar1 == 1) {
        iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
        if (iVar1 == 1) {
          bVar5 = true;
          __this->m_State = 1;
        }
        else {
          __this->m_State = 0;
        }
      }
    }
  }
  return bVar5;
}
