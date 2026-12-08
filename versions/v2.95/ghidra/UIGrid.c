// UIGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIGrid___ctor (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::_ctor(UIGrid *__this,void *method)

{
  __this->cellWidth = 200.0;
  __this->cellHeight = 200.0;
  __this->hideInactive = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIGrid__Start (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Start(UIGrid *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UnityEngine_GameObject *go;
  UIDraggablePanel *__this_04;
  void *pvVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar10;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar11;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 uVar12;
  
  __this->mStarted = true;
  puVar8 = (undefined1 *)register0x00000054;
  do {
    *(undefined4 *)(puVar8 + -4) = unaff_lr;
    *(undefined1 **)(puVar8 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)(puVar8 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)(puVar8 + -0x10) = unaff_r5;
    *(UnityEngine_GameObject **)(puVar8 + -0x14) = unaff_r4;
    unaff_r7 = puVar8 + -8;
    *(void **)(puVar8 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)(puVar8 + -0x1c) = unaff_r10;
    *(UIGrid **)(puVar8 + -0x20) = unaff_r8;
    *(UIGrid **)(puVar8 + -0x78) = __this;
    unaff_r4 = (UnityEngine_GameObject *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar4 = func_0x00e8e7f8(0x4e);
      *(undefined4 *)PTR_DAT_0127c78c = uVar4;
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar4;
      uVar4 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar4;
      uVar4 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar4;
      uVar4 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar4;
      uVar4 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar4;
      uVar4 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar4;
      cRam0141beec = '\x01';
    }
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    bVar3 = __this->sorted;
    *(UnityEngine_Transform **)(puVar8 + -0x80) = unaff_r10;
    unaff_r8 = __this;
    if (bVar3 == false) {
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (UnityEngine_Transform *)0x0;
        *(undefined1 **)(puVar8 + -0x88) = puVar8 + -0x6c;
        *(undefined1 **)(puVar8 + -0x84) = puVar8 + -0x68;
        *(undefined1 **)(puVar8 + -0x8c) = puVar8 + -0x5c;
        *(undefined1 **)(puVar8 + -0x90) = puVar8 + -0x60;
        *(undefined **)(puVar8 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)(puVar8 + -0x74) = 0;
        for (unaff_r11 = (void *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r11 < iVar5; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
          __this_03 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r11,(void *)0x0);
          unaff_r4 = (UnityEngine_GameObject *)0x0;
          unaff_r8 = __this;
          if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
          unaff_r6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_03,(void *)0x0);
          pvVar6 = (void *)**(int **)(puVar8 + -0x7c);
          pvVar7 = extraout_r2_03;
          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
            pvVar6 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_04;
          }
          bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
          if ((bVar3) || (__this->hideInactive == false)) {
            UVar1 = UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)(puVar8 + -0x58),__this_03);
            fVar9 = __this->cellWidth;
            fVar11 = __this->cellHeight;
            if (__this->arrangement == 0) {
              iVar5 = *(int *)(puVar8 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)(puVar8 + -100);
              uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)(puVar8 + -0x60) = 0;
              *(undefined4 *)(puVar8 + -100) = 0;
              *(undefined4 *)(puVar8 + -0x5c) = 0;
              *(undefined4 *)(puVar8 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar12,CONCAT44(extraout_s3_00,fVar11),2,0x20);
              uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar12 = FloatVectorMult(uVar12,CONCAT44(UVar1.y,fVar9),2,0x20);
              UVar1.z = (float)uVar2;
              UVar1.x = (float)(int)uVar12;
              UVar1.y = (float)(int)((ulonglong)uVar12 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (UVar1,(float)((ulonglong)uVar2 >> 0x20),*(float *)(puVar8 + -0x50),z_00,
                         unaff_r6);
              uVar4 = extraout_s0_02;
              uVar10 = extraout_s1_02;
              fVar9 = extraout_s2_02;
            }
            else {
              iVar5 = *(int *)(puVar8 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)(puVar8 + -0x70);
              *(undefined4 *)(puVar8 + -0x6c) = 0;
              uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)(puVar8 + -0x70) = 0;
              *(undefined4 *)(puVar8 + -0x68) = 0;
              *(undefined4 *)(puVar8 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar12,CONCAT44(extraout_s3_00,fVar11),2,0x20);
              uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar12 = FloatVectorMult(uVar12,CONCAT44(UVar1.y,fVar9),2,0x20);
              __this_00.z = (float)uVar2;
              __this_00.x = (float)(int)uVar12;
              __this_00.y = (float)(int)((ulonglong)uVar12 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (__this_00,(float)((ulonglong)uVar2 >> 0x20),*(float *)(puVar8 + -0x50),z_00
                         ,unaff_r6);
              uVar4 = extraout_s0_01;
              uVar10 = extraout_s1_01;
              fVar9 = extraout_s2_01;
            }
            pvVar7 = unaff_r6->klass;
            *(undefined4 *)(puVar8 + -0x94) = 0;
            value.y = (float)uVar10;
            value.x = (float)uVar4;
            value.z = fVar9;
            UnityEngine.Transform::set_localPosition(__this_03,value,pvVar7);
            __this = *(UIGrid **)(puVar8 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(__this->maxPerLine < 1 || iVar5 < __this->maxPerLine)) {
              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
              iVar5 = 0;
            }
            unaff_r10 = *(UnityEngine_Transform **)(puVar8 + -0x80);
            *(int *)(puVar8 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (UIDraggablePanel *)
                    NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c4);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        unaff_r4 = (UnityEngine_GameObject *)0x0;
        unaff_r8 = __this;
        if (__this_04 != (UIDraggablePanel *)0x0) {
          UIDraggablePanel::UpdateScrollbars(__this_04,true,method_00);
          return;
        }
      }
    }
    else {
      unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(void **)PTR_DAT_0127c76c);
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        *(undefined **)(puVar8 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (UnityEngine_GameObject *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r4 < iVar5; unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1))
        {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r4,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Implicit
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0);
          if (bVar3) {
            if (__this->hideInactive != false) {
              if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r5,(void *)0x0);
              pvVar6 = (void *)**(int **)(puVar8 + -0x74);
              pvVar7 = extraout_r2;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_00;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
              if (!bVar3) goto LAB_00036c3c;
            }
            if (unaff_r11 == (void *)0x0) goto LAB_00037070;
            func_0x00e97d5c(puVar8 + -0x28,0x16,unaff_r11);
            (*(code *)**(undefined4 **)(puVar8 + -0x24))(*(undefined4 *)(puVar8 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(UnityEngine_Transform **)PTR_DAT_0127c81c;
        unaff_r4 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,(void *)0x0,unaff_r5,*(void **)PTR_DAT_0127c64c);
        if (unaff_r11 != (void *)0x0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(void **)PTR_DAT_0127c764);
          *(void **)(puVar8 + -0x7c) = unaff_r11;
          func_0x00e97d5c(puVar8 + -0x28,0x14,unaff_r11);
          iVar5 = (*(code *)**(undefined4 **)(puVar8 + -0x24))(*(undefined4 *)(puVar8 + -0x28));
          *(int *)(puVar8 + -0x80) = iVar5;
          if (0 < iVar5) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            *(undefined1 **)(puVar8 + -0x88) = puVar8 + -0x48;
            *(undefined1 **)(puVar8 + -0x84) = puVar8 + -0x44;
            *(undefined1 **)(puVar8 + -0x8c) = puVar8 + -0x38;
            *(undefined1 **)(puVar8 + -0x90) = puVar8 + -0x3c;
            unaff_r11 = (void *)0x0;
            unaff_r6 = (UnityEngine_GameObject *)0x0;
            do {
              func_0x00e97d5c(puVar8 + -0x28,0x1f,*(undefined4 *)(puVar8 + -0x7c));
              unaff_r10 = (UnityEngine_Transform *)
                          (*(code *)**(undefined4 **)(puVar8 + -0x24))
                                    (*(undefined4 *)(puVar8 + -0x28),unaff_r6);
              unaff_r8 = __this;
              if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r4 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r10,(void *)0x0);
              pvVar6 = (void *)**(int **)(puVar8 + -0x74);
              pvVar7 = extraout_r2_01;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_02;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r4,pvVar7);
              if ((bVar3) || (__this->hideInactive == false)) {
                UVar1 = UnityEngine.Transform::get_localPosition
                                  ((UnityEngine_Transform *)(puVar8 + -0x34),unaff_r10);
                fVar9 = __this->cellWidth;
                fVar11 = __this->cellHeight;
                if (__this->arrangement == 0) {
                  unaff_r4 = (UnityEngine_GameObject *)(puVar8 + -0x40);
                  uVar12 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)(puVar8 + -0x3c) = 0;
                  *(undefined4 *)(puVar8 + -0x40) = 0;
                  *(undefined4 *)(puVar8 + -0x38) = 0;
                  *(undefined4 *)(puVar8 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar12,CONCAT44(extraout_s3,fVar11),2,0x20);
                  uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar12 = FloatVectorMult(uVar12,CONCAT44(UVar1.y,fVar9),2,0x20);
                  __this_01.z = (float)uVar2;
                  __this_01.x = (float)(int)uVar12;
                  __this_01.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_01,(float)((ulonglong)uVar2 >> 0x20),*(float *)(puVar8 + -0x2c),
                             z,unaff_r4);
                  uVar4 = extraout_s0_00;
                  uVar10 = extraout_s1_00;
                  fVar9 = extraout_s2_00;
                }
                else {
                  unaff_r4 = (UnityEngine_GameObject *)(puVar8 + -0x4c);
                  uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)(puVar8 + -0x48) = 0;
                  *(undefined4 *)(puVar8 + -0x4c) = 0;
                  *(undefined4 *)(puVar8 + -0x44) = 0;
                  *(undefined4 *)(puVar8 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar12,CONCAT44(extraout_s3,fVar11),2,0x20);
                  uVar12 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar12 = FloatVectorMult(uVar12,CONCAT44(UVar1.y,fVar9),2,0x20);
                  __this_02.z = (float)uVar2;
                  __this_02.x = (float)(int)uVar12;
                  __this_02.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_02,(float)((ulonglong)uVar2 >> 0x20),*(float *)(puVar8 + -0x2c),
                             z,unaff_r4);
                  uVar4 = extraout_s0;
                  uVar10 = extraout_s1;
                  fVar9 = extraout_s2;
                }
                pvVar7 = unaff_r4->klass;
                *(undefined4 *)(puVar8 + -0x94) = 0;
                value_00.y = (float)uVar10;
                value_00.x = (float)uVar4;
                value_00.z = fVar9;
                UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar7);
                __this = *(UIGrid **)(puVar8 + -0x78);
                unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                if (!((int)unaff_r5 < __this->maxPerLine || __this->maxPerLine < 1)) {
                  unaff_r11 = (void *)((int)unaff_r11 + 1);
                  unaff_r5 = (UnityEngine_Transform *)0x0;
                }
              }
              unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
            } while ((int)unaff_r6 < *(int *)(puVar8 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    __this = (UIGrid *)func_0x00e899f0();
    if (__this->repositionNow == false) {
      return;
    }
    __this->repositionNow = false;
    puVar8 = puVar8 + -0x94;
  } while( true );
}



