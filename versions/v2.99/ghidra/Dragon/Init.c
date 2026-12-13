// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Init (Dragon_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x35b23c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Init(Dragon *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *__this_00;
  WWWBehaviorScript *pWVar2;
  void *pvVar3;
  UnityEngine_Object *pUVar4;
  int iVar5;
  undefined4 uVar6;
  void *extraout_r1;
  UnityEngine_GameObject *pUVar7;
  Timer *pTVar8;
  System_String *pSVar9;
  int *piVar10;
  float extraout_s0;
  float interval;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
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
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_68 [16];
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b0d == '\0') {
    func_0x00b9583c(0xe1b);
    cRam00e72b0d = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e70ea4,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar1,_DAT_00e688f0);
  __this->animation = (UnityEngine_Animation *)__this_00;
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::set_wrapMode((UnityEngine_Animation *)__this_00,2,(void *)0x0);
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x28);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e71114,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->mouthFire = pUVar7;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x34);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->bipObject = pUVar7;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  __this->bodyCollider = (UnityEngine_Collider *)pWVar2;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x30);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  __this->flyBodyCollider = (UnityEngine_Collider *)pWVar2;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x38);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  __this->headCollider = (UnityEngine_Collider *)pWVar2;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x2c);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  __this->flyMouthFireCollider = (UnityEngine_Collider *)pWVar2;
  uVar6 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  pvVar3 = (void *)func_0x00bd28a4(uVar6,1);
  __this->trails = pvVar3;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71118,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_4c,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_58,pUVar1);
  func_0x00ae7d38(&pvStack_40,UStack_4c.klass,0x3f000000,UStack_58.m_CachedPtr,0);
  pvVar3 = pvStack_40;
  piVar10 = __this->trails;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar11 = UnityEngine.Quaternion::get_identity(auStack_68,(void *)0x0);
  uVar6 = extraout_s4;
  uVar12 = extraout_s5;
  uVar13 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var._0_4_;
    UVar11.z = (float)extraout_var._4_4_;
    UVar11.w = (float)extraout_var._8_4_;
    uVar6 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar13 = extraout_s6_00;
  }
  rotation.x = UVar11.w;
  rotation.y = (float)uVar6;
  rotation.w = (float)uVar13;
  rotation.z = (float)uVar12;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar11._0_12_,rotation,pvVar3);
  if (piVar10 == (int *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
  }
  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
    iVar5 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar10 + 0x18));
    UVar11.y = (float)extraout_var_01._0_4_;
    UVar11.z = (float)extraout_var_01._4_4_;
    UVar11.w = (float)extraout_var_01._8_4_;
    UVar11.x = extraout_s0;
    if (iVar5 == 0) {
      uVar6 = func_0x00bc061c();
      UVar11.x = (float)func_0x00bbf534(uVar6,0);
      UVar11.y = (float)extraout_var_02._0_4_;
      UVar11.z = (float)extraout_var_02._4_4_;
      UVar11.w = (float)extraout_var_02._8_4_;
    }
  }
  if (piVar10[3] == 0) {
    uVar6 = func_0x00bc04b4();
    UVar11.x = (float)func_0x00bbf534(uVar6,0);
    UVar11.y = (float)extraout_var_03._0_4_;
    UVar11.z = (float)extraout_var_03._4_4_;
    UVar11.w = (float)extraout_var_03._8_4_;
  }
  piVar10[4] = (int)pUVar7;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_04._0_4_;
    UVar11.z = (float)extraout_var_04._4_4_;
    UVar11.w = (float)extraout_var_04._8_4_;
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x3c);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_05._0_4_;
    UVar11.z = (float)extraout_var_05._4_4_;
    UVar11.w = (float)extraout_var_05._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_06._0_4_;
    UVar11.z = (float)extraout_var_06._4_4_;
    UVar11.w = (float)extraout_var_06._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e7111c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_07._0_4_;
    UVar11.z = (float)extraout_var_07._4_4_;
    UVar11.w = (float)extraout_var_07._8_4_;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->leftArmTrail = pUVar7;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_08._0_4_;
    UVar11.z = (float)extraout_var_08._4_4_;
    UVar11.w = (float)extraout_var_08._8_4_;
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar9 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x40);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_09._0_4_;
    UVar11.z = (float)extraout_var_09._4_4_;
    UVar11.w = (float)extraout_var_09._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar9,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_10._0_4_;
    UVar11.z = (float)extraout_var_10._4_4_;
    UVar11.w = (float)extraout_var_10._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e7111c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_11._0_4_;
    UVar11.z = (float)extraout_var_11._4_4_;
    UVar11.w = (float)extraout_var_11._8_4_;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->rightArmTrail = pUVar7;
  pTVar8 = __this->dragonBigFlyAudioTimer;
  if (pTVar8 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_12._0_4_;
    UVar11.z = (float)extraout_var_12._4_4_;
    UVar11.w = (float)extraout_var_12._8_4_;
  }
  Timer::SetTimer(pTVar8,UVar11.x,false,(void *)0x0);
  pTVar8 = __this->dragonSmallFlyAudioTimer;
  if (pTVar8 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_13._0_4_;
    UVar11.z = (float)extraout_var_13._4_4_;
    UVar11.w = (float)extraout_var_13._8_4_;
  }
  Timer::SetTimer(pTVar8,UVar11.x,true,(void *)0x0);
  pTVar8 = __this->walkAudioTimer;
  if (pTVar8 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_14._0_4_;
    UVar11.z = (float)extraout_var_14._4_4_;
    UVar11.w = (float)extraout_var_14._8_4_;
  }
  Timer::SetTimer(pTVar8,UVar11.x,true,(void *)0x0);
  pTVar8 = __this->touchtimer;
  if (pTVar8 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_15._0_4_;
    UVar11.z = (float)extraout_var_15._4_4_;
    UVar11.w = (float)extraout_var_15._8_4_;
  }
  Timer::SetTimer(pTVar8,UVar11.x,false,(void *)0x0);
  pTVar8 = __this->firetimer;
  if (pTVar8 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_16._0_4_;
    UVar11.z = (float)extraout_var_16._4_4_;
    UVar11.w = (float)extraout_var_16._8_4_;
  }
  Timer::SetTimer(pTVar8,UVar11.x,false,(void *)0x0);
  interval = UVar11.x;
  pTVar8 = __this->windTimer;
  if (pTVar8 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar8,interval,false,(void *)0x0);
  __this->walkAudioName = _DAT_00e71120;
  pvVar3 = (void *)(uint)*(byte *)(_DAT_00e65040 + 0xb2);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) &&
     (pvVar3 = *(void **)(_DAT_00e65040 + 0x60), pvVar3 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar3 = extraout_r1;
  }
  __this->puAnimation = *(void **)(*(int *)(_DAT_00e65040 + 0x50) + 0xa0);
  DisableAllEffect(__this,pvVar3);
  return;
}
