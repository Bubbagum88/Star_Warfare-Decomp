// UIEventListener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIEventListener__OnDrop (UIEventListener_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x4b8748

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIEventListener::OnDrop(UIEventListener *__this,UnityEngine_GameObject *go,void *method)

{
  ushort uVar1;
  UnityEngine_GameObject *go_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UIEventListener_ObjectDelegate *pUVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  void *pvVar9;
  
  pUVar5 = __this->onDrop;
  if (pUVar5 == (UIEventListener_ObjectDelegate *)0x0) {
    return;
  }
  go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if ((UIEventListener_ObjectDelegate *)pUVar5->prev != (UIEventListener_ObjectDelegate *)0x0) {
    UIEventListener.ObjectDelegate::Invoke
              ((UIEventListener_ObjectDelegate *)pUVar5->prev,go_00,go,(void *)0x0);
  }
  puVar6 = pUVar5->method;
  UNRECOVERED_JUMPTABLE_00 = pUVar5->method_ptr;
  piVar7 = pUVar5->m_target;
  func_0x00ba7b58(puVar6);
  iVar2 = func_0x00bd1c80(puVar6);
  if (iVar2 == 0) {
    if (*(char *)((int)puVar6 + 0x2e) != '\x02') {
      (*UNRECOVERED_JUMPTABLE_00)(0,piVar7,go_00,go,puVar6,unaff_r4,unaff_r5);
      return;
    }
    piVar7 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)(puVar6 + 0xb);
    if (*(char *)((int)puVar6 + 0x2e) != '\x02') {
      if (uVar1 != 0xffff) {
        if (piVar7 != (int *)0x0) {
          uVar1 = (ushort)*(byte *)(*piVar7 + 0x95);
        }
        if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar5->invoke_impl != (void *)0x0)) {
          iVar2 = func_0x00bd1c68(puVar6);
          func_0x00bd1ce0(puVar6);
          iVar3 = func_0x00b89e38();
          if (iVar2 == 1) {
            if (iVar3 == 1) {
              pvVar9 = go_00->klass;
              if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8) == puVar6[3]) {
                    iVar2 = (int)pvVar9 +
                            (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)(puVar6 + 0xb)) * 8 + 0xb4;
                    goto LAB_004c8ad4;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar9 + 0xaa));
              }
              iVar2 = func_0x00b8bcb4(go_00);
LAB_004c8ad4:
              uVar4 = *(undefined4 *)(iVar2 + 4);
            }
            else {
              uVar4 = *(undefined4 *)
                       ((int)go_00->klass + (uint)*(ushort *)(puVar6 + 0xb) * 8 + 0xb8);
            }
            puVar6 = (undefined4 *)func_0x00ba7a8c(uVar4,puVar6);
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
          }
          else {
            uVar8 = (uint)*(ushort *)(puVar6 + 0xb);
            if (iVar3 == 1) {
              iVar2 = func_0x00bd1ce0(puVar6);
              pvVar9 = go_00->klass;
              if (*(ushort *)((int)pvVar9 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                    puVar6 = (undefined4 *)
                             ((int)pvVar9 +
                             (*(int *)(*(int *)((int)pvVar9 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8)
                             * 8 + 0xb4);
                    goto LAB_004c8b2c;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar9 + 0xaa));
              }
              puVar6 = (undefined4 *)func_0x00b8bcb4(go_00,iVar2,uVar8);
LAB_004c8b2c:
              UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
              puVar6 = (undefined4 *)puVar6[1];
            }
            else {
              UNRECOVERED_JUMPTABLE_00 = *(code **)((int)go_00->klass + uVar8 * 8 + 0xb4);
              puVar6 = *(undefined4 **)((int)go_00->klass + uVar8 * 8 + 0xb8);
            }
          }
        }
      }
                    /* WARNING: Could not recover jumptable at 0x004c8b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(go_00,go,puVar6);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar7 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar7 + 0x95);
      }
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar5->invoke_impl != (void *)0x0)) {
        iVar2 = func_0x00bd1c68(puVar6);
        func_0x00bd1ce0(puVar6);
        iVar3 = func_0x00b89e38();
        if (iVar2 == 1) {
          if (iVar3 == 1) {
            iVar2 = *piVar7;
            if (*(ushort *)(iVar2 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8) == puVar6[3]) {
                  iVar2 = iVar2 + (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)(puVar6 + 0xb)) * 8 + 0xb4;
                  goto LAB_004c8aa8;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar2 + 0xaa));
            }
            iVar2 = func_0x00b8bcb4(piVar7);
LAB_004c8aa8:
            uVar4 = *(undefined4 *)(iVar2 + 4);
          }
          else {
            uVar4 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)(puVar6 + 0xb) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar4,puVar6);
          UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
        }
        else {
          uVar8 = (uint)*(ushort *)(puVar6 + 0xb);
          if (iVar3 == 1) {
            iVar2 = func_0x00bd1ce0(puVar6);
            iVar3 = *piVar7;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) == iVar2) {
                  puVar6 = (undefined4 *)
                           (iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar8)
                                    * 8 + 0xb4);
                  goto LAB_004c8b00;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar7,iVar2,uVar8);
LAB_004c8b00:
            UNRECOVERED_JUMPTABLE_00 = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar2 = *piVar7 + uVar8 * 8;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(iVar2 + 0xb4);
            puVar6 = *(undefined4 **)(iVar2 + 0xb8);
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004c896c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(piVar7,go_00,go,puVar6);
  return;
}
