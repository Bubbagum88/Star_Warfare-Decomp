// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__StopGravityForceEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x30a148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopGravityForceEffect(Player *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Transform *pUVar6;
  
  if (cRam00e72a02 == '\0') {
    func_0x00b9583c(0x1f2d);
    cRam00e72a02 = '\x01';
  }
  pUVar5 = (UnityEngine_Object *)__this->mGravityForceBallObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e71214,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
      __this->mGravityForceBallObj = pUVar2;
    }
  }
  pUVar5 = (UnityEngine_Object *)__this->mGravityForceBallObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mGravityForceBallObj;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
  }
  pUVar5 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->playerTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e7121c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
      __this->mGravityForceBeamObj = pUVar2;
    }
  }
  pUVar5 = (UnityEngine_Object *)__this->mGravityForceBeamObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar2 = __this->mGravityForceBeamObj;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74e08 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar2,0);
  return;
}
