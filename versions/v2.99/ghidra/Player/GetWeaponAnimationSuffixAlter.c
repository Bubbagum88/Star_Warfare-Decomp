// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* Player__GetWeaponAnimationSuffixAlter (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb490

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Player::GetWeaponAnimationSuffixAlter(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  Weapon *pWVar4;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  undefined4 uVar7;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar8;
  UnityEngine_Material *pUVar9;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar10;
  UnityEngine_Transform *hand;
  AimArm *pAVar11;
  UISprite *pUVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 *unaff_r5;
  void *pvVar13;
  Timer *pTVar14;
  PlayerSkill *pPVar15;
  UnityEngine_Transform *pUVar16;
  UserState *pUVar17;
  UnityEngine_Transform *pUVar18;
  System_String *name;
  Player *unaff_r8;
  int *piVar19;
  int unaff_r11;
  float extraout_s0;
  float fVar20;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar21;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar22;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_28 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_29 [12];
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_30 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_31 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar31 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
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
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s4_27;
  undefined4 extraout_s4_28;
  undefined4 extraout_s4_29;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  undefined4 extraout_s5_13;
  float extraout_s5_14;
  undefined4 extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  undefined4 extraout_s5_19;
  undefined4 extraout_s5_20;
  undefined4 extraout_s5_21;
  undefined4 extraout_s5_22;
  float extraout_s5_23;
  undefined4 extraout_s5_24;
  float extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s5_27;
  undefined4 extraout_s5_28;
  undefined4 uVar32;
  float extraout_s5_29;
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
  undefined4 extraout_s6_11;
  undefined4 extraout_s6_12;
  undefined4 extraout_s6_13;
  undefined4 extraout_s6_14;
  undefined4 extraout_s6_15;
  undefined4 extraout_s6_16;
  undefined4 extraout_s6_17;
  undefined4 extraout_s6_18;
  undefined4 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  UnityEngine_Quaternion rotation_09;
  UnityEngine_Transform *in_stack_0000000c;
  UnityEngine_Object *pUStack00000010;
  UnityEngine_Transform UStack00000014;
  undefined4 uStack00000024;
  undefined1 uStack00000030;
  undefined1 uStack0000003c;
  UnityEngine_Transform UStack00000048;
  UnityEngine_Transform UStack00000054;
  undefined4 uStack00000064;
  undefined1 uStack00000070;
  undefined1 uStack0000007c;
  UnityEngine_Transform UStack00000088;
  
  while( true ) {
    (*(code *)__this->runningPhase)(unaff_r5);
    iVar3 = func_0x0097fc68();
    if (iVar3 == 0) break;
    unaff_r5 = (undefined4 *)func_0x0097fd2c();
    if (unaff_r5 == (undefined4 *)0x0) {
      func_0x00bbf674();
    }
    __this = (Player *)*unaff_r5;
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar3 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar3 == 1) {
    pvVar13 = unaff_r8->weaponList;
    pUVar17 = unaff_r8->userState;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    if (pUVar17 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar17,pWVar4,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar13 = unaff_r8->weaponList;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar13,0,_DAT_00e689ec)
    ;
    ChangeWeapon(unaff_r8,pWVar4,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar17,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar20 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar14 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar15,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar20 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar14 = unaff_r8->showDefentTimer;
    if (pTVar14 == (Timer *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar14,fVar20,true,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUStack00000010 = pUVar5;
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_00;
    uVar32 = extraout_s5_00;
    uVar33 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar22.x = (float)func_0x00ba83b8();
      UVar22.y = (float)extraout_var._0_4_;
      UVar22.z = (float)extraout_var._4_4_;
      UVar22.w = (float)extraout_var._8_4_;
      uVar7 = extraout_s4_01;
      uVar32 = extraout_s5_01;
      uVar33 = extraout_s6_00;
    }
    rotation.x = UVar22.w;
    rotation.y = (float)uVar7;
    rotation.w = (float)uVar33;
    rotation.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,rotation
                        ,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if (piVar19[3] == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[4] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x10);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar23 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_03;
    uVar32 = extraout_s5_03;
    uVar33 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar23.x = (float)func_0x00ba83b8();
      UVar23.y = (float)extraout_var_00._0_4_;
      UVar23.z = (float)extraout_var_00._4_4_;
      UVar23.w = (float)extraout_var_00._8_4_;
      uVar7 = extraout_s4_04;
      uVar32 = extraout_s5_04;
      uVar33 = extraout_s6_02;
    }
    rotation_00.x = UVar23.w;
    rotation_00.y = (float)uVar7;
    rotation_00.w = (float)uVar33;
    rotation_00.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar23._0_12_,
                        rotation_00,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[5] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_02._0_4_;
      value.b = (float)extraout_var_02._4_4_;
      value.a = (float)extraout_var_02._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar7 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar7,0);
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x14);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x40);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_06;
    uVar32 = extraout_s5_06;
    uVar33 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_07._0_4_;
      UVar24.z = (float)extraout_var_07._4_4_;
      UVar24.w = (float)extraout_var_07._8_4_;
      uVar7 = extraout_s4_07;
      uVar32 = extraout_s5_07;
      uVar33 = extraout_s6_04;
    }
    rotation_01.x = UVar24.w;
    rotation_01.y = (float)uVar7;
    rotation_01.w = (float)uVar33;
    rotation_01.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar24._0_12_,
                        rotation_01,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[6] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_08._0_4_;
    value_00.b = (float)extraout_var_08._4_4_;
    value_00.a = (float)extraout_var_08._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_09._0_4_;
      value_00.b = (float)extraout_var_09._4_4_;
      value_00.a = (float)extraout_var_09._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 3) {
      uVar7 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar7,0);
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x18);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x50);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_00,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_09;
    uVar32 = extraout_s5_09;
    uVar33 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_14._0_4_;
      UVar25.z = (float)extraout_var_14._4_4_;
      UVar25.w = (float)extraout_var_14._8_4_;
      uVar7 = extraout_s4_10;
      uVar32 = extraout_s5_10;
      uVar33 = extraout_s6_06;
    }
    rotation_02.x = UVar25.w;
    rotation_02.y = (float)uVar7;
    rotation_02.w = (float)uVar33;
    rotation_02.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar25._0_12_,
                        rotation_02,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[7] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_15._0_4_;
    value_01.b = (float)extraout_var_15._4_4_;
    value_01.a = (float)extraout_var_15._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_16._0_4_;
      value_01.b = (float)extraout_var_16._4_4_;
      value_01.a = (float)extraout_var_16._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 4) {
      uVar7 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar7,0);
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x1c);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x60);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_01,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_12;
    uVar32 = extraout_s5_12;
    uVar33 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_21._0_4_;
      UVar26.z = (float)extraout_var_21._4_4_;
      UVar26.w = (float)extraout_var_21._8_4_;
      uVar7 = extraout_s4_13;
      uVar32 = extraout_s5_13;
      uVar33 = extraout_s6_08;
    }
    rotation_03.x = UVar26.w;
    rotation_03.y = (float)uVar7;
    rotation_03.w = (float)uVar33;
    rotation_03.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar26._0_12_,
                        rotation_03,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[8] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_22._0_4_;
    value_02.b = (float)extraout_var_22._4_4_;
    value_02.a = (float)extraout_var_22._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_23._0_4_;
      value_02.b = (float)extraout_var_23._4_4_;
      value_02.a = (float)extraout_var_23._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 5) {
      uVar7 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar7,0);
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x20);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pWVar8 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar8 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pUVar9 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar8,(void *)0x0);
    pvVar13 = *(void **)(unaff_r11 + -0x70);
    if (pUVar9 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar9,_DAT_00e70a9c,value_02,pvVar13);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_15;
    uVar32 = extraout_s5_15;
    uVar33 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_28._0_4_;
      UVar27.z = (float)extraout_var_28._4_4_;
      UVar27.w = (float)extraout_var_28._8_4_;
      uVar7 = extraout_s4_16;
      uVar32 = extraout_s5_16;
      uVar33 = extraout_s6_10;
    }
    rotation_04.x = UVar27.w;
    rotation_04.y = (float)uVar7;
    rotation_04.w = (float)uVar33;
    rotation_04.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar27._0_12_,rotation_04,UStack00000088.klass);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[9] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 6) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x24);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pPVar15 = unaff_r8->playerSkill;
  if (pPVar15 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar15,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar16 = unaff_r8->playerTransform;
    piVar19 = unaff_r8->powerObj;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar21 = UnityEngine.Vector3::get_up(&UStack00000014,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar21,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_05,(void *)0x0);
    UVar21 = UnityEngine.Vector3::get_right(&uStack0000007c,(void *)0x0);
    UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar7 = extraout_s4_19;
    uVar32 = extraout_s5_19;
    uVar33 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_29._0_4_;
      UVar28.z = (float)extraout_var_29._4_4_;
      UVar28.w = (float)extraout_var_29._8_4_;
      uVar7 = extraout_s4_20;
      uVar32 = extraout_s5_20;
      uVar33 = extraout_s6_12;
    }
    rotation_05.x = UVar28.w;
    rotation_05.y = (float)uVar7;
    rotation_05.w = (float)uVar33;
    rotation_05.z = (float)uVar32;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar28._0_12_,rotation_05,uStack00000064);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (iVar3 = func_0x00bcd4d4(pUVar6,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[0xc] = (int)pUVar6;
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    pUVar18 = unaff_r8->playerTransform;
    if (pUVar16 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
    pvVar13 = unaff_r8->powerObj;
    if (pvVar13 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 9) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    pUVar6 = *(UnityEngine_GameObject **)((int)pvVar13 + 0x30);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_21;
  uVar32 = extraout_s5_21;
  uVar33 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar29.x = (float)func_0x00ba83b8();
    UVar29.y = (float)extraout_var_30._0_4_;
    UVar29.z = (float)extraout_var_30._4_4_;
    UVar29.w = (float)extraout_var_30._8_4_;
    uVar7 = extraout_s4_22;
    uVar32 = extraout_s5_22;
    uVar33 = extraout_s6_14;
  }
  rotation_06.x = UVar29.w;
  rotation_06.y = (float)uVar7;
  rotation_06.w = (float)uVar33;
  rotation_06.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar29._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mSlowDownEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000088,pUVar16);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000007c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000070,UVar21,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000064,UVar21,b_07,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000054,(void *)0x0);
  rotation_07.x = UVar22.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar22._0_12_,rotation_07,uStack00000064);
  unaff_r8->mTrackEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->mTrackEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000048,pUVar16);
  UVar21 = UnityEngine.Vector3::get_up(&uStack0000003c,(void *)0x0);
  UVar21 = UnityEngine.Vector3::op_Multiply(&uStack00000030,UVar21,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000024,UVar21,b_08,(void *)0x0);
  UVar22 = UnityEngine.Quaternion::get_identity(&UStack00000014,(void *)0x0);
  rotation_08.x = UVar22.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack00000010,UVar22._0_12_,
                      rotation_08,uStack00000024);
  unaff_r8->itemAssistEffectObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->itemAssistEffectObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  iVar3 = 4;
  piVar19 = unaff_r8->powerTimer;
  do {
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    piVar19 = unaff_r8->powerCDTimer;
    pTVar14 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar20 = extraout_s0_00;
    Timer::_ctor(pTVar14,(void *)0x0);
    if (piVar19 == (int *)0x0) {
      fVar20 = (float)func_0x00bbf674();
    }
    if ((pTVar14 != (Timer *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pTVar14,*(undefined4 *)(*piVar19 + 0x18)), fVar20 = extraout_s0_01,
       iVar10 == 0)) {
      uVar7 = func_0x00bc061c();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    if ((uint)piVar19[3] <= iVar3 - 4U) {
      uVar7 = func_0x00bc04b4();
      fVar20 = (float)func_0x00bbf534(uVar7,0);
    }
    piVar19[iVar3] = (int)pTVar14;
    iVar3 = iVar3 + 1;
    piVar19 = unaff_r8->powerTimer;
  } while (iVar3 != 0xe);
  if (piVar19 == (int *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = (Timer *)piVar19[4];
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x10);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 2) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x14);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 3) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x18);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 4) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x1c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x20);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 6) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x24);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 7) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x28);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 8) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x2c);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 9) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x30);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->powerTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  pvVar13 = unaff_r8->powerCDTimer;
  if (pvVar13 == (void *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 10) {
    uVar7 = func_0x00bc04b4();
    fVar20 = (float)func_0x00bbf534(uVar7,0);
  }
  pTVar14 = *(Timer **)((int)pvVar13 + 0x34);
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pTVar14 = unaff_r8->comboTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x0);
  if (in_stack_0000000c == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)in_stack_0000000c,_DAT_00e71858,(void *)0x0);
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    pvVar13 = ((UnityEngine_Component *)pUVar16)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar13 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar13 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar3 = 0;
      pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar18;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar13 + 0x18));
    uVar7 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar7,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar16 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar16;
  func_0x00bbf674();
  iVar3 = 1;
  pUVar16 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar18;
  if (iVar3 == 1) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar18;
  uVar7 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar19 = (int *)func_0x00bd28a4(uVar7,2);
  pUStack00000010 = (UnityEngine_Object *)iVar3;
  if (iVar3 == 0) {
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    in_stack_0000000c = UnityEngine.Transform::Find(pUVar16,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar16,_DAT_00e71868,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,in_stack_0000000c,pUVar18,hand,(void *)0x0);
  if (piVar19 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (int)pUStack00000010;
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar10 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar10 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if (piVar19[3] == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[4] = (int)pAVar11;
  if (iVar3 == 0) {
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack00000010 =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar16,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar18 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e71874,(void *)0x0);
  pAVar11 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar11,(UnityEngine_Transform *)pUStack00000010,pUVar18,pUVar16,(void *)0x0);
  if ((pAVar11 != (AimArm *)0x0) &&
     (iVar3 = func_0x00bcd4d4(pAVar11,*(undefined4 *)(*piVar19 + 0x18)), iVar3 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if ((uint)piVar19[3] < 2) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  piVar19[5] = (int)pAVar11;
  unaff_r8->mArms = piVar19;
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar16 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000054,pUVar16);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar7 = extraout_s4_27;
  uVar32 = extraout_s5_27;
  uVar33 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar30.x = (float)func_0x00ba83b8();
    UVar30.y = (float)extraout_var_31._0_4_;
    UVar30.z = (float)extraout_var_31._4_4_;
    UVar30.w = (float)extraout_var_31._8_4_;
    uVar7 = extraout_s4_28;
    uVar32 = extraout_s5_28;
    uVar33 = extraout_s6_18;
  }
  rotation_09.x = UVar30.w;
  rotation_09.y = (float)uVar7;
  rotation_09.w = (float)uVar33;
  rotation_09.z = (float)uVar32;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar30._0_12_,rotation_09,UStack00000054.klass);
  unaff_r8->chuangsongObj = pUVar6;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000014,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar21 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar31._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000088,UVar21,b_09,(void *)0x0);
  auVar31._12_4_ = extraout_s3_10;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_32;
  }
  UnityEngine.Transform::set_position(pUVar16,auVar31._0_12_,UStack00000088.klass);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_33;
  }
  pUVar16 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_34;
  }
  UnityEngine.Transform::set_parent(pUVar16,pUVar18,(void *)0x0);
  pUVar6 = unaff_r8->chuangsongObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_35;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar6,false,(void *)0x0);
  pUVar16 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar31._0_4_ = func_0x00ba83b8();
    auVar31._4_12_ = extraout_var_36;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_37;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,name,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_38;
  }
  pUVar16 = UnityEngine.Transform::Find(pUVar16,_DAT_00e70e48,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_39;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar12 == (UISprite *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_40;
    }
    pUVar12->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_41;
  }
  pUVar12 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar16,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar12;
  pUVar17 = unaff_r8->userState;
  if (pUVar17 == (UserState *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_42;
  }
  iVar3 = UserState::get_Enegy(pUVar17,(void *)0x0);
  unaff_r8->initEnegy = iVar3;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar14 = unaff_r8->lastBloodEffectTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_43;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar14 = unaff_r8->mSlowDownTimer;
  if (pTVar14 == (Timer *)0x0) {
    auVar31._0_4_ = func_0x00bbf674();
    auVar31._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar14,auVar31._0_4_,false,(void *)0x1);
  fVar20 = auVar31._0_4_;
  pTVar14 = unaff_r8->mAimTimer;
  if (pTVar14 == (Timer *)0x0) {
    fVar20 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar14,fVar20,false,(void *)0x1);
  pvVar13 = unaff_r8->trackingGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691bc);
  pvVar13 = unaff_r8->flyGrenadeDic;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar13,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return (System_String *)0x0;
}
