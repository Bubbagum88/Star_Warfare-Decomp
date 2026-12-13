// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__Init (Player_o* __this, const MethodInfo* method);
// RVA 0x2fb6b0

/* WARNING: Removing unreachable block (ram,0x0030ba04) */
/* WARNING: Removing unreachable block (ram,0x0030ba0c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::Init(Player *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  PlayerVSStatistics *__this_00;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  int *piVar8;
  Weapon *pWVar9;
  InputController *__this_02;
  float extraout_r0;
  UnityEngine_Object *pUVar10;
  float extraout_r0_00;
  undefined4 uVar11;
  float extraout_r0_01;
  WWWBehaviorScript *pWVar12;
  UnityEngine_Material *pUVar13;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar14;
  UnityEngine_Transform *hand;
  AimArm *pAVar15;
  UISprite *pUVar16;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  int iVar17;
  Timer *pTVar18;
  PlayerSkill *pPVar19;
  UserState *pUVar20;
  System_String *name;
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
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_GameObject *pUStack_118;
  UnityEngine_Transform UStack_114;
  void *apvStack_104 [3];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d4;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  UnityEngine_Transform UStack_a0;
  UnityEngine_Transform UStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e729c7 == '\0') {
    func_0x00b9583c(0x1f0c);
    cRam00e729c7 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_6c = 0;
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_38 = 0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  __this_00 = (PlayerVSStatistics *)func_0x00bcd2dc(_DAT_00e65824);
  PlayerVSStatistics::_ctor(__this_00,(void *)0x0);
  __this-><VSStatistics>k__BackingField = __this_00;
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
  pUVar20 = __this->userState;
  if (__this_01 == (AvatarBuilder *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = AvatarBuilder::ReBuildPlayerAvatar(__this_01,pUVar20,__this,(void *)0x0);
  SetGameObject(__this,pUVar3,method_02);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = UnityEngine.GameObject::FindGameObjectWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                      (void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar22 = UnityEngine.Transform::get_position(&UStack_d4,pUVar6);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var;
    UVar22 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar5,UVar22,UStack_d4.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar3,_DAT_00e7124c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar17 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_layer(pUVar3,iVar17,(void *)0x0);
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar7 = UserState::GetBattleWeapons(pUVar20,(void *)0x0);
  __this->weaponList = pvVar7;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_88,pvVar7);
  uStack_38 = uStack_88;
  uStack_34 = uStack_84;
  uStack_30 = uStack_80;
  uStack_2c = uStack_7c;
  while (iVar17 = func_0x0097fc68(&uStack_38,_DAT_00e689b0), iVar17 != 0) {
    piVar8 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e689a8);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)(*piVar8 + 0x114))(piVar8,__this,*(undefined4 *)(*piVar8 + 0x118));
  }
  func_0x0097fc48(&uStack_38,_DAT_00e689b4);
  iVar17 = (**(code **)((int)__this->klass + 0xd4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if (iVar17 == 1) {
    pvVar7 = __this->weaponList;
    pUVar20 = __this->userState;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e689ec);
    if (pUVar20 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    iVar17 = UserState::GetWeaponBagIndex(pUVar20,pWVar9,(void *)0x0);
    (**(code **)((int)__this->klass + 300))
              (__this,iVar17,*(undefined4 *)((int)__this->klass + 0x130));
  }
  else {
    pvVar7 = __this->weaponList;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    pWVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e689ec);
    ChangeWeapon(__this,pWVar9,method_03);
  }
  func_0x0011270c(&__this->monsterCash,0x18);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  __this-><Hp>k__BackingField = 0;
  __this-><MaxHp>k__BackingField = 0;
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UserState::GetBagNum(pUVar20,(void *)0x0);
  __this->bagNum = bVar1;
  __this_02 = (InputController *)func_0x00bcd2dc(_DAT_00e65828);
  fVar21 = extraout_s0;
  InputController::_ctor(__this_02,(void *)0x0);
  __this-><inputController>k__BackingField = __this_02;
  __this-><State>k__BackingField = (PlayerState *)**(undefined4 **)(_DAT_00e65018 + 0x50);
  UpdateNearestPoint(__this,method_00);
  pTVar18 = __this->lastUpdateNearestPointTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  pUStack_118 = (UnityEngine_GameObject *)0x0;
  PlayerSkill::GetSkill(pPVar19,10,(void *)0x0);
  if (0.0 < extraout_r0) {
    fVar21 = extraout_r0;
    CreateDefent(__this,method_01);
    pTVar18 = __this->showDefentTimer;
    if (pTVar18 == (Timer *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    Timer::SetTimer(pTVar18,fVar21,true,(void *)0x0);
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71844,(void *)0x0);
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUStack_118 = (UnityEngine_GameObject *)pUVar10;
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x18,(void *)0x0);
  if (0.0 < extraout_r0_00) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar24 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_00;
    uVar34 = extraout_s5_00;
    uVar35 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar24.x = (float)func_0x00ba83b8();
      UVar24.y = (float)extraout_var_00._0_4_;
      UVar24.z = (float)extraout_var_00._4_4_;
      UVar24.w = (float)extraout_var_00._8_4_;
      uVar11 = extraout_s4_01;
      uVar34 = extraout_s5_01;
      uVar35 = extraout_s6_00;
    }
    rotation.x = UVar24.w;
    rotation.y = (float)uVar11;
    rotation.w = (float)uVar35;
    rotation.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar24._0_12_,rotation,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if (piVar8[3] == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[4] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x10);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x19,(void *)0x0);
  if (0.0 < extraout_r0_01) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar25 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_03;
    uVar34 = extraout_s5_03;
    uVar35 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar25.x = (float)func_0x00ba83b8();
      UVar25.y = (float)extraout_var_01._0_4_;
      UVar25.z = (float)extraout_var_01._4_4_;
      UVar25.w = (float)extraout_var_01._8_4_;
      uVar11 = extraout_s4_04;
      uVar34 = extraout_s5_04;
      uVar35 = extraout_s6_02;
    }
    rotation_00.x = UVar25.w;
    rotation_00.y = (float)uVar11;
    rotation_00.w = (float)uVar35;
    rotation_00.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar25._0_12_,rotation_00,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[5] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value.r = (float)func_0x0091c4f0(&pvStack_48,0,0,0,0x3f800000,0);
    value.g = (float)extraout_var_02._0_4_;
    value.b = (float)extraout_var_02._4_4_;
    value.a = (float)extraout_var_02._8_4_;
    uStack_40 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 2) {
      uVar11 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar11,0);
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x14);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_48;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x1e,(void *)0x0);
  if (0.0 < extraout_r0_02) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar26 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_06;
    uVar34 = extraout_s5_06;
    uVar35 = extraout_s6_03;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar26.x = (float)func_0x00ba83b8();
      UVar26.y = (float)extraout_var_08._0_4_;
      UVar26.z = (float)extraout_var_08._4_4_;
      UVar26.w = (float)extraout_var_08._8_4_;
      uVar11 = extraout_s4_07;
      uVar34 = extraout_s5_07;
      uVar35 = extraout_s6_04;
    }
    rotation_01.x = UVar26.w;
    rotation_01.y = (float)uVar11;
    rotation_01.w = (float)uVar35;
    rotation_01.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar26._0_12_,rotation_01,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[6] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_00.r = (float)func_0x0091c4f0(&pvStack_58,0,0,0,0x3f800000,0);
    value_00.g = (float)extraout_var_09._0_4_;
    value_00.b = (float)extraout_var_09._4_4_;
    value_00.a = (float)extraout_var_09._8_4_;
    uStack_54 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_10._0_4_;
      value_00.b = (float)extraout_var_10._4_4_;
      value_00.a = (float)extraout_var_10._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 3) {
      uVar11 = func_0x00bc04b4();
      value_00.r = (float)func_0x00bbf534(uVar11,0);
      value_00.g = (float)extraout_var_11._0_4_;
      value_00.b = (float)extraout_var_11._4_4_;
      value_00.a = (float)extraout_var_11._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x18);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_12._0_4_;
      value_00.b = (float)extraout_var_12._4_4_;
      value_00.a = (float)extraout_var_12._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_13._0_4_;
      value_00.b = (float)extraout_var_13._4_4_;
      value_00.a = (float)extraout_var_13._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_58;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_00.r = (float)func_0x00bbf674();
      value_00.g = (float)extraout_var_14._0_4_;
      value_00.b = (float)extraout_var_14._4_4_;
      value_00.a = (float)extraout_var_14._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_00,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x1f,(void *)0x0);
  if (0.0 < extraout_r0_03) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_08;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_08;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar27 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_09;
    uVar34 = extraout_s5_09;
    uVar35 = extraout_s6_05;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar27.x = (float)func_0x00ba83b8();
      UVar27.y = (float)extraout_var_15._0_4_;
      UVar27.z = (float)extraout_var_15._4_4_;
      UVar27.w = (float)extraout_var_15._8_4_;
      uVar11 = extraout_s4_10;
      uVar34 = extraout_s5_10;
      uVar35 = extraout_s6_06;
    }
    rotation_02.x = UVar27.w;
    rotation_02.y = (float)uVar11;
    rotation_02.w = (float)uVar35;
    rotation_02.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar27._0_12_,rotation_02,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[7] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_01.r = (float)func_0x0091c4f0(&pvStack_68,0,0,0,0x3f800000,0);
    value_01.g = (float)extraout_var_16._0_4_;
    value_01.b = (float)extraout_var_16._4_4_;
    value_01.a = (float)extraout_var_16._8_4_;
    pvStack_68 = (void *)0x3f800000;
    uStack_60 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_17._0_4_;
      value_01.b = (float)extraout_var_17._4_4_;
      value_01.a = (float)extraout_var_17._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 4) {
      uVar11 = func_0x00bc04b4();
      value_01.r = (float)func_0x00bbf534(uVar11,0);
      value_01.g = (float)extraout_var_18._0_4_;
      value_01.b = (float)extraout_var_18._4_4_;
      value_01.a = (float)extraout_var_18._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x1c);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_19._0_4_;
      value_01.b = (float)extraout_var_19._4_4_;
      value_01.a = (float)extraout_var_19._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_20._0_4_;
      value_01.b = (float)extraout_var_20._4_4_;
      value_01.a = (float)extraout_var_20._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_68;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_01.r = (float)func_0x00bbf674();
      value_01.g = (float)extraout_var_21._0_4_;
      value_01.b = (float)extraout_var_21._4_4_;
      value_01.a = (float)extraout_var_21._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_01,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x2f,(void *)0x0);
  if (0.0 < extraout_r0_04) {
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_11;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar28 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_12;
    uVar34 = extraout_s5_12;
    uVar35 = extraout_s6_07;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar28.x = (float)func_0x00ba83b8();
      UVar28.y = (float)extraout_var_22._0_4_;
      UVar28.z = (float)extraout_var_22._4_4_;
      UVar28.w = (float)extraout_var_22._8_4_;
      uVar11 = extraout_s4_13;
      uVar34 = extraout_s5_13;
      uVar35 = extraout_s6_08;
    }
    rotation_03.x = UVar28.w;
    rotation_03.y = (float)uVar11;
    rotation_03.w = (float)uVar35;
    rotation_03.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUStack_118,UVar28._0_12_,rotation_03,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[8] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
    value_02.r = (float)func_0x0091c4f0(&pvStack_78,0,0,0,0x3f800000,0);
    value_02.g = (float)extraout_var_23._0_4_;
    value_02.b = (float)extraout_var_23._4_4_;
    value_02.a = (float)extraout_var_23._8_4_;
    pvStack_78 = (void *)0x3f800000;
    uStack_70 = 0x3f800000;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_24._0_4_;
      value_02.b = (float)extraout_var_24._4_4_;
      value_02.a = (float)extraout_var_24._8_4_;
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 5) {
      uVar11 = func_0x00bc04b4();
      value_02.r = (float)func_0x00bbf534(uVar11,0);
      value_02.g = (float)extraout_var_25._0_4_;
      value_02.b = (float)extraout_var_25._4_4_;
      value_02.a = (float)extraout_var_25._8_4_;
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x20);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_26._0_4_;
      value_02.b = (float)extraout_var_26._4_4_;
      value_02.a = (float)extraout_var_26._8_4_;
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e688f4);
    if (pWVar12 == (WWWBehaviorScript *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_27._0_4_;
      value_02.b = (float)extraout_var_27._4_4_;
      value_02.a = (float)extraout_var_27._8_4_;
    }
    pUVar13 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
    pvVar7 = pvStack_78;
    if (pUVar13 == (UnityEngine_Material *)0x0) {
      value_02.r = (float)func_0x00bbf674();
      value_02.g = (float)extraout_var_28._0_4_;
      value_02.b = (float)extraout_var_28._4_4_;
      value_02.a = (float)extraout_var_28._8_4_;
    }
    UnityEngine.Material::SetColor(pUVar13,_DAT_00e70a9c,value_02,pvVar7);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x30,(void *)0x0);
  if (0.0 < extraout_r0_05) {
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71848,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar10 != (UnityEngine_Object *)0x0) {
      if (pUVar10->klass != _DAT_00e64608) {
        pUVar10 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar10;
    }
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_14;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_04,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar29 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_15;
    uVar34 = extraout_s5_15;
    uVar35 = extraout_s6_09;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar29.x = (float)func_0x00ba83b8();
      UVar29.y = (float)extraout_var_29._0_4_;
      UVar29.z = (float)extraout_var_29._4_4_;
      UVar29.w = (float)extraout_var_29._8_4_;
      uVar11 = extraout_s4_16;
      uVar34 = extraout_s5_16;
      uVar35 = extraout_s6_10;
    }
    rotation_04.x = UVar29.w;
    rotation_04.y = (float)uVar11;
    rotation_04.w = (float)uVar35;
    rotation_04.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar29._0_12_,rotation_04,UStack_a0.klass);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[9] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x24);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 6) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x24);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pPVar19 = __this->playerSkill;
  if (pPVar19 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(pPVar19,0x38,(void *)0x0);
  if (0.0 < extraout_r0_06) {
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7184c,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar10 != (UnityEngine_Object *)0x0) {
      if (pUVar10->klass != _DAT_00e64608) {
        pUVar10 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar10;
    }
    pUVar5 = __this->playerTransform;
    piVar8 = __this->powerObj;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar22 = UnityEngine.Vector3::get_up(&UStack_114,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(&UStack_94,UVar22,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_17;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_17;
    UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_05,(void *)0x0);
    UVar22 = UnityEngine.Vector3::get_right(auStack_ac,(void *)0x0);
    UVar22 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar22,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_18;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(apvStack_c4,UVar22,b_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
    uVar11 = extraout_s4_19;
    uVar34 = extraout_s5_19;
    uVar35 = extraout_s6_11;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar30.x = (float)func_0x00ba83b8();
      UVar30.y = (float)extraout_var_30._0_4_;
      UVar30.z = (float)extraout_var_30._4_4_;
      UVar30.w = (float)extraout_var_30._8_4_;
      uVar11 = extraout_s4_20;
      uVar34 = extraout_s5_20;
      uVar35 = extraout_s6_12;
    }
    rotation_05.x = UVar30.w;
    rotation_05.y = (float)uVar11;
    rotation_05.w = (float)uVar35;
    rotation_05.z = (float)uVar34;
    pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar30._0_12_,rotation_05,apvStack_c4[0]);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pUVar4 != (UnityEngine_GameObject *)0x0) &&
       (iVar17 = func_0x00bcd4d4(pUVar4,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[0xc] = (int)pUVar4;
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
    pUVar6 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
    pvVar7 = __this->powerObj;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) < 9) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    pUVar4 = *(UnityEngine_GameObject **)((int)pvVar7 + 0x30);
    if (pUVar4 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  }
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71850,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar31 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
  uVar11 = extraout_s4_21;
  uVar34 = extraout_s5_21;
  uVar35 = extraout_s6_13;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar31.x = (float)func_0x00ba83b8();
    UVar31.y = (float)extraout_var_31._0_4_;
    UVar31.z = (float)extraout_var_31._4_4_;
    UVar31.w = (float)extraout_var_31._8_4_;
    uVar11 = extraout_s4_22;
    uVar34 = extraout_s5_22;
    uVar35 = extraout_s6_14;
  }
  rotation_06.x = UVar31.w;
  rotation_06.y = (float)uVar11;
  rotation_06.w = (float)uVar35;
  rotation_06.z = (float)uVar34;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar31._0_12_,rotation_06,UStack_94.klass);
  __this->mSlowDownEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->mSlowDownEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71854,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_a0,pUVar5);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(auStack_ac,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_b8,UVar22,d_07,(void *)0x0);
  b_07.y = (float)extraout_s4_23;
  b_07.x = (float)extraout_s3_07;
  b_07.z = extraout_s5_23;
  UnityEngine.Vector3::op_Addition(apvStack_c4,UVar22,b_07,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack_d4,(void *)0x0);
  rotation_07.x = UVar24.w;
  rotation_07.y = (float)extraout_s4_24;
  rotation_07.w = (float)extraout_s6_15;
  rotation_07.z = (float)extraout_s5_24;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar24._0_12_,rotation_07,apvStack_c4[0]);
  __this->mTrackEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->mTrackEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActive(pUVar4,false,(void *)0x0);
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e0,pUVar5);
  UVar22 = UnityEngine.Vector3::get_up(auStack_ec,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar22,d_08,(void *)0x0);
  b_08.y = (float)extraout_s4_25;
  b_08.x = (float)extraout_s3_08;
  b_08.z = extraout_s5_25;
  UnityEngine.Vector3::op_Addition(apvStack_104,UVar22,b_08,(void *)0x0);
  UVar24 = UnityEngine.Quaternion::get_identity(&UStack_114,(void *)0x0);
  rotation_08.x = UVar24.w;
  rotation_08.y = (float)extraout_s4_26;
  rotation_08.w = (float)extraout_s6_16;
  rotation_08.z = (float)extraout_s5_26;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUStack_118,UVar24._0_12_,rotation_08,apvStack_104[0]);
  __this->itemAssistEffectObj = pUVar4;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar4 = __this->itemAssistEffectObj;
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar4,false,(void *)0x0);
  iVar17 = 4;
  piVar8 = __this->powerTimer;
  do {
    pTVar18 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    Timer::_ctor(pTVar18,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pTVar18 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar18,*(undefined4 *)(*piVar8 + 0x18)), iVar14 == 0)) {
      uVar11 = func_0x00bc061c();
      func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] <= iVar17 - 4U) {
      uVar11 = func_0x00bc04b4();
      func_0x00bbf534(uVar11,0);
    }
    piVar8[iVar17] = (int)pTVar18;
    piVar8 = __this->powerCDTimer;
    pTVar18 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
    fVar21 = extraout_s0_00;
    Timer::_ctor(pTVar18,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      fVar21 = (float)func_0x00bbf674();
    }
    if ((pTVar18 != (Timer *)0x0) &&
       (iVar14 = func_0x00bcd4d4(pTVar18,*(undefined4 *)(*piVar8 + 0x18)), fVar21 = extraout_s0_01,
       iVar14 == 0)) {
      uVar11 = func_0x00bc061c();
      fVar21 = (float)func_0x00bbf534(uVar11,0);
    }
    if ((uint)piVar8[3] <= iVar17 - 4U) {
      uVar11 = func_0x00bc04b4();
      fVar21 = (float)func_0x00bbf534(uVar11,0);
    }
    piVar8[iVar17] = (int)pTVar18;
    iVar17 = iVar17 + 1;
    piVar8 = __this->powerTimer;
  } while (iVar17 != 0xe);
  if (piVar8 == (int *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (piVar8[3] == 0) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = (Timer *)piVar8[4];
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x10);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x14);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 2) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x14);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x18);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 3) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x18);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x1c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 4) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x1c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x20);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 5) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x20);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x24);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 6) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x24);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 7) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x28);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 7) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x28);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 8) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x2c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 8) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x2c);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 9) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x30);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 9) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x30);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->powerTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 10) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x34);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  pvVar7 = __this->powerCDTimer;
  if (pvVar7 == (void *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar7 + 0xc) < 10) {
    uVar11 = func_0x00bc04b4();
    fVar21 = (float)func_0x00bbf534(uVar11,0);
  }
  pTVar18 = *(Timer **)((int)pvVar7 + 0x34);
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pTVar18 = __this->comboTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UnityEngine_Transform *)
           UnityEngine.GameObject::GetComponent(pUVar3,_DAT_00e71858,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pvVar7 = ((UnityEngine_Component *)pUVar5)->klass;
    if (((uint)*(byte *)(_DAT_00e650a0 + 0xac) <= (uint)*(byte *)((int)pvVar7 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar7 + 0x58) + (uint)*(byte *)(_DAT_00e650a0 + 0xac) * 4 + -4) ==
        _DAT_00e650a0)) {
      bVar2 = false;
      pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70b6c,(void *)0x0);
      __this->mSpine = pUVar6;
      goto LAB_0030dfa0;
    }
    func_0x00bec858(&uStack_88,*(undefined4 *)((int)pvVar7 + 0x18));
    uVar11 = func_0x00bc0478(uStack_88);
    func_0x00bbf534(uVar11,0);
    func_0x00bf260c(&uStack_88);
  }
  func_0x00bbf674();
  pUVar5 = UnityEngine.Transform::Find((UnityEngine_Transform *)0x0,_DAT_00e70b6c,(void *)0x0);
  __this->mSpine = pUVar5;
  func_0x00bbf674();
  bVar2 = true;
  pUVar5 = (UnityEngine_Transform *)0x0;
LAB_0030dfa0:
  pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e7185c,(void *)0x0);
  __this->mHead = pUVar6;
  if (bVar2) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e78,(void *)0x0);
  __this->mWeapon = pUVar6;
  uVar11 = _DAT_00e6582c;
  func_0x00b89484(_DAT_00e6582c);
  piVar8 = (int *)func_0x00bd28a4(uVar11,2);
  if (bVar2) {
    func_0x00bbf674();
    pUStack_11c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    func_0x00bbf674();
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUStack_11c = UnityEngine.Transform::Find(pUVar5,_DAT_00e71860,(void *)0x0);
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71864,(void *)0x0);
  }
  hand = UnityEngine.Transform::Find(pUVar5,_DAT_00e71868,(void *)0x0);
  pAVar15 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar15,pUStack_11c,pUVar6,hand,(void *)0x0);
  if (piVar8 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pAVar15 != (AimArm *)0x0) &&
     (iVar17 = func_0x00bcd4d4(pAVar15,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
    uVar11 = func_0x00bc061c();
    func_0x00bbf534(uVar11,0);
  }
  if (piVar8[3] == 0) {
    uVar11 = func_0x00bc04b4();
    func_0x00bbf534(uVar11,0);
  }
  piVar8[4] = (int)pAVar15;
  if (bVar2) {
    func_0x00bbf674();
    pUStack_118 = (UnityEngine_GameObject *)
                  UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    func_0x00bbf674();
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUStack_118 = (UnityEngine_GameObject *)
                  UnityEngine.Transform::Find(pUVar5,_DAT_00e7186c,(void *)0x0);
    pUVar6 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71870,(void *)0x0);
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e71874,(void *)0x0);
  pAVar15 = (AimArm *)func_0x00bcd2dc(_DAT_00e65830);
  AimArm::_ctor(pAVar15,(UnityEngine_Transform *)pUStack_118,pUVar6,pUVar5,(void *)0x0);
  if ((pAVar15 != (AimArm *)0x0) &&
     (iVar17 = func_0x00bcd4d4(pAVar15,*(undefined4 *)(*piVar8 + 0x18)), iVar17 == 0)) {
    uVar11 = func_0x00bc061c();
    func_0x00bbf534(uVar11,0);
  }
  if ((uint)piVar8[3] < 2) {
    uVar11 = func_0x00bc04b4();
    func_0x00bbf534(uVar11,0);
  }
  piVar8[5] = (int)pAVar15;
  __this->mArms = piVar8;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71878,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar10 != (UnityEngine_Object *)0x0) {
    if (pUVar10->klass != _DAT_00e64608) {
      pUVar10 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar10;
  }
  pUVar5 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_d4,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar32 = UnityEngine.Quaternion::get_identity(&uStack_88,(void *)0x0);
  uVar11 = extraout_s4_27;
  uVar34 = extraout_s5_27;
  uVar35 = extraout_s6_17;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar32.x = (float)func_0x00ba83b8();
    UVar32.y = (float)extraout_var_32._0_4_;
    UVar32.z = (float)extraout_var_32._4_4_;
    UVar32.w = (float)extraout_var_32._8_4_;
    uVar11 = extraout_s4_28;
    uVar34 = extraout_s5_28;
    uVar35 = extraout_s6_18;
  }
  rotation_09.x = UVar32.w;
  rotation_09.y = (float)uVar11;
  rotation_09.w = (float)uVar35;
  rotation_09.z = (float)uVar34;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar32._0_12_,rotation_09,UStack_d4.klass);
  __this->chuangsongObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_114,pUVar6);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar22 = UnityEngine.Vector3::get_up(&UStack_94,(void *)0x0);
  b_09.y = (float)extraout_s4_29;
  b_09.x = (float)extraout_s3_09;
  b_09.z = extraout_s5_29;
  auVar33._0_12_ = UnityEngine.Vector3::op_Addition(&UStack_a0,UVar22,b_09,(void *)0x0);
  auVar33._12_4_ = extraout_s3_10;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_33;
  }
  UnityEngine.Transform::set_position(pUVar5,auVar33._0_12_,UStack_a0.klass);
  pUVar3 = __this->chuangsongObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_34;
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pUVar6 = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_35;
  }
  UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
  pUVar3 = __this->chuangsongObj;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_36;
  }
  UnityEngine.GameObject::SetActiveRecursively(pUVar3,false,(void *)0x0);
  pUVar5 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    auVar33._0_4_ = func_0x00ba83b8();
    auVar33._4_12_ = extraout_var_37;
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_38;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,name,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_39;
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,_DAT_00e70e48,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_40;
  }
  pUVar16 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b4);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar2) {
    if (pUVar16 == (UISprite *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_41;
    }
    pUVar16->mMat = (UnityEngine_Material *)__this;
  }
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_42;
  }
  pUVar16 = UnityEngine.Component::GetComponent<UISprite>
                      ((UnityEngine_Component *)pUVar5,_DAT_00e691b8);
  __this->bagUVOffsetScript = (UVOffsetScript *)pUVar16;
  pUVar20 = __this->userState;
  if (pUVar20 == (UserState *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_43;
  }
  iVar17 = UserState::get_Enegy(pUVar20,(void *)0x0);
  __this->initEnegy = iVar17;
  __this-><NeverGotHit>k__BackingField = true;
  __this-><JustMakeAShoot>k__BackingField = false;
  __this-><SendingRebirthRequest>k__BackingField = false;
  pTVar18 = __this->lastBloodEffectTimer;
  if (pTVar18 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_44;
  }
  Timer::SetTimer(pTVar18,auVar33._0_4_,true,(void *)0x0);
  __this-><SlowEffect>k__BackingField = 1.0;
  __this->mIsSlowDown = false;
  pTVar18 = __this->mSlowDownTimer;
  if (pTVar18 == (Timer *)0x0) {
    auVar33._0_4_ = func_0x00bbf674();
    auVar33._4_12_ = extraout_var_45;
  }
  Timer::SetTimer(pTVar18,auVar33._0_4_,false,(void *)0x1);
  fVar21 = auVar33._0_4_;
  pTVar18 = __this->mAimTimer;
  if (pTVar18 == (Timer *)0x0) {
    fVar21 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar18,fVar21,false,(void *)0x1);
  pvVar7 = __this->trackingGrenadeDic;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar7,_DAT_00e691bc);
  pvVar7 = __this->flyGrenadeDic;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.Dictionary<byte,_object>::Clear(pvVar7,_DAT_00e691c0);
  __this-><SniperAttack>k__BackingField = false;
  return;
}
