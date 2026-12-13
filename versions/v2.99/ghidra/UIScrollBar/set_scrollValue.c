// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__set_scrollValue (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x42567c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_scrollValue(UIScrollBar *__this,float value,void *method)

{
  ushort uVar1;
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *UNRECOVERED_JUMPTABLE;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  
  if (cRam00e72e1c == '\0') {
    value = (float)func_0x00b9583c(0x2e18);
    cRam00e72e1c = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mScroll == extraout_r0) {
    return;
  }
  __this->mScroll = extraout_r0;
  __this->mIsDirty = true;
  pUVar2 = __this->onChange;
  if (pUVar2 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar2->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar2->prev,__this,(void *)0x0);
  }
  pvVar8 = pUVar2->method;
  UNRECOVERED_JUMPTABLE = pUVar2->method_ptr;
  piVar9 = pUVar2->m_target;
  func_0x00ba7b58(pvVar8);
  iVar3 = func_0x00bd1c80(pvVar8);
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
    if (*(char *)((int)pvVar8 + 0x2e) != '\x01') {
                    /* WARNING: Could not recover jumptable at 0x00435858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar9,__this,pvVar8);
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
        if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar2->invoke_impl != (void *)0x0)) {
          iVar3 = func_0x00bd1c68(pvVar8);
          func_0x00bd1ce0(pvVar8);
          iVar4 = func_0x00b89e38();
          if (iVar3 == 1) {
            if (iVar4 == 1) {
              pvVar11 = __this->klass;
              if (*(ushort *)((int)pvVar11 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar1 * 8) ==
                      *(int *)((int)pvVar8 + 0xc)) {
                    iVar3 = (int)pvVar11 +
                            (*(int *)(*(int *)((int)pvVar11 + 0x4c) + (uint)uVar1 * 8 + 4) +
                            (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                    goto LAB_00435a78;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar11 + 0xaa));
              }
              iVar3 = func_0x00b8bcb4(__this);
LAB_00435a78:
              uVar6 = *(undefined4 *)(iVar3 + 4);
            }
            else {
              uVar6 = *(undefined4 *)
                       ((int)__this->klass + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
            }
            puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,pvVar8);
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
          }
          else {
            uVar10 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
            if (iVar4 == 1) {
              iVar3 = func_0x00bd1ce0(pvVar8);
              pvVar8 = __this->klass;
              if (*(ushort *)((int)pvVar8 + 0xaa) != 0) {
                uVar1 = 0;
                do {
                  if (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8) == iVar3) {
                    puVar7 = (undefined4 *)
                             ((int)pvVar8 +
                             (*(int *)(*(int *)((int)pvVar8 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10)
                             * 8 + 0xb4);
                    goto LAB_00435ad0;
                  }
                  uVar1 = uVar1 + 1;
                } while (uVar1 < *(ushort *)((int)pvVar8 + 0xaa));
              }
              puVar7 = (undefined4 *)func_0x00b8bcb4(__this,iVar3,uVar10);
LAB_00435ad0:
              UNRECOVERED_JUMPTABLE = (code *)*puVar7;
              puVar7 = (undefined4 *)puVar7[1];
            }
            else {
              UNRECOVERED_JUMPTABLE = *(code **)((int)__this->klass + uVar10 * 8 + 0xb4);
              puVar7 = *(undefined4 **)((int)__this->klass + uVar10 * 8 + 0xb8);
            }
          }
                    /* WARNING: Could not recover jumptable at 0x00435ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(__this,puVar7);
          return;
        }
      }
                    /* WARNING: Could not recover jumptable at 0x00435924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(__this,pvVar8);
      return;
    }
    if (uVar1 != 0xffff) {
      if (piVar9 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar9 + 0x95);
      }
      if ((piVar9 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar2->invoke_impl != (void *)0x0)) {
        iVar3 = func_0x00bd1c68(pvVar8);
        func_0x00bd1ce0(pvVar8);
        iVar4 = func_0x00b89e38();
        if (iVar3 == 1) {
          if (iVar4 == 1) {
            iVar3 = *piVar9;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar8 + 0xc)) {
                  iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                  goto LAB_00435a4c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            iVar3 = func_0x00b8bcb4(piVar9);
LAB_00435a4c:
            uVar6 = *(undefined4 *)(iVar3 + 4);
          }
          else {
            uVar6 = *(undefined4 *)(*piVar9 + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
          }
          puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,pvVar8);
          UNRECOVERED_JUMPTABLE = (code *)*puVar7;
        }
        else {
          uVar10 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
          if (iVar4 == 1) {
            iVar3 = func_0x00bd1ce0(pvVar8);
            iVar4 = *piVar9;
            if (*(ushort *)(iVar4 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8) == iVar3) {
                  puVar7 = (undefined4 *)
                           (iVar4 + (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar10
                                    ) * 8 + 0xb4);
                  goto LAB_00435aa4;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar4 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar9,iVar3,uVar10);
LAB_00435aa4:
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
            puVar7 = (undefined4 *)puVar7[1];
          }
          else {
            iVar3 = *piVar9 + uVar10 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xb4);
            puVar7 = *(undefined4 **)(iVar3 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x00435ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar9,__this,puVar7);
        return;
      }
    }
    piVar5 = piVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x00435910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar5,__this,pvVar8);
  return;
}
