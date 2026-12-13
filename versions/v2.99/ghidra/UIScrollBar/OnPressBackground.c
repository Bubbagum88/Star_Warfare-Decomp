// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__OnPressBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x4264b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  ushort uVar1;
  UIScrollBar_OnDragFinished *pUVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *pvVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam00e72e22 == '\0') {
    in_d0.x = (float)func_0x00b9583c(0x2e10);
    in_d0.y = extraout_s1;
    cRam00e72e22 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    in_d0.x = (float)func_0x00ba83b8();
    in_d0.y = extraout_s1_00;
  }
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(_DAT_00e65258 + 0x50) + 0x40);
  Reposition(__this,in_d0,*(void **)(*(int *)(_DAT_00e65258 + 0x50) + 8));
  if (isPressed) {
    return;
  }
  pUVar2 = __this->onDragFinished;
  if (pUVar2 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar2->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar2->prev,(void *)0x0);
  }
  pvVar8 = pUVar2->method;
  UNRECOVERED_JUMPTABLE = pUVar2->method_ptr;
  piVar7 = pUVar2->m_target;
  func_0x00ba7b58(pvVar8);
  iVar3 = func_0x00bd1c80(pvVar8);
  if (iVar3 == 0) {
    if (*(char *)((int)pvVar8 + 0x2e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00436694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar7,pvVar8);
      return;
    }
    piVar7 = (int *)0x0;
  }
  else {
    uVar1 = *(ushort *)((int)pvVar8 + 0x2c);
    if (uVar1 != 0xffff) {
      if (piVar7 != (int *)0x0) {
        uVar1 = (ushort)*(byte *)(*piVar7 + 0x95);
      }
      if ((piVar7 == (int *)0x0 || (uVar1 & 1) == 0) && (pUVar2->invoke_impl != (void *)0x0)) {
        iVar3 = func_0x00bd1c68(pvVar8);
        func_0x00bd1ce0(pvVar8);
        iVar4 = func_0x00b89e38();
        if (iVar3 == 1) {
          if (iVar4 == 1) {
            iVar3 = *piVar7;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8) ==
                    *(int *)((int)pvVar8 + 0xc)) {
                  iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar1 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar8 + 0x2c)) * 8 + 0xb4;
                  goto LAB_00436750;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar3 + 0xaa));
            }
            iVar3 = func_0x00b8bcb4(piVar7);
LAB_00436750:
            uVar5 = *(undefined4 *)(iVar3 + 4);
          }
          else {
            uVar5 = *(undefined4 *)(*piVar7 + (uint)*(ushort *)((int)pvVar8 + 0x2c) * 8 + 0xb8);
          }
          puVar6 = (undefined4 *)func_0x00ba7a8c(uVar5,pvVar8);
          UNRECOVERED_JUMPTABLE = (code *)*puVar6;
        }
        else {
          uVar9 = (uint)*(ushort *)((int)pvVar8 + 0x2c);
          if (iVar4 == 1) {
            iVar3 = func_0x00bd1ce0(pvVar8);
            iVar4 = *piVar7;
            if (*(ushort *)(iVar4 + 0xaa) != 0) {
              uVar1 = 0;
              do {
                if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8) == iVar3) {
                  puVar6 = (undefined4 *)
                           (iVar4 + (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar1 * 8 + 4) + uVar9)
                                    * 8 + 0xb4);
                  goto LAB_0043677c;
                }
                uVar1 = uVar1 + 1;
              } while (uVar1 < *(ushort *)(iVar4 + 0xaa));
            }
            puVar6 = (undefined4 *)func_0x00b8bcb4(piVar7,iVar3,uVar9);
LAB_0043677c:
            UNRECOVERED_JUMPTABLE = (code *)*puVar6;
            puVar6 = (undefined4 *)puVar6[1];
          }
          else {
            iVar3 = *piVar7 + uVar9 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xb4);
            puVar6 = *(undefined4 **)(iVar3 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0043678c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar7,puVar6);
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004366b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar7,pvVar8);
  return;
}
