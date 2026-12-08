// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateJoyStick___ctor (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22f8e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::_ctor(StateJoyStick *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  float y;
  float z;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  
  __this->radius = 100.0;
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uStack_1c = 0;
  uStack_20 = 0;
  uVar1 = FixedToFP(CONCAT44(iVar3 / 2,iVar3 / 2),0,0,0,0x20);
  fStack_18 = 0.0;
  uVar2 = FixedToFP(CONCAT44(iVar4 / 2,iVar4 / 2),0,0,0,0x20);
  __this_00.z = (float)uVar2;
  __this_00.x = (float)(int)uVar1;
  __this_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,(float)((ulonglong)uVar2 >> 0x20),y,z,&uStack_20);
  (__this->offset).z = fStack_18;
  (__this->offset).x = (float)uStack_20;
  (__this->offset).y = (float)uStack_1c;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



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
  undefined8 uVar31;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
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



// float StateJoyStick__GetJoystickRadius (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22ffa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StateJoyStick::GetJoystickRadius(StateJoyStick *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined4 extraout_s1;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 extraout_s13;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (cRam0141e938 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141e938 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7cc);
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (__this_00 != (UIInput *)0x0) {
    iVar2 = UIRoot::get_activeHeight((UIRoot *)__this_00,(void *)0x0);
    fVar10 = __this->radius;
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44(fVar11,fVar10),uVar12,2,0x20);
    return (float)uVar12 / (float)uVar5;
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar5 = CONCAT44(extraout_s1,(float)unaff_d8);
  uVar6 = CONCAT44(extraout_r2,extraout_r2);
  uVar7 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == (float)unaff_d8) {
    uVar9 = FloatVectorSub(uVar7,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar8 = FloatVectorAdd(uVar7,CONCAT44(extraout_s13,unaff_r4),2);
    uVar7 = uVar9;
    uVar9 = uVar6;
  }
  else if (extraout_r3 == fVar11) {
    uVar9 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r4),2);
    uVar8 = uVar7;
  }
  else {
    uVar12 = FloatVectorSub(uVar6,uVar5,2,0x20);
    uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
    uVar17 = FloatVectorAdd(uVar7,uVar7,2);
    uVar15 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar14 / (float)uVar12);
    uVar12 = FloatVectorMult(uVar6,uVar15,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar17 = FloatVectorMult(uVar17,uVar15,2,0x20);
    uVar13 = FloatVectorSub(uVar7,uVar12,2,0x20);
    uVar12 = FloatVectorSub(uVar13,uVar7,2,0x20);
    uVar16 = FloatVectorAdd(uVar13,uVar13,2);
    uVar14 = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    uVar19 = FloatVectorMult(uVar6,uVar6,2,0x20);
    uVar18 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r4),CONCAT44(extraout_s13,unaff_r4),2,0x20)
    ;
    uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar15,uVar16,2,0x20);
    uVar12 = FloatVectorAdd(uVar19,uVar12,2);
    uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
    uVar19 = FloatVectorAdd(uVar6,uVar6,2);
    uVar16 = FloatVectorMult(uVar14,0xc0800000c0800000,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar18,2,0x20);
    uVar17 = FloatVectorSub(uVar17,uVar19,2,0x20);
    uVar12 = FloatVectorMult(uVar16,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar17,uVar17,2,0x20);
    uVar12 = FloatVectorAdd(uVar16,uVar12,2);
    uVar16 = FloatVectorNeg(uVar17,2,2);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),SQRT((float)uVar12));
    uVar17 = FloatVectorSub(uVar12,uVar17,2,0x20);
    uVar12 = FloatVectorSub(uVar16,uVar12,2,0x20);
    uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar17 >> 0x20),(float)uVar17 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar6,2,0x20);
    uVar12 = FloatVectorMult(uVar15,uVar9,2,0x20);
    uVar8 = FloatVectorAdd(uVar13,uVar14,2);
    uVar7 = FloatVectorAdd(uVar13,uVar12,2);
  }
  uVar12 = FloatVectorSub(uVar9,uVar5,2,0x20);
  uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
  uVar15 = FloatVectorSub(uVar6,uVar5,2,0x20);
  uVar17 = FloatVectorSub(uVar8,CONCAT44(fVar11,fVar11),2,0x20);
  uVar5 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar14,uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar15 = FloatVectorMult(uVar17,uVar17,2,0x20);
  uVar5 = FloatVectorAdd(uVar12,uVar5,2);
  uVar12 = FloatVectorAdd(uVar15,uVar14,2);
  if ((float)uVar5 < (float)uVar12) {
    uVar6 = uVar9 & 0xffffffff;
    uVar8 = uVar7 & 0xffffffff;
  }
  *puVar4 = (int)uVar6;
  puVar4[1] = (int)uVar8;
  return (float)uVar5;
}



