// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAvatar3D__SetGameObject (UIAvatar3D_o* __this, UnityEngine_GameObject_o* playerObj, const MethodInfo* method);
// RVA 0x1a4518

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAvatar3D::SetGameObject(UIAvatar3D *__this,UnityEngine_GameObject *playerObj,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  UIAvatar3D *__this_00;
  UIAvatar3D *__this_01;
  UIAvatar3D *__this_02;
  UIAvatar3D *__this_03;
  UIAvatar3D *__this_04;
  UIAvatar3D *__this_05;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *mix;
  code *pcVar5;
  undefined4 uVar6;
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
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_16;
  System_String *pSVar7;
  System_String *pSVar8;
  
  if (cRam00e7238a == '\0') {
    func_0x00b9583c(0x2bb8);
    cRam00e7238a = '\x01';
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_layer(pUVar3,-1,(void *)0x0);
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar3,2,(void *)0x0);
  SetLowerBodyAnimation((UIAvatar3D *)&DAT_00e709f8,playerObj,_DAT_00e709f8,method_00);
  SetLowerBodyAnimation((UIAvatar3D *)&DAT_00e70a20,playerObj,_DAT_00e70a20,method_01);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c7ecdc,playerObj,_DAT_00e70cf0,method_02);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c7a220,playerObj,_DAT_00e70a1c,method_03);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c77740,playerObj,_DAT_00e715b4,method_04);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c88078,playerObj,_DAT_00e70ce0,method_05);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c79640,playerObj,_DAT_00e715e0,method_06);
  SetLowerBodyAnimation((UIAvatar3D *)&UNK_00c7cf08,playerObj,_DAT_00e71898,method_07);
  AddMixingTransformAnimation((UIAvatar3D *)&DAT_00e709f8,playerObj,_DAT_00e709f8,method_08);
  AddMixingTransformAnimation((UIAvatar3D *)&DAT_00e70a20,playerObj,_DAT_00e70a20,method_09);
  AddMixingTransformAnimation(__this_00,playerObj,_DAT_00e70cf0,method_10);
  AddMixingTransformAnimation(__this_01,playerObj,_DAT_00e70a1c,method_11);
  AddMixingTransformAnimation(__this_02,playerObj,_DAT_00e715b4,method_12);
  AddMixingTransformAnimation(__this_03,playerObj,_DAT_00e70ce0,method_13);
  AddMixingTransformAnimation(__this_04,playerObj,_DAT_00e715e0,method_14);
  AddMixingTransformAnimation(__this_05,playerObj,_DAT_00e71898,method_15);
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar4 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e71d7c,pSVar7,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x50);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e71d7c,pSVar7,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    mix = UnityEngine.Transform::Find(pUVar4,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,mix,(void *)0x0);
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34),
                        _DAT_00e71d7c,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x50),
                        (void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_wrapMode(pUVar3,2,(void *)0x0);
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x54);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e71d7c,pSVar7,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  method_16 = extraout_r3;
  if (bVar1) {
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34);
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x54);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = System.String::Concat((void *)0x0,pSVar8,_DAT_00e71d7c,pSVar7,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::Find(pUVar4,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar4,(void *)0x0);
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x34),
                        _DAT_00e71d7c,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x54),
                        (void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_wrapMode(pUVar3,2,(void *)0x0);
    method_16 = extraout_r3_00;
  }
  if (__this->enableFly == false) {
    return;
  }
  AddMixingTransformAnimation((UIAvatar3D *)&DAT_00e70a44,playerObj,_DAT_00e70a44,method_16);
  pSVar7 = _DAT_00e7189c;
  if (cRam00e72388 == '\0') {
    func_0x00b9583c(0x2bb5);
    cRam00e72388 = '\x01';
  }
  if (playerObj == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar4 = UnityEngine.GameObject::get_transform(playerObj,(void *)0x0);
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar7,(void *)0x0);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar8,(void *)0x0);
  bVar1 = UnityEngine.TrackedReference::op_Inequality
                    ((void *)0x0,(UnityEngine_TrackedReference *)pUVar3,
                     (UnityEngine_TrackedReference *)0x0,(void *)0x0);
  if (bVar1) {
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = System.String::Concat((void *)0x0,pSVar8,pSVar7,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 8);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Transform::Find(pUVar4,pSVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::AddMixingTransform(pUVar3,pUVar4,(void *)0x0);
    if (playerObj == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObj,_DAT_00e68910);
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x20),
                        pSVar7,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,pSVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    if (pcRam00e764b0 == (code *)0x0) {
      pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf5fd);
      if (pcVar5 == (code *)0x0) {
        uVar6 = func_0x00bc07f0(&UNK_00cbf5fd);
        func_0x00bbf534(uVar6,0);
      }
      pcRam00e764b0 = pcVar5;
    }
                    /* WARNING: Could not recover jumptable at 0x00b7c528. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e764b0)(pUVar3,2);
    return;
  }
  return;
}
