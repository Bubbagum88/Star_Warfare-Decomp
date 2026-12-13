// UITable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITable__Start (UITable_o* __this, const MethodInfo* method);
// RVA 0x5217b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::Start(UITable *__this,void *method)

{
  bool bVar1;
  ushort uVar2;
  UnityEngine_Transform *target;
  int iVar3;
  UITable_OnReposition *pUVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  UnityEngine_GameObject *pUVar8;
  UIPanel *pUVar9;
  UIDraggablePanel *pUVar10;
  void *method_00;
  void *method_01;
  int *piVar11;
  void *pvVar12;
  uint uVar13;
  code *UNRECOVERED_JUMPTABLE;
  
  if (cRam00e73198 == '\0') {
    func_0x00b9583c(0x2eea);
    cRam00e73198 = '\x01';
  }
  __this->mStarted = true;
  if (__this->keepWithinPanel != false) {
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar9 = (UIPanel *)NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,_DAT_00e694a4);
    __this->mPanel = pUVar9;
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    pUVar10 = (UIDraggablePanel *)
              NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,_DAT_00e694ec);
    __this->mDrag = pUVar10;
  }
  if (cRam00e73197 == '\0') {
    func_0x00b9583c(0x2ee7);
    cRam00e73197 = '\x01';
  }
  if (__this->mStarted == false) {
    __this->repositionNow = true;
    return;
  }
  target = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pvVar12 = __this->mChildren;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar12,_DAT_00e696e4);
  pvVar12 = get_children(__this,method_00);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68998);
  if (0 < iVar3) {
    RepositionVariableSize(__this,pvVar12,method_01);
  }
  pUVar10 = __this->mDrag;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    pUVar10 = __this->mDrag;
    if (pUVar10 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    UIDraggablePanel::UpdateScrollbars(pUVar10,true,(void *)0x0);
    pUVar10 = __this->mDrag;
    if (pUVar10 == (UIDraggablePanel *)0x0) {
      func_0x00bbf674();
    }
    UIDraggablePanel::RestrictWithinBounds(pUVar10,true,(void *)0x0);
  }
  else {
    pUVar9 = __this->mPanel;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar9 = __this->mPanel;
      if (pUVar9 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::ConstrainTargetToBounds(pUVar9,target,true,(void *)0x0);
    }
  }
  pUVar4 = __this->onReposition;
  if (pUVar4 == (UITable_OnReposition *)0x0) {
    return;
  }
  if ((UITable_OnReposition *)pUVar4->prev != (UITable_OnReposition *)0x0) {
    UITable.OnReposition::Invoke((UITable_OnReposition *)pUVar4->prev,(void *)0x0);
  }
  pvVar12 = pUVar4->method;
  UNRECOVERED_JUMPTABLE = pUVar4->method_ptr;
  piVar11 = pUVar4->m_target;
  func_0x00ba7b58(pvVar12);
  iVar3 = func_0x00bd1c80(pvVar12);
  if (iVar3 == 0) {
    if (*(char *)((int)pvVar12 + 0x2e) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x005316bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0,piVar11,pvVar12);
      return;
    }
    piVar11 = (int *)0x0;
  }
  else {
    uVar2 = *(ushort *)((int)pvVar12 + 0x2c);
    if (uVar2 != 0xffff) {
      if (piVar11 != (int *)0x0) {
        uVar2 = (ushort)*(byte *)(*piVar11 + 0x95);
      }
      if ((piVar11 == (int *)0x0 || (uVar2 & 1) == 0) && (pUVar4->invoke_impl != (void *)0x0)) {
        iVar3 = func_0x00bd1c68(pvVar12);
        func_0x00bd1ce0(pvVar12);
        iVar5 = func_0x00b89e38();
        if (iVar3 == 1) {
          if (iVar5 == 1) {
            iVar3 = *piVar11;
            if (*(ushort *)(iVar3 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar2 * 8) ==
                    *(int *)((int)pvVar12 + 0xc)) {
                  iVar3 = iVar3 + (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar2 * 8 + 4) +
                                  (uint)*(ushort *)((int)pvVar12 + 0x2c)) * 8 + 0xb4;
                  goto LAB_00531778;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar3 + 0xaa));
            }
            iVar3 = func_0x00b8bcb4(piVar11);
LAB_00531778:
            uVar6 = *(undefined4 *)(iVar3 + 4);
          }
          else {
            uVar6 = *(undefined4 *)(*piVar11 + (uint)*(ushort *)((int)pvVar12 + 0x2c) * 8 + 0xb8);
          }
          puVar7 = (undefined4 *)func_0x00ba7a8c(uVar6,pvVar12);
          UNRECOVERED_JUMPTABLE = (code *)*puVar7;
        }
        else {
          uVar13 = (uint)*(ushort *)((int)pvVar12 + 0x2c);
          if (iVar5 == 1) {
            iVar3 = func_0x00bd1ce0(pvVar12);
            iVar5 = *piVar11;
            if (*(ushort *)(iVar5 + 0xaa) != 0) {
              uVar2 = 0;
              do {
                if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar2 * 8) == iVar3) {
                  puVar7 = (undefined4 *)
                           (iVar5 + (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar2 * 8 + 4) + uVar13
                                    ) * 8 + 0xb4);
                  goto LAB_005317a4;
                }
                uVar2 = uVar2 + 1;
              } while (uVar2 < *(ushort *)(iVar5 + 0xaa));
            }
            puVar7 = (undefined4 *)func_0x00b8bcb4(piVar11,iVar3,uVar13);
LAB_005317a4:
            UNRECOVERED_JUMPTABLE = (code *)*puVar7;
            puVar7 = (undefined4 *)puVar7[1];
          }
          else {
            iVar3 = *piVar11 + uVar13 * 8;
            UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0xb4);
            puVar7 = *(undefined4 **)(iVar3 + 0xb8);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x005317b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(piVar11,puVar7);
        return;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x005316d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar11,pvVar12);
  return;
}
