// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AddMixingTransformAnimation (Player_o* __this, System_String_o* weaponSuffix, const MethodInfo* method);
// RVA 0x307080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AddMixingTransformAnimation(Player *__this,System_String *weaponSuffix,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *pSVar7;
  UnityEngine_Transform *pUVar8;
  
  if (cRam00e729e6 == '\0') {
    func_0x00b9583c(0x1ef5);
    cRam00e729e6 = '\x01';
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xc);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x38);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    pUVar8 = __this->playerTransform;
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar8,(void *)0x0);
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar6 = __this->playerObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,weaponSuffix,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  pUVar8 = __this->playerTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764d4 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf7a9);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf7a9);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e764d4 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764d4)(pUVar3,pUVar8,1);
  return;
}
