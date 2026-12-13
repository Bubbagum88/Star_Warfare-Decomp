// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetGameObject (Player_o* __this, UnityEngine_GameObject_o* obj, const MethodInfo* method);
// RVA 0x2fe798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetGameObject(Player *__this,UnityEngine_GameObject *obj,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  WWWBehaviorScript *pWVar3;
  WWWBehaviorScript *pWVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  code *pcVar6;
  undefined4 uVar7;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  UnityEngine_GameObject *pUVar8;
  PlayerSkill *__this_00;
  System_String *pSVar9;
  System_String *pSVar10;
  
  if (cRam00e729e8 == '\0') {
    func_0x00b9583c(0x1f27);
    cRam00e729e8 = '\x01';
  }
  __this->playerObj = obj;
  if (obj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.GameObject::get_transform(obj,(void *)0x0);
  __this->playerTransform = pUVar2;
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68a5c);
  pWVar4 = (WWWBehaviorScript *)0x0;
  if (pWVar3 != (WWWBehaviorScript *)0x0) {
    if (pWVar3->klass != _DAT_00e65140) {
      pWVar3 = (WWWBehaviorScript *)0x0;
    }
    pWVar4 = pWVar3;
  }
  __this->cc = (UnityEngine_CharacterController *)pWVar4;
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pWVar4,_DAT_00e70ca8,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pWVar4,_DAT_00e70ca8,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x24);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x24);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x28);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x28);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x2c);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x2c);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x30);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  method_10 = extraout_r3;
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x30);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_layer(pUVar5,-1,(void *)0x0);
    method_10 = extraout_r3_00;
  }
  SetLowerBodyAnimation(__this,_DAT_00e709f8,-1,method_10);
  SetLowerBodyAnimation(__this,_DAT_00e70a20,-1,method_11);
  SetLowerBodyAnimation(__this,_DAT_00e70cf0,-1,method_12);
  SetLowerBodyAnimation(__this,_DAT_00e70a1c,-1,method_13);
  SetLowerBodyAnimation(__this,_DAT_00e70cec,-1,method_14);
  SetLowerBodyAnimation(__this,_DAT_00e715b4,-1,method_15);
  SetLowerBodyAnimation(__this,_DAT_00e70ce0,-1,method_16);
  SetLowerBodyAnimation(__this,_DAT_00e715e0,-1,method_17);
  SetLowerBodyAnimation(__this,_DAT_00e71898,-1,method_18);
  AddMixingTransformAnimation(__this,_DAT_00e709f8,method_00);
  AddMixingTransformAnimation(__this,_DAT_00e70a20,method_01);
  AddMixingTransformAnimation(__this,_DAT_00e70cf0,method_02);
  AddMixingTransformAnimation(__this,_DAT_00e70a1c,method_03);
  AddMixingTransformAnimation(__this,_DAT_00e70cec,method_04);
  AddMixingTransformAnimation(__this,_DAT_00e715b4,method_05);
  AddMixingTransformAnimation(__this,_DAT_00e70ce0,method_06);
  AddMixingTransformAnimation(__this,_DAT_00e715e0,method_07);
  AddMixingTransformAnimation(__this,_DAT_00e71898,method_08);
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70a44,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e70a44,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e7189c,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x3c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,pSVar9,_DAT_00e7189c,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  __this_00 = __this->playerSkill;
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_00,0x1b,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    return;
  }
  AddMixingTransformAnimation(__this,_DAT_00e70a44,method_09);
  pSVar9 = _DAT_00e7189c;
  if (cRam00e729e6 == '\0') {
    func_0x00b9583c(0x1ef5);
    cRam00e729e6 = '\x01';
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->playerObj;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
    pUVar2 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar10,(void *)0x0);
    if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar5,pUVar2,(void *)0x0);
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar10,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar5,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar8 = __this->playerObj;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar8,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = System.String::Concat((void *)0x0,pSVar10,pSVar9,(void *)0x0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar4,pSVar9,(void *)0x0);
  pUVar2 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::Find(pUVar2,pSVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764d4 == (code *)0x0) {
    pcVar6 = (code *)func_0x00bebd04(&UNK_00cbf7a9);
    if (pcVar6 == (code *)0x0) {
      uVar7 = func_0x00bc07f0(&UNK_00cbf7a9);
      func_0x00bbf534(uVar7,0);
    }
    pcRam00e764d4 = pcVar6;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764d4)(pUVar5,pUVar2,1);
  return;
}
