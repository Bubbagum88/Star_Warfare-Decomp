// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__ParentHasChanged (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x3df04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::ParentHasChanged(UIWidget *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 uVar4;
  int iVar5;
  System_Type *pSVar6;
  System_Reflection_PropertyInfo *pSVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_01;
  UnityEngine_Transform *unaff_r5;
  ulonglong uVar8;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UIWidget *pUStack_2c;
  UnityEngine_Object *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar3 = get_cachedTransform(__this,method_00);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_1c = 0x41fd1;
      pUStack_2c = __this;
      pUStack_28 = (UnityEngine_Object *)unaff_r5;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      if (cRam0141c088 == '\0') {
        uVar4 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
        uVar4 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar4;
        uVar4 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar4;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar5 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,
                            (void *)0x0);
        if (pSVar6 == (System_Type *)0x0) {
          func_0x00e899f0();
          uStack_38 = 0x420ff;
          puStack_40 = puVar1;
          uStack_44 = 0x141c088;
          ppiStack_3c = &piStack_20;
          if (cRam0141c08c == '\0') {
            uVar4 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
            uVar4 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          }
          iVar5 = *(int *)PTR_DAT_0127c7d4;
          uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
             (uVar8 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
            uVar8 = func_0x00e97f1c();
          }
          pSVar7 = NGUITools::GetSystemCopyBufferProperty((void *)uVar8,(void *)(uVar8 >> 0x20));
          if (pSVar7 != (System_Reflection_PropertyInfo *)0x0) {
            func_0x00e97d5c(&uStack_4c,0x17);
            uVar4 = (*(code *)*puStack_48)(uStack_4c,0,0);
            func_0x00031b08(uVar4,*(undefined4 *)PTR_DAT_0127c380);
          }
          return;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_34,0x39);
        uVar4 = (*(code *)*puStack_30)(uStack_34,uVar4,0x28);
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x1c) = uVar4;
        iVar5 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    unaff_r5 = UnityEngine.Transform::get_parent(pUVar3,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar2) {
      do {
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        pUVar3 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)pUVar3,
                           (void *)0x0);
        if (bVar2) {
          return;
        }
        if (__this->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        bVar2 = UIPanel::WatchesTransform(__this->mPanel,unaff_r5,(void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&iStack_18,0xf,__this);
          iVar5 = (*(code *)*puStack_14)(iStack_18);
          if ((iVar5 != 1) ||
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
             method_01 = extraout_r1, bVar2)) {
            func_0x00e97d5c(&iStack_18,5,__this);
            (*(code *)*puStack_14)(iStack_18,0);
            method_01 = extraout_r1_00;
          }
          __this->mPanel = (UIPanel *)0x0;
          CreatePanel(__this,method_01);
          return;
        }
        if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00041fcc;
        unaff_r5 = UnityEngine.Transform::get_parent(unaff_r5,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
      } while (bVar2);
    }
  }
  return;
}
