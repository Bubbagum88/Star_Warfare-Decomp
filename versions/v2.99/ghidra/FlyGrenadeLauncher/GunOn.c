// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__GunOn (FlyGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x23c938

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::GunOn(FlyGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  System_String *pSVar3;
  UnityEngine_AnimationState *pUVar4;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  code *pcVar5;
  undefined4 uVar6;
  UnityEngine_Object *x;
  UnityEngine_GameObject *pUVar7;
  Player *pPVar8;
  System_String *pSVar9;
  float fVar10;
  float fVar11;
  
  if (cRam00e7265b == '\0') {
    func_0x00b9583c(0x1224);
    cRam00e7265b = '\x01';
  }
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  x = (UnityEngine_Object *)__this->vfxObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar7 = __this->vfxObj;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar7,true,(void *)0x0);
  }
  if (cRam00e72910 == '\0') {
    func_0x00b9583c(0x3168,0x3f800000,0);
    cRam00e72910 = '\x01';
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  pSVar3 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_00;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar4,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0;
    }
    fVar10 = fVar10 * (1.0 / fVar11);
    UnityEngine.AnimationState::set_speed(pUVar4,fVar10,(void *)fVar10);
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  pSVar3 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_02;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar4,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0_01;
    }
    fVar10 = fVar10 * (1.0 / fVar11);
    UnityEngine.AnimationState::set_speed(pUVar4,fVar10,(void *)fVar10);
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  pSVar3 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar4,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    pSVar3 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,pSVar9,pSVar3,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_04;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar4,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0_03;
    }
    if (pcRam00e764c4 == (code *)0x0) {
      pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf6f0);
      if (pcVar5 == (code *)0x0) {
        uVar6 = func_0x00bc07f0(&UNK_00cbf6f0);
        func_0x00bbf534(uVar6,0);
      }
      pcRam00e764c4 = pcVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7c77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e764c4)(pUVar4,fVar10 * (1.0 / fVar11));
    return;
  }
  return;
}
