// UIEventListener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener__OnDoubleClick (UIEventListener_o* __this, const MethodInfo* method);
// RVA 0x4b7a6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDoubleClick(UIEventListener *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  UnityEngine_GameObject *go;
  code *UNRECOVERED_JUMPTABLE;
  UIEventListener_VoidDelegate *pUVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  
  pUVar7 = __this->onDoubleClick;
  if (pUVar7 == (UIEventListener_VoidDelegate *)0x0) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_VoidDelegate *)pUVar7->prev != (UIEventListener_VoidDelegate *)0x0) {
    UIEventListener.VoidDelegate::Invoke
              ((UIEventListener_VoidDelegate *)pUVar7->prev,go,(void *)0x0);
  }
  pvVar8 = pUVar7->method;
  UNRECOVERED_JUMPTABLE = pUVar7->method_ptr;
  piVar9 = pUVar7->m_target;
  func_0x00ba7b58(pvVar8);
  iVar2 = func_0x00bd1c80(pvVar8);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
    if (*(char *)((int)pvVar8 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004c77b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar9,go,pvVar8);
      return;
    }
  }
  else {
    uVar1 = *(ushort *)((int)pvVar8 + 0x2c);
    if (*(char *)((int)pvVar8 + 0x2e) != '\x01') {
      if (uVar1 != 0xffff) {
        if (piVar9 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
        }
        if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar7->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(pvVar8);
          func_0x00bd1ce0(pvVar8);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar11 = go->klass;
              if (*(ushort *)((int)pvVar11 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar8 + 0xc)) {
                    iVar2 = (int)pvVar11 +
                            (*(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                    goto LAB_004c79d0;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar11 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(go);
LAB_004c79d0:
              uVar5 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar5 = *(undefined4 *)
                       ((int)go->klass + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar8);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar10 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(pvVar8);
              pvVar8 = go->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             ((int)pvVar8 +
                             (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10)
                             * 8 + 0xb4);
                    goto LAB_004c7a28;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(go,iVar2,uVar10);
LAB_004c7a28:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)go->klass + uVar10 * 8 + 0xb4);
              puVar6 = *(undefined4 **)((int)go->klass + uVar10 * 8 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x004c7a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(go,puVar6);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x004c787c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(go,pvVar8);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar7->invoke_impl != (void *)0x0)) {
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
                  goto LAB_004c79a4;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar9);
LAB_004c79a4:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar8);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar10 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar8);
            iVar3 = *piVar9;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10
                                    ) * 8 + 0xb4);
                  goto LAB_004c79fc;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar2,uVar10);
LAB_004c79fc:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar9 + uVar10 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0xb4);
            puVar6 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x004c7a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar9,go,puVar6);
        return;
      }
    }
    piVar4 = piVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x004c7868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar4,go,pvVar8);
  return;
}
