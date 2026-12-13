// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput_OnSubmit__Invoke (UIInput_OnSubmit_o* __this, System_String_o* inputString, const MethodInfo* method);
// RVA 0x403670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::Invoke(UIInput_OnSubmit *__this,System_String *inputString,void *method)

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
  void *pvVar10;
  
  if ((UIInput_OnSubmit *)__this->prev != (UIInput_OnSubmit *)0x0) {
    Invoke((UIInput_OnSubmit *)__this->prev,inputString,method);
  }
  pvVar7 = __this->method;
  UNRECOVERED_JUMPTABLE = __this->method_ptr;
  piVar8 = __this->m_target;
  func_0x00ba7b58(pvVar7);
  iVar2 = func_0x00bd1c80(pvVar7);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    if (*(char *)((int)pvVar7 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x00413784. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar8,inputString,pvVar7);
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
              pvVar10 = inputString->klass;
              if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar7 + 0xc)) {
                    iVar2 = (int)pvVar10 +
                            (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)((int)pvVar7 + 0x2c)) * 8 + 0xb4;
                    goto LAB_004139a4;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar10 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(inputString);
LAB_004139a4:
              uVar5 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar5 = *(undefined4 *)
                       ((int)inputString->klass + (uint)*(ushort *)((int)pvVar7 + 0x2c) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar7);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar9 = (uint)*(ushort *)((int)pvVar7 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(pvVar7);
              pvVar7 = inputString->klass;
              if (*(ushort *)((int)pvVar7 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar7 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             ((int)pvVar7 +
                             (*(int *)(*(int *)((int)pvVar7 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar9)
                             * 8 + 0xb4);
                    goto LAB_004139fc;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar7 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(inputString,iVar2,uVar9);
LAB_004139fc:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)inputString->klass + uVar9 * 8 + 0xb4);
              puVar6 = *(undefined4 **)((int)inputString->klass + uVar9 * 8 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x00413a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(inputString,puVar6);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00413850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(inputString,pvVar7);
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
                  goto LAB_00413978;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar8);
LAB_00413978:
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
                  goto LAB_004139d0;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar8,iVar2,uVar9);
LAB_004139d0:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar8 + uVar9 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
            puVar6 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x004139e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar8,inputString,puVar6);
        return;
      }
    }
    piVar4 = piVar8;
  }
                    /* WARNING: Could not recover jumptable at 0x0041383c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar4,inputString,pvVar7);
  return;
}
