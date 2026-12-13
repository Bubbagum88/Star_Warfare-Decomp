// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateJoyStick__Update (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22f954

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::Update(StateJoyStick *__this,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 s;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  UnityEngine_Vector2 e;
  UnityEngine_Vector2 e_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  UserStateUI *pUVar5;
  UserStateUI_JoyStickUI *pUVar6;
  void *method_00;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar7;
  UnityEngine_GUILayer *x;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  UIInput *pUVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  void *method_01;
  UnityEngine_Component *__this_01;
  undefined4 extraout_r1;
  UnityEngine_Component *__this_02;
  undefined4 *extraout_r2;
  float extraout_r2_00;
  UnityEngine_Component *__this_03;
  float extraout_r3;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Component *pUVar15;
  void *unaff_r6;
  float fVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar18;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined4 extraout_s3_06;
  float x_00;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float x_01;
  undefined4 extraout_s3_09;
  float d;
  float d_00;
  undefined4 extraout_s3_10;
  float r;
  float r_00;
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
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined4 extraout_s13;
  void *pvVar23;
  undefined8 unaff_d8;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  undefined8 uVar31;
  undefined1 auStackY_18c [12];
  undefined1 auStackY_180 [12];
  undefined1 auStackY_174 [12];
  undefined4 auStackY_168 [3];
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 uStackY_154;
  UnityEngine_Transform UStackY_150;
  undefined4 uStackY_140;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  undefined4 uStackY_130;
  undefined4 auStackY_12c [3];
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  UnityEngine_Transform UStackY_114;
  undefined4 uStackY_104;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  void *pvStackY_f0;
  undefined4 uStackY_ec;
  UnityEngine_Transform UStackY_e4;
  undefined4 uStackY_d4;
  int in_stack_ffffff54;
  void *apvStack_9c [3];
  StateJoyStick SStack_90;
  undefined1 auStack_5c [56];
  UnityEngine_Transform *pUStack_24;
  float fStack_20;
  UnityEngine_Transform *pUStack_1c;
  float fStack_18;
  
  fStack_18 = 0.0;
  fStack_20 = 0.0;
  pUStack_1c = (UnityEngine_Transform *)0x0;
  pUStack_24 = (UnityEngine_Transform *)0x0;
  if (__this->init == false) {
    unaff_r6 = (void *)0x1;
    __this->init = true;
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 != (UserStateUI *)0x0) {
      pUVar6 = UserStateUI::GetJoyStick(pUVar5,(void *)0x0);
      in_stack_ffffff54 = 1;
      UVar1 = GetJoyStickCenter((StateJoyStick *)(auStack_5c + 0x30),(UnityEngine_Transform *)__this
                                ,__this->moveJoyStick,SUB41(__this->moveJoyStickCenter,0),
                                (void *)0x1);
      if (pUVar6 != (UserStateUI_JoyStickUI *)0x0) {
        unaff_r6 = (void *)0x0;
        UserStateUI.JoyStickUI::set_MoveJoyStickCenter(pUVar6,UVar1,(void *)auStack_5c._48_4_);
        pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar5 != (UserStateUI *)0x0) {
          pUVar6 = UserStateUI::GetJoyStick(pUVar5,(void *)0x0);
          in_stack_ffffff54 = 0;
          UVar1 = GetJoyStickCenter((StateJoyStick *)(auStack_5c + 0x28),
                                    (UnityEngine_Transform *)__this,__this->shootJoyStick,
                                    SUB41(__this->shootJoyStickCenter,0),(void *)0x0);
          if (pUVar6 != (UserStateUI_JoyStickUI *)0x0) {
            UserStateUI.JoyStickUI::set_ShootJoyStickCenter(pUVar6,UVar1,(void *)auStack_5c._40_4_);
            pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar5 != (UserStateUI *)0x0) {
              pUVar6 = UserStateUI::GetJoyStick(pUVar5,(void *)0x0);
              fVar16 = GetJoystickRadius(__this,method_01);
              if (pUVar6 != (UserStateUI_JoyStickUI *)0x0) {
                UserStateUI.JoyStickUI::set_Radius(pUVar6,fVar16,method_00);
                pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar5 != (UserStateUI *)0x0) &&
                   (pUVar6 = UserStateUI::GetJoyStick(pUVar5,(void *)0x0),
                   pUVar6 != (UserStateUI_JoyStickUI *)0x0)) {
                  pUVar6->InitOK = true;
                  goto LAB_00233a2c;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
LAB_00233a2c:
    pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar5 != (UserStateUI *)0x0) {
      UVar1 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)(auStack_5c + 0x20),pUVar5);
      fStack_18 = (float)auStack_5c._36_4_;
      pUStack_1c = (UnityEngine_Transform *)auStack_5c._32_4_;
      UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pUStack_1c);
      pUVar14 = __this->moveJoyStick;
      uVar31 = FloatVectorMult(CONCAT44(extraout_s3,__this->radius),
                               CONCAT44(extraout_s3,__this->radius),2,0x20);
      if ((float)uVar31 <= extraout_r0) {
        UnityEngine.Vector2::get_zero(auStack_5c + 0x10,(void *)0x0);
        pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar5 != (UserStateUI *)0x0) {
          UVar1 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)(auStack_5c + 8),pUVar5);
          UVar1.y = UVar1.y;
          UVar1.x = __this->radius;
          e.y = extraout_s3_00;
          e.x = extraout_s2;
          UVar1 = GetPT((StateJoyStick *)auStack_5c,UVar1,e,r,(void *)auStack_5c._12_4_);
          fVar16 = UVar1.x;
          fVar17 = UVar1.y;
          goto LAB_00233ac6;
        }
      }
      else {
        pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if (pUVar5 != (UserStateUI *)0x0) {
          UVar1 = UserStateUI::GetMoveJoyStickPos((UserStateUI *)(auStack_5c + 0x18),pUVar5);
          fVar16 = UVar1.x;
          fVar17 = UVar1.y;
LAB_00233ac6:
          unaff_r6 = (void *)0x0;
          in_stack_ffffff54 = 0;
          v.y = fVar17;
          v.x = fVar16;
          UVar2 = UnityEngine.Vector2::op_Implicit(&SStack_90.offset.y,v,(void *)0x0);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            in_stack_ffffff54 = 0;
            UnityEngine.Transform::set_localPosition(pUVar14,UVar2,(void *)SStack_90.offset.y);
            pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if (pUVar5 != (UserStateUI *)0x0) {
              UVar1 = UserStateUI::GetShootJoyStickPos((UserStateUI *)&SStack_90.radius,pUVar5);
              fStack_20 = SStack_90.offset.x;
              pUStack_24 = (UnityEngine_Transform *)SStack_90.radius;
              UnityEngine.Vector2::get_sqrMagnitude(UVar1,&pUStack_24);
              pUVar14 = __this->shootJoyStick;
              uVar31 = FloatVectorMult(CONCAT44(extraout_s3_01,__this->radius),
                                       CONCAT44(extraout_s3_01,__this->radius),2,0x20);
              if ((float)uVar31 <= extraout_r0_00) {
                UnityEngine.Vector2::get_zero(&SStack_90.moveJoyStickCenter,(void *)0x0);
                pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (pUVar5 != (UserStateUI *)0x0) {
                  UVar1 = UserStateUI::GetShootJoyStickPos
                                    ((UserStateUI *)&SStack_90.m_UnityRuntimeReferenceData,pUVar5);
                  s.y = UVar1.y;
                  s.x = __this->radius;
                  e_00.y = extraout_s3_02;
                  e_00.x = extraout_s2_00;
                  UVar1 = GetPT(&SStack_90,s,e_00,r_00,
                                SStack_90.m_UnityRuntimeReferenceData.cachedPtr);
                  fVar16 = UVar1.x;
                  fVar17 = UVar1.y;
                  goto LAB_00233b78;
                }
              }
              else {
                pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if (pUVar5 != (UserStateUI *)0x0) {
                  UVar1 = UserStateUI::GetShootJoyStickPos
                                    ((UserStateUI *)&SStack_90.moveJoyStick,pUVar5);
                  fVar16 = UVar1.x;
                  fVar17 = UVar1.y;
LAB_00233b78:
                  in_stack_ffffff54 = 0;
                  v_00.y = fVar17;
                  v_00.x = fVar16;
                  UVar2 = UnityEngine.Vector2::op_Implicit(apvStack_9c,v_00,(void *)0x0);
                  if (pUVar14 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::set_localPosition(pUVar14,UVar2,apvStack_9c[0]);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  __this_01 = (UnityEngine_Component *)((ulonglong)uVar31 >> 0x20);
  if (cRam0141e934 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000203);
    *(undefined4 *)PTR_DAT_0127ed08 = uVar7;
    uVar7 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar7;
    cRam0141e934 = '\x01';
  }
  uVar7 = 0x141e934;
  pUVar15 = __this_02;
  if ((__this_02 == (UnityEngine_Component *)0x0) ||
     (pUVar14 = UnityEngine.Component::get_transform(__this_02,(void *)0x0), pUVar15 = __this_02,
     pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
  UnityEngine.Transform::get_localPosition
            ((UnityEngine_Transform *)&UStackY_e4.m_UnityRuntimeReferenceData.cachedPtr,pUVar14);
  pUVar14 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
  uVar7 = uStackY_d4;
  pUVar15 = __this_02;
  unaff_r6 = UStackY_e4.m_UnityRuntimeReferenceData.cachedPtr;
  if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00233f92;
  pUVar14 = UnityEngine.Transform::get_parent(pUVar14,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  puVar3 = PTR_DAT_0127ed08;
  if (bVar4) {
    do {
      pUVar15 = (UnityEngine_Component *)0x0;
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00233f92;
      x = UnityEngine.Component::GetComponent<GUILayer>
                    ((UnityEngine_Component *)pUVar14,*(void **)puVar3);
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar4) break;
      UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_e4,pUVar14);
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3_03;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UnityEngine.Vector3::op_Addition(&pvStackY_f0,UVar2,b,(void *)0x0);
      uVar7 = uStackY_ec;
      unaff_r6 = pvStackY_f0;
      pUVar14 = UnityEngine.Transform::get_parent(pUVar14,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                         (void *)0x0);
    } while (bVar4);
  }
  iVar8 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
  uVar12 = extraout_s1;
  fVar16 = extraout_s2_01;
  fVar17 = extraout_s3_04;
  fVar18 = extraout_s5;
  if ((iVar8 == 0xe) ||
     (iVar8 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0), uVar12 = extraout_s1_00,
     fVar16 = extraout_s2_02, fVar17 = extraout_s3_05, fVar18 = extraout_s5_00, iVar8 == 0xd)) {
    pUVar15 = (UnityEngine_Component *)0x42700000;
    if (in_stack_ffffff54 != 0) {
      pUVar15 = (UnityEngine_Component *)0xc2700000;
    }
    uStackY_f8 = 0;
    uStackY_fc = 0;
    uStackY_f4 = 0;
    UVar2.y = (float)uVar12;
    UVar2.x = (float)pUVar15;
    UVar2.z = fVar16;
    UnityEngine.Vector3::_ctor(UVar2,fVar17,-60.0,fVar18,&uStackY_fc);
    b_00.y = (undefined4)extraout_d2_00;
    b_00.x = (float)extraout_s3_06;
    b_00.z = (float)((ulonglong)extraout_d2_00 >> 0x20);
    a_01.y = (float)extraout_s1_01;
    a_01.x = (float)extraout_s0;
    a_01.z = extraout_s2_03;
    UnityEngine.Vector3::op_Addition
              (&UStackY_114.m_UnityRuntimeReferenceData.cachedPtr,a_01,b_00,(void *)0x0);
    if (((__this_03 == (UnityEngine_Component *)0x0) ||
        (pUVar9 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0), uVar7 = uStackY_104,
        unaff_r6 = UStackY_114.m_UnityRuntimeReferenceData.cachedPtr,
        pUVar9 == (UnityEngine_GameObject *)0x0)) ||
       (pUVar14 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
       pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
    UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_114,pUVar14);
    uStackY_11c = 0;
    uStackY_120 = 0;
    uStackY_118 = 0;
    UnityEngine.Vector3::_ctor
              (UVar2,x_00,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20),
               &uStackY_120);
    b_01.y = (undefined4)extraout_d2_02;
    b_01.x = (float)extraout_s3_07;
    b_01.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
    a_02.y = (float)extraout_s1_02;
    a_02.x = (float)extraout_s0_00;
    a_02.z = extraout_s2_04;
    UVar2 = UnityEngine.Vector3::op_Addition(auStackY_12c,a_02,b_01,(void *)0x0);
    fVar16 = UVar2.x;
    fVar17 = UVar2.y;
    fVar18 = UVar2.z;
    puVar13 = auStackY_12c;
LAB_00233eae:
    value.y = fVar17;
    value.x = fVar16;
    value.z = fVar18;
    UnityEngine.Transform::set_localPosition(pUVar14,value,(void *)*puVar13);
  }
  else {
    iVar8 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0);
    uVar25 = extraout_d2_03;
    if (((iVar8 == 10) ||
        (iVar8 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0),
        uVar25 = extraout_d2_04, iVar8 == 0xc)) ||
       (iVar8 = UnityEngine.iPhone::get_generation((void *)0x0,(void *)0x0), uVar25 = extraout_d2_05
       , iVar8 == 0x10)) {
      pUVar15 = (UnityEngine_Component *)0x41c80000;
      if (in_stack_ffffff54 != 0) {
        pUVar15 = (UnityEngine_Component *)0xc1c80000;
      }
      uStackY_134 = 0;
      uStackY_138 = 0;
      uStackY_130 = 0;
      __this_00.z = (float)pUVar15;
      __this_00.x = -25.0;
      __this_00.y = -25.0;
      UnityEngine.Vector3::_ctor
                (__this_00,25.0,(float)uVar25,(float)((ulonglong)uVar25 >> 0x20),&uStackY_138);
      b_02.y = (undefined4)extraout_d2_06;
      b_02.x = (float)extraout_s3_08;
      b_02.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      a.y = (float)extraout_s1_03;
      a.x = (float)extraout_s0_01;
      a.z = extraout_s2_05;
      UnityEngine.Vector3::op_Addition
                (&UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,a,b_02,(void *)0x0);
      if (((__this_03 == (UnityEngine_Component *)0x0) ||
          (pUVar9 = UnityEngine.Component::get_gameObject(__this_03,(void *)0x0),
          uVar7 = uStackY_140, unaff_r6 = UStackY_150.m_UnityRuntimeReferenceData.cachedPtr,
          pUVar9 == (UnityEngine_GameObject *)0x0)) ||
         (pUVar14 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
         pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_00233f92;
      UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_150,pUVar14);
      uStackY_158 = 0;
      uStackY_15c = 0;
      uStackY_154 = 0;
      UnityEngine.Vector3::_ctor
                (UVar2,x_01,(float)extraout_d2_07,(float)((ulonglong)extraout_d2_07 >> 0x20),
                 &uStackY_15c);
      b_03.y = (undefined4)extraout_d2_08;
      b_03.x = (float)extraout_s3_09;
      b_03.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
      a_00.y = (float)extraout_s1_04;
      a_00.x = (float)extraout_s0_02;
      a_00.z = extraout_s2_06;
      UVar2 = UnityEngine.Vector3::op_Addition(auStackY_168,a_00,b_03,(void *)0x0);
      fVar16 = UVar2.x;
      fVar17 = UVar2.y;
      fVar18 = UVar2.z;
      puVar13 = auStackY_168;
      goto LAB_00233eae;
    }
  }
  pUVar9 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar9,*(void **)PTR_DAT_0127c7cc);
  pUVar15 = __this_01;
  if (pUVar10 != (UIInput *)0x0) {
    iVar8 = UIRoot::get_activeHeight((UIRoot *)pUVar10,(void *)0x0);
    iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar25 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    a_03.z = extraout_s2_07;
    a_03.x = (float)(int)uVar25;
    a_03.y = (float)(int)((ulonglong)uVar25 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Multiply(auStackY_174,a_03,d,(void *)0x0);
    uVar25 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    a_04.z = UVar2.z;
    a_04.x = (float)(int)uVar25;
    a_04.y = (float)(int)((ulonglong)uVar25 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Division(auStackY_180,a_04,d_00,(void *)0x0);
    b_04.y = (undefined4)extraout_d2_09;
    b_04.x = (float)extraout_s3_10;
    b_04.z = (float)((ulonglong)extraout_d2_09 >> 0x20);
    UVar2 = UnityEngine.Vector3::op_Addition(auStackY_18c,UVar2,b_04,(void *)0x0);
    UnityEngine.Vector2::op_Implicit((void *)uVar31,UVar2,(void *)0x0);
    return;
  }
LAB_00233f92:
  func_0x00e899f0();
  *extraout_r2 = uVar7;
  extraout_r2[1] = pUVar15;
  extraout_r2[2] = unaff_r6;
  if (cRam0141e938 == '\0') {
    uVar12 = func_0x00e8e7f8(0x37,extraout_r1,extraout_r2 + 3);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar12;
    uVar12 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar12;
    cRam0141e938 = '\x01';
  }
  pUVar9 = UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)-(int)unaff_r6,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pUVar10 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar9,*(void **)PTR_DAT_0127c7cc);
  fVar16 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (pUVar10 != (UIInput *)0x0) {
    iVar8 = UIRoot::get_activeHeight((UIRoot *)pUVar10,(void *)0x0);
    pvVar23 = ((UnityEngine_Component *)-(int)unaff_r6)[2].klass;
    iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar31 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    FloatVectorMult(CONCAT44(fVar16,pvVar23),uVar31,2,0x20);
    return;
  }
  puVar13 = (undefined4 *)func_0x00e899f0();
  fVar17 = (float)unaff_d8;
  uVar19 = CONCAT44(extraout_r2_00,extraout_r2_00);
  uVar20 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2_00 == fVar17) {
    uVar22 = FloatVectorSub(uVar20,CONCAT44(extraout_s13,uVar7),2,0x20);
    uVar21 = FloatVectorAdd(uVar20,CONCAT44(extraout_s13,uVar7),2);
    uVar20 = uVar22;
    uVar22 = uVar19;
  }
  else if (extraout_r3 == fVar16) {
    uVar22 = FloatVectorSub(uVar19,CONCAT44(extraout_s13,uVar7),2,0x20);
    uVar19 = FloatVectorAdd(uVar19,CONCAT44(extraout_s13,uVar7),2);
    uVar21 = uVar20;
  }
  else {
    uVar31 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_05,fVar17),2,0x20);
    uVar25 = FloatVectorSub(uVar20,CONCAT44(fVar16,fVar16),2,0x20);
    uVar28 = FloatVectorAdd(uVar20,uVar20,2);
    uVar26 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),(float)uVar25 / (float)uVar31);
    uVar31 = FloatVectorMult(uVar19,uVar26,2,0x20);
    uVar25 = FloatVectorMult(uVar26,uVar26,2,0x20);
    uVar28 = FloatVectorMult(uVar28,uVar26,2,0x20);
    uVar24 = FloatVectorSub(uVar20,uVar31,2,0x20);
    uVar31 = FloatVectorSub(uVar24,uVar20,2,0x20);
    uVar27 = FloatVectorAdd(uVar24,uVar24,2);
    uVar25 = FloatVectorAdd(uVar25,0x3f8000003f800000,2);
    uVar30 = FloatVectorMult(uVar19,uVar19,2,0x20);
    uVar29 = FloatVectorMult(CONCAT44(extraout_s13,uVar7),CONCAT44(extraout_s13,uVar7),2,0x20);
    uVar31 = FloatVectorMult(uVar31,uVar31,2,0x20);
    uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
    uVar31 = FloatVectorAdd(uVar30,uVar31,2);
    uVar28 = FloatVectorSub(uVar27,uVar28,2,0x20);
    uVar30 = FloatVectorAdd(uVar19,uVar19,2);
    uVar27 = FloatVectorMult(uVar25,0xc0800000c0800000,2,0x20);
    uVar31 = FloatVectorSub(uVar31,uVar29,2,0x20);
    uVar28 = FloatVectorSub(uVar28,uVar30,2,0x20);
    uVar31 = FloatVectorMult(uVar27,uVar31,2,0x20);
    uVar27 = FloatVectorMult(uVar28,uVar28,2,0x20);
    uVar31 = FloatVectorAdd(uVar27,uVar31,2);
    uVar27 = FloatVectorNeg(uVar28,2,2);
    uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),SQRT((float)uVar31));
    uVar28 = FloatVectorSub(uVar31,uVar28,2,0x20);
    uVar31 = FloatVectorSub(uVar27,uVar31,2,0x20);
    uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar31 >> 0x20),(float)uVar31 / (float)uVar25
                                     ),0x3f0000003f000000,2,0x20);
    uVar22 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar28 >> 0x20),(float)uVar28 / (float)uVar25
                                     ),0x3f0000003f000000,2,0x20);
    uVar25 = FloatVectorMult(uVar26,uVar19,2,0x20);
    uVar31 = FloatVectorMult(uVar26,uVar22,2,0x20);
    uVar21 = FloatVectorAdd(uVar24,uVar25,2);
    uVar20 = FloatVectorAdd(uVar24,uVar31,2);
  }
  uVar31 = FloatVectorSub(uVar22,CONCAT44(extraout_s1_05,fVar17),2,0x20);
  uVar25 = FloatVectorSub(uVar20,CONCAT44(fVar16,fVar16),2,0x20);
  uVar26 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_05,fVar17),2,0x20);
  uVar28 = FloatVectorSub(uVar21,CONCAT44(fVar16,fVar16),2,0x20);
  uVar31 = FloatVectorMult(uVar31,uVar31,2,0x20);
  uVar25 = FloatVectorMult(uVar25,uVar25,2,0x20);
  uVar26 = FloatVectorMult(uVar26,uVar26,2,0x20);
  uVar28 = FloatVectorMult(uVar28,uVar28,2,0x20);
  uVar31 = FloatVectorAdd(uVar25,uVar31,2);
  uVar25 = FloatVectorAdd(uVar28,uVar26,2);
  if ((float)uVar31 < (float)uVar25) {
    uVar19 = uVar22 & 0xffffffff;
    uVar21 = uVar20 & 0xffffffff;
  }
  *puVar13 = (int)uVar19;
  puVar13[1] = (int)uVar21;
  return;
}
