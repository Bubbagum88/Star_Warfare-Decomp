// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__ChangeAvatar (UIAvatar3D_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x1a3930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::ChangeAvatar(UIAvatar3D *__this,void *avatar,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  undefined4 uVar4;
  Armor *__this_00;
  float extraout_r0;
  Weapon *pWVar5;
  AvatarBuilder *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  WWWBehaviorScript *pWVar10;
  UnityEngine_AnimationState *pUVar11;
  System_String *pSVar12;
  void *pvVar13;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  int iVar14;
  System_String *pSVar15;
  UnityEngine_GameObject *weaponObj;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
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
  undefined1 auVar18 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_11 [12];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar21;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar22;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  undefined4 uStack_34;
  
  pvVar13 = avatar;
  if (cRam00e72385 == '\0') {
    func_0x00b9583c(0x2bb6);
    pvVar13 = (void *)0x1;
    cRam00e72385 = '\x01';
  }
  UI3DFrame::ClearModels((UI3DFrame *)__this,pvVar13);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)avatar + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar14 = *(int *)((int)avatar + 0x20);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UserState::GetArmor(pUVar3,4,iVar14,(void *)0x0);
  if (__this_00 == (Armor *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_4_ = Armor::GetSkill(__this_00,0x1b,(void *)0x0);
  auVar17._4_12_ = extraout_var;
  if (__this == (UIAvatar3D *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_00;
  }
  __this->enableFly = 0.0 < extraout_r0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    auVar17._0_4_ = (float)func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_01;
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_02;
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_03;
  }
  pvVar13 = UserState::GetWeapons(pUVar3,(void *)0x0);
  if (avatar == (void *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_04;
  }
  if (*(uint *)((int)avatar + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    auVar17._0_4_ = (float)func_0x00bbf534(uVar4,0);
    auVar17._4_12_ = extraout_var_05;
  }
  iVar14 = *(int *)((int)avatar + 0x24);
  if (pvVar13 == (void *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_06;
  }
  pWVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar13,iVar14,_DAT_00e689ec);
  __this->currentWeapon = pWVar5;
  if (((*(byte *)(_DAT_00e650b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650b4 + 0x60) == 0)) {
    auVar17._0_4_ = (float)func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_07;
  }
  __this_01 = AvatarBuilder::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AvatarBuilder *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_08;
  }
  __this_02 = AvatarBuilder::CreateUIAvatar(__this_01,avatar,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    auVar17._0_4_ = (float)func_0x00bbf674();
    auVar17._4_12_ = extraout_var_09;
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  UVar16 = auVar17._0_12_;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00ba83b8();
    auVar18._4_12_ = extraout_var_10;
    UVar16 = auVar18._0_12_;
  }
  value = UnityEngine.Quaternion::Euler(&UStack_44,UVar16,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_11._0_4_;
    value.z = (float)extraout_var_11._4_4_;
    value.w = (float)extraout_var_11._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar6,value,UStack_44.klass);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar15,(void *)0x0);
  pWVar5 = __this->currentWeapon;
  if (pWVar5 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (**(code **)((int)pWVar5->klass + 0xe4))
                     (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe8));
  if (iVar14 == 9) {
LAB_001b3d20:
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 4);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar15,(void *)0x0);
  }
  else {
    pWVar5 = __this->currentWeapon;
    if (pWVar5 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar5->klass + 0xe4))
                       (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe8));
    if (iVar14 == 0xd) goto LAB_001b3d20;
    pWVar5 = __this->currentWeapon;
    if (pWVar5 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar5->klass + 0xe4))
                       (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe8));
    if (iVar14 == 0x2a) goto LAB_001b3d20;
  }
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)avatar + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  uStack_48 = *(undefined4 *)((int)avatar + 0x24);
  pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,&uStack_48);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Format((void *)0x0,_DAT_00e71d78,pvVar13,(void *)0x0);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar8);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar19 = UnityEngine.Transform::get_rotation(&UStack_44,pUVar8);
  uVar4 = extraout_s4;
  uVar21 = extraout_s5;
  uVar22 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar19.x = (float)func_0x00ba83b8();
    UVar19.y = (float)extraout_var_12._0_4_;
    UVar19.z = (float)extraout_var_12._4_4_;
    UVar19.w = (float)extraout_var_12._8_4_;
    uVar4 = extraout_s4_00;
    uVar21 = extraout_s5_00;
    uVar22 = extraout_s6_00;
  }
  rotation.x = UVar19.w;
  rotation.y = (float)uVar4;
  rotation.w = (float)uVar22;
  rotation.z = (float)uVar21;
  pUVar7 = UnityEngine.Object::Instantiate
                     ((void *)0x0,pUVar7,UVar19._0_12_,rotation,UStack_54.klass);
  weaponObj = (UnityEngine_GameObject *)0x0;
  if ((pUVar7 != (UnityEngine_Object *)0x0) &&
     (weaponObj = (UnityEngine_GameObject *)pUVar7, pUVar7->klass != _DAT_00e64608)) {
    func_0x00bec858(&uStack_34,*(undefined4 *)((int)pUVar7->klass + 0x18));
    uVar4 = func_0x00bc0478(uStack_34);
    weaponObj = (UnityEngine_GameObject *)0x0;
    func_0x00bbf534(uVar4,0);
    UVar19.x = (float)func_0x00bf260c(&uStack_34);
    UVar19.y = (float)extraout_var_13._0_4_;
    UVar19.z = (float)extraout_var_13._4_4_;
    UVar19.w = (float)extraout_var_13._8_4_;
  }
  pWVar5 = __this->currentWeapon;
  if (pWVar5 == (Weapon *)0x0) {
    UVar19.x = (float)func_0x00bbf674();
    UVar19.y = (float)extraout_var_14._0_4_;
    UVar19.z = (float)extraout_var_14._4_4_;
    UVar19.w = (float)extraout_var_14._8_4_;
  }
  iVar14 = Weapon::get_GunID(pWVar5,(void *)0x0);
  WeaponResourceConfig::RotateGun((void *)0x0,weaponObj,iVar14,(void *)0x0);
  if (weaponObj == (UnityEngine_GameObject *)0x0) {
    UVar19.x = (float)func_0x00bbf674();
    UVar19.y = (float)extraout_var_15._0_4_;
    UVar19.z = (float)extraout_var_15._4_4_;
    UVar19.w = (float)extraout_var_15._8_4_;
  }
  pUVar8 = UnityEngine.GameObject::get_transform(weaponObj,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    UVar19.x = (float)func_0x00bbf674();
    UVar19.y = (float)extraout_var_16._0_4_;
    UVar19.z = (float)extraout_var_16._4_4_;
    UVar19.w = (float)extraout_var_16._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar8,pUVar6,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    UVar19.x = (float)func_0x00bbf674();
    UVar19.y = (float)extraout_var_17._0_4_;
    UVar19.z = (float)extraout_var_17._4_4_;
    UVar19.w = (float)extraout_var_17._8_4_;
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
  UVar16 = UVar19._0_12_;
  pvVar13 = (void *)(__this->scale).x;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_18;
    UVar16 = auVar20._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar6,UVar16,pvVar13);
  pWVar5 = __this->currentWeapon;
  if (pWVar5 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = (**(code **)((int)pWVar5->klass + 0xe4))
                     (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe8));
  pvVar13 = extraout_r2;
  if (iVar14 != 0xb) {
    pWVar5 = __this->currentWeapon;
    if (pWVar5 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = (**(code **)((int)pWVar5->klass + 0xe4))
                       (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0xe8));
    pvVar13 = extraout_r2_00;
    if (iVar14 != 0x15) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar13 = extraout_r2_02;
      }
      pvVar9 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x50);
      goto LAB_001b40e0;
    }
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
    pvVar13 = extraout_r2_01;
  }
  pvVar9 = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0x54);
