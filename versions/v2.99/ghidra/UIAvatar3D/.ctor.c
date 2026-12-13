// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D___ctor (UIAvatar3D_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x1a35ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::_ctor(UIAvatar3D *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                      UnityEngine_Vector3 scale,UnityEngine_Vector3 rotation,void *method)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  undefined4 uVar6;
  Armor *__this_00;
  float extraout_r0;
  Weapon *pWVar7;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *pUVar10;
  WWWBehaviorScript *pWVar11;
  UnityEngine_AnimationState *pUVar12;
  System_String *pSVar13;
  float extraout_s0;
  UnityEngine_Vector3 UVar17;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int iVar14;
  System_String *pSVar15;
  UnityEngine_GameObject *weaponObj;
  float fVar16;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar19 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_12 [12];
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar22;
  float extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar23;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 rotation_01;
  void *in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  void *in_stack_00000020;
  void *in_stack_00000024;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  float fStack_38;
  void *pvStack_34;
  
  fVar16 = rect.m_XMin;
  UStack_44.monitor = in_stack_00000024;
  UStack_44.klass = in_stack_00000020;
  fStack_38 = in_stack_00000014;
  UStack_44.m_CachedPtr = in_stack_00000010;
  pvStack_34 = method;
  if (cRam00e72383 == '\0') {
    fVar16 = (float)func_0x00b9583c(0x2bb4);
    cRam00e72383 = '\x01';
  }
  uVar6 = _DAT_00e635fc;
  func_0x00b89484(fVar16,_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar6,6);
  rect_00.m_YMin = (float)extraout_var._0_4_;
  rect_00.m_Width = (float)extraout_var._4_4_;
  rect_00.m_Height = (float)extraout_var._8_4_;
  rect_00.m_XMin = extraout_s0;
  __this->avatar = pvVar2;
  UStack_54.klass = UStack_44.klass;
  UStack_54.monitor = UStack_44.monitor;
  rotation_01.y = (float)extraout_s8;
  rotation_01.x = (float)extraout_s7;
  rotation_01.z = extraout_s9;
  UVar17.y = (float)extraout_s5;
  UVar17.x = (float)extraout_s4;
  UVar17.z = extraout_s6;
  UI3DFrame::_ctor((UI3DFrame *)__this,rect_00,UVar17,rotation_01,pvStack_34);
  (__this->scale).x = (float)UStack_44.m_CachedPtr;
  (__this->scale).y = fStack_38;
  (__this->scale).z = in_stack_00000018;
  pvVar3 = GetAvatar(__this,method_00);
  pvVar2 = pvVar3;
  if (cRam00e72385 == '\0') {
    func_0x00b9583c(0x2bb6);
    pvVar2 = (void *)0x1;
    cRam00e72385 = '\x01';
  }
  UI3DFrame::ClearModels((UI3DFrame *)__this,pvVar2);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  iVar14 = *(int *)((int)pvVar3 + 0x20);
  if (pUVar5 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UserState::GetArmor(pUVar5,4,iVar14,(void *)0x0);
  if (__this_00 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  auVar18._0_4_ = Armor::GetSkill(__this_00,0x1b,(void *)0x0);
  auVar18._4_12_ = extraout_var_00;
  if (__this == (UIAvatar3D *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_01;
  }
  __this->enableFly = 0.0 < extraout_r0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar18._0_4_ = (float)func_0x00ba83b8();
    auVar18._4_12_ = extraout_var_02;
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_03;
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  if (pUVar5 == (UserState *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_04;
  }
  pvVar2 = UserState::GetWeapons(pUVar5,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_05;
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar6 = func_0x00bc04b4();
    auVar18._0_4_ = (float)func_0x00bbf534(uVar6,0);
    auVar18._4_12_ = extraout_var_06;
  }
  iVar14 = *(int *)((int)pvVar3 + 0x24);
  if (pvVar2 == (void *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_07;
  }
  pWVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar2,iVar14,_DAT_00e689ec);
  __this->currentWeapon = pWVar7;
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    auVar18._0_4_ = (float)func_0x00ba83b8();
    auVar18._4_12_ = extraout_var_08;
  }
  __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AvatarBuilder *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_09;
  }
  __this_02 = AvatarBuilder::CreateUIAvatar(__this_01,pvVar3,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    auVar18._0_4_ = (float)func_0x00bbf674();
    auVar18._4_12_ = extraout_var_10;
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  UVar17 = auVar18._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar19._0_4_ = func_0x00ba83b8();
    auVar19._4_12_ = extraout_var_11;
    UVar17 = auVar19._0_12_;
  }
  value = UnityEngine.Quaternion::Euler(&UStack_44,UVar17,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_12._0_4_;
    value.z = (float)extraout_var_12._4_4_;
    value.w = (float)extraout_var_12._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar8,value,UStack_44.klass);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar15,(void *)0x0);
  pWVar7 = __this->currentWeapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (**(code **)((int)pWVar7->klass + 0xe4))
                     (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  if (iVar14 == 9) {
LAB_001b3d20:
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 4);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar15,(void *)0x0);
  }
  else {
    pWVar7 = __this->currentWeapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar7->klass + 0xe4))
                       (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    if (iVar14 == 0xd) goto LAB_001b3d20;
    pWVar7 = __this->currentWeapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar7->klass + 0xe4))
                       (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    if (iVar14 == 0x2a) goto LAB_001b3d20;
  }
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar6 = func_0x00bc04b4();
    func_0x00bbf534(uVar6,0);
  }
  uStack_48 = *(undefined4 *)((int)pvVar3 + 0x24);
  pvVar2 = (void *)func_0x00bcd24c(_DAT_00e635dc,&uStack_48);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Format((void *)0x0,_DAT_00e71d78,pvVar2,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar10);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar20 = UnityEngine.Transform::get_rotation(&UStack_44,pUVar10);
  uVar6 = extraout_s4_00;
  uVar22 = extraout_s5_00;
  uVar23 = extraout_s6_00;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar20.x = (float)func_0x00ba83b8();
    UVar20.y = (float)extraout_var_13._0_4_;
    UVar20.z = (float)extraout_var_13._4_4_;
    UVar20.w = (float)extraout_var_13._8_4_;
    uVar6 = extraout_s4_01;
    uVar22 = extraout_s5_01;
    uVar23 = extraout_s6_01;
  }
  rotation_00.x = UVar20.w;
  rotation_00.y = (float)uVar6;
  rotation_00.w = (float)uVar23;
  rotation_00.z = (float)uVar22;
  pUVar9 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar9,UVar20._0_12_,rotation_00,UStack_54.klass);
  weaponObj = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) &&
     (weaponObj = (UnityEngine_GameObject *)pUVar9, pUVar9->klass != _DAT_00e64608)) {
    func_0x00bec858(&pvStack_34,*(undefined4 *)((int)pUVar9->klass + 0x18));
    uVar6 = func_0x00bc0478(pvStack_34);
    weaponObj = (UnityEngine_GameObject *)0x0;
    func_0x00bbf534(uVar6,0);
    UVar20.x = (float)func_0x00bf260c(&pvStack_34);
    UVar20.y = (float)extraout_var_14._0_4_;
    UVar20.z = (float)extraout_var_14._4_4_;
    UVar20.w = (float)extraout_var_14._8_4_;
  }
  pWVar7 = __this->currentWeapon;
  if (pWVar7 == (Weapon *)0x0) {
    UVar20.x = (float)func_0x00bbf674();
    UVar20.y = (float)extraout_var_15._0_4_;
    UVar20.z = (float)extraout_var_15._4_4_;
    UVar20.w = (float)extraout_var_15._8_4_;
  }
  iVar14 = Weapon::get_GunID(pWVar7,(void *)0x0);
  WeaponResourceConfig::RotateGun((void *)0x0,weaponObj,iVar14,(void *)0x0);
  if (weaponObj == (UnityEngine_GameObject *)0x0) {
    UVar20.x = (float)func_0x00bbf674();
    UVar20.y = (float)extraout_var_16._0_4_;
    UVar20.z = (float)extraout_var_16._4_4_;
    UVar20.w = (float)extraout_var_16._8_4_;
  }
  pUVar10 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    UVar20.x = (float)func_0x00bbf674();
    UVar20.y = (float)extraout_var_17._0_4_;
    UVar20.z = (float)extraout_var_17._4_4_;
    UVar20.w = (float)extraout_var_17._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar10,pUVar8,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    UVar20.x = (float)func_0x00bbf674();
    UVar20.y = (float)extraout_var_18._0_4_;
    UVar20.z = (float)extraout_var_18._4_4_;
    UVar20.w = (float)extraout_var_18._8_4_;
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  UVar17 = UVar20._0_12_;
  pvVar2 = (void *)(__this->scale).x;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar21._0_4_ = func_0x00bbf674();
    auVar21._4_12_ = extraout_var_19;
    UVar17 = auVar21._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar8,UVar17,pvVar2);
  pWVar7 = __this->currentWeapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (**(code **)((int)pWVar7->klass + 0xe4))
                     (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  pvVar2 = extraout_r2;
  if (iVar14 != 0xb) {
    pWVar7 = __this->currentWeapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar7->klass + 0xe4))
                       (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    pvVar2 = extraout_r2_00;
    if (iVar14 != 0x15) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar2 = extraout_r2_02;
      }
      pvVar3 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x50);
      goto LAB_001b40e0;
    }
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
    pvVar2 = extraout_r2_01;
  }
  pvVar3 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x54);
