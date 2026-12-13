// UIDraggableCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggableCamera__Update (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x30e5c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggableCamera::Update(UIDraggableCamera *__this,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  float extraout_r0;
  UnityEngine_GUILayer *pUVar5;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 *puVar6;
  int iVar7;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *pUVar8;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity;
  void *__this_00;
  void *method_00;
  undefined4 *extraout_r2;
  undefined4 *puVar9;
  void *method_01;
  undefined4 extraout_r3;
  UnityEngine_Transform *unaff_r8;
  undefined4 unaff_r10;
  char cVar10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  undefined4 extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  float fVar12;
  float d;
  float extraout_s2;
  float strength;
  float extraout_s2_00;
  float d_00;
  float extraout_s2_01;
  float d_01;
  float extraout_s2_02;
  float extraout_s3;
  float deltaTime;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  void *method_02;
  undefined8 extraout_d2;
  undefined8 uVar13;
  UnityEngine_Vector3 b_01;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined1 auStack_cc [8];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform *pUStack_b4;
  undefined4 uStack_b0;
  float fStack_94;
  undefined1 auStack_80 [8];
  UnityEngine_Bounds UStack_78;
  void *apvStack_60 [3];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [8];
  UnityEngine_Transform UStack_40;
  float fStack_30;
  undefined1 auStack_2c [8];
  
  if (cRam0141bea0 == '\0') {
    uVar4 = func_0x00e8e864(0x8000006d);
    method = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar4;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this,method);
  if (__this->mPressed == false) {
    pUVar8 = &__this->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1,__this->mScroll),0x41a0000041a00000,2,0x20);
    UVar1 = UnityEngine.Vector2::op_Multiply(auStack_2c,UVar1,d,(void *)0x0);
    b.y = extraout_s3;
    b.x = extraout_s2;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStack_40.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    pUVar8->x = (float)UStack_40.m_UnityRuntimeReferenceData.cachedPtr;
    (__this->mMomentum).y = fStack_30;
    fVar11 = NGUIMath::SpringLerp
                       (UStack_40.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength,
                        deltaTime,(void *)__this->mScroll);
    __this->mScroll = extraout_r0_00;
    UVar1.y = extraout_s1_02;
    UVar1.x = fVar11;
    UnityEngine.Vector2::get_magnitude(UVar1,pUVar8);
    fVar11 = 0.01;
    if (0.01 < extraout_r0_01) {
      unaff_r8 = __this->mTrans;
      fStack_94 = extraout_r0;
      if (unaff_r8 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStack_40,unaff_r8);
        UVar1 = NGUIMath::SpringDampen(auStack_48,velocity,UVar2.x,UVar2.y,pUVar8);
        UVar2 = UnityEngine.Vector2::op_Implicit(auStack_54,UVar1,(void *)0x0);
        b_01.y = (undefined4)extraout_d2;
        b_01.x = (float)extraout_s3_00;
        b_01.z = (float)((ulonglong)extraout_d2 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStack_60,UVar2,b_01,(void *)0x0);
        fStack_94 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,UVar2,apvStack_60[0]);
        NGUIMath::CalculateAbsoluteWidgetBounds
                  (&UStack_78,__this_00,__this->rootForBounds,method_01);
        (__this->mBounds).m_Center.x = UStack_78.m_Center.x;
        (__this->mBounds).m_Center.y = UStack_78.m_Center.y;
        *(undefined8 *)&(__this->mBounds).m_Center.z = UStack_78._8_8_;
        (__this->mBounds).m_Extents.y = UStack_78.m_Extents.y;
        (__this->mBounds).m_Extents.z = UStack_78.m_Extents.z;
        bVar3 = ConstrainToBounds(__this,__this->dragEffect == 0,method_00);
        if (bVar3) {
          return;
        }
        pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c670);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
          return;
        }
      }
LAB_00035050:
      cVar10 = '\0';
      puVar6 = (undefined4 *)func_0x00e899f0();
      puVar9 = extraout_r2;
      if (cVar10 == '\0') {
        puVar9 = (undefined4 *)0x0;
      }
      uVar13 = FloatVectorMult(CONCAT44(extraout_s3_01,fStack_94),
                               CONCAT44(extraout_s1_04,0x447a0000),2,0x20);
      method_02 = (void *)uVar13;
      if (1.0 < fStack_94) {
        method_02 = (void *)0x447a0000;
      }
      pUStack_b4 = unaff_r8;
      uStack_b0 = unaff_r10;
      iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_02);
      UVar1 = UnityEngine.Vector2::get_zero(&uStack_c4,(void *)0x0);
      fVar12 = UVar1.y;
      fVar11 = -0.001;
      uVar13 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),CONCAT44(fVar12,0xba83126f),2,0x20)
      ;
      if (0 < iVar7) {
        FloatVectorAdd(uVar13,0x3f8000003f800000,2);
        d_00 = extraout_s2_00;
        do {
          a.y = fVar12;
          a.x = fVar11;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStack_cc,a,d_00,(void *)0x0);
          b_00.y = extraout_s3_02;
          b_00.x = extraout_s2_01;
          UVar1 = UnityEngine.Vector2::op_Addition(&uStack_d4,UVar1,b_00,(void *)0x0);
          uStack_c0 = uStack_d0;
          uStack_c4 = uStack_d4;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStack_dc,UVar1,d_01,(void *)0x0);
          fVar11 = UVar1.x;
          fVar12 = UVar1.y;
          iVar7 = iVar7 + -1;
          *puVar9 = uStack_dc;
          puVar9[1] = uStack_d8;
          d_00 = extraout_s2_02;
        } while (iVar7 != 0);
      }
      *puVar6 = uStack_c4;
      puVar6[1] = uStack_c0;
      return;
    }
    __this->mScroll = 0.0;
    pUVar8 = extraout_r1_01;
    fVar12 = extraout_s1_03;
  }
  else {
    pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c670);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pUVar8 = extraout_r1;
    fVar11 = extraout_s0;
    fVar12 = extraout_s1_00;
    if (bVar3) {
      if (pUVar5 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar5,false,(void *)0x0);
      pUVar8 = extraout_r1_00;
      fVar11 = extraout_s0_00;
      fVar12 = extraout_s1_01;
    }
    __this->mScroll = 0.0;
  }
  NGUIMath::SpringDampen(auStack_80,pUVar8,fVar11,fVar12,&__this->mMomentum);
  return;
}
