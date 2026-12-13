// NetLoadingUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetLoadingUI__HandleEvent (NetLoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x438eb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::HandleEvent
               (NetLoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  ushort uVar8;
  MessageBoxUI *pMVar9;
  int *piVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(lparam,wparam);
  if (cRam00e72e6b == '\0') {
    uVar11 = func_0x00b9583c(0x1c66);
    cRam00e72e6b = '\x01';
  }
  pMVar9 = __this->msgUI;
  if ((MessageBoxUI *)control == pMVar9) {
    if (pMVar9 == (MessageBoxUI *)0x0) {
      func_0x00bbf674((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    }
    bVar1 = MessageBoxUI::GetEventID(pMVar9,(void *)0x0);
    uVar2 = (uint)bVar1;
    if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = *(int *)(_DAT_00e650c4 + 0x50);
    if (uVar2 != *(byte *)(iVar5 + 7)) {
      if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
        func_0x00ba83b8();
        iVar5 = *(int *)(_DAT_00e650c4 + 0x50);
      }
      if (uVar2 != *(byte *)(iVar5 + 0xb)) {
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar5 = *(int *)(_DAT_00e650c4 + 0x50);
        }
        if (uVar2 == *(byte *)(iVar5 + 0xf)) {
          if (command != 9) {
            return;
          }
          pMVar9 = __this->msgUI;
          if (pMVar9 == (MessageBoxUI *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pMVar9->klass + 0x11c))
                    (pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
          (**(code **)((int)__this->klass + 0x11c))
                    (__this,*(undefined4 *)((int)__this->klass + 0x120));
          pUVar6 = __this->stateMgr;
          if (pUVar6 == (UIStateManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = pUVar6->m_UIManager;
          if (pUVar7 == (UIManager *)0x0) {
            func_0x00bbf674();
          }
          pUVar7->m_Enable = false;
          return;
        }
        if (((*(byte *)(_DAT_00e650c4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650c4 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar5 = *(int *)(_DAT_00e650c4 + 0x50);
        }
        uVar3 = _DAT_00e650c4;
        if (command == 9) {
          uVar3 = (uint)*(byte *)(iVar5 + 0x14);
        }
        if (command != 9 || uVar2 != uVar3) {
          return;
        }
        pMVar9 = __this->msgUI;
        if (pMVar9 == (MessageBoxUI *)0x0) {
          func_0x00bbf674();
        }
        (**(code **)((int)pMVar9->klass + 0x11c))
                  (pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
        (**(code **)((int)__this->klass + 0x11c))
                  (__this,*(undefined4 *)((int)__this->klass + 0x120));
        piVar10 = __this->m_Parent;
        if (piVar10 == (int *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = *piVar10;
        if (*(ushort *)(iVar5 + 0xaa) != 0) {
          uVar8 = 0;
          do {
            if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e64fec) {
              puVar4 = (undefined4 *)
                       (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xbc);
              goto LAB_00449184;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
        }
        puVar4 = (undefined4 *)func_0x00b8bcb4(piVar10,_DAT_00e64fec,1);
LAB_00449184:
        (*(code *)*puVar4)(piVar10,__this,0,0,0,puVar4[1]);
        return;
      }
    }
    if (command == 9) {
      pMVar9 = __this->msgUI;
      if (pMVar9 == (MessageBoxUI *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pMVar9->klass + 0x11c))(pMVar9,*(undefined4 *)((int)pMVar9->klass + 0x120));
                    /* WARNING: Could not recover jumptable at 0x00448fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)__this->klass + 0x11c))(__this,*(undefined4 *)((int)__this->klass + 0x120));
      return;
    }
  }
  return;
}