LAB_001b40e0:
  __this->idleAnimationName = pvVar3;
  SetGameObject(__this,__this_02,pvVar2);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  pSVar15 = __this->idleAnimationName;
  if (pWVar11 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar11,pSVar15,(void *)0x0);
  if (pUVar12 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar12,2,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pWVar7 = __this->currentWeapon;
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  pSVar13 = (System_String *)
            (**(code **)((int)pWVar7->klass + 0xfc))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0x100));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
  if (pWVar11 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar12 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar11,pSVar15,(void *)0x0);
  if (pUVar12 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar12,2,(void *)0x0);
  pvVar2 = extraout_r2_03;
  if (__this->enableFly == false) {
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pWVar7 = __this->currentWeapon;
    pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar13 = (System_String *)
              (**(code **)((int)pWVar7->klass + 0xfc))
                        (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0x100));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar13,(void *)0x0);
    if (pWVar11 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar11,pSVar15,(void *)0x0);
    pvVar2 = extraout_r2_04;
  }
  UI3DFrame::SetModel((UI3DFrame *)__this,__this_02,pvVar2);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  pSVar15 = __this->idleAnimationName;
  if (pWVar11 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar11,pSVar15,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(bVar1);
  }
  pWVar11 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Concat((void *)0x0,pSVar15,_DAT_00e709f8,(void *)0x0);
  if (pWVar11 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar11,pSVar15,(void *)0x0);
  __this->justCreateNewAvatar = true;
  return;
}
