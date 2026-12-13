// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__OnChangeTarget (FlyGrenadeShotScript_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x23c524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnChangeTarget
               (FlyGrenadeShotScript *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *arg1;
  System_String *enemyID;
  Enemy *pEVar2;
  UnityEngine_Transform *pUVar3;
  Lobby *__this_02;
  int iVar4;
  LocalPlayer *__this_03;
  float in_r3;
  UnityEngine_Object *x;
  float fVar5;
  float in_stack_00000000;
  UnityEngine_Transform UStack_2c;
  
  fVar5 = pos.x;
  if (cRam00e7266a == '\0') {
    fVar5 = (float)func_0x00b9583c(0x122f);
    cRam00e7266a = '\x01';
  }
  __this->findTarget = true;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8(fVar5);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 != (GameWorld *)0x0) {
    UStack_2c.klass = (void *)targetId;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_2c);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    enemyID = System.String::Concat((void *)0x0,_DAT_00e70a18,arg1,(void *)0x0);
    pEVar2 = GameWorld::GetEnemyByID(__this_01,enemyID,(void *)0x0);
    if (pEVar2 == (Enemy *)0x0) {
      if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_02 == (Lobby *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = Lobby::GetChannelID(__this_02,(void *)0x0);
      if (iVar4 == targetId) {
        __this_03 = GameWorld::GetPlayer(__this_01,(void *)0x0);
        if (__this_03 == (LocalPlayer *)0x0) {
          func_0x00bbf674();
        }
      }
      else {
        __this_03 = (LocalPlayer *)
                    GameWorld::GetRemotePlayerByUserID(__this_01,targetId,(void *)0x0);
        if (__this_03 == (LocalPlayer *)0x0) goto LAB_0024c6f4;
      }
      pUVar3 = Player::GetTransform((Player *)__this_03,(void *)0x0);
    }
    else {
      pUVar3 = pEVar2->enemyTransform;
    }
    __this->targetTransform = pUVar3;
  }
LAB_0024c6f4:
  x = (UnityEngine_Object *)__this->targetTransform;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar3 = __this->targetTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
    (__this->targetPos).x = (float)UStack_2c.klass;
    (__this->targetPos).y = (float)UStack_2c.monitor;
    (__this->targetPos).z = (float)UStack_2c.m_CachedPtr;
  }
  else {
    (__this->targetPos).x = (float)method;
    (__this->targetPos).y = in_r3;
    (__this->targetPos).z = in_stack_00000000;
  }
  return;
}
