// GravityForceState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GravityForceState__NextState (GravityForceState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x169020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GravityForceState::NextState
               (GravityForceState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  code *pcVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  undefined4 uVar7;
  
  if (cRam00e63070 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x13a9);
    cRam00e63070 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001791d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x68);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)enemy->klass + 0xe4))(enemy,uVar7,2,*(undefined4 *)((int)enemy->klass + 0xe8));
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Enemy::DoGravityForce(enemy,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar7 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4);
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 0x11c))(0,uVar7,*(undefined4 *)(iRam00000000 + 0x120));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)enemy->klass + 0x11c))(enemy,uVar7,*(undefined4 *)((int)enemy->klass + 0x120))
    ;
  }
  if (cRam00e725f1 == '\0') {
    func_0x00b9583c(0xf9e,0);
    cRam00e725f1 = '\x01';
  }
  pUVar5 = (UnityEngine_Object *)enemy->mGravityForceBallObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = enemy->enemyObject;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Transform::Find(pUVar3,_DAT_00e71214,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      enemy->mGravityForceBallObj = pUVar6;
    }
  }
  pUVar5 = (UnityEngine_Object *)enemy->mGravityForceBallObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = enemy->mGravityForceBallObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar6,false,(void *)0x0);
  }
  pUVar5 = (UnityEngine_Object *)enemy->mGravityForceBeamObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = enemy->enemyObject;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Transform::Find(pUVar3,_DAT_00e7121c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      enemy->mGravityForceBeamObj = pUVar6;
    }
  }
  pUVar5 = (UnityEngine_Object *)enemy->mGravityForceBeamObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar6 = enemy->mGravityForceBeamObj;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar4 == (code *)0x0) {
      uVar7 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar7,0);
    }
    pcRam00e74e08 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar6,0);
  return;
}