// void UIGrid__Reposition (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x32b04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Reposition(UIGrid *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UnityEngine_GameObject *go;
  UIDraggablePanel *__this_04;
  void *pvVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined4 unaff_lr;
  float fVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 uVar11;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UIGrid **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(UIGrid **)((int)register0x00000054 + -0x78) = __this;
    unaff_r4 = (UnityEngine_GameObject *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar4 = func_0x00e8e7f8(0x4e,method);
      *(undefined4 *)PTR_DAT_0127c78c = uVar4;
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar4;
      uVar4 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar4;
      uVar4 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar4;
      uVar4 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar4;
      uVar4 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar4;
      uVar4 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar4;
      cRam0141beec = '\x01';
    }
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    bVar3 = __this->sorted;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x80) = unaff_r10;
    unaff_r8 = __this;
    if (bVar3 == false) {
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (UnityEngine_Transform *)0x0;
        *(undefined1 **)((int)register0x00000054 + -0x88) =
             (undefined1 *)((int)register0x00000054 + -0x6c);
        *(undefined1 **)((int)register0x00000054 + -0x84) =
             (undefined1 *)((int)register0x00000054 + -0x68);
        *(undefined1 **)((int)register0x00000054 + -0x8c) =
             (undefined1 *)((int)register0x00000054 + -0x5c);
        *(undefined1 **)((int)register0x00000054 + -0x90) =
             (undefined1 *)((int)register0x00000054 + -0x60);
        *(undefined **)((int)register0x00000054 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        for (unaff_r11 = (void *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r11 < iVar5; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
          __this_03 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r11,(void *)0x0);
          unaff_r4 = (UnityEngine_GameObject *)0x0;
          unaff_r8 = __this;
          if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
          unaff_r6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_03,(void *)0x0);
          pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x7c);
          pvVar7 = extraout_r2_03;
          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
            pvVar6 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_04;
          }
          bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
          if ((bVar3) || (__this->hideInactive == false)) {
            UVar1 = UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x58),__this_03)
            ;
            fVar8 = __this->cellWidth;
            fVar10 = __this->cellHeight;
            if (__this->arrangement == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)((int)register0x00000054 + -100);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
              *(undefined4 *)((int)register0x00000054 + -100) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_00,fVar10),2,0x20);
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
              UVar1.z = (float)uVar2;
              UVar1.x = (float)(int)uVar11;
              UVar1.y = (float)(int)((ulonglong)uVar11 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                         *(float *)((int)register0x00000054 + -0x50),z_00,unaff_r6);
              uVar4 = extraout_s0_02;
              uVar9 = extraout_s1_02;
              fVar8 = extraout_s2_02;
            }
            else {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x70);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_00,fVar10),2,0x20);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
              __this_00.z = (float)uVar2;
              __this_00.x = (float)(int)uVar11;
              __this_00.y = (float)(int)((ulonglong)uVar11 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                         *(float *)((int)register0x00000054 + -0x50),z_00,unaff_r6);
              uVar4 = extraout_s0_01;
              uVar9 = extraout_s1_01;
              fVar8 = extraout_s2_01;
            }
            pvVar7 = unaff_r6->klass;
            *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
            value.y = (float)uVar9;
            value.x = (float)uVar4;
            value.z = fVar8;
            UnityEngine.Transform::set_localPosition(__this_03,value,pvVar7);
            __this = *(UIGrid **)((int)register0x00000054 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(__this->maxPerLine < 1 || iVar5 < __this->maxPerLine)) {
              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
              iVar5 = 0;
            }
            unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x80);
            *(int *)((int)register0x00000054 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (UIDraggablePanel *)
                    NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c4);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        unaff_r4 = (UnityEngine_GameObject *)0x0;
        unaff_r8 = __this;
        if (__this_04 != (UIDraggablePanel *)0x0) {
          UIDraggablePanel::UpdateScrollbars(__this_04,true,method_00);
          return;
        }
      }
    }
    else {
      unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(void **)PTR_DAT_0127c76c);
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        *(undefined **)((int)register0x00000054 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (UnityEngine_GameObject *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r4 < iVar5; unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1))
        {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r4,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Implicit
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0);
          if (bVar3) {
            if (__this->hideInactive != false) {
              if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r5,(void *)0x0);
              pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x74);
              pvVar7 = extraout_r2;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_00;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
              if (!bVar3) goto LAB_00036c3c;
            }
            if (unaff_r11 == (void *)0x0) goto LAB_00037070;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x16,unaff_r11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(UnityEngine_Transform **)PTR_DAT_0127c81c;
        unaff_r4 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,(void *)0x0,unaff_r5,*(void **)PTR_DAT_0127c64c);
        if (unaff_r11 != (void *)0x0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(void **)PTR_DAT_0127c764);
          *(void **)((int)register0x00000054 + -0x7c) = unaff_r11;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,unaff_r11);
          iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          *(int *)((int)register0x00000054 + -0x80) = iVar5;
          if (0 < iVar5) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            *(undefined1 **)((int)register0x00000054 + -0x88) =
                 (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined1 **)((int)register0x00000054 + -0x84) =
                 (undefined1 *)((int)register0x00000054 + -0x44);
            *(undefined1 **)((int)register0x00000054 + -0x8c) =
                 (undefined1 *)((int)register0x00000054 + -0x38);
            *(undefined1 **)((int)register0x00000054 + -0x90) =
                 (undefined1 *)((int)register0x00000054 + -0x3c);
            unaff_r11 = (void *)0x0;
            unaff_r6 = (UnityEngine_GameObject *)0x0;
            do {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f,
                              *(undefined4 *)((int)register0x00000054 + -0x7c));
              unaff_r10 = (UnityEngine_Transform *)
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                    (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
              unaff_r8 = __this;
              if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r4 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r10,(void *)0x0);
              pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x74);
              pvVar7 = extraout_r2_01;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_02;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r4,pvVar7);
              if ((bVar3) || (__this->hideInactive == false)) {
                UVar1 = UnityEngine.Transform::get_localPosition
                                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x34),
                                   unaff_r10);
                fVar8 = __this->cellWidth;
                fVar10 = __this->cellHeight;
                if (__this->arrangement == 0) {
                  unaff_r4 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x40);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3,fVar10),2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
                  __this_01.z = (float)uVar2;
                  __this_01.x = (float)(int)uVar11;
                  __this_01.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                             *(float *)((int)register0x00000054 + -0x2c),z,unaff_r4);
                  uVar4 = extraout_s0_00;
                  uVar9 = extraout_s1_00;
                  fVar8 = extraout_s2_00;
                }
                else {
                  unaff_r4 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x4c);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3,fVar10),2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
                  __this_02.z = (float)uVar2;
                  __this_02.x = (float)(int)uVar11;
                  __this_02.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                             *(float *)((int)register0x00000054 + -0x2c),z,unaff_r4);
                  uVar4 = extraout_s0;
                  uVar9 = extraout_s1;
                  fVar8 = extraout_s2;
                }
                pvVar7 = unaff_r4->klass;
                *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                value_00.y = (float)uVar9;
                value_00.x = (float)uVar4;
                value_00.z = fVar8;
                UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar7);
                __this = *(UIGrid **)((int)register0x00000054 + -0x78);
                unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                if (!((int)unaff_r5 < __this->maxPerLine || __this->maxPerLine < 1)) {
                  unaff_r11 = (void *)((int)unaff_r11 + 1);
                  unaff_r5 = (UnityEngine_Transform *)0x0;
                }
              }
              unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
            } while ((int)unaff_r6 < *(int *)((int)register0x00000054 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    __this = (UIGrid *)func_0x00e899f0();
    if (__this->repositionNow == false) {
      return;
    }
    method = (void *)0x0;
    __this->repositionNow = false;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x94);
  } while( true );
}



