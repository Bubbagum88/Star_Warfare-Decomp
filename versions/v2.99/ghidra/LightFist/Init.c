// LightFist - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LightFist__Init (LightFist_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x2069b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightFist::Init(LightFist *__this,Player *player,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *pGVar2;
  UnityEngine_Camera *__this_01;
  ThirdPersonStandardCameraScript *pTVar3;
  UISprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_AudioSource *x;
  WWWBehaviorScript *pWVar6;
  UnityEngine_AnimationState *pUVar7;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  code *pcVar8;
  undefined4 uVar9;
  UnityEngine_GameObject *pUVar10;
  Player *pPVar11;
  System_String *pSVar12;
  UnityEngine_Transform *value;
  System_String *pSVar13;
  float fVar14;
  float fVar15;
  
  if (cRam00e72582 == '\0') {
    func_0x00b9583c(0x1844);
    cRam00e72582 = '\x01';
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
  pSVar12 = (System_String *)**(undefined4 **)(_DAT_00e650ac + 0x50);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Transform::Find(pUVar5,pSVar12,(void *)0x0);
  __this->weaponBoneTrans = pUVar5;
  Weapon::CreateGun((Weapon *)__this,(void *)0x0);
  pUVar10 = __this->gun;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
  value = __this->weaponBoneTrans;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  pUVar10 = __this->gun;
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = (UnityEngine_AudioSource *)
      UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68988);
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
  if (cRam00e72910 == '\0') {
    func_0x00b9583c(0x3168,0x3fb33333,0);
    cRam00e72910 = '\x01';
  }
  pPVar11 = __this->player;
  if (pPVar11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar11 = __this->player;
    if (pPVar11 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
    if (pUVar7 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_00;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar7,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      fVar14 = extraout_r0;
    }
    fVar14 = fVar14 * (1.4 / fVar15);
    UnityEngine.AnimationState::set_speed(pUVar7,fVar14,(void *)fVar14);
  }
  pPVar11 = __this->player;
  if (pPVar11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar11 = __this->player;
    if (pPVar11 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
    if (pUVar7 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_02;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar7,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      fVar14 = extraout_r0_01;
    }
    fVar14 = fVar14 * (1.4 / fVar15);
    UnityEngine.AnimationState::set_speed(pUVar7,fVar14,(void *)fVar14);
  }
  pPVar11 = __this->player;
  if (pPVar11 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
  if (pUVar10 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar7,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar11 = __this->player;
    if (pPVar11 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = Player::GetGameObject(pPVar11,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68910);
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
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar6,pSVar12,(void *)0x0);
    if (pUVar7 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar15 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar14 = extraout_r0_04;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar7,(void *)0x0);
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
    (*pcRam00e764c4)(pUVar7,fVar14 * (1.4 / fVar15));
    return;
  }
  return;
}
