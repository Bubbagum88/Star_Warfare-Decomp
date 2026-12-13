// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__Update (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Update(UITooltip *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 from;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  uint uVar4;
  UnityEngine_Transform *__this_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar5;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  void *method_00;
  double *pdVar6;
  UnityEngine_Transform *__this_01;
  UnityEngine_Transform *method_01;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float b;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float t;
  float fVar10;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 extraout_d2;
  float t_00;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  void *pvVar12;
  undefined4 uVar13;
  undefined8 unaff_d10;
  undefined8 uVar14;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform *pUStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *apvStack_6c [3];
  undefined1 auStack_60 [8];
  float fStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  float fStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  UnityEngine_Transform *pUStack_34;
  
  pfVar9 = &fStack_90;
  dVar16 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->mTarget);
  pvVar12 = (void *)__this->mCurrent;
  uVar14 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar12);
  if ((float)pvVar12 != __this->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    uVar15 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_s1,__this->appearSpeed),2,0x20);
    fStack_90 = 0.0;
    UnityEngine.Mathf::Lerp((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),t,pvVar12);
    __this->mCurrent = extraout_r0_00;
    fVar10 = __this->mTarget;
    uVar15 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),CONCAT44(extraout_s3,fVar10),2,
                            0x20);
    uVar15 = FloatVectorAbsolute(uVar15,4);
    if ((float)uVar15 < 0.001) {
      __this->mCurrent = fVar10;
    }
    uVar15 = FloatVectorMult(CONCAT44(extraout_s3,fVar10),CONCAT44(extraout_s3,fVar10),2,0x20);
    SetAlpha(__this,(float)uVar15,(void *)(float)uVar15);
    if (__this->scalingTransitions != false) {
      fStack_90 = (__this->mSize).z;
      fStack_8c = 0.25;
      pUStack_88 = (UnityEngine_Transform *)0x0;
      UVar2.y = (float)extraout_s1_00;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::op_Multiply(&uStack_3c,UVar2,d,(void *)0x0);
      UVar2 = UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
      uVar15 = FloatVectorMult(CONCAT44(UVar2.y,__this->mCurrent),0xbf000000bf000000,2,0x20);
      pUStack_88 = (UnityEngine_Transform *)0x0;
      uVar15 = FloatVectorAdd(uVar15,0x3fc000003fc00000,2);
      fStack_8c = (float)uVar15;
      fStack_90 = fStack_40;
      a.z = UVar2.z;
      a.x = (float)(int)uVar15;
      a.y = (float)(int)((ulonglong)uVar15 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Multiply(&pvStack_54,a,d_00,(void *)0x0);
      pvStack_70 = pvStack_54;
      fStack_90 = (__this->mPos).z;
      uStack_74 = uStack_50;
      uStack_78 = uStack_4c;
      pUStack_88 = (UnityEngine_Transform *)(uStack_38 ^ 0x80000000);
      fStack_8c = (float)uStack_3c;
      pUStack_84 = pUStack_34;
      fStack_80 = 0.0;
      b_00.y = (undefined4)extraout_d2;
      b_00.x = (float)extraout_s3_00;
      b_00.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Subtraction(auStack_60,UVar2,b_00,(void *)0x0);
      fStack_80 = __this->mCurrent;
      fStack_8c = (__this->mPos).x;
      method_01 = (UnityEngine_Transform *)(__this->mPos).y;
      fVar10 = (__this->mPos).z;
      uStack_7c = 0;
      fStack_90 = fStack_58;
      to.y = (undefined4)b_00._4_8_;
      to.x = (float)extraout_s3_01;
      to.z = (float)((ulonglong)b_00._4_8_ >> 0x20);
      from.y = UVar2.y;
      from.x = fStack_80;
      from.z = UVar2.z;
      pUStack_88 = method_01;
      pUStack_84 = (UnityEngine_Transform *)fVar10;
      UVar2 = UnityEngine.Vector3::Lerp(apvStack_6c,from,to,t_00,(void *)0x0);
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_90 = 0.0;
        UnityEngine.Transform::set_localPosition(__this->mTrans,UVar2,apvStack_6c[0]);
        if (__this->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_90 = 0.0;
          value_01.y = (float)extraout_s1_01;
          value_01.x = (float)extraout_s0_00;
          value_01.z = extraout_s2_00;
          UnityEngine.Transform::set_localScale(__this->mTrans,value_01,pvStack_70);
          return;
        }
      }
      uVar8 = 0x5e9fd;
      uVar15 = func_0x00e899f0();
      iVar7 = (int)fVar10 >> 9;
      __this_00 = pUStack_34;
      do {
        __this_01 = (UnityEngine_Transform *)((ulonglong)uVar15 >> 0x20);
        uVar4 = (uint)uVar15;
        *(undefined4 *)((int)pfVar9 + -4) = uVar8;
        *(int *)((int)pfVar9 + -8) = iVar7;
        *(UnityEngine_Transform **)((int)pfVar9 + -0xc) = method_01;
        *(float *)((int)pfVar9 + -0x10) = fVar10;
        *(UITooltip **)((int)pfVar9 + -0x14) = __this;
        *(undefined4 *)((int)pfVar9 + -0x18) = 0;
        *(uint *)((int)pfVar9 + -0x1c) = uStack_38;
        *(UnityEngine_Transform **)((int)pfVar9 + -0x20) = __this_00;
        pdVar6 = (double *)((int)pfVar9 + -0x50);
        *pdVar6 = dVar16;
        *(undefined8 *)((int)pfVar9 + -0x48) = unaff_d9;
        *(undefined8 *)((int)pfVar9 + -0x40) = uVar14;
        *(undefined8 *)((int)pfVar9 + -0x38) = unaff_d11;
        *(undefined8 *)((int)pfVar9 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar6 = (double *)0x1;
          uVar8 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar8;
          uVar8 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar8;
        }
        method_01 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)pfVar9 + -0x5c) = 0;
        *(undefined4 *)((int)pfVar9 + -0x60) = 0;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar3) {
LAB_0005eaa2:
          *(undefined4 *)(uVar4 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_01,(void *)0x0);
        if (bVar3) goto LAB_0005eaa2;
        *(undefined4 *)(uVar4 + 0x28) = 0x3f800000;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (*(UILabel **)(uVar4 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)(uVar4 + 0x14),(System_String *)__this_01,method_00);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)pfVar9 + -0x6c),(void *)0x0);
          uVar15 = *(undefined8 *)((int)pfVar9 + -0x6c);
          *(undefined4 *)(uVar4 + 0x38) = *(undefined4 *)((int)pfVar9 + -100);
          *(undefined8 *)(uVar4 + 0x30) = uVar15;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            if (*(UnityEngine_Component **)(uVar4 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_00 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)(uVar4 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)(uVar4 + 0x14) != (UnityEngine_Component *)0x0) &&
                 (method_01 = UnityEngine.Component::get_transform
                                        (*(UnityEngine_Component **)(uVar4 + 0x14),(void *)0x0),
                 method_01 != (UnityEngine_Transform *)0x0)) {
                __this_01 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)((int)pfVar9 + -0x78),method_01);
                uVar8 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = CONCAT44(uVar8,*(undefined4 *)((int)pfVar9 + -0x78));
                dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),
                                          *(undefined4 *)((int)pfVar9 + -0x74));
                UVar2 = UnityEngine.Transform::get_localScale
                                  ((UnityEngine_Transform *)((int)pfVar9 + -0x84),method_01);
                if (*(int *)(uVar4 + 0x14) != 0) {
                  uVar13 = *(undefined4 *)((int)pfVar9 + -0x84);
                  uVar11 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0x80));
                  func_0x00e97d5c(UVar2.x,UVar2.y,UVar2.z,(undefined1 *)((int)pfVar9 + -0x58),0xc);
                  UVar1 = (UnityEngine_Vector2)
                          (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                    ((undefined1 *)((int)pfVar9 + -0x8c),
                                     *(undefined4 *)((int)pfVar9 + -0x58));
                  *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                  UVar2 = UnityEngine.Vector2::op_Implicit
                                    ((undefined1 *)((int)pfVar9 + -0x98),UVar1,(void *)0x0);
                  uVar15 = *(undefined8 *)((int)pfVar9 + -0x98);
                  *(undefined4 *)(uVar4 + 0x44) = *(undefined4 *)((int)pfVar9 + -0x90);
                  *(undefined8 *)(uVar4 + 0x3c) = uVar15;
                  uVar14 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar14 >> 0x20),uVar13),
                                           CONCAT44(UVar2.y,*(undefined4 *)(uVar4 + 0x3c)),2,0x20);
                  *(int *)(uVar4 + 0x3c) = (int)uVar14;
                  uVar15 = FloatVectorMult(unaff_d11,CONCAT44(UVar2.y,*(undefined4 *)(uVar4 + 0x40))
                                           ,2,0x20);
                  *(int *)(uVar4 + 0x40) = (int)uVar15;
                  if (*(int *)(uVar4 + 0x18) != 0) {
                    func_0x00e97d5c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),UVar2.z,
                                    (undefined1 *)((int)pfVar9 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                              ((undefined1 *)((int)pfVar9 + -0xa8),
                               *(undefined4 *)((int)pfVar9 + -0x58));
                    if (*(int *)(uVar4 + 0x18) != 0) {
                      unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0xa8));
                      func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                ((undefined1 *)((int)pfVar9 + -0xb8),
                                 *(undefined4 *)((int)pfVar9 + -0x58));
                      if (*(int *)(uVar4 + 0x18) != 0) {
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                             *(undefined4 *)((int)pfVar9 + -0xb0));
                        func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                  ((undefined1 *)((int)pfVar9 + -200),
                                   *(undefined4 *)((int)pfVar9 + -0x58));
                        uVar18 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar15 = FloatVectorSub(unaff_d9,CONCAT44(extraout_s1_02,
                                                                  *(undefined4 *)
                                                                   ((int)pfVar9 + -200)),2,0x20);
                        uVar15 = FloatVectorAdd(uVar15,uVar15,2);
                        uVar15 = FloatVectorAdd(uVar18,uVar15,2);
                        uVar15 = FloatVectorAdd(uVar14,uVar15,2);
                        *(int *)(uVar4 + 0x3c) = (int)uVar15;
                        if (*(int *)(uVar4 + 0x18) != 0) {
                          unaff_d9 = CONCAT44(uVar8,*(undefined4 *)(uVar4 + 0x40));
                          func_0x00e97d5c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                          (undefined1 *)((int)pfVar9 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                    ((undefined1 *)((int)pfVar9 + -0xd8),
                                     *(undefined4 *)((int)pfVar9 + -0x58));
                          if (*(int *)(uVar4 + 0x18) != 0) {
                            uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),
                                              *(undefined4 *)((int)pfVar9 + -0xd4));
                            func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                      ((undefined1 *)((int)pfVar9 + -0xe8),
                                       *(undefined4 *)((int)pfVar9 + -0x58));
                            if (*(int *)(uVar4 + 0x18) != 0) {
                              unaff_d11 = CONCAT44(uVar11,*(undefined4 *)((int)pfVar9 + -0xdc));
                              func_0x00e97d5c((undefined1 *)((int)pfVar9 + -0x58),0xe);
                              (*(code *)**(undefined4 **)((int)pfVar9 + -0x54))
                                        ((undefined1 *)((int)pfVar9 + -0xf8),
                                         *(undefined4 *)((int)pfVar9 + -0x58));
                              uVar15 = FloatVectorNeg(dVar16,2,2);
                              uVar18 = FloatVectorAdd(uVar14,unaff_d11,2);
                              uVar15 = FloatVectorSub(uVar15,CONCAT44(extraout_s1_03,
                                                                      *(undefined4 *)
                                                                       ((int)pfVar9 + -0xf4)),2,0x20
                                                     );
                              uVar15 = FloatVectorAdd(uVar15,uVar15,2);
                              uVar15 = FloatVectorAdd(uVar18,uVar15,2);
                              uVar15 = FloatVectorAdd(unaff_d9,uVar15,2);
                              *(int *)(uVar4 + 0x40) = (int)uVar15;
                              *(undefined4 *)(uVar4 + 0x44) = 0x3f800000;
                              if (__this_00 != (UnityEngine_Transform *)0x0) {
                                pvVar12 = *(void **)(uVar4 + 0x3c);
                                *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                                value.z = extraout_s2_01;
                                value.x = (float)(int)uVar15;
                                value.y = (float)(int)((ulonglong)uVar15 >> 0x20);
                                UnityEngine.Transform::set_localScale(__this_00,value,pvVar12);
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
                              ((void *)0x0,*(UnityEngine_Object **)(uVar4 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar8 = (undefined4)((ulonglong)dVar16 >> 0x20);
            fVar10 = *(float *)(uVar4 + 0x30);
            uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar3) {
              uVar11 = *(undefined4 *)(uVar4 + 0x3c);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FloatVectorAdd(CONCAT44(uVar8,fVar10),CONCAT44(uVar13,uVar11),2);
              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
              if ((float)uVar15 < (float)uVar14) {
                iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                uVar14 = FloatVectorSub(uVar14,CONCAT44(extraout_s1_07,*(undefined4 *)(uVar4 + 0x3c)
                                                       ),2,0x20);
                uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
                *(int *)(uVar4 + 0x30) = (int)uVar14;
                uVar13 = extraout_s3_02;
              }
              uVar14 = FloatVectorSub(CONCAT44(uVar13,*(undefined4 *)(uVar4 + 0x34)),
                                      CONCAT44(uVar11,*(undefined4 *)(uVar4 + 0x40)),2,0x20);
              if ((float)uVar14 < 0.0) {
                *(undefined4 *)(uVar4 + 0x34) = *(undefined4 *)(uVar4 + 0x40);
              }
              uVar13 = *(undefined4 *)(uVar4 + 0x30);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar13),uVar14,2,0x20);
              *(int *)(uVar4 + 0x30) = (int)uVar14;
              uVar13 = *(undefined4 *)(uVar4 + 0x34);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar8,uVar13),uVar14,2,0x20);
              *(int *)(uVar4 + 0x34) = (int)uVar14;
              return;
            }
            iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar15;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar4 + 0x30) = extraout_r0_01;
            fVar10 = *(float *)(uVar4 + 0x34);
            dVar16 = (double)CONCAT44(uVar8,fVar10);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar15;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar4 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)(uVar4 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)(uVar4 + 0x10),(void *)0x0);
              __this_01 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)(uVar4 + 0x24) != (UnityEngine_Transform *)0x0) &&
                 (pUVar5 = UnityEngine.Transform::get_parent
                                     (*(UnityEngine_Transform **)(uVar4 + 0x24),(void *)0x0),
                 pUVar5 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pfVar9 + -0x104),pUVar5);
                fVar10 = *(float *)((int)pfVar9 + -0x100);
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                unaff_d9 = CONCAT44(uVar13,*(undefined4 *)(uVar4 + 0x3c));
                uVar15 = FloatVectorMult(uVar15,0x3f0000003f000000,2,0x20);
                dVar16 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar15 / ((float)extraout_r0_03 / fVar10));
                __this_01 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(uVar4 + 0x40));
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
                uVar18 = FloatVectorMult(dVar16,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                FloatVectorMult(dVar16,uVar14,2,0x20);
                UVar1.y = (float)((ulonglong)uVar15 >> 0x20);
                UVar1.x = (float)uVar18 / (float)uVar15;
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),
                           (undefined1 *)((int)pfVar9 + -0x60));
                uVar15 = FloatVectorSub(0x3f8000003f800000,
                                        CONCAT44(extraout_s1_04,*(undefined4 *)((int)pfVar9 + -0x60)
                                                ),2,0x20);
                fVar10 = UnityEngine.Mathf::Min
                                   ((void *)0x0,(float)uVar15,(float)((ulonglong)uVar15 >> 0x20),
                                    *(void **)(uVar4 + 0x30));
                *(undefined4 *)(uVar4 + 0x30) = extraout_r0_04;
                fVar10 = UnityEngine.Mathf::Max((void *)0x0,fVar10,b,*(void **)(uVar4 + 0x34));
                *(undefined4 *)(uVar4 + 0x34) = extraout_r0_05;
                pvVar12 = *(void **)(uVar4 + 0x10);
                if (pvVar12 != (void *)0x0) {
                  __this_01 = *(UnityEngine_Transform **)(uVar4 + 0x24);
                  *(undefined4 *)((int)pfVar9 + -0x130) = *(undefined4 *)(uVar4 + 0x38);
                  *(undefined4 *)((int)pfVar9 + -300) = 0;
                  position.y = (float)extraout_s1_05;
                  position.x = fVar10;
                  position.z = extraout_s2_02;
                  UVar2 = UnityEngine.Camera::ViewportToWorldPoint
                                    ((UnityEngine_Camera *)((int)pfVar9 + -0x110),position,pvVar12);
                  if (__this_01 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                    UnityEngine.Transform::set_position
                              (__this_01,UVar2,*(void **)((int)pfVar9 + -0x110));
                    if (*(void **)(uVar4 + 0x24) != (void *)0x0) {
                      pdVar6 = (double *)(uVar4 + 0x30);
                      UVar2 = UnityEngine.Transform::get_localPosition
                                        ((UnityEngine_Transform *)((int)pfVar9 + -0x11c),
                                         *(void **)(uVar4 + 0x24));
                      dVar16 = *(double *)((int)pfVar9 + -0x11c);
                      *(undefined4 *)(uVar4 + 0x38) = *(undefined4 *)((int)pfVar9 + -0x114);
                      *pdVar6 = dVar16;
                      fVar10 = *(float *)pdVar6;
                      dVar16 = (double)CONCAT44(extraout_r0_03,fVar10);
                      dVar17 = (double)func_0x00e0c234(UVar2.x,UVar2.y,UVar2.z,
                                                       SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar9 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar17 != 0.5) {
                          uVar15 = FloatVectorAdd(dVar16,0x3f0000003f000000,2);
                          uVar8 = func_0x00e0c228((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                  (int)uVar15);
                          goto LAB_0005efe0;
                        }
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_08,(float)dVar16),
                                                0x3f8000003f800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                      }
                      else if (dVar17 == -0.5) {
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_06,(float)dVar16),
                                                0xbf800000bf800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (int)((ulonglong)uVar15 >> 0x20);
                      }
                      else {
                        uVar15 = FloatVectorAdd(dVar16,0xbf000000bf000000,2);
                        uVar8 = func_0x00e0c22c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                (int)uVar15);
LAB_0005efe0:
                        uVar13 = uVar8;
                      }
                      *(undefined4 *)(uVar4 + 0x30) = uVar8;
                      fVar10 = *(float *)(uVar4 + 0x34);
                      dVar16 = (double)CONCAT44((int)((ulonglong)dVar16 >> 0x20),fVar10);
                      dVar17 = (double)func_0x00e0c234(uVar8,uVar13,SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar9 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar17 != 0.5) {
                          uVar15 = FloatVectorAdd(dVar16,0x3f0000003f000000,2);
                          uVar8 = func_0x00e0c228((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                  (int)uVar15);
                          fVar10 = extraout_s2_06;
                          goto LAB_0005f08a;
                        }
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_10,(float)dVar16),
                                                0x3f8000003f800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                        fVar10 = extraout_s2_04;
                      }
                      else if (dVar17 == -0.5) {
                        dVar16 = *(double *)((int)pfVar9 + -0x58);
                        func_0x00e0c230(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
                        uVar15 = FloatVectorAdd(CONCAT44(extraout_s1_09,(float)dVar16),
                                                0xbf800000bf800000,2);
                        uVar8 = (undefined4)uVar15;
                        uVar13 = (int)((ulonglong)uVar15 >> 0x20);
                        fVar10 = extraout_s2_03;
                      }
                      else {
                        uVar15 = FloatVectorAdd(dVar16,0xbf000000bf000000,2);
                        uVar8 = func_0x00e0c22c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),
                                                (int)uVar15);
                        fVar10 = extraout_s2_05;
