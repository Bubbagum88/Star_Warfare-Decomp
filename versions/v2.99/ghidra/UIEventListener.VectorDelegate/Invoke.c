// UIEventListener.VectorDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_VectorDelegate__Invoke (UIEventListener_VectorDelegate_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b8358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.VectorDelegate::Invoke
               (UIEventListener_VectorDelegate *__this,UnityEngine_GameObject *go,
               UnityEngine_Vector2 delta,void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  UnityEngine_GameObject *pUVar7;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  
  if ((UIEventListener_VectorDelegate *)__this->prev != (UIEventListener_VectorDelegate *)0x0) {
    Invoke((UIEventListener_VectorDelegate *)__this->prev,go,delta,method);
  }
  pvVar9 = __this->method;
  UNRECOVERED_JUMPTABLE = __this->method_ptr;
  pUVar7 = __this->m_target;
  func_0x00ba7b58(pvVar9);
  iVar2 = func_0x00bd1c80(pvVar9);
  if (iVar2 == 0) {
    if (*(char *)((int)pvVar9 + 0x2e) != '\x02') {
      pUVar4 = (UnityEngine_GameObject *)0x0;
      method = go;
      goto LAB_004c8550;
    }
    pUVar7 = (UnityEngine_GameObject *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar9 + 0x2c);
    if (*(char *)((int)pvVar9 + 0x2e) != '\x02') {
      if (uVar1 != 0xffff) {
        if (pUVar7 != (UnityEngine_GameObject *)0x0) {
          uVar1 = (ushort)*(byte *)((int)pUVar7->klass + 0x95);
        }
        if ((pUVar7 == (UnityEngine_GameObject *)0x0 || (uVar1 & 1) == 0) &&
           (__this->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(pvVar9);
          func_0x00bd1ce0(pvVar9);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar10 = go->klass;
              if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar9 + 0xc)) {
                    iVar2 = (int)pvVar10 +
                            (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)((int)pvVar9 + 0x2c)) * 8 + 0xb4;
                    goto LAB_004c86c0;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar10 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(go);
LAB_004c86c0:
              uVar5 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar5 = *(undefined4 *)
                       ((int)go->klass + (uint)*(ushort *)((int)pvVar9 + 0x2c) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar9);
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            uVar8 = (uint)*(ushort *)((int)pvVar9 + 0x2c);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(pvVar9);
              pvVar9 = go->klass;
              if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             ((int)pvVar9 +
                             (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8)
                             * 8 + 0xb4);
                    goto LAB_004c8728;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar9 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(go,iVar2,uVar8);
LAB_004c8728:
              UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)go->klass + uVar8 * 8 + 0xb4);
            }
          }
        }
      }
                    /* WARNING: Could not recover jumptable at 0x004c8744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(go,method);
      return;
    }
    if (uVar1 != 0xffff) {
      if (pUVar7 != (UnityEngine_GameObject *)0x0) {
        uVar1 = (ushort)*(byte *)((int)pUVar7->klass + 0x95);
      }
      if ((pUVar7 == (UnityEngine_GameObject *)0x0 || (uVar1 & 1) == 0) &&
         (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(pvVar9);
        func_0x00bd1ce0(pvVar9);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            pvVar10 = pUVar7->klass;
            if (*(ushort *)((int)pvVar10 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar9 + 0xc)) {
                  iVar2 = (int)pvVar10 +
                          (*(int *)(*(int *)((int)pvVar10 + 0x4c) + (uint)uVar1 * 8 + 4) +
                          (uint)*(ushort *)((int)pvVar9 + 0x2c)) * 8 + 0xb4;
                  goto LAB_004c8698;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)((int)pvVar10 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(pUVar7);
LAB_004c8698:
            uVar5 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar5 = *(undefined4 *)
                     ((int)pUVar7->klass + (uint)*(ushort *)((int)pvVar9 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar9);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar8 = (uint)*(ushort *)((int)pvVar9 + 0x2c);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(pvVar9);
            pvVar9 = pUVar7->klass;
            if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           ((int)pvVar9 +
                           (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8) *
                           8 + 0xb4);
                  goto LAB_004c86ec;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)((int)pvVar9 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(pUVar7,iVar2,uVar8);
LAB_004c86ec:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
          }
          else {
            UNRECOVERED_JUMPTABLE = *(code **)((int)pUVar7->klass + uVar8 * 8 + 0xb4);
          }
        }
        (*UNRECOVERED_JUMPTABLE)(pUVar7,go,method);
        return;
      }
    }
  }
  pUVar4 = pUVar7;
  pUVar7 = go;
LAB_004c8550:
  (*UNRECOVERED_JUMPTABLE)(pUVar4,pUVar7,method);
  return;
}
