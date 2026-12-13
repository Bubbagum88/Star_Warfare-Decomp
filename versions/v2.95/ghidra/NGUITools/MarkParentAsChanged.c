// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__MarkParentAsChanged (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x3de78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::MarkParentAsChanged(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UIWidget *pUVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  System_Type *pSVar8;
  System_Reflection_PropertyInfo *pSVar9;
  void *extraout_r1;
  void *method_00;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  UnityEngine_Transform *x;
  int unaff_r6;
  ulonglong uVar10;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  int ***pppiStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  UIWidget *pUStack_44;
  UnityEngine_Object *pUStack_40;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UnityEngine_GameObject *pUStack_28;
  UnityEngine_Object *pUStack_24;
  int *piStack_20;
  int iStack_1c;
  
  x = (UnityEngine_Transform *)0x141c084;
  if (cRam0141c084 == '\0') {
    uVar3 = func_0x00e8e864(0x80000082);
    *(undefined4 *)PTR_DAT_0127c744 = uVar3;
    cRam0141c084 = '\x01';
  }
  if ((go != (UnityEngine_GameObject *)0x0) &&
     (pvVar4 = UnityEngine.GameObject::GetComponentsInChildren<UIPanel>
                         (go,*(void **)PTR_DAT_0127c744), pvVar4 != (void *)0x0)) {
    x = *(UnityEngine_Transform **)((int)pvVar4 + 0xc);
    if (0 < (int)x) {
      unaff_r6 = (int)pvVar4 + 0x10;
      go = (UnityEngine_GameObject *)0x0;
      method_00 = extraout_r1;
      do {
        if (*(UnityEngine_GameObject **)((int)pvVar4 + 0xc) <= go) {
          func_0x00e89b48();
          func_0x00e89944();
          method_00 = extraout_r1_00;
        }
        pUVar5 = *(UIWidget **)(unaff_r6 + (int)go * 4);
        if (pUVar5 == (UIWidget *)0x0) goto LAB_00041efe;
        UIWidget::ParentHasChanged(pUVar5,method_00);
        go = (UnityEngine_GameObject *)((int)&go->klass + 1);
        method_00 = extraout_r1_01;
      } while ((int)go < (int)x);
    }
    return;
  }
LAB_00041efe:
  pUVar5 = (UIWidget *)func_0x00e899f0();
  iStack_1c = 0x41f03;
  pUStack_28 = go;
  pUStack_24 = (UnityEngine_Object *)x;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    pUVar6 = UIWidget::get_cachedTransform(pUVar5,method_01);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
LAB_00041fcc:
      func_0x00e899f0();
      uStack_34 = 0x41fd1;
      pUStack_44 = pUVar5;
      pUStack_40 = (UnityEngine_Object *)x;
      iStack_3c = unaff_r6;
      ppiStack_38 = &piStack_20;
      if (cRam0141c088 == '\0') {
        uVar3 = func_0x00e8e844(0x7b);
        *(undefined4 *)PTR_DAT_0127c6d0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x37);
        *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
        uVar3 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar3;
        uVar3 = func_0x00e8f1d0(0x91);
        *(undefined4 *)PTR_DAT_0127c944 = uVar3;
        cRam0141c088 = '\x01';
      }
      puVar1 = PTR_DAT_0127c7d4;
      iVar7 = *(int *)PTR_DAT_0127c7d4;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar7 + 0x50) + 0x1c) == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar8 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c6d0,
                            (void *)0x0);
        if (pSVar8 == (System_Type *)0x0) {
          func_0x00e899f0();
          uStack_50 = 0x420ff;
          puStack_58 = puVar1;
          uStack_5c = 0x141c088;
          pppiStack_54 = &ppiStack_38;
          if (cRam0141c08c == '\0') {
            uVar3 = func_0x00e8e7f8(0x37);
            *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
            uVar3 = func_0x00e8e7f8(1);
            cRam0141c08c = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          }
          iVar7 = *(int *)PTR_DAT_0127c7d4;
          uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar10 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar10 = func_0x00e97f1c();
          }
          pSVar9 = GetSystemCopyBufferProperty((void *)uVar10,(void *)(uVar10 >> 0x20));
          if (pSVar9 != (System_Reflection_PropertyInfo *)0x0) {
            func_0x00e97d5c(&uStack_64,0x17);
            uVar3 = (*(code *)*puStack_60)(uStack_64,0,0);
            func_0x00031b08(uVar3,*(undefined4 *)PTR_DAT_0127c380);
          }
          return;
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c944;
        func_0x00e97d5c(&uStack_4c,0x39);
        uVar3 = (*(code *)*puStack_48)(uStack_4c,uVar3,0x28);
        iVar7 = *(int *)puVar1;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x1c) = uVar3;
        iVar7 = *(int *)puVar1;
      }
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      return;
    }
    x = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      do {
        if (pUVar5->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        pUVar6 = UIPanel::get_cachedTransform(pUVar5->mPanel,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)pUVar6,
                           (void *)0x0);
        if (bVar2) {
          return;
        }
        if (pUVar5->mPanel == (UIPanel *)0x0) goto LAB_00041fcc;
        bVar2 = UIPanel::WatchesTransform(pUVar5->mPanel,x,(void *)0x0);
        if (!bVar2) {
          func_0x00e97d5c(&uStack_30,0xf,pUVar5);
          iVar7 = (*(code *)*puStack_2c)(uStack_30);
          if ((iVar7 != 1) ||
             (bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0),
             pvVar4 = extraout_r1_02, bVar2)) {
            func_0x00e97d5c(&uStack_30,5,pUVar5);
            (*(code *)*puStack_2c)(uStack_30,0);
            pvVar4 = extraout_r1_03;
          }
          pUVar5->mPanel = (UIPanel *)0x0;
          UIWidget::CreatePanel(pUVar5,pvVar4);
          return;
        }
        if (x == (UnityEngine_Transform *)0x0) goto LAB_00041fcc;
        x = UnityEngine.Transform::get_parent(x,(void *)0x0);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
      } while (bVar2);
    }
  }
  return;
}
