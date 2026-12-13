// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider__OnPressThumb (UISlider_o* __this, UnityEngine_GameObject_o* go, bool pressed, const MethodInfo* method);
// RVA 0x38264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::OnPressThumb(UISlider *__this,UnityEngine_GameObject *go,bool pressed,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Vector3 inNormal;
  bool bVar1;
  UISlider *__this_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  UnityEngine_GameObject *extraout_r1;
  int iVar5;
  float *unaff_r4;
  undefined4 uVar6;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *unaff_r5;
  undefined4 uVar7;
  UnityEngine_Ray *unaff_r6;
  undefined1 *unaff_r7;
  UISlider *unaff_r8;
  undefined4 unaff_r10;
  undefined1 *unaff_r11;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector2 UVar9;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar12 [16];
  float fVar8;
  undefined4 extraout_s0_00;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_02;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 extraout_var_03 [12];
  undefined1 in_q0 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float fVar13;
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
  
  if (!pressed) {
    return;
  }
  do {
    __this_01 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(UnityEngine_Ray **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UnityEngine_Camera **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(float **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UISlider **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141bf7c == '\0') {
      uVar2 = func_0x00e8e7f8(0x38,go);
      in_q0._4_12_ = extraout_var;
      in_q0._0_4_ = extraout_s0;
      *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
      cRam0141bf7c = '\x01';
    }
    unaff_r4 = (float *)((int)register0x00000054 + -0x38);
    *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
    *unaff_r4 = 0.0;
    *(undefined4 *)((int)register0x00000054 + -0x34) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x30) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x2c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x44) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)register0x00000054 + -0x40) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)((int)register0x00000054 + -0x3c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this_01->mCol,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    unaff_r5 = (UnityEngine_Camera *)PTR_DAT_0127c7fc;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c7fc;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_q0._0_4_ = func_0x00e97f1c();
      in_q0._4_12_ = extraout_var_00;
      iVar3 = *(int *)unaff_r5;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,*(UnityEngine_Object **)(*(int *)(iVar3 + 0x50) + 0x40),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    UVar9 = in_q0._0_8_;
    if (bVar1) {
      return;
    }
    iVar3 = *(int *)unaff_r5;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00e97f1c();
      auVar11._4_12_ = extraout_var_01;
      UVar9 = auVar11._0_8_;
      iVar3 = *(int *)unaff_r5;
    }
    iVar4 = *(int *)(iVar3 + 0x50);
    iVar5 = *(int *)(iVar4 + 0x48);
    if (iVar5 == 0) {
      return;
    }
    if ((*(byte *)(iVar3 + 0xad) & 1) == 0) {
LAB_0003c06e:
      unaff_r11 = (undefined1 *)0x0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      unaff_r5 = *(UnityEngine_Camera **)(iVar4 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -300) = 0;
      UVar10 = UnityEngine.Vector2::op_Implicit
                         ((undefined1 *)((int)register0x00000054 + -0x58),UVar9,(void *)0x0);
      if (unaff_r5 != (UnityEngine_Camera *)0x0) {
        unaff_r6 = (UnityEngine_Ray *)((int)register0x00000054 + -0x70);
        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x50);
        *(undefined4 *)((int)register0x00000054 + -300) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
        UnityEngine.Camera::ScreenPointToRay
                  (unaff_r6,unaff_r5,UVar10,*(void **)((int)register0x00000054 + -0x58));
        *unaff_r4 = (unaff_r6->m_Origin).x;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x6c);
        *(undefined4 *)((int)register0x00000054 + -0x30) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined8 *)((int)register0x00000054 + -0x28) =
             *(undefined8 *)((int)register0x00000054 + -0x60);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          unaff_r10 = 0;
          UnityEngine.Transform::get_rotation
                    ((UnityEngine_Transform *)((int)register0x00000054 + -0x80),__this_01->mTrans);
          rotation._0_12_ =
               UnityEngine.Vector3::get_back
                         ((undefined1 *)((int)register0x00000054 + -0x8c),(void *)0x0);
          rotation.w = extraout_s3;
          unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0x8c);
          unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x88);
          unaff_r4 = *(float **)((int)register0x00000054 + -0x84);
          *(undefined4 *)((int)register0x00000054 + -300) =
               *(undefined4 *)((int)register0x00000054 + -0x78);
          *(undefined4 *)((int)register0x00000054 + -0x128) =
               *(undefined4 *)((int)register0x00000054 + -0x74);
          *(UnityEngine_Camera **)((int)register0x00000054 + -0x124) = unaff_r5;
          *(UnityEngine_Ray **)((int)register0x00000054 + -0x120) = unaff_r6;
          *(float **)((int)register0x00000054 + -0x11c) = unaff_r4;
          *(undefined4 *)((int)register0x00000054 + -0x118) = 0;
          UVar10.y = (float)extraout_s5;
          UVar10.x = (float)extraout_s4;
          UVar10.z = extraout_s6;
          UnityEngine.Quaternion::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0x98),rotation,UVar10,(void *)0x0);
          if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
            __this_02.m_Normal =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0xa4),
                            __this_01->mTrans);
            __this_02.m_Distance = extraout_s3_00;
            unaff_r11 = (undefined1 *)((int)register0x00000054 + -0x48);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0xa4);
            *(undefined4 *)((int)register0x00000054 + -0x128) =
                 *(undefined4 *)((int)register0x00000054 + -0xa0);
            *(undefined4 *)((int)register0x00000054 + -0x124) =
                 *(undefined4 *)((int)register0x00000054 + -0x9c);
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_02,inNormal,inPoint,unaff_r11);
            unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x4c);
            unaff_r4 = *(float **)((int)register0x00000054 + -0x24);
            unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0x28);
            *(undefined4 *)((int)register0x00000054 + -300) =
                 *(undefined4 *)((int)register0x00000054 + -0x2c);
            *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
            *(float **)((int)register0x00000054 + -0x124) = unaff_r4;
            *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
            ray.m_Origin.y = (float)*(undefined4 *)((int)register0x00000054 + -0x38);
            ray.m_Origin.x = (float)unaff_r11;
            ray._8_8_ = *(undefined8 *)((int)register0x00000054 + -0x34);
            ray.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
            bVar1 = UnityEngine.Plane::Raycast
                              (__this_02,ray,*(float **)((int)register0x00000054 + -0x124),
                               *(void **)((int)register0x00000054 + -0x120));
            if (!bVar1) {
              return;
            }
            if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
              unaff_r11 = (undefined1 *)0x0;
              UVar10 = UnityEngine.Transform::get_localPosition
                                 ((UnityEngine_Transform *)((int)register0x00000054 + -0xb0),
                                  __this_01->mTrans);
              unaff_r10 = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -300) = 0x3f000000;
              *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
              UVar9 = UnityEngine.Vector2::op_Multiply
                                ((undefined1 *)((int)register0x00000054 + -0xb8),UVar10._0_8_,
                                 UVar10.z,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xb8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xb4);
              *(undefined4 *)((int)register0x00000054 + -0x124) = 0;
              UVar9 = UnityEngine.Vector2::op_Subtraction
                                ((undefined1 *)((int)register0x00000054 + -0xc0),UVar9,b,(void *)0x0
                                );
              *(undefined4 *)((int)register0x00000054 + -300) = 0;
              UVar10 = UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)register0x00000054 + -0xcc),UVar9,(void *)0x0)
              ;
              unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -200);
              unaff_r5 = *(UnityEngine_Camera **)((int)register0x00000054 + -0xc4);
              *(undefined4 *)((int)register0x00000054 + -300) =
                   *(undefined4 *)((int)register0x00000054 + -0xa8);
              *(undefined4 *)((int)register0x00000054 + -0x128) =
                   *(undefined4 *)((int)register0x00000054 + -0xcc);
              *(UnityEngine_Ray **)((int)register0x00000054 + -0x124) = unaff_r6;
              *(UnityEngine_Camera **)((int)register0x00000054 + -0x120) = unaff_r5;
              *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
              b_00.y = (float)extraout_s4_01;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_01;
              UnityEngine.Vector3::op_Addition
                        ((undefined1 *)((int)register0x00000054 + -0xd8),UVar10,b_00,(void *)0x0);
              if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
                uVar2 = *(undefined4 *)((int)register0x00000054 + -0xd8);
                uVar6 = *(undefined4 *)((int)register0x00000054 + -0xd4);
                uVar7 = *(undefined4 *)((int)register0x00000054 + -0xd0);
                UVar10 = UnityEngine.Transform::get_localPosition
                                   ((UnityEngine_Transform *)((int)register0x00000054 + -0xe4),
                                    __this_01->mTrans);
                *(undefined4 *)((int)register0x00000054 + -300) =
                     *(undefined4 *)((int)register0x00000054 + -0xdc);
                *(undefined4 *)((int)register0x00000054 + -0x128) = uVar2;
                *(undefined4 *)((int)register0x00000054 + -0x124) = uVar6;
                *(undefined4 *)((int)register0x00000054 + -0x120) = uVar7;
                *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                b_01.y = (float)extraout_s4_02;
                b_01.x = (float)extraout_s3_02;
                b_01.z = extraout_s5_02;
                UVar10 = UnityEngine.Vector3::op_Subtraction
                                   ((undefined1 *)((int)register0x00000054 + -0xf0),UVar10,b_01,
                                    (void *)0x0);
                unaff_r6 = *(UnityEngine_Ray **)((int)register0x00000054 + -0xf0);
                unaff_r4 = *(float **)((int)register0x00000054 + -0xec);
                unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0xe8);
                method_00 = __this_01->mTrans;
                __this_00.m_Origin.y = (float)((int)register0x00000054 + -0x38);
                __this_00.m_Origin.x = (float)((int)register0x00000054 + -0xfc);
                __this_00.m_Origin.z = (float)*(undefined4 *)((int)register0x00000054 + -0x4c);
                __this_00.m_Direction.x = 0.0;
                __this_00.m_Direction._4_8_ = *(undefined8 *)((int)register0x00000054 + -300);
                UVar10 = UnityEngine.Ray::GetPoint
                                   (__this_00,UVar10.x,*(void **)((int)register0x00000054 + -0x124))
                ;
                unaff_r5 = (UnityEngine_Camera *)0x0;
                if (method_00 != (UnityEngine_Transform *)0x0) {
                  unaff_r11 = (undefined1 *)0x0;
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0xf4);
                  *(undefined4 *)((int)register0x00000054 + -0x128) = 0;
                  UVar10 = UnityEngine.Transform::InverseTransformPoint
                                     ((UnityEngine_Transform *)((int)register0x00000054 + -0x108),
                                      UVar10,method_00);
                  unaff_r5 = (UnityEngine_Camera *)((int)register0x00000054 + -0x124);
                  *(undefined4 *)((int)register0x00000054 + -300) =
                       *(undefined4 *)((int)register0x00000054 + -0x100);
                  *(UnityEngine_Ray **)((int)register0x00000054 + -0x128) = unaff_r6;
                  unaff_r5->klass = unaff_r4;
                  *(undefined4 *)((int)register0x00000054 + -0x120) = unaff_r10;
                  *(undefined4 *)((int)register0x00000054 + -0x11c) = 0;
                  b_02.y = (float)extraout_s4_03;
                  b_02.x = (float)extraout_s3_03;
                  b_02.z = extraout_s5_03;
                  UnityEngine.Vector3::op_Addition
                            ((undefined1 *)((int)register0x00000054 + -0x114),UVar10,b_02,
                             (void *)0x0);
                  if (__this_01->direction == 0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x114);
                    fVar13 = (__this_01->mSize).x;
                    goto LAB_0003c244;
                  }
                  if (__this_01 != (UISlider *)0x0) {
                    fVar8 = *(float *)((int)register0x00000054 + -0x110);
                    fVar13 = (__this_01->mSize).y;
LAB_0003c244:
                    Set(__this_01,fVar8 / fVar13,SUB41(fVar8 / fVar13,0),(void *)0x0);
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
        auVar12._0_4_ = func_0x00e97f1c();
        auVar12._4_12_ = extraout_var_02;
        UVar9 = auVar12._0_8_;
        iVar4 = *(int *)(*(int *)unaff_r5 + 0x50);
        iVar5 = *(int *)(iVar4 + 0x48);
      }
      if (iVar5 != 0) goto LAB_0003c06e;
    }
    unaff_lr = 0x3c261;
    __this = (UISlider *)func_0x00e899f0();
    in_q0._4_12_ = extraout_var_03;
    in_q0._0_4_ = extraout_s0_00;
    go = extraout_r1;
    unaff_r8 = __this_01;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -300);
  } while( true );
}
