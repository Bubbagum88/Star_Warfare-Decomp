// UITable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITable__Start (UITable_o* __this, const MethodInfo* method);
// RVA 0x3929c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::Start(UITable *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UITable *__this_00;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UIPanel *pUVar5;
  UIDraggablePanel *pUVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UITable *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  undefined4 uVar7;
  void *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(method,__this);
  do {
    __this_00 = (UITable *)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar8 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar8 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141bfa4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37,(int)((ulonglong)uVar9 >> 0x20));
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x80000069);
      *(undefined4 *)PTR_DAT_0127c7c8 = uVar3;
      uVar3 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar3;
      cRam0141bfa4 = '\x01';
    }
    __this_00->mStarted = true;
    if (__this_00->keepWithinPanel != false) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar5 = (UIPanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c8);
      __this_00->mPanel = pUVar5;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      pUVar6 = (UIDraggablePanel *)
               NGUITools::FindInParents<UIInput>((void *)0x0,pUVar4,*(void **)PTR_DAT_0127c7c4);
      __this_00->mDrag = pUVar6;
    }
    uVar3 = *(undefined4 *)((int)register0x00000054 + -0x10);
    uVar7 = *puVar8;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar8 = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar3;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    if (__this_00->mStarted == false) {
      __this_00->repositionNow = true;
      return;
    }
    unaff_r5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    if (__this_00->mChildren != (void *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(__this_00,method_00);
      if (unaff_r6 != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(__this_00,unaff_r6,method_01);
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_00->mDrag,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (__this_00->mDrag != (UIDraggablePanel *)0x0) {
            UIDraggablePanel::UpdateScrollbars(__this_00->mDrag,true,method_02);
            if (__this_00->mDrag != (UIDraggablePanel *)0x0) {
              UIDraggablePanel::RestrictWithinBounds(__this_00->mDrag,true,method_03);
LAB_0003d28a:
              if (__this_00->onReposition != (UITable_OnReposition *)0x0) {
                UITable.OnReposition::Invoke(__this_00->onReposition,(void *)0x0);
              }
              return;
            }
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this_00->mPanel,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) goto LAB_0003d28a;
          if (__this_00->mPanel != (UIPanel *)0x0) {
            UIPanel::ConstrainTargetToBounds(__this_00->mPanel,unaff_r5,true,(void *)0x0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    unaff_lr = 0x3d29d;
    uVar9 = func_0x00e899f0();
    unaff_r4 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}
