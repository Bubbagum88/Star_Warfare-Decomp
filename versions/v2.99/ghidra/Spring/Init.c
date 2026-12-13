// Spring - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spring__Init (Spring_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x108930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Init(Spring *__this,Player *player,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar3;
  UISprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_AudioSource *x;
  AlphaAnimationScript *pAVar6;
  WWWBehaviorScript *pWVar7;
  UnityEngine_AnimationState *pUVar8;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  code *pcVar9;
  undefined4 uVar10;
  UnityEngine_GameObject *pUVar11;
  Player *pPVar12;
  System_String *pSVar13;
  UnityEngine_Transform *value;
  System_String *pSVar14;
  float fVar15;
  float fVar16;
  
  if (cRam00e62f1c == '\0') {
    func_0x00b9583c(0x26be);
    cRam00e62f1c = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  __this->gameWorld = pGVar2;
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pTVar3 = (ThirdPersonStandardCameraScript *)
           UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  __this->gameCamera = pTVar3;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pTVar3,_DAT_00e681e8);
  __this->cameraComponent = (UnityEngine_Camera *)pUVar4;
  pTVar3 = __this->gameCamera;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = ThirdPersonStandardCameraScript::get_CameraTransform(pTVar3,(void *)0x0);
  __this->cameraTransform = pUVar5;
  __this->player = player;
  __this->hitForce = 0.0;
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = Player::GetTransform(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,pSVar13,(void *)0x0);
  __this->weaponBoneTrans = pUVar5;
  Weapon::CreateGun((Weapon *)__this,(void *)0x0);
  pUVar11 = __this->gun;
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
  value = __this->weaponBoneTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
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
  (**(code **)((int)__this->klass + 0x194))(__this,*(undefined4 *)((int)__this->klass + 0x198));
  pUVar5 = WeaponResourceConfig::GetWeaponGunFire((void *)0x0,__this->gun,__this->gunID,(void *)0x0)
  ;
  __this->gunfire = pUVar5;
  pUVar11 = __this->gun;
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pAVar6 = (AlphaAnimationScript *)
           UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68990);
  __this->aas = pAVar6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pAVar6 = __this->aas;
    if (pAVar6 == (AlphaAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    pAVar6->oneShot = true;
    pAVar6 = __this->aas;
    if (pAVar6 == (AlphaAnimationScript *)0x0) {
      func_0x00bbf674();
    }
    pAVar6->animationSpeed = 10.0;
  }
  if (cRam00e72910 == '\0') {
    func_0x00b9583c(0x3168,0x3fb33333,0);
    cRam00e72910 = '\x01';
  }
  pPVar12 = __this->player;
  if (pPVar12 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  pSVar13 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    pSVar13 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
    if (pUVar8 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar15 = extraout_r0_00;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar8,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      fVar15 = extraout_r0;
    }
    fVar15 = fVar15 * (1.4 / fVar16);
    UnityEngine.AnimationState::set_speed(pUVar8,fVar15,(void *)fVar15);
  }
  pPVar12 = __this->player;
  if (pPVar12 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  pSVar13 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar13 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
    if (pUVar8 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar15 = extraout_r0_02;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar8,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      fVar15 = extraout_r0_01;
    }
    fVar15 = fVar15 * (1.4 / fVar16);
    UnityEngine.AnimationState::set_speed(pUVar8,fVar15,(void *)fVar15);
  }
  pPVar12 = __this->player;
  if (pPVar12 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  pSVar13 = (System_String *)
            (**(code **)((int)__this->klass + 0xf4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar8,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar12 = __this->player;
    if (pPVar12 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = Player::GetGameObject(pPVar12,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar14 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    pSVar13 = (System_String *)
              (**(code **)((int)__this->klass + 0xf4))
                        (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar13 = System.String::Concat((void *)0x0,pSVar14,pSVar13,(void *)0x0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar7,pSVar13,(void *)0x0);
    if (pUVar8 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar15 = extraout_r0_04;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar8,(void *)0x0);
      fVar16 = __this->attackFrenquency;
      fVar15 = extraout_r0_03;
    }
    if (pcRam00e764c4 == (code *)0x0) {
      pcVar9 = (code *)func_0x00bebd04(&UNK_00cbf6f0);
      if (pcVar9 == (code *)0x0) {
        uVar10 = func_0x00bc07f0(&UNK_00cbf6f0);
        func_0x00bbf534(uVar10,0);
      }
      pcRam00e764c4 = pcVar9;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7c77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e764c4)(pUVar8,fVar15 * (1.4 / fVar16));
    return;
  }
  return;
}
