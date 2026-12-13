// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__StopGravityForceEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11982c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::StopGravityForceEffect(Enemy *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  
  if (cRam0141d184 == '\0') {
    uVar2 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar2;
    cRam0141d184 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
       pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar3 = UnityEngine.Transform::FindChild
                       (pUVar3,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      __this->mGravityForceBallObj = pUVar4;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) goto LAB_0011d964;
    UnityEngine.GameObject::SetActive(__this->mGravityForceBallObj,false,(void *)0x0);
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((__this->enemyObject == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
       pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_0011d964;
    pUVar3 = UnityEngine.Transform::FindChild
                       (pUVar3,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar3 == (UnityEngine_Transform *)0x0) goto LAB_0011d964;
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      __this->mGravityForceBeamObj = pUVar4;
    }
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar4 = __this->mGravityForceBeamObj;
  if (pUVar4 != (UnityEngine_GameObject *)0x0) {
    if (pcRam01423e94 == (code *)0x0) {
      pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e94)(pUVar4,0);
    return;
  }
LAB_0011d964:
  func_0x00e899f0();
  return;
}
