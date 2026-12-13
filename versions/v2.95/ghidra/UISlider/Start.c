// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider__Start (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37dc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Start(UISlider *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  undefined1 *puVar1;
  bool bVar2;
  float extraout_r0;
  void *method_00;
  int iVar3;
  UIWidget *__this_01;
  UISprite *__this_02;
  void *pvVar4;
  undefined4 uVar5;
  UnityEngine_Collider *x;
  UnityEngine_GameObject *pUVar6;
  UIEventListener *pUVar7;
  System_Delegate *pSVar8;
  UISlider *pUVar9;
  UISlider *__this_03;
  undefined *puVar10;
  void *method_01;
  void *method_02;
  undefined *method_03;
  int extraout_r1;
  int iVar11;
  void *method_04;
  int iVar12;
  float *pfVar13;
  System_String *pSVar14;
  UnityEngine_Camera *unaff_r5;
  UIEventListener_BoolDelegate *pUVar15;
  UIEventListener_VectorDelegate *pUVar16;
  undefined4 uVar17;
  UnityEngine_Transform *method_05;
  UnityEngine_Ray *unaff_r6;
  undefined4 uVar18;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 *puVar19;
  undefined1 *puVar21;
  undefined1 *puVar20;
  float extraout_s0;
  float value;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float in_s0;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  UnityEngine_Vector3 UVar25;
  float fVar22;
  undefined4 extraout_s0_07;
  undefined8 uVar23;
  UnityEngine_Vector2 UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar33 [16];
  float extraout_s3_01;
  UnityEngine_Quaternion rotation;
  float extraout_s3_02;
  UnityEngine_Plane __this_04;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined1 extraout_var_11 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar34;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 inPoint;
  undefined1 auStack_64 [4];
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_20;
  
  pfVar13 = (float *)0x141bf74;
  if (cRam0141bf74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar5;
    uVar5 = func_0x00e8e864(0x8e);
    *(undefined4 *)PTR_DAT_0127c854 = uVar5;
    uVar5 = func_0x00e8e864(0x8f);
    method = PTR_DAT_0127c850;
    *(undefined4 *)PTR_DAT_0127c850 = uVar5;
    cRam0141bf74 = '\x01';
    in_s0 = extraout_s0_02;
  }
  Init(__this,method);
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if ((bVar2) &&
     (bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                         (void *)0x0), bVar2)) {
    if ((UnityEngine_Component *)__this->thumb == (UnityEngine_Component *)0x0) goto LAB_0003bf2c;
    x = UnityEngine.Component::get_collider((UnityEngine_Component *)__this->thumb,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if ((UnityEngine_Component *)__this->thumb == (UnityEngine_Component *)0x0) {
LAB_0003bf2c:
        pUVar9 = (UISlider *)func_0x00e899f0();
        auVar31._4_12_ = extraout_var_04;
        auVar31._0_4_ = extraout_s0_04;
        uStack_20 = 0x3bf31;
        if (cRam0141bf78 == '\0') {
          uVar5 = func_0x00e8e7f8(0x38);
          auVar31._4_12_ = extraout_var_05;
          auVar31._0_4_ = extraout_s0_05;
          *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
          cRam0141bf78 = '\x01';
        }
        puVar10 = PTR_DAT_0127c7fc;
        if (extraout_r1 != 1) {
          return;
        }
        iVar3 = *(int *)PTR_DAT_0127c7fc;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          auVar31._0_4_ = func_0x00e97f1c();
          auVar31._4_12_ = extraout_var_06;
          iVar3 = *(int *)puVar10;
        }
        if (*(int *)(*(int *)(iVar3 + 0x50) + 0x44) == -100) {
          return;
        }
        puVar1 = auStack_64 + 0x48;
        puVar20 = (undefined1 *)register0x00000054;
        do {
          puVar21 = puVar1;
          __this_03 = pUVar9;
          *(undefined4 *)(puVar21 + -4) = uStack_20;
          *(undefined1 **)(puVar21 + -8) = puVar20 + -8;
          *(UnityEngine_Ray **)(puVar21 + -0xc) = unaff_r6;
          *(UnityEngine_Camera **)(puVar21 + -0x10) = unaff_r5;
          *(float **)(puVar21 + -0x14) = pfVar13;
          *(undefined1 **)(puVar21 + -0x18) = unaff_r11;
          *(undefined4 *)(puVar21 + -0x1c) = unaff_r10;
          *(UISlider **)(puVar21 + -0x20) = __this;
          if (cRam0141bf7c == '\0') {
            uVar5 = func_0x00e8e7f8(0x38);
            auVar31._4_12_ = extraout_var_07;
            auVar31._0_4_ = extraout_s0_06;
            *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
            cRam0141bf7c = '\x01';
          }
          pfVar13 = (float *)(puVar21 + -0x38);
          *(undefined4 *)(puVar21 + -0x4c) = 0;
          *pfVar13 = 0.0;
          *(undefined4 *)(puVar21 + -0x34) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar21 + -0x30) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar21 + -0x2c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(puVar21 + -0x24) = 0;
          *(undefined4 *)(puVar21 + -0x28) = 0;
          *(undefined4 *)(puVar21 + -0x48) = 0;
          *(undefined4 *)(puVar21 + -0x44) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(puVar21 + -0x40) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(puVar21 + -0x3c) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_03->mCol,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
          if (bVar2) {
            return;
          }
          iVar3 = *(int *)PTR_DAT_0127c7fc;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            auVar31._0_4_ = func_0x00e97f1c();
            auVar31._4_12_ = extraout_var_08;
            iVar3 = *(int *)unaff_r5;
          }
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          UVar24 = auVar31._0_8_;
          if (bVar2) {
            return;
          }
          iVar3 = *(int *)unaff_r5;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            auVar32._0_4_ = func_0x00e97f1c();
            auVar32._4_12_ = extraout_var_09;
            UVar24 = auVar32._0_8_;
            iVar3 = *(int *)unaff_r5;
          }
          iVar11 = *(int *)(iVar3 + 0x50);
          iVar12 = *(int *)(iVar11 + 0x48);
          if (iVar12 == 0) {
            return;
          }
          if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
            unaff_r11 = (undefined1 *)0x0;
            *(undefined4 *)(iVar12 + 0x34) = 0;
            unaff_r5 = *(UnityEngine_Camera **)(iVar11 + 0x40);
            *(undefined4 *)(puVar21 + -300) = 0;
            UVar25 = UnityEngine.Vector2::op_Implicit(puVar21 + -0x58,UVar24,(void *)0x0);
            if (unaff_r5 != (UnityEngine_Camera *)0x0) {
              unaff_r6 = (UnityEngine_Ray *)(puVar21 + -0x70);
              unaff_r10 = *(undefined4 *)(puVar21 + -0x50);
              *(undefined4 *)(puVar21 + -300) = unaff_r10;
              *(undefined4 *)(puVar21 + -0x128) = 0;
              UnityEngine.Camera::ScreenPointToRay
                        (unaff_r6,unaff_r5,UVar25,*(void **)(puVar21 + -0x58));
              *pfVar13 = (unaff_r6->m_Origin).x;
              *(undefined4 *)(puVar21 + -0x34) = *(undefined4 *)(puVar21 + -0x6c);
              *(undefined4 *)(puVar21 + -0x30) = *(undefined4 *)(puVar21 + -0x68);
              *(undefined4 *)(puVar21 + -0x2c) = *(undefined4 *)(puVar21 + -100);
              *(undefined8 *)(puVar21 + -0x28) = *(undefined8 *)(puVar21 + -0x60);
              if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0;
                UnityEngine.Transform::get_rotation
                          ((UnityEngine_Transform *)(puVar21 + -0x80),__this_03->mTrans);
                rotation._0_12_ = UnityEngine.Vector3::get_back(puVar21 + -0x8c,(void *)0x0);
                rotation.w = extraout_s3_01;
                unaff_r5 = *(UnityEngine_Camera **)(puVar21 + -0x8c);
                unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0x88);
                pfVar13 = *(float **)(puVar21 + -0x84);
                *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x78);
                *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0x74);
                *(UnityEngine_Camera **)(puVar21 + -0x124) = unaff_r5;
                *(UnityEngine_Ray **)(puVar21 + -0x120) = unaff_r6;
                *(float **)(puVar21 + -0x11c) = pfVar13;
                *(undefined4 *)(puVar21 + -0x118) = 0;
                UVar25.y = (float)extraout_s5;
                UVar25.x = (float)extraout_s4;
                UVar25.z = extraout_s6;
                UnityEngine.Quaternion::op_Multiply(puVar21 + -0x98,rotation,UVar25,(void *)0x0);
                if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                  __this_04.m_Normal =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)(puVar21 + -0xa4),__this_03->mTrans);
                  __this_04.m_Distance = extraout_s3_02;
                  unaff_r11 = puVar21 + -0x48;
                  *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xa4);
                  *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xa0);
                  *(undefined4 *)(puVar21 + -0x124) = *(undefined4 *)(puVar21 + -0x9c);
                  *(undefined4 *)(puVar21 + -0x120) = 0;
                  inPoint.y = (float)extraout_s8;
                  inPoint.x = (float)extraout_s7;
                  inPoint.z = extraout_s9;
                  inNormal.y = (float)extraout_s5_00;
                  inNormal.x = (float)extraout_s4_00;
                  inNormal.z = extraout_s6_00;
                  UnityEngine.Plane::_ctor(__this_04,inNormal,inPoint,unaff_r11);
                  unaff_r5 = (UnityEngine_Camera *)(puVar21 + -0x4c);
                  pfVar13 = *(float **)(puVar21 + -0x24);
                  unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0x28);
                  *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x2c);
                  *(UnityEngine_Ray **)(puVar21 + -0x128) = unaff_r6;
                  *(float **)(puVar21 + -0x124) = pfVar13;
                  *(UnityEngine_Camera **)(puVar21 + -0x120) = unaff_r5;
                  *(undefined4 *)(puVar21 + -0x11c) = 0;
                  ray.m_Origin.y = (float)*(undefined4 *)(puVar21 + -0x38);
                  ray.m_Origin.x = (float)unaff_r11;
                  ray._8_8_ = *(undefined8 *)(puVar21 + -0x34);
                  ray.m_Direction._4_8_ = *(undefined8 *)(puVar21 + -300);
                  bVar2 = UnityEngine.Plane::Raycast
                                    (__this_04,ray,*(float **)(puVar21 + -0x124),
                                     *(void **)(puVar21 + -0x120));
                  if (!bVar2) {
                    return;
                  }
                  if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                    unaff_r11 = (undefined1 *)0x0;
                    UVar25 = UnityEngine.Transform::get_localPosition
                                       ((UnityEngine_Transform *)(puVar21 + -0xb0),__this_03->mTrans
                                       );
                    unaff_r10 = 0x3f000000;
                    *(undefined4 *)(puVar21 + -300) = 0x3f000000;
                    *(undefined4 *)(puVar21 + -0x128) = 0;
                    UVar24 = UnityEngine.Vector2::op_Multiply
                                       (puVar21 + -0xb8,UVar25._0_8_,UVar25.z,(void *)0x0);
                    *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xb8);
                    *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xb4);
                    *(undefined4 *)(puVar21 + -0x124) = 0;
                    UVar24 = UnityEngine.Vector2::op_Subtraction
                                       (puVar21 + -0xc0,UVar24,b,(void *)0x0);
                    *(undefined4 *)(puVar21 + -300) = 0;
                    UVar25 = UnityEngine.Vector2::op_Implicit(puVar21 + -0xcc,UVar24,(void *)0x0);
                    unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -200);
                    unaff_r5 = *(UnityEngine_Camera **)(puVar21 + -0xc4);
                    *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xa8);
                    *(undefined4 *)(puVar21 + -0x128) = *(undefined4 *)(puVar21 + -0xcc);
                    *(UnityEngine_Ray **)(puVar21 + -0x124) = unaff_r6;
                    *(UnityEngine_Camera **)(puVar21 + -0x120) = unaff_r5;
                    *(undefined4 *)(puVar21 + -0x11c) = 0;
                    b_00.y = (float)extraout_s4_01;
                    b_00.x = (float)extraout_s3_03;
                    b_00.z = extraout_s5_01;
                    UnityEngine.Vector3::op_Addition(puVar21 + -0xd8,UVar25,b_00,(void *)0x0);
                    if (__this_03->mTrans != (UnityEngine_Transform *)0x0) {
                      uVar5 = *(undefined4 *)(puVar21 + -0xd8);
                      uVar17 = *(undefined4 *)(puVar21 + -0xd4);
                      uVar18 = *(undefined4 *)(puVar21 + -0xd0);
                      UVar25 = UnityEngine.Transform::get_localPosition
                                         ((UnityEngine_Transform *)(puVar21 + -0xe4),
                                          __this_03->mTrans);
                      *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xdc);
                      *(undefined4 *)(puVar21 + -0x128) = uVar5;
                      *(undefined4 *)(puVar21 + -0x124) = uVar17;
                      *(undefined4 *)(puVar21 + -0x120) = uVar18;
                      *(undefined4 *)(puVar21 + -0x11c) = 0;
                      b_01.y = (float)extraout_s4_02;
                      b_01.x = (float)extraout_s3_04;
                      b_01.z = extraout_s5_02;
                      UVar25 = UnityEngine.Vector3::op_Subtraction
                                         (puVar21 + -0xf0,UVar25,b_01,(void *)0x0);
                      unaff_r6 = *(UnityEngine_Ray **)(puVar21 + -0xf0);
                      pfVar13 = *(float **)(puVar21 + -0xec);
                      unaff_r10 = *(undefined4 *)(puVar21 + -0xe8);
                      method_05 = __this_03->mTrans;
                      __this_00.m_Origin.y = (float)(puVar21 + -0x38);
                      __this_00.m_Origin.x = (float)(puVar21 + -0xfc);
                      __this_00.m_Origin.z = (float)*(undefined4 *)(puVar21 + -0x4c);
                      __this_00.m_Direction.x = 0.0;
                      __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar21 + -300);
                      UVar25 = UnityEngine.Ray::GetPoint
                                         (__this_00,UVar25.x,*(void **)(puVar21 + -0x124));
                      unaff_r5 = (UnityEngine_Camera *)0x0;
                      if (method_05 != (UnityEngine_Transform *)0x0) {
                        unaff_r11 = (undefined1 *)0x0;
                        *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0xf4);
                        *(undefined4 *)(puVar21 + -0x128) = 0;
                        UVar25 = UnityEngine.Transform::InverseTransformPoint
                                           ((UnityEngine_Transform *)(puVar21 + -0x108),UVar25,
                                            method_05);
                        unaff_r5 = (UnityEngine_Camera *)(puVar21 + -0x124);
                        *(undefined4 *)(puVar21 + -300) = *(undefined4 *)(puVar21 + -0x100);
                        *(UnityEngine_Ray **)(puVar21 + -0x128) = unaff_r6;
                        unaff_r5->klass = pfVar13;
                        *(undefined4 *)(puVar21 + -0x120) = unaff_r10;
                        *(undefined4 *)(puVar21 + -0x11c) = 0;
                        b_02.y = (float)extraout_s4_03;
                        b_02.x = (float)extraout_s3_05;
                        b_02.z = extraout_s5_03;
                        UnityEngine.Vector3::op_Addition(puVar21 + -0x114,UVar25,b_02,(void *)0x0);
                        if (__this_03->direction == 0) {
                          fVar22 = *(float *)(puVar21 + -0x114);
                          fVar34 = (__this_03->mSize).x;
                          goto LAB_0003c244;
                        }
                        if (__this_03 != (UISlider *)0x0) {
                          fVar22 = *(float *)(puVar21 + -0x110);
                          fVar34 = (__this_03->mSize).y;
LAB_0003c244:
                          Set(__this_03,fVar22 / fVar34,SUB41(fVar22 / fVar34,0),(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (*(int *)(iVar3 + 0x60) == 0) {
              auVar33._0_4_ = func_0x00e97f1c();
              auVar33._4_12_ = extraout_var_10;
              UVar24 = auVar33._0_8_;
              iVar11 = *(int *)(*(int *)unaff_r5 + 0x50);
              iVar12 = *(int *)(iVar11 + 0x48);
            }
            if (iVar12 != 0) goto LAB_0003c06e;
          }
          uStack_20 = 0x3c261;
          pUVar9 = (UISlider *)func_0x00e899f0();
          auVar31._4_12_ = extraout_var_11;
          auVar31._0_4_ = extraout_s0_07;
          __this = __this_03;
          puVar1 = puVar21 + -300;
          puVar20 = puVar21;
        } while( true );
      }
      pUVar6 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->thumb,(void *)0x0);
      pUVar7 = UIEventListener::Get(pUVar6,pUVar6,method_04);
      puVar10 = PTR_DAT_0127c620;
      pfVar13 = (float *)0x0;
      if (pUVar7 == (UIEventListener *)0x0) goto LAB_0003bf2c;
      pUVar15 = pUVar7->onPress;
      puVar19 = *(undefined4 **)PTR_DAT_0127c854;
      pSVar8 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar8->method_ptr = (void *)*puVar19;
      pSVar8->m_target = __this;
      pSVar8->method = puVar19;
      pSVar8 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar8,(void *)0x0);
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar8,*(undefined4 *)puVar10);
      pUVar7->onPress = pUVar15;
      puVar10 = PTR_DAT_0127c89c;
      pUVar16 = pUVar7->onDrag;
      puVar19 = *(undefined4 **)PTR_DAT_0127c850;
      pSVar8 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar8->method_ptr = (void *)*puVar19;
      pSVar8->m_target = __this;
      pSVar8->method = puVar19;
      pSVar8 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar8,(void *)0x0);
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar8,*(undefined4 *)puVar10);
      pUVar7->onDrag = pUVar16;
      in_s0 = extraout_s0_03;
    }
  }
  method_03 = (undefined *)__this->rawValue;
  puVar10 = method_03;
  if (cRam0141bf80 == '\0') {
    uVar5 = func_0x00e8e7f8(0x5f);
    *(undefined4 *)PTR_DAT_0127c858 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8f1d0(0x81);
    puVar10 = PTR_DAT_0127c904;
    cRam0141bf80 = '\x01';
    *(undefined4 *)PTR_DAT_0127c904 = uVar5;
    in_s0 = extraout_s0;
  }
  if (__this->mInitDone == false) {
    Init(__this,puVar10);
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,in_s0,method_03);
  fVar22 = extraout_r0;
  if (extraout_r0 < 0.001) {
    fVar22 = 0.0;
  }
  get_sliderValue(__this,method_01);
  __this->rawValue = fVar22;
  auVar26._0_4_ = get_sliderValue(__this,method_02);
  auVar26._4_12_ = extraout_var;
  auVar27._0_12_ =
       UnityEngine.Vector2::op_Implicit
                 (&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,auVar26._0_8_,(void *)0x0);
  auVar27._12_4_ = extraout_s3;
  auVar28._8_8_ = auVar27._8_8_;
  if (__this->direction == 0) {
    uVar23 = FloatVectorMult(CONCAT44(method_00,method_00),
                             CONCAT44(UStack_60.m_UnityRuntimeReferenceData.cachedPtr,
                                      UStack_60.m_UnityRuntimeReferenceData.cachedPtr),2,0x20);
    pvVar4 = (void *)uVar23;
    uVar5 = uStack_50;
  }
  else {
    uVar23 = FloatVectorMult(CONCAT44(method_00,method_00),CONCAT44(uStack_50,uStack_50),2,0x20);
    uVar5 = (int)uVar23;
    pvVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  }
  auVar28._0_8_ = uVar23;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    func_0x00e97d5c(&uStack_48,0x14);
    iVar3 = (*(code *)*puStack_44)(uStack_48);
    auVar28._4_12_ = extraout_var_00;
    auVar28._0_4_ = value;
    if (iVar3 != 3) goto LAB_0003b7e6;
    if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
    UISprite::set_fillAmount(__this->mFGFilled,value,method_00);
  }
  else {
LAB_0003b7e6:
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->foreground,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (__this->mFGTrans == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
      UnityEngine.Transform::set_localScale(__this->mFGTrans,auVar28._0_12_,pvVar4);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mFGWidget,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        __this_01 = __this->mFGWidget;
        if (__this_01 == (UIWidget *)0x0) goto LAB_0003ba20;
        if ((float)method_00 <= 0.001) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,false,(void *)0x0);
        }
        else {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)__this_01,true,(void *)0x0);
          if (__this->mFGWidget == (UIWidget *)0x0) goto LAB_0003ba20;
          func_0x00e97d5c(&uStack_48,8);
          auVar28._0_4_ = (*(code *)*puStack_44)(uStack_48);
          auVar28._4_12_ = extraout_var_01;
        }
      }
    }
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->thumb,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    auVar28._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_60,__this->thumb);
    auVar28._12_4_ = extraout_s3_00;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mFGFilled,(UnityEngine_Object *)0x0
                       ,(void *)0x0);
    if (bVar2) {
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      func_0x00e97d5c(&uStack_48,0x14);
      iVar3 = (*(code *)*puStack_44)(uStack_48);
      auVar28._4_12_ = extraout_var_02;
      auVar28._0_4_ = extraout_s0_00;
      if (iVar3 != 3) goto LAB_0003b8fa;
      if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
      iVar3 = UISprite::get_fillDirection(__this->mFGFilled,(void *)0x0);
      __this_02 = __this->mFGFilled;
      if (__this_02 == (UISprite *)0x0) goto LAB_0003ba20;
      if (iVar3 == 0) {
        bVar2 = UISprite::get_invert(__this_02,(void *)0x0);
        if (bVar2) {
          auVar30._4_12_ = auVar28._4_12_;
          auVar30._0_4_ = (__this->mSize).x;
          uVar23 = FloatVectorSub(auVar30._0_8_,CONCAT44(pvVar4,pvVar4),2,0x20);
        }
        else {
          uVar23 = CONCAT44(pvVar4,pvVar4);
        }
        auVar28._0_8_ = uVar23;
        UStack_60.klass = (void *)uVar23;
      }
      else {
        iVar3 = UISprite::get_fillDirection(__this_02,(void *)0x0);
        if (iVar3 == 1) {
          if (__this->mFGFilled == (UISprite *)0x0) goto LAB_0003ba20;
          bVar2 = UISprite::get_invert(__this->mFGFilled,(void *)0x0);
          if (bVar2) {
            auVar29._4_12_ = auVar28._4_12_;
            auVar29._0_4_ = (__this->mSize).y;
            uVar23 = FloatVectorSub(auVar29._0_8_,CONCAT44(uVar5,uVar5),2,0x20);
          }
          else {
            uVar23 = CONCAT44(uVar5,uVar5);
          }
          auVar28._0_8_ = uVar23;
        }
        else {
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,*(void **)PTR_DAT_0127c904,(UnityEngine_Object *)__this,(void *)0x0
                    );
        }
      }
    }
    else {
LAB_0003b8fa:
      if (__this->direction == 0) {
        UStack_60.klass = pvVar4;
      }
    }
    if (__this->thumb == (UnityEngine_Transform *)0x0) goto LAB_0003ba20;
    UnityEngine.Transform::set_localPosition(__this->thumb,auVar28._0_12_,UStack_60.klass);
  }
  puVar10 = PTR_DAT_0127c858;
  **(undefined4 **)(*(int *)PTR_DAT_0127c858 + 0x50) = __this;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->eventReceiver,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  fVar22 = auVar28._0_4_;
  if (bVar2) {
    pSVar14 = __this->functionName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      auVar28._0_4_ = func_0x00e97f1c();
      auVar28._4_12_ = extraout_var_03;
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar14,(void *)0x0);
    fVar22 = auVar28._0_4_;
    if (!bVar2) {
      bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
      fVar22 = auVar28._0_4_;
      if (bVar2) {
        pUVar6 = __this->eventReceiver;
        pSVar14 = __this->functionName;
        pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,auStack_64);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
LAB_0003ba20:
          uVar23 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar23 >> 0x20);
          uVar5 = *(undefined4 *)(iVar3 + 0x60);
          *(undefined4 *)uVar23 = *(undefined4 *)(iVar3 + 0x5c);
          ((undefined4 *)uVar23)[1] = uVar5;
          return;
        }
        fVar22 = extraout_s0_01;
        UnityEngine.GameObject::SendMessage(pUVar6,pSVar14,pvVar4,1,(void *)0x0);
      }
    }
  }
  if (__this->onValueChange != (UISlider_OnValueChange *)0x0) {
    UISlider.OnValueChange::Invoke(__this->onValueChange,fVar22,method_00);
  }
  **(undefined4 **)(*(int *)puVar10 + 0x50) = 0;
  return;
}