// UnityEngine_Vector2_o StateJoyStick__GetPT (StateJoyStick_o* __this, UnityEngine_Vector2_o s, UnityEngine_Vector2_o e, float r, const MethodInfo* method);
// RVA 0x230068

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetPT
          (StateJoyStick *__this,UnityEngine_Vector2 s,UnityEngine_Vector2 e,float r,void *method)

{
  float in_r2;
  float in_r3;
  UnityEngine_Vector2 UVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 in_s13;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  
  uVar8 = CONCAT44(s.y,in_stack_00000000);
  uVar2 = CONCAT44(in_r2,in_r2);
  uVar3 = CONCAT44(in_r3,in_r3);
  if (in_r2 == in_stack_00000000) {
    uVar5 = FloatVectorSub(uVar3,CONCAT44(in_s13,in_stack_00000008),2,0x20);
    uVar4 = FloatVectorAdd(uVar3,CONCAT44(in_s13,in_stack_00000008),2);
    uVar3 = uVar5;
    uVar5 = uVar2;
  }
  else if (in_r3 == in_stack_00000004) {
    uVar5 = FloatVectorSub(uVar2,CONCAT44(in_s13,in_stack_00000008),2,0x20);
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s13,in_stack_00000008),2);
    uVar4 = uVar3;
  }
  else {
    uVar7 = FloatVectorSub(uVar2,uVar8,2,0x20);
    uVar9 = FloatVectorSub(uVar3,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
    uVar12 = FloatVectorAdd(uVar3,uVar3,2);
    uVar10 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar9 / (float)uVar7);
    uVar7 = FloatVectorMult(uVar2,uVar10,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar12 = FloatVectorMult(uVar12,uVar10,2,0x20);
    uVar6 = FloatVectorSub(uVar3,uVar7,2,0x20);
    uVar7 = FloatVectorSub(uVar6,uVar3,2,0x20);
    uVar11 = FloatVectorAdd(uVar6,uVar6,2);
    uVar9 = FloatVectorAdd(uVar9,0x3f8000003f800000,2);
    uVar14 = FloatVectorMult(uVar2,uVar2,2,0x20);
    uVar13 = FloatVectorMult(CONCAT44(in_s13,in_stack_00000008),CONCAT44(in_s13,in_stack_00000008),2
                             ,0x20);
    uVar7 = FloatVectorMult(uVar7,uVar7,2,0x20);
    uVar11 = FloatVectorMult(uVar10,uVar11,2,0x20);
    uVar7 = FloatVectorAdd(uVar14,uVar7,2);
    uVar12 = FloatVectorSub(uVar11,uVar12,2,0x20);
    uVar14 = FloatVectorAdd(uVar2,uVar2,2);
    uVar11 = FloatVectorMult(uVar9,0xc0800000c0800000,2,0x20);
    uVar7 = FloatVectorSub(uVar7,uVar13,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar14,2,0x20);
    uVar7 = FloatVectorMult(uVar11,uVar7,2,0x20);
    uVar11 = FloatVectorMult(uVar12,uVar12,2,0x20);
    uVar7 = FloatVectorAdd(uVar11,uVar7,2);
    uVar11 = FloatVectorNeg(uVar12,2,2);
    uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),SQRT((float)uVar7));
    uVar12 = FloatVectorSub(uVar7,uVar12,2,0x20);
    uVar7 = FloatVectorSub(uVar11,uVar7,2,0x20);
    uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar7 >> 0x20),(float)uVar7 / (float)uVar9),
                            0x3f0000003f000000,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / (float)uVar9),
                            0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar2,2,0x20);
    uVar7 = FloatVectorMult(uVar10,uVar5,2,0x20);
    uVar4 = FloatVectorAdd(uVar6,uVar9,2);
    uVar3 = FloatVectorAdd(uVar6,uVar7,2);
  }
  uVar7 = FloatVectorSub(uVar5,uVar8,2,0x20);
  uVar9 = FloatVectorSub(uVar3,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
  uVar10 = FloatVectorSub(uVar2,uVar8,2,0x20);
  uVar12 = FloatVectorSub(uVar4,CONCAT44(in_stack_00000004,in_stack_00000004),2,0x20);
  uVar8 = FloatVectorMult(uVar7,uVar7,2,0x20);
  uVar7 = FloatVectorMult(uVar9,uVar9,2,0x20);
  uVar9 = FloatVectorMult(uVar10,uVar10,2,0x20);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar7,uVar8,2);
  uVar8 = FloatVectorAdd(uVar10,uVar9,2);
  if (UVar1.x < (float)uVar8) {
    uVar2 = uVar5 & 0xffffffff;
    uVar4 = uVar3 & 0xffffffff;
  }
  __this->klass = (void *)uVar2;
  __this->monitor = (void *)uVar4;
  return UVar1;
}



