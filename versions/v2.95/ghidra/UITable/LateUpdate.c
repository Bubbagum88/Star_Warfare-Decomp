// UITable - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITable__LateUpdate (UITable_o* __this, const MethodInfo* method);
// RVA 0x39374

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITable::LateUpdate(UITable *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *target;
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
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  if (__this->repositionNow == false) {
    return;
  }
  __this->repositionNow = false;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    target = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (__this->mChildren != (void *)0x0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x17);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                (*(undefined4 *)((int)register0x00000054 + -0x1c));
      unaff_r6 = get_children(__this,method_00);
      if (unaff_r6 != (void *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),0x14,unaff_r6);
        iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                          (*(undefined4 *)((int)register0x00000054 + -0x1c));
        if (0 < iVar2) {
          RepositionVariableSize(__this,unaff_r6,method_01);
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mDrag,(UnityEngine_Object *)0x0
                           ,(void *)0x0);
        if (bVar1) {
          if (__this->mDrag != (UIDraggablePanel *)0x0) {
            UIDraggablePanel::UpdateScrollbars(__this->mDrag,true,method_02);
            if (__this->mDrag != (UIDraggablePanel *)0x0) {
              UIDraggablePanel::RestrictWithinBounds(__this->mDrag,true,method_03);
              goto LAB_0003d28a;
            }
          }
        }
        else {
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->mPanel,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar1) {
LAB_0003d28a:
            if (__this->onReposition == (UITable_OnReposition *)0x0) {
              return;
            }
            UITable.OnReposition::Invoke(__this->onReposition,(void *)0x0);
            return;
          }
          if (__this->mPanel != (UIPanel *)0x0) {
            UIPanel::ConstrainTargetToBounds(__this->mPanel,target,true,(void *)0x0);
            goto LAB_0003d28a;
          }
        }
      }
    }
    __this_00 = (UITable *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x3d29d;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x28) = target;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = __this;
    if (cRam0141bfa4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x37);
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
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    __this = __this_00;
  } while( true );
}
