// GameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUIScript__Update (GameUIScript_o* __this, const MethodInfo* method);
// RVA 0x1585a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIScript::Update(GameUIScript *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  System_String *pSVar2;
  UnityEngine_GameObject *x;
  EnemySpawnScript *pEVar3;
  float fVar4;
  float fVar5;
  float fStack_2c;
  
  if (cRam00e6301d == '\0') {
    func_0x00b9583c(0x12fa);
    cRam00e6301d = '\x01';
  }
  fStack_2c = 0.0;
  fVar5 = __this->timeLeft;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->timeLeft = fVar5 - extraout_r0;
  fVar5 = __this->accum;
  UnityEngine.Time::get_timeScale((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar5 = fVar5 + extraout_r0_00 / extraout_r0_01;
  __this->accum = fVar5;
  fVar4 = __this->frames + 1.0;
  __this->frames = fVar4;
  if (__this->timeLeft <= 0.0) {
    fStack_2c = fVar5 / fVar4;
    pSVar2 = (System_String *)func_0x00784a94(&fStack_2c,0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = System.String::Concat((void *)0x0,_DAT_00e71294,pSVar2,(void *)0x0);
    __this->fpsStr = pSVar2;
    __this->frames = 0.0;
    __this->accum = 0.0;
    __this->timeLeft = __this->updateInterval;
  }
  pEVar3 = __this->ess;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pEVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    x = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e713e4,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (x == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pEVar3 = (EnemySpawnScript *)
               UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x,_DAT_00e68db0);
      __this->ess = pEVar3;
    }
  }
  return;
}
