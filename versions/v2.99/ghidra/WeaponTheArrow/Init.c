// WeaponTheArrow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponTheArrow__Init (WeaponTheArrow_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2d6ef8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponTheArrow::Init(WeaponTheArrow *__this,Player *player,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  GameApp *__this_00;
  GameWorld *pGVar4;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar5;
  UISprite *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_AudioSource *x;
  void *__this_02;
  code *pcVar8;
  undefined4 uVar9;
  void *method_00;
  void *method_01;
  Player *pPVar10;
  UnityEngine_GameObject *pUVar11;
  System_String *pSVar12;
  UnityEngine_Transform *value;
  System_String *pSVar13;
  float fVar14;
  float fVar15;
  
  if (cRam00e7291d == '\0') {
    func_0x00b9583c(0x317a);
    cRam00e7291d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->gameWorld = pGVar4;
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pTVar5 = (ThirdPersonStandardCameraScript *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  __this->gameCamera = pTVar5;
  if (pTVar5 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pTVar5,_DAT_00e681e8);
  __this->cameraComponent = (UnityEngine_Camera *)pUVar6;
  pTVar5 = __this->gameCamera;
  if (pTVar5 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = ThirdPersonStandardCameraScript::get_CameraTransform(pTVar5,(void *)0x0);
  __this->cameraTransform = pUVar7;
  __this->player = player;
  __this->hitForce = 0.0;
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = Player::GetTransform(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 4);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,pSVar12,(void *)0x0);
  __this->weaponBoneTrans = pUVar7;
  Weapon::CreateGun((Weapon *)__this,method_00);
  pUVar11 = __this->gun;
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
  value = __this->weaponBoneTrans;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar7,value,(void *)0x0);
  pUVar11 = __this->gun;
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = (UnityEngine_AudioSource *)
      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68988);
  __this->shootAudio = x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::op_Equality
            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  __this_02 = (void *)(**(code **)((int)__this->klass + 0x194))
                                (__this,*(undefined4 *)((int)__this->klass + 0x198));
  pUVar7 = WeaponResourceConfig::GetWeaponGunFire(__this_02,__this->gun,__this->gunID,method_01);
  __this->gunfire = pUVar7;
  if (cRam00e72910 == '\0') {
    func_0x00b9583c(0x3168);
    cRam00e72910 = '\x01';
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  pSVar12 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    pSVar12 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_00;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar3,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      fVar14 = extraout_r0;
    }
    fVar14 = fVar14 * (1.4 / fVar15);
    UnityEngine.AnimationState::set_speed(pUVar3,fVar14,(void *)fVar14);
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  pSVar12 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar12 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_02;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar3,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      fVar14 = extraout_r0_01;
    }
    fVar14 = fVar14 * (1.4 / fVar15);
    UnityEngine.AnimationState::set_speed(pUVar3,fVar14,(void *)fVar14);
  }
  pPVar10 = __this->player;
  if (pPVar10 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  pSVar12 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar10 = __this->player;
    if (pPVar10 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar10,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    pSVar12 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar12 = System.String::Concat((void *)0x0,pSVar13,pSVar12,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar12,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_04;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar3,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      fVar14 = extraout_r0_03;
    }
    if (pcRam00e764c4 == (code *)0x0) {
      pcVar8 = (code *)func_0x00bebd04(&UNK_00cbf6f0);
      if (pcVar8 == (code *)0x0) {
        uVar9 = func_0x00bc07f0(&UNK_00cbf6f0);
        func_0x00bbf534(uVar9,0);
      }
      pcRam00e764c4 = pcVar8;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7c77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e764c4)(pUVar3,fVar14 * (1.4 / fVar15));
    return;
  }
  return;
}