// void UIGrid__Update (UIGrid_o* __this, const MethodInfo* method);
// RVA 0x33074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGrid::Update(UIGrid *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Transform *__this_03;
  UnityEngine_GameObject *go;
  UIDraggablePanel *__this_04;
  void *pvVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_00;
  UnityEngine_GameObject *unaff_r4;
  UnityEngine_Transform *unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *unaff_r7;
  UIGrid *unaff_r8;
  UnityEngine_Transform *unaff_r10;
  void *unaff_r11;
  undefined4 unaff_lr;
  float fVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float z;
  float z_00;
  undefined8 uVar11;
  
  do {
    if (__this->repositionNow == false) {
      return;
    }
    __this->repositionNow = false;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(UnityEngine_GameObject **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(void **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UIGrid **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(UIGrid **)((int)register0x00000054 + -0x78) = __this;
    unaff_r4 = (UnityEngine_GameObject *)0x141beec;
    if (cRam0141beec == '\0') {
      uVar4 = func_0x00e8e7f8(0x4e);
      *(undefined4 *)PTR_DAT_0127c78c = uVar4;
      uVar4 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
      uVar4 = func_0x00e8e7f8(0x4f);
      *(undefined4 *)PTR_DAT_0127c654 = uVar4;
      uVar4 = func_0x00e8e864(0x80000075);
      *(undefined4 *)PTR_DAT_0127c76c = uVar4;
      uVar4 = func_0x00e8e864(0x76);
      *(undefined4 *)PTR_DAT_0127c81c = uVar4;
      uVar4 = func_0x00e8e864(0x80000077);
      *(undefined4 *)PTR_DAT_0127c64c = uVar4;
      uVar4 = func_0x00e8e864(0x80000078);
      *(undefined4 *)PTR_DAT_0127c764 = uVar4;
      uVar4 = func_0x00e8e864(0x80000064);
      *(undefined4 *)PTR_DAT_0127c7c4 = uVar4;
      cRam0141beec = '\x01';
    }
    if (__this->mStarted == false) {
      __this->repositionNow = true;
      return;
    }
    unaff_r10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    bVar3 = __this->sorted;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x80) = unaff_r10;
    unaff_r8 = __this;
    if (bVar3 == false) {
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (UnityEngine_Transform *)0x0;
        *(undefined1 **)((int)register0x00000054 + -0x88) =
             (undefined1 *)((int)register0x00000054 + -0x6c);
        *(undefined1 **)((int)register0x00000054 + -0x84) =
             (undefined1 *)((int)register0x00000054 + -0x68);
        *(undefined1 **)((int)register0x00000054 + -0x8c) =
             (undefined1 *)((int)register0x00000054 + -0x5c);
        *(undefined1 **)((int)register0x00000054 + -0x90) =
             (undefined1 *)((int)register0x00000054 + -0x60);
        *(undefined **)((int)register0x00000054 + -0x7c) = PTR_DAT_0127c7d4;
        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
        for (unaff_r11 = (void *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r11 < iVar5; unaff_r11 = (void *)((int)unaff_r11 + 1)) {
          __this_03 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r11,(void *)0x0);
          unaff_r4 = (UnityEngine_GameObject *)0x0;
          unaff_r8 = __this;
          if (__this_03 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
          unaff_r6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_03,(void *)0x0);
          pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x7c);
          pvVar7 = extraout_r2_03;
          if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
            pvVar6 = (void *)func_0x00e97f1c();
            pvVar7 = extraout_r2_04;
          }
          bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
          if ((bVar3) || (__this->hideInactive == false)) {
            UVar1 = UnityEngine.Transform::get_localPosition
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x58),__this_03)
            ;
            fVar8 = __this->cellWidth;
            fVar10 = __this->cellHeight;
            if (__this->arrangement == 0) {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)((int)register0x00000054 + -100);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
              *(undefined4 *)((int)register0x00000054 + -100) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_00,fVar10),2,0x20);
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
              UVar1.z = (float)uVar2;
              UVar1.x = (float)(int)uVar11;
              UVar1.y = (float)(int)((ulonglong)uVar11 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (UVar1,(float)((ulonglong)uVar2 >> 0x20),
                         *(float *)((int)register0x00000054 + -0x50),z_00,unaff_r6);
              uVar4 = extraout_s0_02;
              uVar9 = extraout_s1_02;
              fVar8 = extraout_s2_02;
            }
            else {
              iVar5 = *(int *)((int)register0x00000054 + -0x74);
              unaff_r6 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x70);
              *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
              uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
              *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
              uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3_00,fVar10),2,0x20);
              uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
              uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
              __this_00.z = (float)uVar2;
              __this_00.x = (float)(int)uVar11;
              __this_00.y = (float)(int)((ulonglong)uVar11 >> 0x20);
              UnityEngine.Vector3::_ctor
                        (__this_00,(float)((ulonglong)uVar2 >> 0x20),
                         *(float *)((int)register0x00000054 + -0x50),z_00,unaff_r6);
              uVar4 = extraout_s0_01;
              uVar9 = extraout_s1_01;
              fVar8 = extraout_s2_01;
            }
            pvVar7 = unaff_r6->klass;
            *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
            value.y = (float)uVar9;
            value.x = (float)uVar4;
            value.z = fVar8;
            UnityEngine.Transform::set_localPosition(__this_03,value,pvVar7);
            __this = *(UIGrid **)((int)register0x00000054 + -0x78);
            iVar5 = iVar5 + 1;
            if (!(__this->maxPerLine < 1 || iVar5 < __this->maxPerLine)) {
              unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
              iVar5 = 0;
            }
            unaff_r10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x80);
            *(int *)((int)register0x00000054 + -0x74) = iVar5;
          }
        }
