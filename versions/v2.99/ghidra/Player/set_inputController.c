// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__set_inputController (Player_o* __this, InputController_o* value, const MethodInfo* method);
// RVA 0x2fac00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::set_inputController(Player *__this,InputController *value,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  WWWBehaviorScript *pWVar6;
  UnityEngine_Material *pUVar7;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Object *pUVar8;
  float extraout_r0_01;
  Timer *pTVar9;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  int unaff_r4;
  void *pvVar13;
  PlayerSkill *pPVar14;
  UserState *__this_00;
  int unaff_r6;
  UnityEngine_Transform *pUVar15;
  System_String *name;
  UnityEngine_Material *unaff_r8;
  int *unaff_r9;
  int *piVar16;
  int unaff_r11;
  undefined4 in_cr0;
  float extraout_s0;
  float fVar17;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar18;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_12 [12];
  float d_01;
  undefined4 extraout_s3_01;
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_13 [12];
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var_14 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar23;
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar25 [16];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 in_s5;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  undefined4 extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  undefined4 uVar26;
  float extraout_s5_17;
  undefined4 in_s6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  undefined4 extraout_s6_10;
  undefined4 uVar27;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  void *pvStack00000004;
  void *pvStack00000008;
  UnityEngine_Transform *in_stack_0000001c;
  UnityEngine_Transform *in_stack_00000020;
  UnityEngine_Transform UStack00000024;
  undefined4 uStack00000034;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000074;
  undefined4 uStack00000080;
  undefined4 in_stack_00000084;
  undefined1 uStack0000008c;
  UnityEngine_Transform UStack00000098;
  
  coprocessor_load(0,in_cr0,unaff_r4 + 0x200);
  UVar23.x = in_q0._12_4_;
  UVar23.y = (float)in_s4;
  UVar23.w = (float)in_s6;
  UVar23.z = (float)in_s5;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)((unaff_r6 >> 0x20) * 0x11),(UnityEngine_GameObject *)value,
                      in_q0._0_12_,UVar23,method);
  if (unaff_r9 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*unaff_r9 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)unaff_r9[3] < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  unaff_r9[7] = (int)pUVar2;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pvStack00000004 = (void *)0x0;
  value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0);
  value_00.g = (float)extraout_var._0_4_;
  value_00.b = (float)extraout_var._4_4_;
  value_00.a = (float)extraout_var._8_4_;
  *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
  *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
  pvVar13 = unaff_r8[10].klass;
  if (pvVar13 == (void *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_00._0_4_;
    value_00.b = (float)extraout_var_00._4_4_;
    value_00.a = (float)extraout_var_00._8_4_;
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    value_00.r = (float)func_0x00bbf534(uVar4,0);
    value_00.g = (float)extraout_var_01._0_4_;
    value_00.b = (float)extraout_var_01._4_4_;
    value_00.a = (float)extraout_var_01._8_4_;
  }
  pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_02._0_4_;
    value_00.b = (float)extraout_var_02._4_4_;
    value_00.a = (float)extraout_var_02._8_4_;
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_03._0_4_;
    value_00.b = (float)extraout_var_03._4_4_;
    value_00.a = (float)extraout_var_03._8_4_;
  }
  pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
  pvVar13 = *(void **)(unaff_r11 + -0x60);
  uVar4 = *(undefined4 *)(unaff_r11 + -0x54);
  if (pUVar7 == (UnityEngine_Material *)0x0) {
    value_00.r = (float)func_0x00bbf674();
    value_00.g = (float)extraout_var_04._0_4_;
    value_00.b = (float)extraout_var_04._4_4_;
    value_00.a = (float)extraout_var_04._8_4_;
  }
  pvStack00000008 = (void *)0x0;
  pvStack00000004 = (void *)uVar4;
  UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value_00,pvVar13);
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x2f,(void *)0x0);
  if (0.0 < extraout_r0) {
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar19 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_00;
    uVar26 = extraout_s5_00;
    uVar27 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar19.x = (float)func_0x00ba83b8();
      UVar19.y = (float)extraout_var_05._0_4_;
      UVar19.z = (float)extraout_var_05._4_4_;
      UVar19.w = (float)extraout_var_05._8_4_;
      uVar4 = extraout_s4_01;
      uVar26 = extraout_s5_01;
      uVar27 = extraout_s6_00;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation.x = UVar19.w;
    rotation.y = (float)uVar4;
    rotation.w = (float)uVar27;
    rotation.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar19._0_12_,
                        rotation,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[8] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
    pvStack00000004 = (void *)0x0;
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0);
    value_01.g = (float)extraout_var_06._0_4_;
    value_01.b = (float)extraout_var_06._4_4_;
    value_01.a = (float)extraout_var_06._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_07._0_4_;
      value_01.b = (float)extraout_var_07._4_4_;
      value_01.a = (float)extraout_var_07._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar4 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar4,0);
      value_01.g = (float)extraout_var_08._0_4_;
      value_01.b = (float)extraout_var_08._4_4_;
      value_01.a = (float)extraout_var_08._8_4_;
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_09._0_4_;
      value_01.b = (float)extraout_var_09._4_4_;
      value_01.a = (float)extraout_var_09._8_4_;
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e688f4);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_10._0_4_;
      value_01.b = (float)extraout_var_10._4_4_;
      value_01.a = (float)extraout_var_10._8_4_;
    }
    pUVar7 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar6,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    uVar4 = *(undefined4 *)(unaff_r11 + -100);
    if (pUVar7 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_11._0_4_;
      value_01.b = (float)extraout_var_11._4_4_;
      value_01.a = (float)extraout_var_11._8_4_;
    }
    pvStack00000008 = (void *)0x0;
    pvStack00000004 = (void *)uVar4;
    UnityEngine.Material::SetColor(pUVar7,_DAT_00e70a9c,value_01,pvVar13);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x30,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f99999a;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_00,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar20 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_03;
    uVar26 = extraout_s5_03;
    uVar27 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar20.x = (float)func_0x00ba83b8();
      UVar20.y = (float)extraout_var_12._0_4_;
      UVar20.z = (float)extraout_var_12._4_4_;
      UVar20.w = (float)extraout_var_12._8_4_;
      uVar4 = extraout_s4_04;
      uVar26 = extraout_s5_04;
      uVar27 = extraout_s6_02;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_00.x = UVar20.w;
    rotation_00.y = (float)uVar4;
    rotation_00.w = (float)uVar27;
    rotation_00.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar20._0_12_,rotation_00,UStack00000098.klass);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[9] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pPVar14 = unaff_r8[7].m_CachedPtr;
  if (pPVar14 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar14,0x38,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar2 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar2 = (UnityEngine_GameObject *)pUVar8;
    }
    pvVar13 = unaff_r8[1].klass;
    piVar16 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar18 = UnityEngine.Vector3::get_up(&UStack00000024,(void *)0x0);
    pvStack00000004 = (void *)0x3f000000;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar18,d_01,(void *)0x0);
    pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
    pvStack00000008 = *(void **)(unaff_r11 + -0x88);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_01,(void *)0x0);
    UVar18 = UnityEngine.Vector3::get_right(&uStack0000008c,(void *)0x0);
    pvStack00000004 = (void *)0x3d8f5c29;
    pvStack00000008 = (void *)0x0;
    UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_02,(void *)0x0);
    pvStack00000004 = (void *)uStack00000080;
    pvStack00000008 = (void *)in_stack_00000084;
    b_02.y = (float)extraout_s4_06;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_06;
    UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar4 = extraout_s4_07;
    uVar26 = extraout_s5_07;
    uVar27 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar21.x = (float)func_0x00ba83b8();
      UVar21.y = (float)extraout_var_13._0_4_;
      UVar21.z = (float)extraout_var_13._4_4_;
      UVar21.w = (float)extraout_var_13._8_4_;
      uVar4 = extraout_s4_08;
      uVar26 = extraout_s5_08;
      uVar27 = extraout_s6_04;
    }
    pvStack00000004 = *(void **)(unaff_r11 + -0x80);
    pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
    rotation_01.x = UVar21.w;
    rotation_01.y = (float)uVar4;
    rotation_01.w = (float)uVar27;
    rotation_01.z = (float)uVar26;
    pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar2,UVar21._0_12_,rotation_01,uStack00000074);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar2 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar2,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[0xc] = (int)pUVar2;
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    pUVar15 = unaff_r8[1].klass;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
    pvVar13 = unaff_r8[10].klass;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar2 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  }
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_09;
  uVar26 = extraout_s5_09;
  uVar27 = extraout_s6_05;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar22.x = (float)func_0x00ba83b8();
    UVar22.y = (float)extraout_var_14._0_4_;
    UVar22.z = (float)extraout_var_14._4_4_;
    UVar22.w = (float)extraout_var_14._8_4_;
    uVar4 = extraout_s4_10;
    uVar26 = extraout_s5_10;
    uVar27 = extraout_s6_06;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_02.x = UVar22.w;
  rotation_02.y = (float)uVar4;
  rotation_02.w = (float)uVar27;
  rotation_02.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar22._0_12_,rotation_02,*(void **)(unaff_r11 + -0x8c));
  unaff_r8[0x19].monitor = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].monitor;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000098,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000008c,(void *)0x0);
  pvStack00000004 = (void *)0x3f800000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000080,UVar18,d_03,(void *)0x0);
  pvStack00000004 = (void *)uStack00000080;
  pvStack00000008 = (void *)in_stack_00000084;
  b_03.y = (float)extraout_s4_11;
  b_03.x = (float)extraout_s3_03;
  b_03.z = extraout_s5_11;
  UnityEngine.Vector3::op_Addition(&uStack00000074,UVar18,b_03,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000064,(void *)0x0);
  pvStack00000004 = UStack00000064.klass;
  pvStack00000008 = UStack00000064.monitor;
  rotation_03.x = UVar23.w;
  rotation_03.y = (float)extraout_s4_12;
  rotation_03.w = (float)extraout_s6_07;
  rotation_03.z = (float)extraout_s5_12;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar23._0_12_,rotation_03,uStack00000074);
  unaff_r8[0x19].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x19].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000058,pvVar13);
  UVar18 = UnityEngine.Vector3::get_up(&uStack0000004c,(void *)0x0);
  pvStack00000004 = (void *)0x3f000000;
  pvStack00000008 = (void *)0x0;
  UVar18 = UnityEngine.Vector3::op_Multiply(&uStack00000040,UVar18,d_04,(void *)0x0);
  pvStack00000004 = (void *)uStack00000040;
  pvStack00000008 = (void *)in_stack_00000044;
  b_04.y = (float)extraout_s4_13;
  b_04.x = (float)extraout_s3_04;
  b_04.z = extraout_s5_13;
  UnityEngine.Vector3::op_Addition(&uStack00000034,UVar18,b_04,(void *)0x0);
  UVar23 = UnityEngine.Quaternion::get_identity(&UStack00000024,(void *)0x0);
  pvStack00000004 = UStack00000024.klass;
  pvStack00000008 = UStack00000024.monitor;
  rotation_04.x = UVar23.w;
  rotation_04.y = (float)extraout_s4_14;
  rotation_04.w = (float)extraout_s6_08;
  rotation_04.z = (float)extraout_s5_14;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)in_stack_00000020,UVar23._0_12_,
                      rotation_04,uStack00000034);
  unaff_r8[0xb].klass = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0xb].klass;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  iVar3 = 4;
  piVar16 = unaff_r8[10].monitor;
  do {
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    piVar16 = unaff_r8[10].m_CachedPtr;
    pTVar9 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar17 = extraout_s0;
    Timer::_ctor(pTVar9,(void *)0x0);
    if (piVar16 == (int *)0x0) {
      fVar17 = (float)func_0x00bbf674();
    }
    if ((pTVar9 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar9,*(undefined4 *)(*piVar16 + 0x18)), fVar17 = extraout_s0_00,
       iVar10 == 0)) {
      uVar4 = func_0x00bc061c();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    if ((uint)piVar16[3] <= iVar3 - 4U) {
      uVar4 = func_0x00bc04b4();
      fVar17 = (float)func_0x00bbf534(uVar4,0);
    }
    piVar16[iVar3] = (int)pTVar9;
    iVar3 = iVar3 + 1;
    piVar16 = unaff_r8[10].monitor;
  } while (iVar3 != 0xe);
  if (piVar16 == (int *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = (Timer *)piVar16[4];
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[10].monitor;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  pvVar13 = unaff_r8[10].m_CachedPtr;
  if (pvVar13 == (void *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar4 = func_0x00bc04b4();
    fVar17 = (float)func_0x00bbf534(uVar4,0);
  }
  pTVar9 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pTVar9 = unaff_r8[0xd].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x0);
  if (in_stack_0000001c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UnityEngine_Transform *)
           UnityEngine.GameObject::GetComponent
                     ((UnityEngine_GameObject *)in_stack_0000001c,_DAT_00e71858,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar5)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      bVar1 = false;
      pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70b6c,(void *)0x0);
      unaff_r8[8].monitor = pUVar15;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar4 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar4,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar5 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8[8].monitor = pUVar5;
  func_0x00bbf674();
  bVar1 = true;
  pUVar5 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7185c,(void *)0x0);
  unaff_r8[8].m_CachedPtr = pUVar15;
  if (bVar1) {
    func_0x00bbf674();
  }
  pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e78,(void *)0x0);
  unaff_r8[9].klass = pUVar15;
  uVar4 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar16 = (int *)func_0x00bd28a4(uVar4,2);
  if (bVar1) {
    func_0x00bbf674();
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_0000001c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
  }
  hand = UnityEngine.Transform::Find(pUVar5,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000001c,pUVar15,hand,(void *)0x0);
  if (piVar16 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if (piVar16[3] == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[4] = (int)pAVar11;
  if (bVar1) {
    func_0x00bbf674();
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    in_stack_00000020 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    pUVar15 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_00000020,pUVar15,pUVar5,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar16 + 0x18)), iVar3 == 0)) {
    uVar4 = func_0x00bc061c();
    func_0x00bbf534(uVar4,0);
  }
  if ((uint)piVar16[3] < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  piVar16[5] = (int)pAVar11;
  unaff_r8[9].monitor = piVar16;
  pUVar8 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar8 != (UnityEngine_Object *)0x0) {
    if (pUVar8->klass != _DAT_00e64608) {
      pUVar8 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar8;
  }
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000064,pvVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar4 = extraout_s4_15;
  uVar26 = extraout_s5_15;
  uVar27 = extraout_s6_09;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar24.x = (float)func_0x00ba83b8();
    UVar24.y = (float)extraout_var_15._0_4_;
    UVar24.z = (float)extraout_var_15._4_4_;
    UVar24.w = (float)extraout_var_15._8_4_;
    uVar4 = extraout_s4_16;
    uVar26 = extraout_s5_16;
    uVar27 = extraout_s6_10;
  }
  pvStack00000004 = *(void **)(unaff_r11 + -0x80);
  pvStack00000008 = *(void **)(unaff_r11 + -0x7c);
  rotation_05.x = UVar24.w;
  rotation_05.y = (float)uVar4;
  rotation_05.w = (float)uVar27;
  rotation_05.z = (float)uVar26;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar24._0_12_,rotation_05,UStack00000064.klass);
  unaff_r8[0x11].m_CachedPtr = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pvVar13 = unaff_r8[1].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000024,pvVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar18 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  pvStack00000004 = *(void **)(unaff_r11 + -0x8c);
  pvStack00000008 = *(void **)(unaff_r11 + -0x88);
  b_05.y = (float)extraout_s4_17;
  b_05.x = (float)extraout_s3_05;
  b_05.z = extraout_s5_17;
  auVar25._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000098,UVar18,b_05,(void *)0x0);
  auVar25._12_4_ = extraout_s3_06;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_16;
  }
  UnityEngine.Transform::set_position(pUVar5,auVar25._0_12_,UStack00000098.klass);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_17;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  pUVar15 = unaff_r8[1].klass;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_18;
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar15,(void *)0x0);
  pUVar2 = unaff_r8[0x11].m_CachedPtr;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_19;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar2,false,(void *)0x0);
  pUVar5 = unaff_r8[1].klass;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_20;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_21;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_22;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_23;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b4);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar1) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar25._0_4_ = func_0x00bbf674();
      auVar25._4_12_ = extraout_var_24;
    }
    pUVar12->mMat = unaff_r8;
  }
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_25;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b8);
  unaff_r8[0x1a].klass = pUVar12;
  __this_00 = unaff_r8[3].m_CachedPtr;
  if (__this_00 == (UserState *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_26;
  }
  pvVar13 = (void *)UserState::get_Enegy(__this_00,(void *)0x0);
  unaff_r8[0xe].m_CachedPtr = pvVar13;
  *(undefined1 *)((int)&unaff_r8[0xe].monitor + 1) = 1;
  *(undefined1 *)&unaff_r8[0x14].m_CachedPtr = 0;
  *(undefined1 *)&unaff_r8[0x15].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x16].m_CachedPtr;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_27;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,true,(void *)0x0);
  unaff_r8[0x17].monitor = (void *)0x3f800000;
  *(undefined1 *)&unaff_r8[0x17].m_CachedPtr = 0;
  pTVar9 = unaff_r8[0x18].klass;
  if (pTVar9 == (Timer *)0x0) {
    auVar25._0_4_ = func_0x00bbf674();
    auVar25._4_12_ = extraout_var_28;
  }
  Timer::SetTimer(pTVar9,auVar25._0_4_,false,(void *)0x1);
  fVar17 = auVar25._0_4_;
  pTVar9 = unaff_r8[0x18].monitor;
  if (pTVar9 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar17,false,(void *)0x1);
  pvVar13 = unaff_r8[0x1b].klass;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8[0x1b].monitor;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  *(undefined1 *)&unaff_r8[0x1a].m_CachedPtr = 0;
  return;
}
