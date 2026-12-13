// UIEventListener.FloatDelegate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener_FloatDelegate__Invoke (UIEventListener_FloatDelegate_o* __this, UnityEngine_GameObject_o* go, float delta, const MethodInfo* method);
// RVA 0x4b7f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener.FloatDelegate::Invoke
               (UIEventListener_FloatDelegate *__this,UnityEngine_GameObject *go,float delta,
               void *method)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  
  if ((UIEventListener_FloatDelegate *)__this->prev != (UIEventListener_FloatDelegate *)0x0) {
    Invoke((UIEventListener_FloatDelegate *)__this->prev,go,delta,method);
  }
  puVar5 = __this->method;
  UNRECOVERED_JUMPTABLE_00 = __this->method_ptr;
  piVar6 = __this->m_target;
  func_0x00ba7b58(puVar5);
  iVar2 = func_0x00bd1c80(puVar5);
  if (iVar2 == 0) {
    if (*(char *)((int)puVar5 + 0x2e) != '\x02') {
      (*UNRECOVERED_JUMPTABLE_00)(0,piVar6,go,method,puVar5);
      return;
    }
    piVar6 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)(puVar5 + 0xb);
    if (*(char *)((int)puVar5 + 0x2e) != '\x02') {
      if (uVar1 != 0xffff) {
        if (piVar6 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar6 + 0x95);
        }
        if ((piVar6 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(puVar5);
          func_0x00bd1ce0(puVar5);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar8 = go->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == puVar5[3]) {
                    iVar2 = (int)pvVar8 +
                            (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)(puVar5 + 0xb)) * 8 + 0xb4;
                    goto LAB_004c8298;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(go);
LAB_004c8298:
              uVar4 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar4 = *(undefined4 *)((int)go->klass + (uint)*(ushort *)(puVar5 + 0xb) * 8 + 0xb8);
            }
            puVar5 = (undefined4 *)func_0x00ba7a8c(uVar4,puVar5);
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
          }
          else {
            uVar7 = (uint)*(ushort *)(puVar5 + 0xb);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(puVar5);
              pvVar8 = go->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar5 = (undefined4 *)
                             ((int)pvVar8 +
                             (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar7)
                             * 8 + 0xb4);
                    goto LAB_004c82f0;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              puVar5 = (undefined4 *)func_0x00b8bcb4(go,iVar2,uVar7);
LAB_004c82f0:
              UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
              puVar5 = (undefined4 *)puVar5[1];
            }
            else {
              UNRECOVERED_JUMPTABLE_00 = *(code **)((int)go->klass + uVar7 * 8 + 0xb4);
              puVar5 = *(undefined4 **)((int)go->klass + uVar7 * 8 + 0xb8);
            }
          }
        }
      }
                    /* WARNING: Could not recover jumptable at 0x004c8308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(go,method,puVar5);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar6 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar6 + 0x95);
      }
      if ((piVar6 == (int *)0x0 || (uVar1 & 1) == 0) && (__this->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(puVar5);
        func_0x00bd1ce0(puVar5);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar6;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) == puVar5[3]) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(puVar5 + 0xb)) * 8 + 0xb4;
                  goto LAB_004c826c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar6);
LAB_004c826c:
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar6 + (uint)*(ushort *)(puVar5 + 0xb) * 8 + 0xb8);
          }
          puVar5 = (undefined4 *)func_0x00ba7a8c(uVar4,puVar5);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
        }
        else {
          uVar7 = (uint)*(ushort *)(puVar5 + 0xb);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(puVar5);
            iVar3 = *piVar6;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar5 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar7)
                                    * 8 + 0xb4);
                  goto LAB_004c82c4;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar5 = (undefined4 *)func_0x00b8bcb4(piVar6,iVar2,uVar7);
LAB_004c82c4:
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar5;
            puVar5 = (undefined4 *)puVar5[1];
          }
          else {
            iVar2 = *piVar6 + uVar7 * 8;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xb4);
            puVar5 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004c8130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar6,go,method,puVar5);
  return;
}