LAB_0003700a:
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_04 = (UIDraggablePanel *)
                    NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7c4);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_04,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        unaff_r4 = (UnityEngine_GameObject *)0x0;
        unaff_r8 = __this;
        if (__this_04 != (UIDraggablePanel *)0x0) {
          UIDraggablePanel::UpdateScrollbars(__this_04,true,method_00);
          return;
        }
      }
    }
    else {
      unaff_r11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
      System.Collections.Generic.List<Cookie>::_ctor(unaff_r11,*(void **)PTR_DAT_0127c76c);
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        *(undefined **)((int)register0x00000054 + -0x74) = PTR_DAT_0127c7d4;
        for (unaff_r4 = (UnityEngine_GameObject *)0x0;
            iVar5 = UnityEngine.Transform::get_childCount(unaff_r10,(void *)0x0),
            (int)unaff_r4 < iVar5; unaff_r4 = (UnityEngine_GameObject *)((int)&unaff_r4->klass + 1))
        {
          unaff_r5 = UnityEngine.Transform::GetChild(unaff_r10,(int)unaff_r4,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Implicit
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5,(void *)0x0);
          if (bVar3) {
            if (__this->hideInactive != false) {
              if (unaff_r5 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r6 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r5,(void *)0x0);
              pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x74);
              pvVar7 = extraout_r2;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_00;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r6,pvVar7);
              if (!bVar3) goto LAB_00036c3c;
            }
            if (unaff_r11 == (void *)0x0) goto LAB_00037070;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x16,unaff_r11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r5);
          }
