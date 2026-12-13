// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs__AddLog (DebugLogs_o* __this, DebugLogs_Log_o* log, const MethodInfo* method);
// RVA 0x354b9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::AddLog(DebugLogs *__this,DebugLogs_Log *log,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  
  if (cRam00e72ae2 == '\0') {
    func_0x00b9583c(0xbc2);
    cRam00e72ae2 = '\x01';
  }
  pvVar8 = __this->logs;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar8,(UnityEngine_Renderer *)log,_DAT_00e68b04);
  pvVar8 = __this->OnLogAdded;
  if (pvVar8 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)pvVar8 + 0x2c) != (void *)0x0) {
    System.Action<DebugLogs.Log>::Invoke(*(void **)((int)pvVar8 + 0x2c),log,_DAT_00e68b08);
  }
  iVar7 = *(int *)((int)pvVar8 + 0x14);
  UNRECOVERED_JUMPTABLE = *(code **)((int)pvVar8 + 8);
  piVar9 = *(int **)((int)pvVar8 + 0x10);
  func_0x00ba7b58(iVar7);
  iVar2 = func_0x00bd1c80(iVar7);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    if (*(char *)(iVar7 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x005f7f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar9,log,iVar7);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)(iVar7 + 0x2c);
    if (*(char *)(iVar7 + 0x2e) != '\x01') {
      if (uVar1 != 0xffff) {
        if (piVar9 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
        }
        if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)((int)pvVar8 + 0xc) != 0)) {
          iVar2 = func_0x00bd1c68(iVar7);
          func_0x00bd1ce0(iVar7);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar8 = log->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)(iVar7 + 0xc)) {
                    iVar2 = (int)pvVar8 +
                            (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)(iVar7 + 0x2c)) * 8 + 0xb4;
                    goto LAB_005f8150;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(log);
LAB_005f8150:
              uVar5 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar5 = *(undefined4 *)((int)log->klass + (uint)*(ushort *)(iVar7 + 0x2c) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,iVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar10 = (uint)*(ushort *)(iVar7 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(iVar7);
              pvVar8 = log->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             ((int)pvVar8 +
                             (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10)
                             * 8 + 0xb4);
                    goto LAB_005f81a8;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(log,iVar2,uVar10);
LAB_005f81a8:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)log->klass + uVar10 * 8 + 0xb4);
              puVar6 = *(undefined4 **)((int)log->klass + uVar10 * 8 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x005f81b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(log,puVar6);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x005f7ffc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(log,iVar7);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (*(int *)((int)pvVar8 + 0xc) != 0)) {
        iVar2 = func_0x00bd1c68(iVar7);
        func_0x00bd1ce0(iVar7);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar9;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) == *(int *)(iVar7 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(iVar7 + 0x2c)) * 8 + 0xb4;
                  goto LAB_005f8124;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar9);
LAB_005f8124:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)(iVar7 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,iVar7);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar10 = (uint)*(ushort *)(iVar7 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(iVar7);
            iVar7 = *piVar9;
            if (*(ushort *)(iVar7 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar7 + (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10
                                    ) * 8 + 0xb4);
                  goto LAB_005f817c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar7 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar2,uVar10);
LAB_005f817c:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar9 + uVar10 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
            puVar6 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x005f8190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar9,log,puVar6);
        return;
      }
    }
    piVar4 = piVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x005f7fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar4,log,iVar7);
  return;
}
