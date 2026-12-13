// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__Clear (Il2CppObject* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35836c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Clear(void *__this,void *args,void *method)

{
  ushort uVar1;
  System_Action *pSVar2;
  DebugLogs *pDVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  void *pvVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  
  pDVar3 = DebugLogs::get_Instance(__this,args);
  if (pDVar3 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72ae3 == '\0') {
    func_0x00b9583c(0xbc3);
    cRam00e72ae3 = '\x01';
  }
  pvVar9 = pDVar3->logs;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar9,_DAT_00e68b0c);
  pSVar2 = pDVar3->OnLogsCleared;
  if (pSVar2 == (System_Action *)0x0) {
    return;
  }
  if ((System_Action *)pSVar2->prev != (System_Action *)0x0) {
    System.Action::Invoke((System_Action *)pSVar2->prev,(void *)0x0);
  }
  pvVar9 = pSVar2->method;
  UNRECOVERED_JUMPTABLE = pSVar2->method_ptr;
  piVar8 = pSVar2->m_target;
  func_0x00ba7b58(pvVar9);
  iVar4 = func_0x00bd1c80(pvVar9);
  if (iVar4 == 0) {
    if (*(char *)((int)pvVar9 + 0x2e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00b539a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar8,pvVar9);
      return;
    }
    piVar8 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar9 + 0x2c);
    if (uVar1 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar8 + 0x95);
      }
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (pSVar2->invoke_impl != (void *)0x0)) {
        iVar4 = func_0x00bd1c68(pvVar9);
        func_0x00bd1ce0(pvVar9);
        iVar5 = func_0x00b89e38();
        if (iVar4 == 1) {
          if (iVar5 == 1) {
            iVar4 = *piVar8;
            if (*(ushort *)(iVar4 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar9 + 0xc)) {
                  iVar4 = iVar4 + (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar9 + 0x2c)) * 8 + 0xb4;
                  goto LAB_00b53a5c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar4 + 0xaa));
            }
            iVar4 = func_0x00b8bcb4(piVar8);
LAB_00b53a5c:
            uVar6 = *(undefined4 *)(iVar4 + 4);
          }
          else {
            uVar6 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)((int)pvVar9 + 0x2c) * 8 + 0xb8);
          }
          puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,pvVar9);
          UNRECOVERED_JUMPTABLE = (code *)*puVar7;
        }
        else {
          uVar10 = (uint)*(ushort *)((int)pvVar9 + 0x2c);
          if (iVar5 == 1) {
            iVar4 = func_0x00bd1ce0(pvVar9);
            iVar5 = *piVar8;
            if (*(ushort *)(iVar5 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar1 * 8) == iVar4) {
                  puVar7 = (undefined4 *)
                           (iVar5 + (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10
                                    ) * 8 + 0xb4);
                  goto LAB_00b53a88;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar5 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar8,iVar4,uVar10);
LAB_00b53a88:
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
            puVar7 = (undefined4 *)puVar7[1];
          }
          else {
            iVar4 = *piVar8 + uVar10 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar4 + 0xb4);
            puVar7 = *(undefined4 **)(iVar4 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x00b53a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar8,puVar7);
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00b539bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar8,pvVar9);
  return;
}
