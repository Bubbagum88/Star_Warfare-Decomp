// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__Init (Mantis_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x28d324

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Init(Mantis *__this,UnityEngine_GameObject *gObject,void *method)

{
  WWWManager *pWVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  void *method_00;
  int *piVar8;
  UnityEngine_Transform *pUVar9;
  Timer *pTVar10;
  System_String *pSVar11;
  float extraout_s0;
  float interval;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar13;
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
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar14;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar15;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStack_a0 [16];
  UnityEngine_Transform UStack_90;
  UnityEngine_Transform UStack_84;
  undefined1 auStack_78 [16];
  void *apvStack_68 [3];
  undefined1 auStack_5c [16];
  void *apvStack_4c [3];
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e7278c == '\0') {
    func_0x00b9583c(0x1a31);
    cRam00e7278c = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  pUVar9 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x44);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = (WWWManager *)UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e716e8,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(apvStack_4c,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Quaternion::get_identity(auStack_5c,(void *)0x0);
  uVar7 = extraout_s4;
  uVar14 = extraout_s5;
  uVar15 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var._0_4_;
    UVar12.z = (float)extraout_var._4_4_;
    UVar12.w = (float)extraout_var._8_4_;
    uVar7 = extraout_s4_00;
    uVar14 = extraout_s5_00;
    uVar15 = extraout_s6_00;
  }
  rotation.x = UVar12.w;
  rotation.y = (float)uVar7;
  rotation.w = (float)uVar15;
  rotation.z = (float)uVar14;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar12._0_12_,rotation,apvStack_4c[0]);
  __this->mantisLaserObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a64);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4->mWWWManager = pWVar1;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e716ec,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  UnityEngine.Vector3::get_zero(apvStack_68,(void *)0x0);
  UVar12 = UnityEngine.Quaternion::get_identity(auStack_78,(void *)0x0);
  rotation_00.x = UVar12.w;
  rotation_00.y = (float)extraout_s4_01;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_01;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar12._0_12_,rotation_00,apvStack_68[0]);
  __this->mantisLaserFireObj = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68fd0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4->mWWWManager = pWVar1;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x50);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  __this->bipObject = pUVar3;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a5c);
  __this->bodyCollider = (UnityEngine_Collider *)pWVar4;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x58);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a5c);
  __this->flyBodyCollider = (UnityEngine_Collider *)pWVar4;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x48);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a5c);
  __this->leftArmCollider = (UnityEngine_Collider *)pWVar4;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x4c);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68a5c);
  __this->rightArmCollider = (UnityEngine_Collider *)pWVar4;
  uVar7 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  pvVar5 = (void *)func_0x00bd28a4(uVar7,1);
  __this->trails = pvVar5;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71118,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar9 = __this->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_84,pUVar9);
  pUVar9 = __this->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_90,pUVar9);
  func_0x00ae7d38(&pvStack_40,UStack_84.klass,0x3f000000,UStack_90.m_CachedPtr,0);
  pvVar5 = pvStack_40;
  piVar8 = __this->trails;
  UVar13 = UnityEngine.Quaternion::get_identity(auStack_a0,(void *)0x0);
  rotation_01.x = UVar13.w;
  rotation_01.y = (float)extraout_s4_02;
  rotation_01.w = (float)extraout_s6_02;
  rotation_01.z = (float)extraout_s5_02;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar13._0_12_,rotation_01,pvVar5);
  if (piVar8 == (int *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_00._0_4_;
    UVar13.z = (float)extraout_var_00._4_4_;
    UVar13.w = (float)extraout_var_00._8_4_;
  }
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    iVar6 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar8 + 0x18));
    UVar13.y = (float)extraout_var_01._0_4_;
    UVar13.z = (float)extraout_var_01._4_4_;
    UVar13.w = (float)extraout_var_01._8_4_;
    UVar13.x = extraout_s0;
    if (iVar6 == 0) {
      uVar7 = func_0x00bc061c();
      UVar13.x = (float)func_0x00bbf534(uVar7,0);
      UVar13.y = (float)extraout_var_02._0_4_;
      UVar13.z = (float)extraout_var_02._4_4_;
      UVar13.w = (float)extraout_var_02._8_4_;
    }
  }
  if (piVar8[3] == 0) {
    uVar7 = func_0x00bc04b4();
    UVar13.x = (float)func_0x00bbf534(uVar7,0);
    UVar13.y = (float)extraout_var_03._0_4_;
    UVar13.z = (float)extraout_var_03._4_4_;
    UVar13.w = (float)extraout_var_03._8_4_;
  }
  piVar8[4] = (int)pUVar3;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_04._0_4_;
    UVar13.z = (float)extraout_var_04._4_4_;
    UVar13.w = (float)extraout_var_04._8_4_;
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x48);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_05._0_4_;
    UVar13.z = (float)extraout_var_05._4_4_;
    UVar13.w = (float)extraout_var_05._8_4_;
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_06._0_4_;
    UVar13.z = (float)extraout_var_06._4_4_;
    UVar13.w = (float)extraout_var_06._8_4_;
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e7111c,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_07._0_4_;
    UVar13.z = (float)extraout_var_07._4_4_;
    UVar13.w = (float)extraout_var_07._8_4_;
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  __this->leftArmTrail = pUVar3;
  pUVar3 = __this->enemyObject;
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_08._0_4_;
    UVar13.z = (float)extraout_var_08._4_4_;
    UVar13.w = (float)extraout_var_08._8_4_;
  }
  pUVar9 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  pSVar11 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x4c);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_09._0_4_;
    UVar13.z = (float)extraout_var_09._4_4_;
    UVar13.w = (float)extraout_var_09._8_4_;
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar11,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_10._0_4_;
    UVar13.z = (float)extraout_var_10._4_4_;
    UVar13.w = (float)extraout_var_10._8_4_;
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,_DAT_00e7111c,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_11._0_4_;
    UVar13.z = (float)extraout_var_11._4_4_;
    UVar13.w = (float)extraout_var_11._8_4_;
  }
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
  __this->rightArmTrail = pUVar3;
  pTVar10 = __this->mantisflyAudioTimer;
  if (pTVar10 == (Timer *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_12._0_4_;
    UVar13.z = (float)extraout_var_12._4_4_;
    UVar13.w = (float)extraout_var_12._8_4_;
  }
  Timer::SetTimer(pTVar10,UVar13.x,true,(void *)0x0);
  pTVar10 = __this->walkAudioTimer;
  if (pTVar10 == (Timer *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_13._0_4_;
    UVar13.z = (float)extraout_var_13._4_4_;
    UVar13.w = (float)extraout_var_13._8_4_;
  }
  Timer::SetTimer(pTVar10,UVar13.x,true,(void *)0x0);
  pTVar10 = __this->touchtimer;
  if (pTVar10 == (Timer *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_14._0_4_;
    UVar13.z = (float)extraout_var_14._4_4_;
    UVar13.w = (float)extraout_var_14._8_4_;
  }
  Timer::SetTimer(pTVar10,UVar13.x,false,(void *)0x0);
  pTVar10 = __this->firetimer;
  if (pTVar10 == (Timer *)0x0) {
    UVar13.x = (float)func_0x00bbf674();
    UVar13.y = (float)extraout_var_15._0_4_;
    UVar13.z = (float)extraout_var_15._4_4_;
    UVar13.w = (float)extraout_var_15._8_4_;
  }
  Timer::SetTimer(pTVar10,UVar13.x,false,(void *)0x0);
  interval = UVar13.x;
  pTVar10 = __this->criticalTimer;
  if (pTVar10 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar10,interval,false,(void *)0x0);
  __this->walkAudioName = _DAT_00e716f0;
  DisableAllEffect(__this,method_00);
  return;
}