LAB_00036c3c:
        }
        unaff_r5 = *(UnityEngine_Transform **)PTR_DAT_0127c81c;
        unaff_r4 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c654);
        System.Comparison<Graphic>::_ctor(unaff_r4,(void *)0x0,unaff_r5,*(void **)PTR_DAT_0127c64c);
        if (unaff_r11 != (void *)0x0) {
          System.Collections.Generic.List<Graphic>::Sort
                    (unaff_r11,unaff_r4,*(void **)PTR_DAT_0127c764);
          *(void **)((int)register0x00000054 + -0x7c) = unaff_r11;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,unaff_r11);
          iVar5 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                            (*(undefined4 *)((int)register0x00000054 + -0x28));
          *(int *)((int)register0x00000054 + -0x80) = iVar5;
          if (0 < iVar5) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            *(undefined1 **)((int)register0x00000054 + -0x88) =
                 (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined1 **)((int)register0x00000054 + -0x84) =
                 (undefined1 *)((int)register0x00000054 + -0x44);
            *(undefined1 **)((int)register0x00000054 + -0x8c) =
                 (undefined1 *)((int)register0x00000054 + -0x38);
            *(undefined1 **)((int)register0x00000054 + -0x90) =
                 (undefined1 *)((int)register0x00000054 + -0x3c);
            unaff_r11 = (void *)0x0;
            unaff_r6 = (UnityEngine_GameObject *)0x0;
            do {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1f,
                              *(undefined4 *)((int)register0x00000054 + -0x7c));
              unaff_r10 = (UnityEngine_Transform *)
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                    (*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6);
              unaff_r8 = __this;
              if (unaff_r10 == (UnityEngine_Transform *)0x0) goto LAB_00037070;
              unaff_r4 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)unaff_r10,(void *)0x0);
              pvVar6 = (void *)**(int **)((int)register0x00000054 + -0x74);
              pvVar7 = extraout_r2_01;
              if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0))
              {
                pvVar6 = (void *)func_0x00e97f1c();
                pvVar7 = extraout_r2_02;
              }
              bVar3 = NGUITools::GetActive(pvVar6,unaff_r4,pvVar7);
              if ((bVar3) || (__this->hideInactive == false)) {
                UVar1 = UnityEngine.Transform::get_localPosition
                                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x34),
                                   unaff_r10);
                fVar8 = __this->cellWidth;
                fVar10 = __this->cellHeight;
                if (__this->arrangement == 0) {
                  unaff_r4 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x40);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x38) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3,fVar10),2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
                  __this_01.z = (float)uVar2;
                  __this_01.x = (float)(int)uVar11;
                  __this_01.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_01,(float)((ulonglong)uVar2 >> 0x20),
                             *(float *)((int)register0x00000054 + -0x2c),z,unaff_r4);
                  uVar4 = extraout_s0_00;
                  uVar9 = extraout_s1_00;
                  fVar8 = extraout_s2_00;
                }
                else {
                  unaff_r4 = (UnityEngine_GameObject *)((int)register0x00000054 + -0x4c);
                  uVar11 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                  uVar2 = FloatVectorMult(uVar11,CONCAT44(extraout_s3,fVar10),2,0x20);
                  uVar11 = FixedToFP(CONCAT44(unaff_r11,unaff_r11),0,0,0,0x20);
                  uVar11 = FloatVectorMult(uVar11,CONCAT44(UVar1.y,fVar8),2,0x20);
                  __this_02.z = (float)uVar2;
                  __this_02.x = (float)(int)uVar11;
                  __this_02.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                  UnityEngine.Vector3::_ctor
                            (__this_02,(float)((ulonglong)uVar2 >> 0x20),
                             *(float *)((int)register0x00000054 + -0x2c),z,unaff_r4);
                  uVar4 = extraout_s0;
                  uVar9 = extraout_s1;
                  fVar8 = extraout_s2;
                }
                pvVar7 = unaff_r4->klass;
                *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
                value_00.y = (float)uVar9;
                value_00.x = (float)uVar4;
                value_00.z = fVar8;
                UnityEngine.Transform::set_localPosition(unaff_r10,value_00,pvVar7);
                __this = *(UIGrid **)((int)register0x00000054 + -0x78);
                unaff_r5 = (UnityEngine_Transform *)((int)&unaff_r5->klass + 1);
                if (!((int)unaff_r5 < __this->maxPerLine || __this->maxPerLine < 1)) {
                  unaff_r11 = (void *)((int)unaff_r11 + 1);
                  unaff_r5 = (UnityEngine_Transform *)0x0;
                }
              }
              unaff_r6 = (UnityEngine_GameObject *)((int)&unaff_r6->klass + 1);
            } while ((int)unaff_r6 < *(int *)((int)register0x00000054 + -0x80));
          }
          goto LAB_0003700a;
        }
      }
    }
