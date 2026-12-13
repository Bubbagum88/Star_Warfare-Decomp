// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__SendEvent (UIManager_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x413aec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::SendEvent
               (UIManager *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  
  uVar5 = CONCAT44(lparam,wparam);
  if (cRam00e72da5 == '\0') {
    uVar5 = func_0x00b9583c(0x2d48);
    cRam00e72da5 = '\x01';
  }
  piVar4 = __this->m_UIHandler;
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    if (*(ushort *)(iVar1 + 0xaa) != 0) {
      uVar3 = 0;
      do {
        if (*(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8) == _DAT_00e65cbc) {
          puVar2 = (undefined4 *)
                   (iVar1 + *(int *)(*(int *)(iVar1 + 0x4c) + (uint)uVar3 * 8 + 4) * 8 + 0xb4);
          goto LAB_00423bb4;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(iVar1 + 0xaa));
    }
    puVar2 = (undefined4 *)
             func_0x00b8bcb4((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),piVar4,_DAT_00e65cbc,0);
LAB_00423bb4:
    (*(code *)*puVar2)(piVar4,control,command,method,in_stack_00000000,puVar2[1]);
  }
  return;
}
