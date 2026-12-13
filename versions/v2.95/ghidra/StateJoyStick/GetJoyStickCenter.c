// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector2_o StateJoyStick__GetJoyStickCenter (StateJoyStick_o* __this, UnityEngine_Transform_o* joyStick, UnityEngine_Transform_o* center, bool left, const MethodInfo* method);
// RVA 0x22fba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetJoyStickCenter
          (StateJoyStick *__this,UnityEngine_Transform *joyStick,UnityEngine_Transform *center,
          bool left,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GUILayer *x;
  int iVar7;
  UnityEngine_GameObject *pUVar8;
  UIInput *pUVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  float extraout_r2_00;
  UnityEngine_Component *__this_01;
  float extraout_r3;
  void *unaff_r6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar13;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float fVar14;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar15;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_01;
  undefined4 extraout_s3_05;
  float d;
  float d_00;
  undefined4 extraout_s3_06;
  undefined8 extraout_d2;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined8 extraout_d2_09;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined4 extraout_s13;
  void *pvVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [12];
  undefined4 auStack_bc [3];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a4;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [3];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_38;
  undefined4 uStack_28;
  
  __this_01 = (UnityEngine_Component *)(uint)left;
  if (cRam0141e934 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar5;
    uVar5 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar5;
    cRam0141e934 = '\x01';
  }
  uVar5 = 0x141e934;
  if ((center == (UnityEngine_Transform *)0x0) ||
     (pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)center,(void *)0x0),
     pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
  UnityEngine.Transform::get_localPosition
            ((UnityEngine_Transform *)&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,pUVar6);
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)center,(void *)0x0);
  uVar5 = uStack_28;
  unaff_r6 = UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00233f92;
  pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  puVar3 = PTR_DAT_0127ed08;
  if (bVar4) {
    do {
      center = (UnityEngine_Transform *)0x0;
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00233f92;
      x = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)pUVar6,*(void **)puVar3);
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar4) break;
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_38,pUVar6);
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UnityEngine.Vector3::op_Addition(&pvStack_44,UVar2,b,(void *)0x0);
      uVar5 = uStack_40;
      unaff_r6 = pvStack_44;
      pUVar6 = UnityEngine.Transform::get_parent(pUVar6,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
    } while (bVar4);
  }
  iVar7 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
  uVar11 = extraout_s1;
  fVar13 = extraout_s2;
  fVar14 = extraout_s3_00;
  fVar15 = extraout_s5;
  if ((iVar7 == 0xe) ||
     (iVar7 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0), uVar11 = extraout_s1_00,
     fVar13 = extraout_s2_00, fVar14 = extraout_s3_01, fVar15 = extraout_s5_00, iVar7 == 0xd)) {
    center = (UnityEngine_Transform *)0x42700000;
    if (method != (void *)0x0) {
      center = (UnityEngine_Transform *)0xc2700000;
    }
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    UVar2.y = (float)uVar11;
    UVar2.x = (float)center;
    UVar2.z = fVar13;
    UnityEngine.Vector3::_ctor(UVar2,fVar14,-60.0,fVar15,&uStack_50);
    b_00.y = (undefined4)extraout_d2_00;
    b_00.x = (float)extraout_s3_02;
    b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    a_01.y = (float)extraout_s1_01;
    a_01.x = (float)extraout_s0;
    a_01.z = extraout_s2_01;
    UnityEngine.Vector3::op_Addition
              (&UStack_68.m_UnityRuntimeReferenceData.cachedPtr,a_01,b_00,(void *)0x0);
    if (((__this_01 == (UnityEngine_Component *)0x0) ||
        (pUVar8 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0), uVar5 = uStack_58,
        unaff_r6 = UStack_68.m_UnityRuntimeReferenceData.cachedPtr,
        pUVar8 == (UnityEngine_GameObject *)0x0)) ||
       (pUVar6 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
    UVar2 = UnityEngine.Transform::get_localPosition(&UStack_68,pUVar6);
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_6c = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStack_74);
    b_01.y = (undefined4)extraout_d2_02;
    b_01.x = (float)extraout_s3_03;
    b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    a_02.y = (float)extraout_s1_02;
    a_02.x = (float)extraout_s0_00;
    a_02.z = extraout_s2_02;
    UVar2 = UnityEngine.Vector3::op_Addition(auStack_80,a_02,b_01,(void *)0x0);
    fVar13 = UVar2.x;
    fVar14 = UVar2.y;
    fVar15 = UVar2.z;
    puVar12 = auStack_80;
LAB_00233eae:
    value.y = fVar14;
    value.x = fVar13;
    value.z = fVar15;
    UnityEngine.Transform::set_localPosition(pUVar6,value,(void *)*puVar12);
  }
  else {
    iVar7 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
    uVar23 = extraout_d2_03;
    if (((iVar7 == 10) ||
        (iVar7 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0),
        uVar23 = extraout_d2_04, iVar7 == 0xc)) ||
       (iVar7 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0), uVar23 = extraout_d2_05
       , iVar7 == 0x10)) {
      center = (UnityEngine_Transform *)0x41c80000;
      if (method != (void *)0x0) {
        center = (UnityEngine_Transform *)0xc1c80000;
      }
      uStack_88 = 0;
      uStack_8c = 0;
      uStack_84 = 0;
      __this_00.z = (float)center;
      __this_00.x = -25.0;
      __this_00.y = -25.0;
      UnityEngine.Vector3::_ctor
                (__this_00,25.0,(float)uVar23,(float)((ulonglong)uVar23 >> 0x20),&uStack_8c);
      b_02.y = (undefined4)extraout_d2_06;
      b_02.x = (float)extraout_s3_04;
      b_02.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      a.y = (float)extraout_s1_03;
      a.x = (float)extraout_s0_01;
      a.z = extraout_s2_03;
      UnityEngine.Vector3::op_Addition
                (&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,a,b_02,(void *)0x0);
      if (((__this_01 == (UnityEngine_Component *)0x0) ||
          (pUVar8 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0), uVar5 = uStack_94,
          unaff_r6 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,
          pUVar8 == (UnityEngine_GameObject *)0x0)) ||
         (pUVar6 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0),
         pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_a4,pUVar6);
      uStack_ac = 0;
      uStack_b0 = 0;
      uStack_a8 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_01,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                 &uStack_b0);
      b_03.y = (undefined4)extraout_d2_08;
      b_03.x = (float)extraout_s3_05;
      b_03.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
      a_00.y = (float)extraout_s1_04;
      a_00.x = (float)extraout_s0_02;
      a_00.z = extraout_s2_04;
      UVar2 = UnityEngine.Vector3::op_Addition(auStack_bc,a_00,b_03,(void *)0x0);
      fVar13 = UVar2.x;
      fVar14 = UVar2.y;
      fVar15 = UVar2.z;
      puVar12 = auStack_bc;
      goto LAB_00233eae;
    }
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)joyStick,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar9 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,*(void **)PTR_DAT_0127c7cc);
  center = joyStick;
  if (pUVar9 != (UIInput *)0x0) {
    iVar7 = UIRoot::get_activeHeight((UIRoot *)pUVar9,(void *)0x0);
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar23 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    a_03.z = extraout_s2_05;
    a_03.x = (float)(int)uVar23;
    a_03.y = (float)(int)((ulonglong)uVar23 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Multiply(auStack_c8,a_03,d,(void *)0x0);
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    a_04.z = UVar2.z;
    a_04.x = (float)(int)uVar23;
    a_04.y = (float)(int)((ulonglong)uVar23 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Division(auStack_d4,a_04,d_00,(void *)0x0);
    b_04.y = (undefined4)extraout_d2_09;
    b_04.x = (float)extraout_s3_06;
    b_04.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition(auStack_e0,UVar2,b_04,(void *)0x0);
    UVar1 = UnityEngine.Vector2::op_Implicit(__this,UVar2,(void *)0x0);
    return UVar1;
  }
LAB_00233f92:
  func_0x00e899f0();
  *extraout_r2 = uVar5;
  extraout_r2[1] = center;
  extraout_r2[2] = unaff_r6;
  if (cRam0141e938 == '\0') {
    uVar11 = func_0x00e8e7f8(0x37,extraout_r1,extraout_r2 + 3);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar11;
    cRam0141e938 = '\x01';
  }
  pUVar8 = UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)-(int)unaff_r6,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar9 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,*(void **)PTR_DAT_0127c7cc);
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (pUVar9 != (UIInput *)0x0) {
    iVar7 = UIRoot::get_activeHeight((UIRoot *)pUVar9,(void *)0x0);
    pvVar20 = ((UnityEngine_Component *)-(int)unaff_r6)[2].klass;
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar21 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar21 = FloatVectorMult(CONCAT44(fVar13,pvVar20),uVar21,2,0x20);
    UVar1.y = (float)((ulonglong)uVar23 >> 0x20);
    UVar1.x = (float)uVar21 / (float)uVar23;
    return UVar1;
  }
  puVar12 = (undefined4 *)func_0x00e899f0();
  fVar14 = (float)unaff_d8;
  uVar16 = CONCAT44(extraout_r2_00,extraout_r2_00);
  uVar17 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2_00 == fVar14) {
    uVar19 = FloatVectorSub(uVar17,CONCAT44(extraout_s13,uVar5),2,0x20);
    uVar18 = FloatVectorAdd(uVar17,CONCAT44(extraout_s13,uVar5),2);
    uVar17 = uVar19;
    uVar19 = uVar16;
  }
  else if (extraout_r3 == fVar13) {
    uVar19 = FloatVectorSub(uVar16,CONCAT44(extraout_s13,uVar5),2,0x20);
    uVar16 = FloatVectorAdd(uVar16,CONCAT44(extraout_s13,uVar5),2);
    uVar18 = uVar17;
  }
  else {
    uVar23 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_05,fVar14),2,0x20);
    uVar21 = FloatVectorSub(uVar17,CONCAT44(fVar13,fVar13),2,0x20);
    uVar26 = FloatVectorAdd(uVar17,uVar17,2);
    uVar24 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),(float)uVar21 / (float)uVar23);
    uVar23 = FloatVectorMult(uVar16,uVar24,2,0x20);
    uVar21 = FloatVectorMult(uVar24,uVar24,2,0x20);
    uVar26 = FloatVectorMult(uVar26,uVar24,2,0x20);
    uVar22 = FloatVectorSub(uVar17,uVar23,2,0x20);
    uVar23 = FloatVectorSub(uVar22,uVar17,2,0x20);
    uVar25 = FloatVectorAdd(uVar22,uVar22,2);
    uVar21 = FloatVectorAdd(uVar21,0x3f8000003f800000,2);
    uVar28 = FloatVectorMult(uVar16,uVar16,2,0x20);
    uVar27 = FloatVectorMult(CONCAT44(extraout_s13,uVar5),CONCAT44(extraout_s13,uVar5),2,0x20);
    uVar23 = FloatVectorMult(uVar23,uVar23,2,0x20);
    uVar25 = FloatVectorMult(uVar24,uVar25,2,0x20);
    uVar23 = FloatVectorAdd(uVar28,uVar23,2);
    uVar26 = FloatVectorSub(uVar25,uVar26,2,0x20);
    uVar28 = FloatVectorAdd(uVar16,uVar16,2);
    uVar25 = FloatVectorMult(uVar21,0xc0800000c0800000,2,0x20);
    uVar23 = FloatVectorSub(uVar23,uVar27,2,0x20);
    uVar26 = FloatVectorSub(uVar26,uVar28,2,0x20);
    uVar23 = FloatVectorMult(uVar25,uVar23,2,0x20);
    uVar25 = FloatVectorMult(uVar26,uVar26,2,0x20);
    uVar23 = FloatVectorAdd(uVar25,uVar23,2);
    uVar25 = FloatVectorNeg(uVar26,2,2);
    uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),SQRT((float)uVar23));
    uVar26 = FloatVectorSub(uVar23,uVar26,2,0x20);
    uVar23 = FloatVectorSub(uVar25,uVar23,2,0x20);
    uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar23 >> 0x20),(float)uVar23 / (float)uVar21
                                     ),0x3f0000003f000000,2,0x20);
    uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar26 >> 0x20),(float)uVar26 / (float)uVar21
                                     ),0x3f0000003f000000,2,0x20);
    uVar21 = FloatVectorMult(uVar24,uVar16,2,0x20);
    uVar23 = FloatVectorMult(uVar24,uVar19,2,0x20);
    uVar18 = FloatVectorAdd(uVar22,uVar21,2);
    uVar17 = FloatVectorAdd(uVar22,uVar23,2);
  }
  uVar23 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_05,fVar14),2,0x20);
  uVar21 = FloatVectorSub(uVar17,CONCAT44(fVar13,fVar13),2,0x20);
  uVar24 = FloatVectorSub(uVar16,CONCAT44(extraout_s1_05,fVar14),2,0x20);
  uVar26 = FloatVectorSub(uVar18,CONCAT44(fVar13,fVar13),2,0x20);
  uVar23 = FloatVectorMult(uVar23,uVar23,2,0x20);
  uVar21 = FloatVectorMult(uVar21,uVar21,2,0x20);
  uVar24 = FloatVectorMult(uVar24,uVar24,2,0x20);
  uVar26 = FloatVectorMult(uVar26,uVar26,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar21,uVar23,2);
  uVar23 = FloatVectorAdd(uVar26,uVar24,2);
  if (UVar1.x < (float)uVar23) {
    uVar16 = uVar19 & 0xffffffff;
    uVar18 = uVar17 & 0xffffffff;
  }
  *puVar12 = (int)uVar16;
  puVar12[1] = (int)uVar18;
  return UVar1;
}