LAB_00037070:
    unaff_lr = 0x37075;
    __this = (UIGrid *)func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x94);
  } while( true );
}



// int32_t UIGrid__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x33088

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIGrid::SortByName(void *__this,UnityEngine_Transform *a,UnityEngine_Transform *b,void *method)

{
  undefined4 uVar1;
  System_String *pSVar2;
  System_String *pSVar3;
  int iVar4;
  System_Globalization_CultureInfo *pSVar5;
  int iVar6;
  System_ArgumentOutOfRangeException *__this_00;
  System_ArgumentNullException *pSVar7;
  void *pvVar8;
  int *args;
  System_ArgumentException *__this_01;
  void *val1;
  void *__this_02;
  void *__this_03;
  ushort *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  System_String *strA;
  int extraout_r1_02;
  void *method_00;
  void *method_01;
  ushort *puVar10;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  System_ArgumentNullException *extraout_r2_01;
  System_String *strB;
  int extraout_r2_02;
  ushort *puVar11;
  bool ignoreCase;
  int extraout_r3;
  undefined4 extraout_r3_00;
  int extraout_r3_01;
  undefined4 extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  int val1_00;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r8;
  int iVar14;
  int in_stack_ffffff18;
  void *in_stack_ffffff1c;
  int in_stack_ffffff20;
  void *in_stack_ffffff24;
  undefined1 auStack_d8 [4];
  int iStack_d4;
  System_ArgumentNullException *pSStack_cc;
  int iStack_c8;
  uint uStack_c4;
  UnityEngine_Transform ***pppUStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  uint uStack_b4;
  int iStack_b0;
  undefined4 *puStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  System_ArgumentNullException *pSStack_98;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  UnityEngine_Transform **ppUStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  UnityEngine_Transform *pUStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  System_String *pSStack_34;
  System_String *pSStack_30;
  undefined4 uStack_2c;
  UnityEngine_Transform UStack_28;
  
  if (cRam0141bee8 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    cRam0141bee8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  pSVar2 = (System_String *)0x0;
  if ((a == (UnityEngine_Transform *)0x0) ||
     (pSVar2 = UnityEngine.Object::get_name((UnityEngine_Object *)a,(void *)0x0),
     b == (UnityEngine_Transform *)0x0)) {
    uVar1 = func_0x00e899f0();
    UStack_28.m_UnityRuntimeReferenceData.cachedPtr = UIImageButton::_ctor + 1;
    UStack_28.klass = b;
    UStack_28.monitor = pSVar2;
    UStack_28.m_UnityRuntimeReferenceData.instanceID = (int)register0x00000054 + -8;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (*pcRam014249f4)(uVar1);
    return iVar4;
  }
  pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)b,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam01424f78 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x59c,pSVar2,pSVar3,0);
    *(int *)PTR_DAT_0127fa6c = iVar4;
    cRam01424f78 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar5 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&UStack_28.m_UnityRuntimeReferenceData.cachedPtr,0xb);
    iVar4 = (*(code *)*unaff_r8)(UStack_28.m_UnityRuntimeReferenceData.cachedPtr);
    if (iVar4 != 0) {
      func_0x00e97d5c(&UStack_28.m_UnityRuntimeReferenceData.cachedPtr,6);
      iVar4 = (*(code *)*unaff_r8)(UStack_28.m_UnityRuntimeReferenceData.cachedPtr,pSVar2,pSVar3,0);
      return iVar4;
    }
  }
  func_0x00e899f0();
  UStack_28.monitor = System.String::Compare + 1;
  uStack_2c = 0x1424f78;
  pSStack_34 = pSVar3;
  pSStack_30 = pSVar2;
  UStack_28.klass = (void *)((int)register0x00000054 + -8);
  if (cRam01424f7c == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127fa6c;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x59c);
    *(int *)PTR_DAT_0127fa6c = iVar4;
    cRam01424f7c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar5 != (System_Globalization_CultureInfo *)0x0) {
    func_0x00e97d5c(&uStack_40,0xb);
    iVar4 = (*(code *)*puStack_3c)(uStack_40);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_40,6);
      puStack_44 = puStack_3c;
      iVar4 = (*(code *)*puStack_3c)(uStack_40,extraout_r1,extraout_r2,extraout_r3);
      return iVar4;
    }
  }
  func_0x00e899f0();
  uStack_48 = 0x52c99f;
  iStack_60 = extraout_r3;
  pUStack_4c = &UStack_28;
  if (cRam01424f80 == '\0') {
    uVar1 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar1;
    cRam01424f80 = '\x01';
  }
  if (puStack_44 == (undefined4 *)0x0) {
    pSVar7 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar7,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar7);
  }
  else {
    func_0x00e97d5c(&iStack_68,0xb,puStack_44);
    iVar4 = (*(code *)*puStack_64)(iStack_68);
    if (iVar4 != 0) {
      func_0x00e97d5c(&iStack_68,6);
      puStack_6c = puStack_64;
      iVar4 = (*(code *)*puStack_64)(iStack_68,extraout_r1_00,extraout_r2_00,extraout_r3_00);
      return iVar4;
    }
  }
  func_0x00e899f0();
  uStack_70 = 0x52ca5d;
  puVar12 = (undefined4 *)0x1424f84;
  iVar4 = 0x1424f80;
  ppUStack_74 = &pUStack_4c;
  if (cRam01424f84 == '\0') {
    uVar1 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar1;
    uVar1 = func_0x00e8f1d0(0x11b6);
    *(undefined4 *)PTR_DAT_01284220 = uVar1;
    cRam01424f84 = '\x01';
    iVar4 = iStack_60;
  }
  puVar13 = puStack_6c;
  if (iStack_60 == 0) {
LAB_0052cba6:
    puVar13 = puVar12;
    pSVar7 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(pSVar7,*(System_String **)PTR_DAT_01284220,(void *)0x0);
    func_0x0051eca8(pSVar7);
  }
  else {
    if (extraout_r1_01 == 0) {
LAB_0052cb82:
      func_0x00e899f0();
LAB_0052cb86:
      __this_00 = (System_ArgumentOutOfRangeException *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
      System.ArgumentOutOfRangeException::_ctor(__this_00,(void *)0x0);
      func_0x0051eca8(__this_00);
      goto LAB_0052cba6;
    }
    if (*(int *)(extraout_r1_01 + 8) < (int)extraout_r2_01) goto LAB_0052cb86;
    if (extraout_r3_01 == 0) goto LAB_0052cb82;
    iVar14 = *(int *)(extraout_r3_01 + 8);
    iVar4 = iStack_68;
    puVar12 = puStack_6c;
    if ((iStack_68 < 0) ||
       (0x7fffffff < puStack_6c ||
        (iVar14 < (int)puStack_6c || (System_ArgumentNullException *)0x7fffffff < extraout_r2_01)))
    goto LAB_0052cb86;
    if (iStack_68 == 0) {
      return 0;
    }
    iStack_a4 = extraout_r3_01;
    iStack_a0 = extraout_r1_01;
    iStack_9c = *(int *)(extraout_r1_01 + 8);
    pSStack_98 = extraout_r2_01;
    func_0x00e97d5c(&uStack_94,0xb);
    iVar6 = (*(code *)*puStack_90)(uStack_94);
    pSVar7 = extraout_r2_01;
    if (iVar6 != 0) {
      iVar14 = iVar14 - (int)puStack_6c;
      iVar4 = iStack_9c - (int)pSStack_98;
      func_0x00e97d5c(&uStack_94,7);
      iStack_b0 = iVar14;
      if (iStack_68 <= iVar14) {
        iStack_b0 = iStack_68;
      }
      iStack_b8 = iStack_a4;
      uStack_b4 = (uint)puStack_6c;
      puStack_ac = puStack_64;
      puStack_a8 = puStack_90;
      if (iVar4 < iStack_68) {
        iStack_68 = iVar4;
      }
      iVar4 = (*(code *)*puStack_90)(uStack_94,iStack_a0,pSStack_98,iStack_68);
      return iVar4;
    }
  }
  func_0x00e899f0();
  uStack_bc = 0x52cbdb;
  iStack_d4 = extraout_r1_01;
  pSStack_cc = pSVar7;
  iStack_c8 = iVar4;
  uStack_c4 = (uint)puVar13;
  pppUStack_c0 = &ppUStack_74;
  if (cRam01424f88 == '\0') {
    uVar1 = func_0x00e8e7f8(0x59c);
    *(undefined4 *)PTR_DAT_0127fa6c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    uVar1 = func_0x00e8e7f8(0x92e);
    *(undefined4 *)PTR_DAT_0128412c = uVar1;
    uVar1 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11c4);
    *(undefined4 *)PTR_DAT_01284258 = uVar1;
    uVar1 = func_0x00e8f1d0(0x11c5);
    cRam01424f88 = '\x01';
    *(undefined4 *)PTR_DAT_0128425c = uVar1;
  }
  switch(extraout_r3_02) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    break;
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
    goto code_r0x0052cd80;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
    break;
  case 3:
    if (((*(byte *)(*(int *)PTR_DAT_0127fa6c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127fa6c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Globalization.CultureInfo::get_InvariantCulture((void *)0x0,(void *)0x0);
code_r0x0052cd80:
    pvVar8 = *(void **)PTR_DAT_0127c380;
    if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
      pvVar8 = (void *)func_0x00e97f1c();
    }
    ignoreCase = true;
    goto code_r0x0052cdac;
  case 4:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::CompareOrdinalUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar4;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar4 = System.String::CompareOrdinalCaseInsensitiveUnchecked
                      ((void *)0x7fffffff,strA,0,0x7fffffff,strB,0,0x7fffffff,in_stack_ffffff24);
    return iVar4;
  default:
    uVar1 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar1);
    args = (int *)func_0x00e860a0(uVar1,1);
    puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0128412c,auStack_d8);
    pvVar8 = extraout_r3_03;
    if (args == (int *)0x0) {
      func_0x00e899f0();
      pvVar8 = extraout_r3_04;
    }
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar8 = extraout_r3_05;
    }
    if (puVar12 != (undefined4 *)0x0) {
      iVar4 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar12);
      pvVar8 = extraout_r3_06;
      if (iVar4 == 0) goto LAB_0052ced6;
    }
    args[4] = (int)puVar12;
    pSVar2 = Locale::GetText(PTR_DAT_01284258,*(System_String **)PTR_DAT_01284258,args,pvVar8);
    __this_01 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor
              (__this_01,pSVar2,*(System_String **)PTR_DAT_0128425c,(void *)0x0);
    func_0x0051eca8(__this_01);
