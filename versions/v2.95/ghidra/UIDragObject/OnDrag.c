// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragObject__OnDrag (UIDragObject_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x2ed30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnDrag(UIDragObject *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector3 *method_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Plane __this_04;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *go;
  void *pvVar7;
  int iVar8;
  undefined4 extraout_r0;
  UnityEngine_GUILayer *pUVar9;
  float fVar10;
  void *pvVar11;
  float extraout_r0_00;
  float extraout_r0_01;
  UIPanel *__this_05;
  int iVar12;
  undefined *method_01;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  UnityEngine_Vector3 *extraout_r1_01;
  void *method_02;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *velocity_00;
  void *extraout_r2;
  void *extraout_r2_00;
  uint extraout_r3;
  UnityEngine_Camera *__this_06;
  UnityEngine_Transform *pUVar13;
  char *pcVar14;
  UnityEngine_Bounds *targetBounds;
  UnityEngine_Transform *__this_07;
  float fVar15;
  void **ppvVar16;
  char cVar17;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float distance;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  UnityEngine_Vector2 v;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float fVar18;
  float extraout_s2_01;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  float d;
  undefined4 extraout_s3_10;
  float deltaTime;
  undefined4 extraout_s3_11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float t;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  undefined8 uVar19;
  undefined1 auStackY_1f4 [116];
  float *pfVar20;
  void *apvStack_138 [3];
  undefined1 auStack_12c [12];
  undefined8 uStack_120;
  float fStack_118;
  undefined4 uStack_114;
  undefined8 uStack_110;
  uint uStack_108;
  UnityEngine_Transform *pUStack_104;
  UnityEngine_Transform UStack_fc;
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [24];
  undefined8 uStack_c0;
  float fStack_b8;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [20];
  UnityEngine_Transform *pUStack_88;
  UnityEngine_Transform UStack_84;
  float fStack_74;
  float fStack_70;
  UnityEngine_Ray UStack_6c;
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  
  ppvVar16 = apvStack_138 + -8;
  if (cRam0141be6c == '\0') {
    uVar6 = func_0x00e8e7f8(delta.x,0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be6c = '\x01';
  }
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  UStack_48.klass = (void *)0x0;
  UStack_48.monitor = (void *)0x0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = (float *)0x0;
  UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_48.m_UnityRuntimeReferenceData.instanceID = 0;
  bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar5) {
    return;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar7 = *(void **)PTR_DAT_0127c7d4;
  pvVar11 = extraout_r2;
  if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
    pvVar7 = (void *)func_0x00e97f1c();
    pvVar11 = extraout_r2_00;
  }
  bVar5 = NGUITools::GetActive(pvVar7,go,pvVar11);
  if (!bVar5) {
    return;
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar13 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
  UVar2.y = extraout_s1;
  UVar2.x = extraout_s0;
  v.y = extraout_s1;
  v.x = extraout_s0;
  if (!bVar5) {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (v = UVar2, *(int *)(iVar8 + 0x60) == 0)) {
    v = (UnityEngine_Vector2)func_0x00e97f1c();
    iVar8 = *(int *)pUVar13;
  }
  iVar8 = *(int *)(iVar8 + 0x50);
  iVar12 = *(int *)(iVar8 + 0x48);
  cVar17 = '\0';
  uVar19 = UStack_48._0_8_;
  if (iVar12 != 0) {
    *(undefined4 *)(iVar12 + 0x34) = 2;
    __this_06 = *(UnityEngine_Camera **)(iVar8 + 0x40);
    UVar1 = UnityEngine.Vector2::op_Implicit(apvStack_54,v,(void *)0x0);
    cVar17 = '\0';
    pUVar13 = (UnityEngine_Transform *)0x0;
    uVar19 = UStack_48._0_8_;
    if (__this_06 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_6c,__this_06,UVar1,apvStack_54[0]);
      fStack_38 = UStack_6c.m_Origin.x;
      fStack_34 = UStack_6c.m_Origin.y;
      fStack_30 = UStack_6c.m_Origin.z;
      fStack_2c = UStack_6c.m_Direction.x;
      uStack_28._0_4_ = UStack_6c.m_Direction.y;
      uStack_28._4_4_ = (float *)UStack_6c.m_Direction.z;
      uVar19 = uStack_28;
      UStack_48.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      ray.m_Direction.x = UStack_6c.m_Origin.z;
      ray.m_Origin.z = UStack_6c.m_Origin.y;
      uStack_28._0_4_ = UStack_6c.m_Direction.y;
      uStack_28._4_4_ = UStack_6c.m_Direction.z;
      pfVar20 = uStack_28._4_4_;
      ray.m_Direction.z = (float)uStack_28;
      ray.m_Direction.y = UStack_6c.m_Direction.x;
      ray.m_Origin.y = UStack_6c.m_Origin.x;
      ray.m_Origin.x = (float)&__this->mPlane;
      __this_04.m_Normal.y = (float)extraout_s1_00;
      __this_04.m_Normal.x = (float)extraout_s0_00;
      __this_04.m_Normal.z = extraout_s2;
      __this_04.m_Distance = extraout_s3;
      fVar10 = (float)uStack_28;
      uStack_28 = uVar19;
      bVar5 = UnityEngine.Plane::Raycast
                        (__this_04,ray,pfVar20,&UStack_48.m_UnityRuntimeReferenceData.cachedPtr);
      if (!bVar5) {
        return;
      }
      __this_00.m_Direction.z = fVar10;
      __this_00.m_Direction.y = UStack_6c.m_Direction.x;
      __this_00.m_Origin.y = (float)&fStack_38;
      __this_00.m_Origin.x = (float)&UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Origin.z = (float)UStack_48.m_UnityRuntimeReferenceData.cachedPtr;
      __this_00.m_Direction.x = 0.0;
      UVar1 = UnityEngine.Ray::GetPoint(__this_00,distance,pfVar20);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&UStack_84,UVar1,b,(void *)0x0);
      fVar10 = UVar1.y;
      UStack_48.m_UnityRuntimeReferenceData.instanceID =
           UStack_84.m_UnityRuntimeReferenceData.instanceID;
      UStack_48.klass = UStack_84.klass;
      UStack_48.monitor = UStack_84.monitor;
      uVar19 = UStack_48._0_8_;
      (__this->mLastPos).x = (float)UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
      (__this->mLastPos).y = fStack_74;
      (__this->mLastPos).z = fStack_70;
      UStack_48.klass = UStack_84.klass;
      bVar5 = (float)UStack_48.klass == 0.0;
      UStack_48.monitor = b.y;
      if (bVar5) {
        UStack_48.monitor = UStack_84.monitor;
      }
      fVar15 = extraout_s3_01;
      if (bVar5 && (bVar5 && (float)UStack_48.monitor == 0.0)) {
LAB_00032f46:
        UStack_48._0_8_ = uVar19;
        if (__this->dragEffect != 0) {
          uVar19 = FloatVectorMult(CONCAT44(fVar15,__this->momentumAmount),
                                   CONCAT44(fVar10,0x3c23d70a),2,0x20);
          a.z = __this->momentumAmount;
          a.x = (float)(int)uVar19;
          a.y = (float)(int)((ulonglong)uVar19 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Multiply(auStack_a8,a,fVar15,(void *)0x0);
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_04;
          b_00.z = extraout_s5_01;
          UVar1 = UnityEngine.Vector3::op_Addition(auStack_b4,UVar1,b_00,(void *)0x0);
          to.y = (float)b_00.y;
          to.x = (float)extraout_s3_05;
          to.z = b_00.z;
          UnityEngine.Vector3::Lerp(&uStack_c0,UVar1,to,t,(void *)0x0);
          (__this->mMomentum).z = fStack_b8;
          (__this->mMomentum).x = (float)(undefined4)uStack_c0;
          (__this->mMomentum).y = (float)uStack_c0._4_4_;
        }
        pUVar13 = __this->target;
        cVar17 = '\0';
        uVar19 = UStack_48._0_8_;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          if (__this->restrictWithinPanel == false) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_12c,pUVar13);
            b_04.y = (float)extraout_s4_04;
            b_04.x = (float)extraout_s3_09;
            b_04.z = extraout_s5_04;
            UVar1 = UnityEngine.Vector3::op_Addition(apvStack_138,UVar1,b_04,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar13,UVar1,apvStack_138[0]);
            return;
          }
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar13);
          __this_07 = __this->target;
          cVar17 = '\0';
          uVar19 = UStack_48._0_8_;
          if (__this_07 != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_d8,__this_07);
            pUVar13 = (UnityEngine_Transform *)UStack_48.m_UnityRuntimeReferenceData.instanceID;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_06;
            b_01.z = extraout_s5_02;
            pvVar11 = UStack_48.klass;
            pvVar7 = UStack_48.monitor;
            UVar1 = UnityEngine.Vector3::op_Addition(apvStack_e4,UVar1,b_01,(void *)0x0);
            uVar6 = 0;
            UnityEngine.Transform::set_position(__this_07,UVar1,apvStack_e4[0]);
            targetBounds = &__this->mBounds;
            __this_01.m_Extents.z = (float)pvVar11;
            __this_01.m_Extents.y = (float)uVar6;
            __this_01.m_Center.y = (float)targetBounds;
            __this_01.m_Center.x = (float)&UStack_fc.m_UnityRuntimeReferenceData.cachedPtr;
            __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_01,pvVar7);
            cVar17 = '\0';
            uVar19 = UStack_48._0_8_;
            if (__this->target != (UnityEngine_Transform *)0x0) {
              UVar1 = UnityEngine.Transform::get_localPosition(&UStack_fc,__this->target);
              b_02.y = (float)extraout_s4_03;
              b_02.x = (float)extraout_s3_07;
              b_02.z = extraout_s5_03;
              UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_108,UVar1,b_02,(void *)0x0);
              b_03.y = (float)b_02.y;
              b_03.x = (float)extraout_s3_08;
              b_03.z = b_02.z;
              pUVar13 = pUStack_104;
              UVar1 = UnityEngine.Vector3::op_Addition(&uStack_114,UVar1,b_03,(void *)0x0);
              __this_02.m_Center.y = (float)uStack_114;
              __this_02.m_Center.x = (float)targetBounds;
              __this_02.m_Center.z = (float)(undefined4)uStack_110;
              __this_02.m_Extents.x = (float)uStack_110._4_4_;
              __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_108 << 0x20);
              __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_108 << 0x20) >> 0x20);
              UnityEngine.Bounds::set_center(__this_02,UVar1,pUVar13);
              if (__this->dragEffect == 2) {
                return;
              }
              cVar17 = '\0';
              pUVar13 = pUStack_104;
              uVar19 = UStack_48._0_8_;
              if (__this->mPanel != (UIPanel *)0x0) {
                iVar8 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
                if (iVar8 == 0) {
                  return;
                }
                uVar19 = UStack_48._0_8_;
                if (__this->mPanel != (UIPanel *)0x0) {
                  bVar5 = UIPanel::ConstrainTargetToBounds
                                    (__this->mPanel,__this->target,targetBounds,true,(void *)0x0);
                  if (bVar5) {
                    UnityEngine.Vector3::get_zero(&uStack_120,(void *)0x0);
                    (__this->mMomentum).z = fStack_118;
                    (__this->mMomentum).x = (float)(undefined4)uStack_120;
                    (__this->mMomentum).y = (float)uStack_120._4_4_;
                    __this->mScroll = 0.0;
                    return;
                  }
                  return;
                }
              }
            }
          }
        }
      }
      else {
        cVar17 = '\0';
        pUVar13 = UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
        if (__this->target != (UnityEngine_Transform *)0x0) {
          pUVar13 = (UnityEngine_Transform *)0x0;
          direction.y = fVar10;
          direction.x = (float)UStack_48.klass;
          direction.z = UVar1.z;
          UStack_48._0_8_ = uVar19;
          UVar1 = UnityEngine.Transform::InverseTransformDirection
                            ((UnityEngine_Transform *)(auStack_9c + 0xc),direction,__this->target);
          UStack_48.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_88;
          UStack_48.klass = (void *)auStack_9c._12_4_;
          UStack_48.monitor = (void *)auStack_9c._16_4_;
          scale.y = (float)extraout_s4_00;
          scale.x = (float)extraout_s3_02;
          scale.z = extraout_s5_00;
          UnityEngine.Vector3::Scale(UVar1,scale,&UStack_48);
          cVar17 = '\0';
          uVar19 = UStack_48._0_8_;
          if (__this->target != (UnityEngine_Transform *)0x0) {
            UVar1.y = (float)extraout_s1_01;
            UVar1.x = (float)extraout_s0_01;
            UVar1.z = extraout_s2_00;
            UVar1 = UnityEngine.Transform::TransformDirection
                              ((UnityEngine_Transform *)auStack_9c,UVar1,__this->target);
            fVar10 = UVar1.y;
            UStack_48.m_UnityRuntimeReferenceData.instanceID = auStack_9c._8_4_;
            UStack_48.klass = (void *)auStack_9c._0_4_;
            UStack_48.monitor = (void *)auStack_9c._4_4_;
            fVar15 = extraout_s3_03;
            uVar19 = UStack_48._0_8_;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  UStack_48._0_8_ = uVar19;
  uVar19 = func_0x00e899f0();
  method_01 = (undefined *)((ulonglong)uVar19 >> 0x20);
  if (cVar17 != '\0') {
    ppvVar16 = (void **)auStackY_1f4;
    pUVar13 = (UnityEngine_Transform *)&UNK_00008d30;
    __this = (UIDragObject *)uVar19;
  }
  pcVar14 = (char *)(((uint)pUVar13 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar14 == '\0') {
    uVar6 = func_0x00e8e864(0x8000006d);
    method_01 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar6;
    *pcVar14 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method_01);
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar5) {
    return;
  }
  if (__this->mPressed == false) {
    method_00 = &__this->mMomentum;
    fVar18 = __this->mScroll;
    uVar19 = FloatVectorMult(CONCAT44(d,fVar18),CONCAT44(extraout_s1_02,0xbd4ccccd),2,0x20);
    fVar10 = (__this->scale).z;
    fVar15 = (__this->mMomentum).z;
    ppvVar16[2] = (void *)0x0;
    ppvVar16[1] = (void *)(float)uVar19;
    *ppvVar16 = (void *)fVar10;
    a_00.z = fVar18;
    a_00.x = (float)(int)uVar19;
    a_00.y = (float)(int)((ulonglong)uVar19 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(ppvVar16 + 0x1a,a_00,d,(void *)0x0);
    *ppvVar16 = (void *)fVar15;
    ppvVar16[1] = ppvVar16[0x1a];
    ppvVar16[2] = ppvVar16[0x1b];
    ppvVar16[3] = ppvVar16[0x1c];
    ppvVar16[4] = (void *)0x0;
    b_05.y = (float)extraout_s4_05;
    b_05.x = (float)extraout_s3_10;
    b_05.z = extraout_s5_05;
    UVar1 = UnityEngine.Vector3::op_Addition(ppvVar16 + 0x17,UVar1,b_05,(void *)0x0);
    fVar10 = (float)ppvVar16[0x17];
    fVar15 = (float)ppvVar16[0x18];
    pvVar11 = ppvVar16[0x19];
    (__this->mMomentum).z = (float)pvVar11;
    method_00->x = fVar10;
    method_00->y = fVar15;
    pvVar7 = (void *)__this->mScroll;
    *ppvVar16 = (void *)extraout_r0;
    fVar10 = NGUIMath::SpringLerp(pvVar11,UVar1.x,UVar1.y,UVar1.z,deltaTime,pvVar7);
    __this->mScroll = extraout_r0_00;
    __this_03.y = (float)extraout_s1_05;
    __this_03.x = fVar10;
    __this_03.z = extraout_s2_01;
    UnityEngine.Vector3::get_magnitude(__this_03,method_00);
    fVar10 = 0.0001;
    if (extraout_r0_01 <= 0.0001) {
      __this->mScroll = 0.0;
      velocity_00 = extraout_r1_01;
      fVar15 = extraout_s1_06;
    }
    else {
      bVar5 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar5) {
        FindPanel(__this,method_02);
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      velocity_00 = extraout_r1_02;
      fVar10 = extraout_s0_04;
      fVar15 = extraout_s1_07;
      if (bVar5) {
        pUVar13 = __this->target;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppvVar16 + 0x14),pUVar13);
          *ppvVar16 = (void *)extraout_r0;
          UVar1 = NGUIMath::SpringDampen(ppvVar16 + 0x11,velocity,UVar1.x,UVar1.y,method_00);
          *ppvVar16 = ppvVar16[0x16];
          ppvVar16[1] = ppvVar16[0x11];
          ppvVar16[2] = ppvVar16[0x12];
          ppvVar16[3] = ppvVar16[0x13];
          ppvVar16[4] = (void *)0x0;
          b_06.y = (float)extraout_s4_06;
          b_06.x = (float)extraout_s3_11;
          b_06.z = extraout_s5_06;
          UVar1 = UnityEngine.Vector3::op_Addition(ppvVar16 + 0xe,UVar1,b_06,(void *)0x0);
          *ppvVar16 = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar13,UVar1,ppvVar16[0xe]);
          if (__this->restrictWithinPanel == false) {
            return;
          }
          if (__this->mPanel != (UIPanel *)0x0) {
            iVar8 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
            if (iVar8 == 0) {
              return;
            }
            if (__this->mPanel != (UIPanel *)0x0) {
              pUVar13 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
              NGUIMath::CalculateRelativeWidgetBounds
                        ((UnityEngine_Bounds *)(ppvVar16 + 8),pUVar13,pUVar13,__this->target,
                         *ppvVar16);
              fVar10 = (float)ppvVar16[9];
              fVar15 = (float)ppvVar16[10];
              fVar18 = (float)ppvVar16[0xb];
              fVar3 = (float)ppvVar16[0xc];
              fVar4 = (float)ppvVar16[0xd];
              (__this->mBounds).m_Center.x = (((UnityEngine_Bounds *)(ppvVar16 + 8))->m_Center).x;
              (__this->mBounds).m_Center.y = fVar10;
              (__this->mBounds).m_Center.z = fVar15;
              (__this->mBounds).m_Extents.x = fVar18;
              (__this->mBounds).m_Extents.y = fVar3;
              (__this->mBounds).m_Extents.z = fVar4;
              __this_05 = __this->mPanel;
              if (__this_05 != (UIPanel *)0x0) {
                iVar8 = __this->dragEffect;
                pUVar13 = __this->target;
                *ppvVar16 = (void *)0x0;
                bVar5 = UIPanel::ConstrainTargetToBounds
                                  (__this_05,pUVar13,&__this->mBounds,iVar8 == 0,*ppvVar16);
                if (bVar5) {
                  return;
                }
                if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
                  pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                                     ((UnityEngine_Component *)__this->target,
                                      *(void **)PTR_DAT_0127c670);
                  bVar5 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar5) {
                    return;
                  }
                  if (pUVar9 != (UnityEngine_GUILayer *)0x0) {
                    UnityEngine.Behaviour::set_enabled
                              ((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_0003339a;
      }
    }
  }
  else {
    if ((UnityEngine_Component *)__this->target == (UnityEngine_Component *)0x0) {
LAB_0003339a:
      func_0x00e899f0();
      return;
    }
    pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this->target,*(void **)PTR_DAT_0127c670);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity_00 = extraout_r1;
    fVar10 = extraout_s0_02;
    fVar15 = extraout_s1_03;
    if (bVar5) {
      if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_0003339a;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
      velocity_00 = extraout_r1_00;
      fVar10 = extraout_s0_03;
      fVar15 = extraout_s1_04;
    }
    __this->mScroll = 0.0;
  }
  *ppvVar16 = (void *)extraout_r0;
  NGUIMath::SpringDampen(ppvVar16 + 5,velocity_00,fVar10,fVar15,&__this->mMomentum);
  return;
}
