// UIGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