LAB_0005f08a:
                        uVar13 = uVar8;
                      }
                      *(undefined4 *)(uVar4 + 0x34) = uVar8;
                      pUVar5 = *(UnityEngine_Transform **)(uVar4 + 0x24);
                      if (pUVar5 != (UnityEngine_Transform *)0x0) {
                        pvVar12 = *(void **)(uVar4 + 0x30);
                        *(undefined4 *)((int)pfVar9 + -0x130) = 0;
                        value_00.y = (float)uVar13;
                        value_00.x = (float)uVar8;
                        value_00.z = fVar10;
                        UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvVar12);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)pfVar9 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)pfVar9 + -0x138) = (undefined1 *)((int)pfVar9 + -8);
        *(float *)((int)pfVar9 + -0x13c) = (float)__this_01;
        *(int *)((int)pfVar9 + -0x140) = (int)pdVar6;
        if (cRam0141c3a0 == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar7 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar7;
          cRam0141c3a0 = '\x01';
        }
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar3) {
          return;
        }
        uVar15 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar7 = func_0x00e899f0();
          *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)pfVar9 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)pfVar9 + -0x148) = (undefined1 *)((int)pfVar9 + -0x138);
          *(undefined4 *)((int)pfVar9 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)pfVar9 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar7);
          return;
        }
        __this = *(UITooltip **)((int)pfVar9 + -0x140);
        fVar10 = *(float *)((int)pfVar9 + -0x13c);
        iVar7 = *(int *)((int)pfVar9 + -0x138);
        uVar8 = *(undefined4 *)((int)pfVar9 + -0x134);
        pfVar9 = (float *)((int)pfVar9 + -0x130);
        uStack_38 = uVar4;
      } while( true );
    }
  }
  return;
}
