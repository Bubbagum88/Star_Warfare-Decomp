// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Weapon_o* Player__GetWeapon (Player_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x2fb34c

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Weapon * Player::GetWeapon(Player *__this,int id,void *method)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  Weapon *pWVar5;
  InputController *__this_00;
  float extraout_r0;
  UnityEngine_Object *pUVar6;
  float extraout_r0_00;
  UnityEngine_GameObject *pUVar7;
  undefined4 uVar8;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar9;
  UnityEngine_Material *pUVar10;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar11;
  UnityEngine_Transform *elbow;
  UnityEngine_Transform *hand;
  AimArm *pAVar12;
  UISprite *pUVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  UnityEngine_Object *unaff_r4;
  int iVar14;
  UserState *pUVar15;
  Timer *pTVar16;
  PlayerSkill *pPVar17;
  UnityEngine_Transform *pUVar18;
  UnityEngine_Transform *unaff_r6;
  undefined4 *puVar19;
  UnityEngine_Transform *pUVar20;
  System_String *name;
  Player *unaff_r8;
  int unaff_r11;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Vector3 UVar22;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar24;
  undefined1 extraout_var_00 [12];
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar25;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar26;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color value_00;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar28;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Color value_02;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  float d_04;
  undefined4 extraout_s3_04;
  UnityEngine_Quaternion UVar29;
  undefined1 extraout_var_29 [12];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_30 [12];
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_31 [12];
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  UnityEngine_Quaternion UVar32;
  undefined1 extraout_var_32 [12];
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar33 [16];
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
  undefined1 extraout_var_45 [12];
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
  undefined4 uVar34;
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
  undefined4 uVar35;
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
  UnityEngine_Object *pUStack0000000c;
  UnityEngine_Transform UStack00000010;
  undefined4 uStack00000020;
  undefined1 uStack0000002c;
  undefined1 uStack00000038;
  UnityEngine_Transform UStack00000044;
  UnityEngine_Transform UStack00000050;
  undefined4 uStack00000060;
  undefined1 uStack0000006c;
  undefined1 uStack00000078;
  UnityEngine_Transform UStack00000084;
  
  UVar22 = UnityEngine.Transform::get_position((UnityEngine_Transform *)__this,(void *)id);
  if (unaff_r6 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var;
    UVar22 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(unaff_r6,UVar22,UStack00000050.klass);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name(unaff_r4,_DAT_00e7124c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar14 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)unaff_r4,iVar14,(void *)0x0);
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetBattleWeapons(pUVar15,(void *)0x0);
  unaff_r8->weaponList = pvVar3;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator
            ((undefined4 *)(unaff_r11 + -0x80),pvVar3);
  puVar19 = (undefined4 *)(unaff_r11 + -0x30);
  *puVar19 = *(undefined4 *)(unaff_r11 + -0x80);
  *(undefined4 *)(unaff_r11 + -0x2c) = *(undefined4 *)(unaff_r11 + -0x7c);
  *(undefined4 *)(unaff_r11 + -0x28) = *(undefined4 *)(unaff_r11 + -0x78);
  *(undefined4 *)(unaff_r11 + -0x24) = *(undefined4 *)(unaff_r11 + -0x74);
  while (iVar14 = func_0x0097fc68(puVar19,_DAT_00e689b0), iVar14 != 0) {
    piVar4 = (int *)func_0x0097fd2c(puVar19,_DAT_00e689a8);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar4 + 0x114))(piVar4);
  }
  func_0x0097fc48(unaff_r11 + -0x30,_DAT_00e689b4);
  iVar14 = (**(code **)((int)unaff_r8->klass + 0xd4))();
  if (iVar14 == 1) {
    pvVar3 = unaff_r8->weaponList;
    pUVar15 = unaff_r8->userState;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    if (pUVar15 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::GetWeaponBagIndex(pUVar15,pWVar5,(void *)0x0);
    (**(code **)((int)unaff_r8->klass + 300))();
  }
  else {
    pvVar3 = unaff_r8->weaponList;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec);
    ChangeWeapon(unaff_r8,pWVar5,method_02);
  }
  func_0x0011270c(&unaff_r8->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  unaff_r8-><Hp>k__BackingField = 0;
  unaff_r8-><MaxHp>k__BackingField = 0;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar15,(void *)0x0);
  unaff_r8->bagNum = bVar1;
  __this_00 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_00,(void *)0x0);
  unaff_r8-><inputController>k__BackingField = __this_00;
  unaff_r8-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(unaff_r8,method_00);
  pTVar16 = unaff_r8->lastUpdateNearestPointTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000000c = (UnityEngine_Object *)0x0;
  PlayerSkill::GetSkill(pPVar17,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(unaff_r8,method_01);
    pTVar16 = unaff_r8->showDefentTimer;
    if (pTVar16 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar16,fVar21,true,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUStack0000000c = pUVar6;
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar34 = extraout_s5_00;
    uVar35 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_01;
      uVar34 = extraout_s5_01;
      uVar35 = extraout_s6_00;
    }
    rotation.x = UVar24.w;
    rotation.y = (float)uVar8;
    rotation.w = (float)uVar35;
    rotation.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar24._0_12_,rotation
                        ,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if (piVar4[3] == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[4] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x10);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar34 = extraout_s5_03;
    uVar35 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_01._0_4_;
      UVar25.z = (float)extraout_var_01._4_4_;
      UVar25.w = (float)extraout_var_01._8_4_;
      uVar8 = extraout_s4_04;
      uVar34 = extraout_s5_04;
      uVar35 = extraout_s6_02;
    }
    rotation_00.x = UVar25.w;
    rotation_00.y = (float)uVar8;
    rotation_00.w = (float)uVar35;
    rotation_00.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar25._0_12_,
                        rotation_00,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[5] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(unaff_r11 + -0x40,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
    *(undefined4 *)(unaff_r11 + -0x38) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar8 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar8,0);
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x14);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x40);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_06;
    uVar34 = extraout_s5_06;
    uVar35 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_08._0_4_;
      UVar26.z = (float)extraout_var_08._4_4_;
      UVar26.w = (float)extraout_var_08._8_4_;
      uVar8 = extraout_s4_07;
      uVar34 = extraout_s5_07;
      uVar35 = extraout_s6_04;
    }
    rotation_01.x = UVar26.w;
    rotation_01.y = (float)uVar8;
    rotation_01.w = (float)uVar35;
    rotation_01.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar26._0_12_,
                        rotation_01,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[6] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(unaff_r11 + -0x50,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_09._0_4_;
    value_00.b = (float)extraout_var_09._4_4_;
    value_00.a = (float)extraout_var_09._8_4_;
    *(undefined4 *)(unaff_r11 + -0x4c) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 3) {
      uVar8 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar8,0);
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x18);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x50);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_14._0_4_;
      value_00.b = (float)extraout_var_14._4_4_;
      value_00.a = (float)extraout_var_14._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_00,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_09;
    uVar34 = extraout_s5_09;
    uVar35 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_15._0_4_;
      UVar27.z = (float)extraout_var_15._4_4_;
      UVar27.w = (float)extraout_var_15._8_4_;
      uVar8 = extraout_s4_10;
      uVar34 = extraout_s5_10;
      uVar35 = extraout_s6_06;
    }
    rotation_02.x = UVar27.w;
    rotation_02.y = (float)uVar8;
    rotation_02.w = (float)uVar35;
    rotation_02.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar27._0_12_,
                        rotation_02,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[7] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(unaff_r11 + -0x60,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_16._0_4_;
    value_01.b = (float)extraout_var_16._4_4_;
    value_01.a = (float)extraout_var_16._8_4_;
    *(undefined4 *)(unaff_r11 + -0x60) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x58) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 4) {
      uVar8 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar8,0);
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x1c);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x60);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_21._0_4_;
      value_01.b = (float)extraout_var_21._4_4_;
      value_01.a = (float)extraout_var_21._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_01,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_12;
    uVar34 = extraout_s5_12;
    uVar35 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_22._0_4_;
      UVar28.z = (float)extraout_var_22._4_4_;
      UVar28.w = (float)extraout_var_22._8_4_;
      uVar8 = extraout_s4_13;
      uVar34 = extraout_s5_13;
      uVar35 = extraout_s6_08;
    }
    rotation_03.x = UVar28.w;
    rotation_03.y = (float)uVar8;
    rotation_03.w = (float)uVar35;
    rotation_03.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar28._0_12_,
                        rotation_03,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[8] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(unaff_r11 + -0x70,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_23._0_4_;
    value_02.b = (float)extraout_var_23._4_4_;
    value_02.a = (float)extraout_var_23._8_4_;
    *(undefined4 *)(unaff_r11 + -0x70) = 0x3f800000;
    *(undefined4 *)(unaff_r11 + -0x68) = 0x3f800000;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar8 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar8,0);
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x20);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e688f4);
    if (pWVar9 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    pUVar10 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar9,(void *)0x0);
    pvVar3 = *(void **)(unaff_r11 + -0x70);
    if (pUVar10 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_28._0_4_;
      value_02.b = (float)extraout_var_28._4_4_;
      value_02.a = (float)extraout_var_28._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar10,_DAT_00e70a9c,value_02,pvVar3);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_15;
    uVar34 = extraout_s5_15;
    uVar35 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar8 = extraout_s4_16;
      uVar34 = extraout_s5_16;
      uVar35 = extraout_s6_10;
    }
    rotation_04.x = UVar29.w;
    rotation_04.y = (float)uVar8;
    rotation_04.w = (float)uVar35;
    rotation_04.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar29._0_12_,rotation_04,UStack00000084.klass);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[9] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 6) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x24);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pPVar17 = unaff_r8->playerSkill;
  if (pPVar17 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar17,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar7 = (UnityEngine_GameObject *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if (pUVar6->klass != _DAT_00e64608) {
        pUVar6 = (UnityEngine_Object *)0x0;
      }
      pUVar7 = (UnityEngine_GameObject *)pUVar6;
    }
    pUVar18 = unaff_r8->playerTransform;
    piVar4 = unaff_r8->powerObj;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack00000010,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x8c),UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(&uStack00000078,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(&uStack00000060,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
    uVar8 = extraout_s4_19;
    uVar34 = extraout_s5_19;
    uVar35 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar30.x = (float)func_0x00ba83b8();
      UVar30.y = (float)extraout_var_30._0_4_;
      UVar30.z = (float)extraout_var_30._4_4_;
      UVar30.w = (float)extraout_var_30._8_4_;
      uVar8 = extraout_s4_20;
      uVar34 = extraout_s5_20;
      uVar35 = extraout_s6_12;
    }
    rotation_05.x = UVar30.w;
    rotation_05.y = (float)uVar8;
    rotation_05.w = (float)uVar35;
    rotation_05.z = (float)uVar34;
    pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar7,UVar30._0_12_,rotation_05,uStack00000060);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[0xc] = (int)pUVar7;
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    pUVar20 = unaff_r8->playerTransform;
    if (pUVar18 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
    pvVar3 = unaff_r8->powerObj;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 9) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    pUVar7 = *(UnityEngine_GameObject **)((int)pvVar3 + 0x30);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(unaff_r11 + -0x8c),pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_21;
  uVar34 = extraout_s5_21;
  uVar35 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar8 = extraout_s4_22;
    uVar34 = extraout_s5_22;
    uVar35 = extraout_s6_14;
  }
  rotation_06.x = UVar31.w;
  rotation_06.y = (float)uVar8;
  rotation_06.w = (float)uVar35;
  rotation_06.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar31._0_12_,rotation_06,*(void **)(unaff_r11 + -0x8c));
  unaff_r8->mSlowDownEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->mSlowDownEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000084,pUVar18);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&uStack00000078,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000006c,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(&uStack00000060,UVar22,b_07,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack00000050,(void *)0x0);
  rotation_07.x = UVar24.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar24._0_12_,rotation_07,uStack00000060);
  unaff_r8->mTrackEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->mTrackEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar7,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000044,pUVar18);
  UVar22 = UnityEngine.Vector3::get_up(&uStack00000038,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&uStack0000002c,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(&uStack00000020,UVar22,b_08,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack00000010,(void *)0x0);
  rotation_08.x = UVar24.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,(UnityEngine_GameObject *)pUStack0000000c,UVar24._0_12_,
                      rotation_08,uStack00000020);
  unaff_r8->itemAssistEffectObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->itemAssistEffectObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  iVar14 = 4;
  piVar4 = unaff_r8->powerTimer;
  do {
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar14 - 4U) {
      uVar8 = func_0x00bc04b4();
      func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar14] = (int)pTVar16;
    piVar4 = unaff_r8->powerCDTimer;
    pTVar16 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar16,(void *)0x0);
    if (piVar4 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar16 != (Timer *)0x0) &&
       (iVar11 = func_0x00bcd4d4(pTVar16,*(undefined4 *)(*piVar4 + 0x18)), fVar21 = extraout_s0_01,
       iVar11 == 0)) {
      uVar8 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    if ((uint)piVar4[3] <= iVar14 - 4U) {
      uVar8 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar8,0);
    }
    piVar4[iVar14] = (int)pTVar16;
    iVar14 = iVar14 + 1;
    piVar4 = unaff_r8->powerTimer;
  } while (iVar14 != 0xe);
  if (piVar4 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = (Timer *)piVar4[4];
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) == 0) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x10);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 2) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x14);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 3) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x18);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 4) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x1c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x20);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x24);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 7) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x28);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 8) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x2c);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 9) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x30);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->powerTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  pvVar3 = unaff_r8->powerCDTimer;
  if (pvVar3 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 10) {
    uVar8 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar8,0);
  }
  pTVar16 = *(Timer **)((int)pvVar3 + 0x34);
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pTVar16 = unaff_r8->comboTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x0);
  if (unaff_r4 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = (UnityEngine_Transform *)
            UnityEngine.GameObject::GetComponent
                      ((UnityEngine_GameObject *)unaff_r4,_DAT_00e71858,(void *)0x0);
  if (pUVar18 != (UnityEngine_Transform *)0x0) {
    pvVar3 = ((UnityEngine_Component *)pUVar18)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      iVar14 = 0;
      pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70b6c,(void *)0x0);
      unaff_r8->mSpine = pUVar20;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(unaff_r11 + -0x80,*(undefined4 *)((int)pvVar3 + 0x18));
    uVar8 = func_0x00bc0478(*(undefined4 *)(unaff_r11 + -0x80));
    func_0x00bbf534(uVar8,0);
    func_0x00bf260c(unaff_r11 + -0x80);
  }
  func_0x00bbf674();
  pUVar18 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  unaff_r8->mSpine = pUVar18;
  func_0x00bbf674();
  iVar14 = 1;
  pUVar18 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e7185c,(void *)0x0);
  unaff_r8->mHead = pUVar20;
  if (iVar14 == 1) {
    func_0x00bbf674();
  }
  pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e78,(void *)0x0);
  unaff_r8->mWeapon = pUVar20;
  uVar8 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar4 = (int *)func_0x00bd28a4(uVar8,2);
  pUStack0000000c = (UnityEngine_Object *)iVar14;
  if (iVar14 == 0) {
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    elbow = UnityEngine.Transform::Find(pUVar18,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  hand = UnityEngine.Transform::Find(pUVar18,_DAT_00e71868,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,pUVar20,elbow,hand,(void *)0x0);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (int)pUStack0000000c;
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar11 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar11 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if (piVar4[3] == 0) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[4] = (int)pAVar12;
  if (iVar14 == 0) {
    pUStack0000000c =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
  }
  else {
    func_0x00bbf674();
    pUStack0000000c =
         (UnityEngine_Object *)UnityEngine.Transform::Find(pUVar18,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar20 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e71874,(void *)0x0);
  pAVar12 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar12,(UnityEngine_Transform *)pUStack0000000c,pUVar20,pUVar18,(void *)0x0);
  if ((pAVar12 != (AimArm *)0x0) &&
     (iVar14 = func_0x00bcd4d4(pAVar12,*(undefined4 *)(*piVar4 + 0x18)), iVar14 == 0)) {
    uVar8 = func_0x00bc061c();
    func_0x00bbf534(uVar8,0);
  }
  if ((uint)piVar4[3] < 2) {
    uVar8 = func_0x00bc04b4();
    func_0x00bbf534(uVar8,0);
  }
  piVar4[5] = (int)pAVar12;
  unaff_r8->mArms = piVar4;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  pUVar18 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000050,pUVar18);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar32 = UnityEngine.Quaternion::get_identity((void *)(unaff_r11 + -0x80),(void *)0x0);
  uVar8 = extraout_s4_27;
  uVar34 = extraout_s5_27;
  uVar35 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar32.x = (float)func_0x00ba83b8();
    UVar32.y = (float)extraout_var_32._0_4_;
    UVar32.z = (float)extraout_var_32._4_4_;
    UVar32.w = (float)extraout_var_32._8_4_;
    uVar8 = extraout_s4_28;
    uVar34 = extraout_s5_28;
    uVar35 = extraout_s6_18;
  }
  rotation_09.x = UVar32.w;
  rotation_09.y = (float)uVar8;
  rotation_09.w = (float)uVar35;
  rotation_09.z = (float)uVar34;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar32._0_12_,rotation_09,UStack00000050.klass);
  unaff_r8->chuangsongObj = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar20 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack00000010,pUVar20);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x8c),(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar33._0_12_ = UnityEngine.Vector3::op_Addition(&UStack00000084,UVar22,b_09,(void *)0x0);
  auVar33._12_4_ = extraout_s3_10;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_33;
  }
  UnityEngine.Transform::set_position(pUVar18,auVar33._0_12_,UStack00000084.klass);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_34;
  }
  pUVar18 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pUVar20 = unaff_r8->playerTransform;
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_35;
  }
  UnityEngine.Transform::set_parent(pUVar18,pUVar20,(void *)0x0);
  pUVar7 = unaff_r8->chuangsongObj;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_36;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar7,false,(void *)0x0);
  pUVar18 = unaff_r8->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar33._0_4_ = func_0x00ba83b8();
    auVar33._4_12_ = extraout_var_37;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_38;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,name,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_39;
  }
  pUVar18 = UnityEngine.Transform::Find(pUVar18,_DAT_00e70e48,(void *)0x0);
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_40;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar13 == (UISprite *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_41;
    }
    pUVar13->mMat = (UnityEngine_Material *)unaff_r8;
  }
  if (pUVar18 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_42;
  }
  pUVar13 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar18,_DAT_00e691b8);
  unaff_r8->bagUVOffsetScript = (UVOffsetScript *)pUVar13;
  pUVar15 = unaff_r8->userState;
  if (pUVar15 == (UserState *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_43;
  }
  iVar14 = UserState::get_Enegy(pUVar15,(void *)0x0);
  unaff_r8->initEnegy = iVar14;
  unaff_r8-><NeverGotHit>k__BackingField = true;
  unaff_r8-><JustMakeAShoot>k__BackingField = false;
  unaff_r8-><SendingRebirthRequest>k__BackingField = false;
  pTVar16 = unaff_r8->lastBloodEffectTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar16,auVar33._0_4_,true,(void *)0x0);
  unaff_r8-><SlowEffect>k__BackingField = 1.0;
  unaff_r8->mIsSlowDown = false;
  pTVar16 = unaff_r8->mSlowDownTimer;
  if (pTVar16 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_45;
  }
  Timer::SetTimer(pTVar16,auVar33._0_4_,false,(void *)0x1);
  fVar21 = auVar33._0_4_;
  pTVar16 = unaff_r8->mAimTimer;
  if (pTVar16 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar16,fVar21,false,(void *)0x1);
  pvVar3 = unaff_r8->trackingGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691bc);
  pvVar3 = unaff_r8->flyGrenadeDic;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar3,_DAT_00e691c0);
  unaff_r8-><SniperAttack>k__BackingField = false;
  return (Weapon *)0x0;
}
