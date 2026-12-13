// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__GunOn (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d468c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::GunOn(AdvancedGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  System_String *pSVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  code *pcVar6;
  undefined4 uVar7;
  Player *pPVar8;
  System_String *pSVar9;
  float fVar10;
  float fVar11;
  
  Weapon::GunOn((Weapon *)__this,(void *)0x0);
  if (cRam00e72910 == '\0') {
    func_0x00b9583c(0x3168,0x3f800000,0);
    cRam00e72910 = '\x01';
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  pSVar4 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    pSVar4 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_00;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar5,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0;
    }
    fVar10 = fVar10 * (1.0 / fVar11);
    UnityEngine.AnimationState::set_speed(pUVar5,fVar10,(void *)fVar10);
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
  pSVar4 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 8);
    pSVar4 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_02;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar5,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0_01;
    }
    fVar10 = fVar10 * (1.0 / fVar11);
    UnityEngine.AnimationState::set_speed(pUVar5,fVar10,(void *)fVar10);
  }
  pPVar8 = __this->player;
  if (pPVar8 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  pSVar4 = (System_String *)
           (**(code **)((int)__this->klass + 0xf4))
                     (__this,*(undefined4 *)((int)__this->klass + 0xf8));
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetGameObject(pPVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    pSVar4 = (System_String *)
             (**(code **)((int)__this->klass + 0xf4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xf8));
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,pSVar9,pSVar4,(void *)0x0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar3,pSVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
      UnityEngine.AnimationState::get_speed((UnityEngine_AnimationState *)0x0,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      func_0x00bbf674();
      fVar10 = extraout_r0_04;
    }
    else {
      UnityEngine.AnimationState::get_speed(pUVar5,(void *)0x0);
      fVar11 = __this->attackFrenquency;
      fVar10 = extraout_r0_03;
    }
    if (pcRam00e764c4 == (code *)0x0) {
      pcVar6 = (code *)func_0x00bebd04(&UNK_00cbf6f0);
      if (pcVar6 == (code *)0x0) {
        uVar7 = func_0x00bc07f0(&UNK_00cbf6f0);
        func_0x00bbf534(uVar7,0);
      }
      pcRam00e764c4 = pcVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7c77c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e764c4)(pUVar5,fVar10 * (1.0 / fVar11));
    return;
  }
  return;
}
