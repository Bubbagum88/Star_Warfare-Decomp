// UIDraggablePanel.OnDragFinished - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel_OnDragFinished__Invoke (UIDraggablePanel_OnDragFinished_o* __this, const MethodInfo* method);
// RVA 0x4ad9ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel.OnDragFinished::Invoke(UIDraggablePanel_OnDragFinished *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((UIDraggablePanel_OnDragFinished *)__this->prev != (UIDraggablePanel_OnDragFinished *)0x0) {
    Invoke((UIDraggablePanel_OnDragFinished *)__this->prev,method);
  }
  pvVar7 = __this->method;
  UNRECOVERED_JUMPTABLE = __this->method_ptr;
  piVar6 = __this->m_target;
  func_0x00ba7b58(pvVar7);
  iVar2 = func_0x00bd1c80(pvVar7);
  if (iVar2 == 0) {
    if (*(char *)((int)pvVar7 + 0x2e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x004bdaac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar6,pvVar7);
      return;
    }
    piVar6 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar7 + 0x2c);
    if (uVar1 != 0xffff) {
      if (piVar6 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar6 + 0x95);
      }
      if ((piVar6 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(pvVar7);
        func_0x00bd1ce0(pvVar7);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar6;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar7 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar7 + 0x2c)) * 8 + 0xb4;
                  goto LAB_004bdb68;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar6);
LAB_004bdb68:
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar6 + (uint)*(ushort *)((int)pvVar7 + 0x2c) * 8 + 0xb8);
          }
          puVar5 = (undefined4 *)func_0x00ba7a8c(uVar4,pvVar7);
          UNRECOVERED_JUMPTABLE = (code *)*puVar5;
        }
        else {
          uVar8 = (uint)*(ushort *)((int)pvVar7 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar7);
            iVar3 = *piVar6;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar5 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8)
                                    * 8 + 0xb4);
                  goto LAB_004bdb94;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar5 = (undefined4 *)func_0x00b8bcb4(piVar6,iVar2,uVar8);
LAB_004bdb94:
            UNRECOVERED_JUMPTABLE = (code *)*puVar5;
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            iVar2 = *piVar6 + uVar8 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
            puVar5 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x004bdba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar6,puVar5);
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004bdac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar6,pvVar7);
  return;
}
