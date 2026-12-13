// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__Init (Spider_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1e0888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Init(Spider *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Transform *pUVar1;
  WWWBehaviorScript *pWVar2;
  void *pvVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  undefined4 uVar7;
  UILabel *pUVar8;
  void *method_00;
  UnityEngine_GameObject *pUVar9;
  int *piVar10;
  Timer *pTVar11;
  System_String *pSVar12;
  float extraout_s0;
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar14;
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
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar15;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar16;
  undefined4 extraout_s6_01;
  float fVar17;
  float fVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e724c4 == '\0') {
    func_0x00b9583c(0x268a);
    cRam00e724c4 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x74);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar12,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->bipObject = pUVar9;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e68a5c);
  __this->bodyCollider = (UnityEngine_Collider *)pWVar2;
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 100);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar12,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e68a5c);
  __this->leftArmCollider = (UnityEngine_Collider *)pWVar2;
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x68);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar12,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar9,_DAT_00e68a5c);
  __this->rightArmCollider = (UnityEngine_Collider *)pWVar2;
  uVar7 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  pvVar3 = (void *)func_0x00bd28a4(uVar7,2);
  __this->trails = pvVar3;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71118,(void *)0x0);
  pUVar9 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar9 = (UnityEngine_GameObject *)pUVar4;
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
  UVar13 = UnityEngine.Quaternion::get_identity(auStack_68,(void *)0x0);
  uVar7 = extraout_s4;
  uVar15 = extraout_s5;
  uVar16 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var._0_4_;
    UVar13.z = (float)extraout_var._4_4_;
    UVar13.w = (float)extraout_var._8_4_;
    uVar7 = extraout_s4_00;
    uVar15 = extraout_s5_00;
    uVar16 = extraout_s6_00;
  }
  rotation.x = UVar13.w;
  rotation.y = (float)uVar7;
  rotation.w = (float)uVar16;
  rotation.z = (float)uVar15;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar9,UVar13._0_12_,rotation,pvVar3);
  if (piVar10 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
     (iVar6 = func_0x00bcd4d4(pUVar5,*(undefined4 *)(*piVar10 + 0x18)), iVar6 == 0)) {
    uVar7 = func_0x00bc061c();
    func_0x00bbf534(uVar7,0);
  }
  if (piVar10[3] == 0) {
    uVar7 = func_0x00bc04b4();
    func_0x00bbf534(uVar7,0);
  }
  pvVar3 = pvStack_40;
  piVar10[4] = (int)pUVar5;
  piVar10 = __this->trails;
  UVar14 = UnityEngine.Quaternion::get_identity(auStack_78,(void *)0x0);
  rotation_00.x = UVar14.w;
  rotation_00.y = (float)extraout_s4_01;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_01;
  pUVar9 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar9,UVar14._0_12_,rotation_00,pvVar3);
  if (piVar10 == (int *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_00._0_4_;
    UVar14.z = (float)extraout_var_00._4_4_;
    UVar14.w = (float)extraout_var_00._8_4_;
  }
  if (pUVar9 != (UnityEngine_GameObject *)0x0) {
    iVar6 = func_0x00bcd4d4(pUVar9,*(undefined4 *)(*piVar10 + 0x18));
    UVar14.y = (float)extraout_var_01._0_4_;
    UVar14.z = (float)extraout_var_01._4_4_;
    UVar14.w = (float)extraout_var_01._8_4_;
    UVar14.x = extraout_s0;
    if (iVar6 == 0) {
      uVar7 = func_0x00bc061c();
      UVar14.x = (float)func_0x00bbf534(uVar7,0);
      UVar14.y = (float)extraout_var_02._0_4_;
      UVar14.z = (float)extraout_var_02._4_4_;
      UVar14.w = (float)extraout_var_02._8_4_;
    }
  }
  if ((uint)piVar10[3] < 2) {
    uVar7 = func_0x00bc04b4();
    UVar14.x = (float)func_0x00bbf534(uVar7,0);
    UVar14.y = (float)extraout_var_03._0_4_;
    UVar14.z = (float)extraout_var_03._4_4_;
    UVar14.w = (float)extraout_var_03._8_4_;
  }
  piVar10[5] = (int)pUVar9;
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_04._0_4_;
    UVar14.z = (float)extraout_var_04._4_4_;
    UVar14.w = (float)extraout_var_04._8_4_;
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x6c);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_05._0_4_;
    UVar14.z = (float)extraout_var_05._4_4_;
    UVar14.w = (float)extraout_var_05._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar12,(void *)0x0);
  __this->leftHandTransform = pUVar1;
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_06._0_4_;
    UVar14.z = (float)extraout_var_06._4_4_;
    UVar14.w = (float)extraout_var_06._8_4_;
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
  pSVar12 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x70);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_07._0_4_;
    UVar14.z = (float)extraout_var_07._4_4_;
    UVar14.w = (float)extraout_var_07._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar12,(void *)0x0);
  __this->rightHandTransform = pUVar1;
  pUVar1 = __this->leftHandTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_08._0_4_;
    UVar14.z = (float)extraout_var_08._4_4_;
    UVar14.w = (float)extraout_var_08._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e7111c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_09._0_4_;
    UVar14.z = (float)extraout_var_09._4_4_;
    UVar14.w = (float)extraout_var_09._8_4_;
  }
  pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->leftArmTrail = pUVar9;
  pUVar1 = __this->rightHandTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_10._0_4_;
    UVar14.z = (float)extraout_var_10._4_4_;
    UVar14.w = (float)extraout_var_10._8_4_;
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e7111c,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_11._0_4_;
    UVar14.z = (float)extraout_var_11._4_4_;
    UVar14.w = (float)extraout_var_11._8_4_;
  }
  pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->rightArmTrail = pUVar9;
  pTVar11 = __this->spiderRunAudioTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_12._0_4_;
    UVar14.z = (float)extraout_var_12._4_4_;
    UVar14.w = (float)extraout_var_12._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,true,(void *)0x0);
  pTVar11 = __this->spiderRightArmAudioTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_13._0_4_;
    UVar14.z = (float)extraout_var_13._4_4_;
    UVar14.w = (float)extraout_var_13._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->spiderLeftArmAudioTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_14._0_4_;
    UVar14.z = (float)extraout_var_14._4_4_;
    UVar14.w = (float)extraout_var_14._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->spiderRightArmGroundTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_15._0_4_;
    UVar14.z = (float)extraout_var_15._4_4_;
    UVar14.w = (float)extraout_var_15._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->spiderLeftArmGroundTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_16._0_4_;
    UVar14.z = (float)extraout_var_16._4_4_;
    UVar14.w = (float)extraout_var_16._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->walkAudioTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_17._0_4_;
    UVar14.z = (float)extraout_var_17._4_4_;
    UVar14.w = (float)extraout_var_17._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,true,(void *)0x0);
  pTVar11 = __this->touchtimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_18._0_4_;
    UVar14.z = (float)extraout_var_18._4_4_;
    UVar14.w = (float)extraout_var_18._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->firetimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_19._0_4_;
    UVar14.z = (float)extraout_var_19._4_4_;
    UVar14.w = (float)extraout_var_19._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->criticalTimer;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_20._0_4_;
    UVar14.z = (float)extraout_var_20._4_4_;
    UVar14.w = (float)extraout_var_20._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,false,(void *)0x0);
  pTVar11 = __this->slowShotTimer;
  fVar17 = __this->shotSlowInterval;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_21._0_4_;
    UVar14.z = (float)extraout_var_21._4_4_;
    UVar14.w = (float)extraout_var_21._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,SUB41(fVar17,0),(void *)0x0);
  pTVar11 = __this->fastShotTimer;
  fVar17 = __this->shotFastInterval;
  if (pTVar11 == (Timer *)0x0) {
    UVar14.x = (float)func_0x00bbf674();
    UVar14.y = (float)extraout_var_22._0_4_;
    UVar14.z = (float)extraout_var_22._4_4_;
    UVar14.w = (float)extraout_var_22._8_4_;
  }
  Timer::SetTimer(pTVar11,UVar14.x,SUB41(fVar17,0),(void *)0x0);
  fVar17 = UVar14.x;
  pTVar11 = __this->slimeTimer;
  fVar18 = __this->poisonZoneInterval;
  if (pTVar11 == (Timer *)0x0) {
    fVar17 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar11,fVar17,SUB41(fVar18,0),(void *)0x0);
  __this->walkAudioName = _DAT_00e71b84;
  pUVar9 = __this->enemyObject;
  if (pUVar9 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar9,_DAT_00e692f8);
  __this->eyeAnimationScript = (AlphaAnimationScript *)pUVar8;
  DisableAllEffect(__this,method_00);
  return;
}
