// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPushButton__HandleInput (UIPushButton_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x42231c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::HandleInput(UIPushButton *__this,UITouchInner touch,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort uVar4;
  bool bVar5;
  
  if (cRam00e72e02 == '\0') {
    func_0x00b9583c(0x2def);
    cRam00e72e02 = '\x01';
  }
  if (touch.phase == 0) {
    iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
    bVar5 = false;
    if (iVar1 == 1) {
      __this->m_FingerId = touch.fingerId;
      bVar5 = true;
    }
  }
  else {
    bVar5 = touch.fingerId == __this->m_FingerId;
    if (bVar5 && touch.phase == 3) {
      __this->m_FingerId = -1;
      iVar1 = (**(code **)((int)__this->klass + 0xd4))(__this);
      if (iVar1 == 1) {
        if (__this->m_State == 1) {
          __this->m_State = 0;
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
                         (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc)
                ;
                goto LAB_0043252c;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_0043252c:
          bVar5 = true;
          (*(code *)*puVar2)(piVar3,__this,1,0,0,puVar2[1]);
        }
        else if (__this->m_State == 0) {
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
                         (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc)
                ;
                goto LAB_004324ec;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
          }
          puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_004324ec:
          (*(code *)*puVar2)(piVar3,__this,0,0,0,puVar2[1]);
          bVar5 = true;
        }
      }
    }
  }
  return bVar5;
}
