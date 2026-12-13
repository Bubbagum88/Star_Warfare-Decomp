// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageBoxUI__HandleEvent (MessageBoxUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x29c0c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::HandleEvent
               (MessageBoxUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  
  uVar5 = CONCAT44(lparam,wparam);
  if (cRam00e727d5 == '\0') {
    uVar5 = func_0x00b9583c(0x1af5);
    cRam00e727d5 = '\x01';
  }
  if ((UIDialog *)control == __this->m_message) {
    piVar4 = __this->m_Parent;
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xbc);
          goto LAB_002ac1a0;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e64fec,1);
LAB_002ac1a0:
    (*(code *)*puVar2)(piVar4,__this,command,method,in_stack_00000000,puVar2[1]);
  }
  return;
}
