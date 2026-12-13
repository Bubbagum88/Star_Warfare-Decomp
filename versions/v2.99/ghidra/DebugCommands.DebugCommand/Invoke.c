// DebugCommands.DebugCommand - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugCommands_DebugCommand__Invoke (DebugCommands_DebugCommand_o* __this, System_String_array* args, const MethodInfo* method);
// RVA 0x35413c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugCommands.DebugCommand::Invoke(DebugCommands_DebugCommand *__this,void *args,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  
  if ((DebugCommands_DebugCommand *)__this->prev != (DebugCommands_DebugCommand *)0x0) {
    Invoke((DebugCommands_DebugCommand *)__this->prev,args,method);
  }
  pvVar7 = __this->method;
  UNRECOVERED_JUMPTABLE = __this->method_ptr;
  piVar8 = __this->m_target;
  func_0x00ba7b58(pvVar7);
  iVar2 = func_0x00bd1c80(pvVar7);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    if (*(char *)((int)pvVar7 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x00364250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar8,args,pvVar7);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)((int)pvVar7 + 0x2c);
    if (*(char *)((int)pvVar7 + 0x2e) != '\x01') {
      if (uVar1 != 0xffff) {
        if (piVar8 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar8 + 0x95);
        }
        if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(pvVar7);
          func_0x00bd1ce0(pvVar7);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              iVar2 = *(int *)args;
              if (*(ushort *)(iVar2 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar7 + 0xc)) {
                    iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                    (uint)*(ushort *)((int)pvVar7 + 0x2c)) * 8 + 0xb4;
                    goto LAB_00364470;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(args);
LAB_00364470:
              uVar5 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar5 = *(undefined4 *)
                       (*(int *)args + (uint)*(ushort *)((int)pvVar7 + 0x2c) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar9 = (uint)*(ushort *)((int)pvVar7 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(pvVar7);
              iVar3 = *(int *)args;
              if (*(ushort *)(iVar3 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                      uVar9) * 8 + 0xb4);
                    goto LAB_003644c8;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(args,iVar2,uVar9);
LAB_003644c8:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              iVar2 = *(int *)args + uVar9 * 8;
              UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
              puVar6 = *(undefined4 **)(iVar2 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x003644d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(args,puVar6);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x0036431c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(args,pvVar7);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar8 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar8 + 0x95);
      }
      if ((piVar8 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(pvVar7);
        func_0x00bd1ce0(pvVar7);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar8;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar7 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar7 + 0x2c)) * 8 + 0xb4;
                  goto LAB_00364444;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar8);
LAB_00364444:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar8 + (uint)*(ushort *)((int)pvVar7 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar7);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar9 = (uint)*(ushort *)((int)pvVar7 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar7);
            iVar3 = *piVar8;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar9)
                                    * 8 + 0xb4);
                  goto LAB_0036449c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar8,iVar2,uVar9);
LAB_0036449c:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar8 + uVar9 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
            puVar6 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x003644b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar8,args,puVar6);
        return;
      }
    }
    piVar4 = piVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x00364308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar4,args,pvVar7);
  return;
}
