// UIInput.Validator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint16_t UIInput_Validator__Invoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, const MethodInfo* method);
// RVA 0x4032b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort UIInput.Validator::Invoke
                 (UIInput_Validator *__this,System_String *currentText,ushort nextChar,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  code *pcVar7;
  void *pvVar8;
  int *piVar9;
  void *pvVar10;
  
  if ((UIInput_Validator *)__this->prev != (UIInput_Validator *)0x0) {
    Invoke((UIInput_Validator *)__this->prev,currentText,nextChar,method);
  }
  pvVar8 = __this->method;
  pcVar7 = __this->method_ptr;
  piVar9 = __this->m_target;
  func_0x00ba7b58(pvVar8);
  iVar2 = func_0x00bd1c80(pvVar8);
  if (iVar2 == 0) {
    if (*(char *)((int)pvVar8 + 0x2e) != '\x02') {
      uVar1 = (*pcVar7)(0,piVar9,currentText,nextChar,pvVar8);
      return uVar1;
    }
    piVar9 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar8 + 0x2c);
    if (*(char *)((int)pvVar8 + 0x2e) != '\x02') {
      if (uVar1 != 0xffff) {
        if (piVar9 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
        }
        if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(pvVar8);
          func_0x00bd1ce0(pvVar8);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar10 = currentText->klass;
              if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar8 + 0xc)) {
                    iVar2 = (int)pvVar10 +
                            (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                    goto LAB_004135f8;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar10 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(currentText);
LAB_004135f8:
              uVar4 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar4 = *(undefined4 *)
                       ((int)currentText->klass + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
            }
            puVar5 = (undefined4 *)func_0x00ba7a8c(uVar4,pvVar8);
            pcVar7 = (code *)*puVar5;
          }
          else {
            uVar6 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(pvVar8);
              pvVar8 = currentText->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar5 = (undefined4 *)
                             ((int)pvVar8 +
                             (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar6)
                             * 8 + 0xb4);
                    goto LAB_00413654;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              puVar5 = (undefined4 *)func_0x00b8bcb4(currentText,iVar2,uVar6);
LAB_00413654:
              pcVar7 = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              pcVar7 = *(code **)((int)currentText->klass + uVar6 * 8 + 0xb4);
              puVar5 = *(undefined4 **)((int)currentText->klass + uVar6 * 8 + 0xb8);
            }
          }
          uVar1 = (*pcVar7)(currentText,nextChar,puVar5);
          return uVar1;
        }
      }
      uVar1 = (*pcVar7)(currentText,nextChar,pvVar8);
      return uVar1;
    }
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(pvVar8);
        func_0x00bd1ce0(pvVar8);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar9;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar8 + 0xc)) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                  goto LAB_004135cc;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar9);
LAB_004135cc:
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
          }
          puVar5 = (undefined4 *)func_0x00ba7a8c(uVar4,pvVar8);
          pcVar7 = (code *)*puVar5;
        }
        else {
          uVar6 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar8);
            iVar3 = *piVar9;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar5 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar6)
                                    * 8 + 0xb4);
                  goto LAB_00413624;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar5 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar2,uVar6);
LAB_00413624:
            pcVar7 = (code *)*puVar5;
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            iVar2 = *piVar9 + uVar6 * 8;
            pcVar7 = *(code **)(iVar2 + 0xb4);
            puVar5 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
        uVar1 = (*pcVar7)(piVar9,currentText,nextChar,puVar5);
        return uVar1;
      }
    }
  }
  uVar1 = (*pcVar7)(piVar9,currentText,nextChar,pvVar8);
  return uVar1;
}
