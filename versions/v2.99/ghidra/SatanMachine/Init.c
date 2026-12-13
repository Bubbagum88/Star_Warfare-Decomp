// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__Init (SatanMachine_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1bff48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::Init(SatanMachine *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Transform *pUVar1;
  WWWBehaviorScript *pWVar2;
  void *pvVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  System_String *pSVar7;
  uint uVar8;
  
  if (cRam00e7240c == '\0') {
    func_0x00b9583c(0x2380);
    cRam00e7240c = '\x01';
  }
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  pUVar5 = __this->enemyObject;
  __this->bipObject = pUVar5;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xac);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68a5c);
  __this->bodyCollider = (UnityEngine_Collider *)pWVar2;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa8);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68a5c);
  __this->whirlingAttackCollider = (UnityEngine_Collider *)pWVar2;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xb0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->rightHandFrontTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xb8);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->rightHandBackTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xb4);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->leftHandFrontTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xbc);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->leftHandBackTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xc0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->mouseTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xc4);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->bagTrans = pUVar1;
  pUVar5 = __this->enemyObject;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  pSVar7 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 200);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,pSVar7,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar1,(void *)0x0);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  __this->bodyCenterTrans = pUVar1;
  uVar4 = _DAT_00e637c4;
  func_0x00b89484(_DAT_00e637c4);
  pvVar3 = (void *)func_0x00bd28a4(uVar4,6);
  __this-><IsDoLaunchMissile>k__BackingField = pvVar3;
  uVar8 = 0;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = _DAT_00e637c4;
    if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar8) break;
    pvVar3 = __this-><IsDoLaunchMissile>k__BackingField;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined1 *)((int)pvVar3 + uVar8 + 0x10) = 0;
    pvVar3 = __this-><IsDoLaunchMissile>k__BackingField;
    uVar8 = uVar8 + 1;
  }
  iVar6 = __this->rageMaxTime;
  func_0x00b89484(_DAT_00e637c4);
  pvVar3 = (void *)func_0x00bd28a4(uVar4,iVar6);
  __this->rageTimes = pvVar3;
  uVar8 = 0;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar3 + 0xc) <= (int)uVar8) break;
    pvVar3 = __this->rageTimes;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined1 *)((int)pvVar3 + uVar8 + 0x10) = 0;
    pvVar3 = __this->rageTimes;
    uVar8 = uVar8 + 1;
  }
  return;
}
