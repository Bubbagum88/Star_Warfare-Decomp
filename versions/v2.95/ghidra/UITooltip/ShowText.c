// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__ShowText (Il2CppObject* __this, System_String_o* tooltipText, const MethodInfo* method);
// RVA 0x5b0b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::ShowText(void *__this,System_String *tooltipText,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *extraout_r0_01;
  UnityEngine_Transform *pUVar5;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar6;
  void *pvVar7;
  UnityEngine_Transform *extraout_r1;
  void *method_00;
  double *unaff_r4;
  int iVar8;
  UnityEngine_Transform *unaff_r5;
  float fVar9;
  UnityEngine_Transform *unaff_r6;
  undefined1 *unaff_r7;
  UnityEngine_Transform *unaff_r8;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float b;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  double unaff_d8;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined4 uVar11;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(float *)((int)register0x00000054 + -0xc) = (float)unaff_r5;
    *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
    if (cRam0141c3a0 == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127ccfc;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xc0);
      *(int *)PTR_DAT_0127ccfc = iVar6;
      cRam0141c3a0 = '\x01';
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar6 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    iVar6 = **(int **)(*(int *)PTR_DAT_0127ccfc + 0x50);
    if (iVar6 == 0) {
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0x5f12f;
      *(undefined1 **)((int)register0x00000054 + -0x18) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0x141c3a0;
      *(System_String **)((int)register0x00000054 + -0x20) = tooltipText;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar6);
      return;
    }
    iVar8 = *(int *)((int)register0x00000054 + -0x10);
    fVar9 = *(float *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(UnityEngine_Transform **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(float *)((int)register0x00000054 + -0x10) = fVar9;
    *(int *)((int)register0x00000054 + -0x14) = iVar8;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x20) = unaff_r8;
    unaff_r4 = (double *)((int)register0x00000054 + -0x50);
    *unaff_r4 = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d12;
    if (cRam0141c39c == '\0') {
      unaff_r4 = (double *)0x1;
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8e7f8(0x3b);
      cRam0141c39c = '\x01';
      *(undefined4 *)PTR_DAT_0127c758 = uVar4;
    }
    unaff_r6 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x14),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar3) {
LAB_0005eaa2:
      *(undefined4 *)(iVar6 + 0x28) = 0;
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar3 = System.String::IsNullOrEmpty((void *)0x0,tooltipText,(void *)0x0);
    if (bVar3) goto LAB_0005eaa2;
    *(undefined4 *)(iVar6 + 0x28) = 0x3f800000;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x14),(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Transform *)tooltipText;
    if (bVar3) {
      if (*(UILabel **)(iVar6 + 0x14) != (UILabel *)0x0) {
        UILabel::set_text(*(UILabel **)(iVar6 + 0x14),tooltipText,method_00);
        goto LAB_0005eae6;
      }
    }
    else {
LAB_0005eae6:
      if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      UnityEngine.Input::get_mousePosition
                ((undefined1 *)((int)register0x00000054 + -0x6c),(void *)0x0);
      uVar12 = *(undefined8 *)((int)register0x00000054 + -0x6c);
      *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)register0x00000054 + -100);
      *(undefined8 *)(iVar6 + 0x30) = uVar12;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x18),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if (*(UnityEngine_Component **)(iVar6 + 0x18) != (UnityEngine_Component *)0x0) {
          unaff_r8 = UnityEngine.Component::get_transform
                               (*(UnityEngine_Component **)(iVar6 + 0x18),(void *)0x0);
          if ((*(UnityEngine_Component **)(iVar6 + 0x14) != (UnityEngine_Component *)0x0) &&
             (unaff_r6 = UnityEngine.Component::get_transform
                                   (*(UnityEngine_Component **)(iVar6 + 0x14),(void *)0x0),
             unaff_r6 != (UnityEngine_Transform *)0x0)) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            UnityEngine.Transform::get_localPosition
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x78),unaff_r6);
            uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            unaff_d9 = CONCAT44(uVar4,*(undefined4 *)((int)register0x00000054 + -0x78));
            unaff_d8 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                        *(undefined4 *)((int)register0x00000054 + -0x74));
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)((int)register0x00000054 + -0x84),unaff_r6);
            if (*(int *)(iVar6 + 0x14) != 0) {
              uVar11 = *(undefined4 *)((int)register0x00000054 + -0x84);
              uVar10 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
              unaff_d11 = CONCAT44(uVar10,*(undefined4 *)((int)register0x00000054 + -0x80));
              func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,
                              (undefined1 *)((int)register0x00000054 + -0x58),0xc);
              UVar1 = (UnityEngine_Vector2)
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0x8c),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
              *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
              UVar2 = UnityEngine.Vector2::op_Implicit
                                ((undefined1 *)((int)register0x00000054 + -0x98),UVar1,(void *)0x0);
              uVar12 = *(undefined8 *)((int)register0x00000054 + -0x98);
              *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)((int)register0x00000054 + -0x90);
              *(undefined8 *)(iVar6 + 0x3c) = uVar12;
              unaff_d10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar11),
                                          CONCAT44(UVar2.y,*(undefined4 *)(iVar6 + 0x3c)),2,0x20);
              *(int *)(iVar6 + 0x3c) = (int)unaff_d10;
              uVar12 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,*(undefined4 *)(iVar6 + 0x40)),2,
                                       0x20);
              *(int *)(iVar6 + 0x40) = (int)uVar12;
              if (*(int *)(iVar6 + 0x18) != 0) {
                func_0x00e97d5c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),UVar2.z,
                                (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                          ((undefined1 *)((int)register0x00000054 + -0xa8),
                           *(undefined4 *)((int)register0x00000054 + -0x58));
                if (*(int *)(iVar6 + 0x18) != 0) {
                  unaff_d11 = CONCAT44(uVar10,*(undefined4 *)((int)register0x00000054 + -0xa8));
                  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                            ((undefined1 *)((int)register0x00000054 + -0xb8),
                             *(undefined4 *)((int)register0x00000054 + -0x58));
                  if (*(int *)(iVar6 + 0x18) != 0) {
                    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                         *(undefined4 *)((int)register0x00000054 + -0xb0));
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                              ((undefined1 *)((int)register0x00000054 + -200),
                               *(undefined4 *)((int)register0x00000054 + -0x58));
                    uVar15 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                    uVar12 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1,
                                                              *(undefined4 *)
                                                               ((int)register0x00000054 + -200)),2,
                                            0x20);
                    uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                    uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                    uVar12 = FloatVectorAdd(unaff_d10,uVar12,2);
                    *(int *)(iVar6 + 0x3c) = (int)uVar12;
                    if (*(int *)(iVar6 + 0x18) != 0) {
                      unaff_d9 = CONCAT44(uVar4,*(undefined4 *)(iVar6 + 0x40));
                      func_0x00e97d5c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                      (undefined1 *)((int)register0x00000054 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                ((undefined1 *)((int)register0x00000054 + -0xd8),
                                 *(undefined4 *)((int)register0x00000054 + -0x58));
                      if (*(int *)(iVar6 + 0x18) != 0) {
                        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                             *(undefined4 *)((int)register0x00000054 + -0xd4));
                        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                  ((undefined1 *)((int)register0x00000054 + -0xe8),
                                   *(undefined4 *)((int)register0x00000054 + -0x58));
                        if (*(int *)(iVar6 + 0x18) != 0) {
                          unaff_d11 = CONCAT44(uVar10,*(undefined4 *)
                                                       ((int)register0x00000054 + -0xdc));
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x54))
                                    ((undefined1 *)((int)register0x00000054 + -0xf8),
                                     *(undefined4 *)((int)register0x00000054 + -0x58));
                          uVar12 = FloatVectorNeg(unaff_d8,2,2);
                          uVar15 = FloatVectorAdd(unaff_d10,unaff_d11,2);
                          uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_00,
                                                                  *(undefined4 *)
                                                                   ((int)register0x00000054 + -0xf4)
                                                                 ),2,0x20);
                          uVar12 = FloatVectorAdd(uVar12,uVar12,2);
                          uVar12 = FloatVectorAdd(uVar15,uVar12,2);
                          uVar12 = FloatVectorAdd(unaff_d9,uVar12,2);
                          *(int *)(iVar6 + 0x40) = (int)uVar12;
                          *(undefined4 *)(iVar6 + 0x44) = 0x3f800000;
                          if (unaff_r8 != (UnityEngine_Transform *)0x0) {
                            pvVar7 = *(void **)(iVar6 + 0x3c);
                            *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                            UVar2.z = extraout_s2;
                            UVar2.x = (float)(int)uVar12;
                            UVar2.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Transform::set_localScale(unaff_r8,UVar2,pvVar7);
                            goto LAB_0005ed00;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0005ed00:
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x10),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        fVar9 = *(float *)(iVar6 + 0x30);
        uVar11 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
        if (!bVar3) {
          uVar10 = *(undefined4 *)(iVar6 + 0x3c);
          iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar12 = FloatVectorAdd(CONCAT44(uVar4,fVar9),CONCAT44(uVar11,uVar10),2);
          uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
          uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
          if ((float)uVar15 < (float)uVar12) {
            iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            uVar12 = FloatVectorSub(uVar12,CONCAT44(extraout_s1_04,*(undefined4 *)(iVar6 + 0x3c)),2,
                                    0x20);
            uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20);
            *(int *)(iVar6 + 0x30) = (int)uVar12;
            uVar11 = extraout_s3;
          }
          uVar12 = FloatVectorSub(CONCAT44(uVar11,*(undefined4 *)(iVar6 + 0x34)),
                                  CONCAT44(uVar10,*(undefined4 *)(iVar6 + 0x40)),2,0x20);
          if ((float)uVar12 < 0.0) {
            *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0x40);
          }
          uVar11 = *(undefined4 *)(iVar6 + 0x30);
          iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar11),uVar12,2,0x20);
          *(int *)(iVar6 + 0x30) = (int)uVar12;
          uVar11 = *(undefined4 *)(iVar6 + 0x34);
          iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
          uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
          uVar12 = FloatVectorSub(CONCAT44(uVar4,uVar11),uVar12,2,0x20);
          *(int *)(iVar6 + 0x34) = (int)uVar12;
          return;
        }
        iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        fVar9 = fVar9 / (float)uVar12;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar9,(void *)fVar9);
        *(undefined4 *)(iVar6 + 0x30) = extraout_r0;
        fVar9 = *(float *)(iVar6 + 0x34);
        unaff_d8 = (double)CONCAT44(uVar4,fVar9);
        iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        fVar9 = fVar9 / (float)uVar12;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar9,(void *)fVar9);
        *(undefined4 *)(iVar6 + 0x34) = extraout_r0_00;
        if (*(UnityEngine_Camera **)(iVar6 + 0x10) != (UnityEngine_Camera *)0x0) {
          UnityEngine.Camera::get_orthographicSize
                    (*(UnityEngine_Camera **)(iVar6 + 0x10),(void *)0x0);
          unaff_r5 = extraout_r0_01;
          if ((*(UnityEngine_Transform **)(iVar6 + 0x24) != (UnityEngine_Transform *)0x0) &&
             (pUVar5 = UnityEngine.Transform::get_parent
                                 (*(UnityEngine_Transform **)(iVar6 + 0x24),(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            unaff_r11 = 0;
            UnityEngine.Transform::get_lossyScale
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x104),pUVar5);
            fVar9 = *(float *)((int)register0x00000054 + -0x100);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            unaff_d9 = CONCAT44(uVar11,*(undefined4 *)(iVar6 + 0x3c));
            uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
            unaff_d8 = (double)CONCAT44(extraout_r0_01,
                                        (float)uVar12 / ((float)extraout_r0_01 / fVar9));
            unaff_r5 = (UnityEngine_Transform *)
                       UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar6 + 0x40));
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar12 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
            uVar15 = FloatVectorMult(unaff_d8,unaff_d9,2,0x20);
            FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            UVar1.y = (float)((ulonglong)uVar12 >> 0x20);
            UVar1.x = (float)uVar15 / (float)uVar12;
            UnityEngine.Vector2::_ctor
                      (UVar1,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                       (undefined1 *)((int)register0x00000054 + -0x60));
            uVar12 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(extraout_s1_01,
                                             *(undefined4 *)((int)register0x00000054 + -0x60)),2,
                                    0x20);
            fVar9 = UnityEngine.Mathf::Min
                              ((void *)0x0,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),
                               *(void **)(iVar6 + 0x30));
            *(undefined4 *)(iVar6 + 0x30) = extraout_r0_02;
            fVar9 = UnityEngine.Mathf::Max((void *)0x0,fVar9,b,*(void **)(iVar6 + 0x34));
            *(undefined4 *)(iVar6 + 0x34) = extraout_r0_03;
            pvVar7 = *(void **)(iVar6 + 0x10);
            if (pvVar7 != (void *)0x0) {
              unaff_r5 = *(UnityEngine_Transform **)(iVar6 + 0x24);
              *(undefined4 *)((int)register0x00000054 + -0x130) = *(undefined4 *)(iVar6 + 0x38);
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              position.y = (float)extraout_s1_02;
              position.x = fVar9;
              position.z = extraout_s2_00;
              UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                ((UnityEngine_Camera *)((int)register0x00000054 + -0x110),position,
                                 pvVar7);
              if (unaff_r5 != (UnityEngine_Transform *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UnityEngine.Transform::set_position
                          (unaff_r5,UVar2,*(void **)((int)register0x00000054 + -0x110));
                if (*(void **)(iVar6 + 0x24) != (void *)0x0) {
                  unaff_r4 = (double *)(iVar6 + 0x30);
                  UVar2 = UnityEngine.Transform::get_localPosition
                                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x11c),
                                     *(void **)(iVar6 + 0x24));
                  dVar13 = *(double *)((int)register0x00000054 + -0x11c);
                  *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)((int)register0x00000054 + -0x114);
                  *unaff_r4 = dVar13;
                  fVar9 = *(float *)unaff_r4;
                  dVar13 = (double)CONCAT44(extraout_r0_01,fVar9);
                  dVar14 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,SUB84((double)fVar9,0),
                                                   (int)((ulonglong)(double)fVar9 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar9) {
                    if (dVar14 != 0.5) {
                      uVar12 = FloatVectorAdd(dVar13,0x3f0000003f000000,2);
                      uVar4 = func_0x00e0c228((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                              (int)uVar12);
                      goto LAB_0005efe0;
                    }
                    dVar13 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_05,(float)dVar13),
                                            0x3f8000003f800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  }
                  else if (dVar14 == -0.5) {
                    dVar13 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(dVar13,0),(int)((ulonglong)dVar13 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_03,(float)dVar13),
                                            0xbf800000bf800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (int)((ulonglong)uVar12 >> 0x20);
                  }
                  else {
                    uVar12 = FloatVectorAdd(dVar13,0xbf000000bf000000,2);
                    uVar4 = func_0x00e0c22c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12
                                           );
LAB_0005efe0:
                    uVar11 = uVar4;
                  }
                  *(undefined4 *)(iVar6 + 0x30) = uVar4;
                  fVar9 = *(float *)(iVar6 + 0x34);
                  unaff_d8 = (double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),fVar9);
                  dVar13 = (double)func_0x00e0c234(uVar4,uVar11,SUB84((double)fVar9,0),
                                                   (int)((ulonglong)(double)fVar9 >> 0x20),
                                                   (undefined1 *)((int)register0x00000054 + -0x58));
                  if (0.0 <= fVar9) {
                    if (dVar13 != 0.5) {
                      uVar12 = FloatVectorAdd(unaff_d8,0x3f0000003f000000,2);
                      uVar4 = func_0x00e0c228((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),
                                              (int)uVar12);
                      fVar9 = extraout_s2_04;
                      goto LAB_0005f08a;
                    }
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_07,(float)unaff_d8),
                                            0x3f8000003f800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
                    fVar9 = extraout_s2_02;
                  }
                  else if (dVar13 == -0.5) {
                    unaff_d8 = *(double *)((int)register0x00000054 + -0x58);
                    func_0x00e0c230(SUB84(unaff_d8,0),(int)((ulonglong)unaff_d8 >> 0x20));
                    uVar12 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)unaff_d8),
                                            0xbf800000bf800000,2);
                    uVar4 = (undefined4)uVar12;
                    uVar11 = (int)((ulonglong)uVar12 >> 0x20);
                    fVar9 = extraout_s2_01;
                  }
                  else {
                    uVar12 = FloatVectorAdd(unaff_d8,0xbf000000bf000000,2);
                    uVar4 = func_0x00e0c22c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12
                                           );
                    fVar9 = extraout_s2_03;
LAB_0005f08a:
                    uVar11 = uVar4;
                  }
                  *(undefined4 *)(iVar6 + 0x34) = uVar4;
                  pUVar5 = *(UnityEngine_Transform **)(iVar6 + 0x24);
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    pvVar7 = *(void **)(iVar6 + 0x30);
                    *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                    value.y = (float)uVar11;
                    value.x = (float)uVar4;
                    value.z = fVar9;
                    UnityEngine.Transform::set_localPosition(pUVar5,value,pvVar7);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x5f0b7;
    func_0x00e899f0();
    tooltipText = (System_String *)extraout_r1;
    unaff_r10 = iVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}
