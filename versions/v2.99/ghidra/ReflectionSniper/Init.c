// ReflectionSniper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionSniper__Init (ReflectionSniper_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x39099c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionSniper::Init(ReflectionSniper *__this,Player *player,void *method)

{
  bool bVar1;
  ObjectPool *pOVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  WWWBehaviorScript *__this_00;
  UnityEngine_GameObject *pUVar5;
  Timer *__this_01;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  
  if (cRam00e72ba2 == '\0') {
    func_0x00b9583c(0x2231);
    cRam00e72ba2 = '\x01';
  }
  Sniper::Init((Sniper *)__this,player,(void *)0x0);
  __this->localPlayer = player;
  pOVar2 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
  ObjectPool::_ctor(pOVar2,(void *)0x0);
  __this->firelineObjectPool = pOVar2;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e715c8,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar3;
  }
  pOVar2 = __this->firelineObjectPool;
  fVar6 = extraout_s0;
  if (pOVar2 == (ObjectPool *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  ObjectPool::Init(pOVar2,_DAT_00e70a00,pUVar5,8,fVar6,(void *)0x3f4ccccd);
  pOVar2 = (ObjectPool *)func_0x00bcd2dc(_DAT_00e64ff0);
  ObjectPool::_ctor(pOVar2,(void *)0x0);
  __this->sparksObjectPool = pOVar2;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a04,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar3;
  }
  pOVar2 = __this->sparksObjectPool;
  fVar6 = extraout_s0_00;
  if (pOVar2 == (ObjectPool *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  ObjectPool::Init(pOVar2,_DAT_00e70a08,pUVar5,3,fVar6,(void *)0x3e6147ae);
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e719d0,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar4,(void *)0x0);
  __this->gunfireObj = pUVar5;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->gunfireObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e688f4);
    if (__this_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_00,false,(void *)0x0);
  }
  __this_01 = __this->playSoundTimer;
  fVar6 = __this->attackFrenquency;
  if (__this_01 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  fVar6 = fVar6 * 0.5;
  Timer::SetTimer(__this_01,fVar6,SUB41(fVar6,0),(void *)0x1);
                    /* WARNING: Could not recover jumptable at 0x003a0c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