LAB_001b40e0:
  __this->idleAnimationName = pvVar9;
  SetGameObject(__this,__this_02,pvVar13);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  pSVar15 = __this->idleAnimationName;
  if (pWVar10 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar10,pSVar15,(void *)0x0);
  if (pUVar11 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar11,2,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pWVar5 = __this->currentWeapon;
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (pWVar5 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  pSVar12 = (System_String *)
            (**(code **)((int)pWVar5->klass + 0xfc))
                      (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0x100));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar12,(void *)0x0);
  if (pWVar10 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar10,pSVar15,(void *)0x0);
  if (pUVar11 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar11,2,(void *)0x0);
  pvVar13 = extraout_r2_03;
  if (__this->enableFly == false) {
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pWVar5 = __this->currentWeapon;
    pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
    if (pWVar5 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    pSVar12 = (System_String *)
              (**(code **)((int)pWVar5->klass + 0xfc))
                        (pWVar5,*(undefined4 *)((int)pWVar5->klass + 0x100));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.String::Concat((void *)0x0,pSVar15,pSVar12,(void *)0x0);
    if (pWVar10 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar10,pSVar15,(void *)0x0);
    pvVar13 = extraout_r2_04;
  }
  UI3DFrame::SetModel((UI3DFrame *)__this,__this_02,pvVar13);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  pSVar15 = __this->idleAnimationName;
  if (pWVar10 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar10,pSVar15,(void *)0x0);
  if (__this_02 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(bVar1);
  }
  pWVar10 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_02,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar15 = System.String::Concat((void *)0x0,pSVar15,_DAT_00e709f8,(void *)0x0);
  if (pWVar10 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar10,pSVar15,(void *)0x0);
  __this->justCreateNewAvatar = true;
  return;
}
