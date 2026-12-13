// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanelX__SendEvent (UIPanelX_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x41cd24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanelX::SendEvent(UIPanelX *__this,UIControl *control,int command,float wparam,float lparam,
                        void *method)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  
  uVar5 = CONCAT44(lparam,wparam);
  if (cRam00e72de6 == '\0') {
    uVar5 = func_0x00b9583c(0x2dc9);
    cRam00e72de6 = '\x01';
  }
  piVar3 = __this->m_UIHandler;
  if (piVar3 == (int *)0x0) {
    piVar3 = __this->m_Parent;
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    }
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e64fec) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xbc);
          goto LAB_0042ce88;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e64fec,1);
LAB_0042ce88:
    (*(code *)*puVar2)(piVar3,__this,command,method,in_stack_00000000,puVar2[1]);
  }
  else {
    iVar1 = *piVar3;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar4 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8) == _DAT_00e65cbc) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar4 * 8 + 4) * 8 + 0xb4);
          goto LAB_0042ce50;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e65cbc,0);
LAB_0042ce50:
    (*(code *)*puVar2)(piVar3,control,command,method,in_stack_00000000,puVar2[1]);
  }
  return;
}
