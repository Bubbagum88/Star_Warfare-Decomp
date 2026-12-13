// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__Init (Earthworm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x3659b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Init(Earthworm *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Transform *pUVar1;
  int *piVar2;
  WWWBehaviorScript *pWVar3;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_Object *pUVar6;
  void *method_00;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  Timer *pTVar9;
  System_String *pSVar10;
  float extraout_s0;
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
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar12;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  float fVar14;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_68 [16];
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b4a == '\0') {
    func_0x00b9583c(0xf06);
    cRam00e72b4a = '\x01';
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
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x78);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  __this->bipObject = pUVar7;
  uVar5 = _DAT_00e652b0;
  func_0x00b89484(_DAT_00e652b0);
  piVar2 = (int *)func_0x00bd28a4(uVar5,3);
  __this->touchColliders = piVar2;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x80);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[4] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->touchColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x84);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[5] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->touchColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x88);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[6] = (int)pWVar3;
  uVar5 = _DAT_00e652b0;
  func_0x00b89484(_DAT_00e652b0);
  piVar2 = (int *)func_0x00bd28a4(uVar5,6);
  __this->tailColliders = piVar2;
  pUVar7 = __this->enemyObject;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x8c);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[4] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->tailColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x90);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[5] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->tailColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x94);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[6] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->tailColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x98);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[7] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->tailColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x9c);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[8] = (int)pWVar3;
  pUVar7 = __this->enemyObject;
  piVar2 = __this->tailColliders;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
  pSVar10 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar10,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68a5c);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pWVar3 != (WWWBehaviorScript *)0x0) &&
     (iVar4 = func_0x00bcd4d4(pWVar3,*(undefined4 *)(*piVar2 + 0x18)), iVar4 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar2[3] < 6) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar2[9] = (int)pWVar3;
  pvVar8 = __this->touchColliders;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  __this->bodyCollider = *(UnityEngine_Collider **)((int)pvVar8 + 0x10);
  uVar5 = _DAT_00e65144;
  func_0x00b89484(_DAT_00e65144);
  pvVar8 = (void *)func_0x00bd28a4(uVar5,1);
  __this->trails = pvVar8;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71174,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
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
  pvVar8 = pvStack_40;
  piVar2 = __this->trails;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar11 = UnityEngine.Quaternion::get_identity(auStack_68,(void *)0x0);
  uVar5 = extraout_s4;
  uVar12 = extraout_s5;
  uVar13 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)extraout_var._0_4_;
    UVar11.z = (float)extraout_var._4_4_;
    UVar11.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar13 = extraout_s6_00;
  }
  rotation.x = UVar11.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar13;
  rotation.z = (float)uVar12;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar11._0_12_,rotation,pvVar8);
  if (piVar2 == (int *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_00._0_4_;
    UVar11.z = (float)extraout_var_00._4_4_;
    UVar11.w = (float)extraout_var_00._8_4_;
  }
  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
    iVar4 = func_0x00bcd4d4(pUVar7,*(undefined4 *)(*piVar2 + 0x18));
    UVar11.y = (float)extraout_var_01._0_4_;
    UVar11.z = (float)extraout_var_01._4_4_;
    UVar11.w = (float)extraout_var_01._8_4_;
    UVar11.x = extraout_s0;
    if (iVar4 == 0) {
      uVar5 = func_0x00bc061c();
      UVar11.x = (float)func_0x00bbf534(uVar5,0);
      UVar11.y = (float)extraout_var_02._0_4_;
      UVar11.z = (float)extraout_var_02._4_4_;
      UVar11.w = (float)extraout_var_02._8_4_;
    }
  }
  if (piVar2[3] == 0) {
    uVar5 = func_0x00bc04b4();
    UVar11.x = (float)func_0x00bbf534(uVar5,0);
    UVar11.y = (float)extraout_var_03._0_4_;
    UVar11.z = (float)extraout_var_03._4_4_;
    UVar11.w = (float)extraout_var_03._8_4_;
  }
  piVar2[4] = (int)pUVar7;
  pTVar9 = __this->earthwormRunAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_04._0_4_;
    UVar11.z = (float)extraout_var_04._4_4_;
    UVar11.w = (float)extraout_var_04._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,true,(void *)0x0);
  pTVar9 = __this->earthwormTailSlashAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_05._0_4_;
    UVar11.z = (float)extraout_var_05._4_4_;
    UVar11.w = (float)extraout_var_05._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->earthwormTurnAroundTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_06._0_4_;
    UVar11.z = (float)extraout_var_06._4_4_;
    UVar11.w = (float)extraout_var_06._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->earthwormTailGroundAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_07._0_4_;
    UVar11.z = (float)extraout_var_07._4_4_;
    UVar11.w = (float)extraout_var_07._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x1);
  pTVar9 = __this->earthwormTailGroundAudioTimer2;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_08._0_4_;
    UVar11.z = (float)extraout_var_08._4_4_;
    UVar11.w = (float)extraout_var_08._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x1);
  pTVar9 = __this->walkAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_09._0_4_;
    UVar11.z = (float)extraout_var_09._4_4_;
    UVar11.w = (float)extraout_var_09._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,true,(void *)0x0);
  pTVar9 = __this->touchtimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_10._0_4_;
    UVar11.z = (float)extraout_var_10._4_4_;
    UVar11.w = (float)extraout_var_10._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->firetimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_11._0_4_;
    UVar11.z = (float)extraout_var_11._4_4_;
    UVar11.w = (float)extraout_var_11._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->criticalTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_12._0_4_;
    UVar11.z = (float)extraout_var_12._4_4_;
    UVar11.w = (float)extraout_var_12._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->continuousShotTimer;
  fVar14 = __this->continuousShotInterval;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_13._0_4_;
    UVar11.z = (float)extraout_var_13._4_4_;
    UVar11.w = (float)extraout_var_13._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,SUB41(fVar14,0),(void *)0x0);
  pTVar9 = __this->rageContinuousShotTimer;
  fVar14 = __this->rageContinuousShotInterval;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_14._0_4_;
    UVar11.z = (float)extraout_var_14._4_4_;
    UVar11.w = (float)extraout_var_14._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,SUB41(fVar14,0),(void *)0x1);
  pTVar9 = __this->slimeTimer;
  fVar14 = __this->poisonZoneInterval;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_15._0_4_;
    UVar11.z = (float)extraout_var_15._4_4_;
    UVar11.w = (float)extraout_var_15._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,SUB41(fVar14,0),(void *)0x0);
  pTVar9 = __this->drillInTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_16._0_4_;
    UVar11.z = (float)extraout_var_16._4_4_;
    UVar11.w = (float)extraout_var_16._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->drillIdleTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_17._0_4_;
    UVar11.z = (float)extraout_var_17._4_4_;
    UVar11.w = (float)extraout_var_17._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->drillOutTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_18._0_4_;
    UVar11.z = (float)extraout_var_18._4_4_;
    UVar11.w = (float)extraout_var_18._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->drillDownTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_19._0_4_;
    UVar11.z = (float)extraout_var_19._4_4_;
    UVar11.w = (float)extraout_var_19._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x0);
  pTVar9 = __this->hitWallEffectTimer;
  if (pTVar9 == (Timer *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)extraout_var_20._0_4_;
    UVar11.z = (float)extraout_var_20._4_4_;
    UVar11.w = (float)extraout_var_20._8_4_;
  }
  Timer::SetTimer(pTVar9,UVar11.x,false,(void *)0x1);
  fVar14 = UVar11.x;
  pTVar9 = __this->rageAudioTimer;
  if (pTVar9 == (Timer *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(pTVar9,fVar14,false,(void *)0x1);
  __this->walkAudioName = _DAT_00e71178;
  (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
  StartRage(__this,method_00);
  return;
}