LAB_0052ced6:
    func_0x00e89c8c();
    func_0x0051eca8();
    if (extraout_r1_02 == 0) {
      iVar4 = 0;
      if (in_stack_ffffff18 != 0) {
        iVar4 = -1;
      }
    }
    else if (in_stack_ffffff18 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
      pvVar8 = in_stack_ffffff1c;
      val1 = (void *)System.Math::Min((void *)0x0,val1_00,
                                      *(int *)(extraout_r1_02 + 8) - extraout_r2_02,(void *)0x0);
      __this_02 = (void *)System.Math::Min((void *)0x0,in_stack_ffffff20,
                                           *(int *)(in_stack_ffffff18 + 8) - (int)in_stack_ffffff1c,
                                           (void *)0x0);
      if (val1 != __this_02 || extraout_r1_02 != in_stack_ffffff18) {
        __this_03 = (void *)FUN_00e73f58(__this_02,method_00);
        iVar4 = FUN_00e73f58(__this_03,method_01);
        iVar14 = System.Math::Min((void *)0x0,(int)val1,(int)__this_02,(void *)0x0);
        puVar10 = (ushort *)(extraout_r1_02 + extraout_r2_02 * 2 + (int)__this_03);
        puVar9 = puVar10 + iVar14;
        if (puVar10 < puVar9) {
          puVar11 = (ushort *)(in_stack_ffffff18 + (int)pvVar8 * 2 + iVar4);
          do {
            if ((uint)*puVar10 != (uint)*puVar11) {
              return (uint)*puVar10 - (uint)*puVar11;
            }
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          } while (puVar10 < puVar9);
        }
        iVar4 = (int)val1 - (int)__this_02;
      }
    }
    return iVar4;
  }
  pvVar8 = *(void **)PTR_DAT_0127c380;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
  }
  ignoreCase = false;
code_r0x0052cdac:
  iVar4 = System.String::Compare(pvVar8,strA,strB,ignoreCase,pSVar5,in_stack_ffffff1c);
  return iVar4;
}



