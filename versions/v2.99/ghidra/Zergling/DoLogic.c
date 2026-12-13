// Zergling - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Zergling__DoLogic (Zergling_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb33e0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::DoLogic(Zergling *__this,float deltaTime,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  GameApp *__this_01;
  GameMode *__this_02;
  WWWBehaviorScript *pWVar2;
  UnityEngine_GameObject *__this_03;
  WWWBehaviorScript *x;
  EnemyState *pEVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e761f0 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x382e);
    cRam00e761f0 = '\x01';
  }
  Enemy::DoLogic((Enemy *)__this,deltaTime,method);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameMode(__this_01,(void *)0x0);
    if (__this_02 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
    if (!bVar1) {
      return;
    }
  }
  pEVar3 = __this->state;
  if (((*(byte *)(_DAT_00e65370 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65370 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pEVar3 != *(EnemyState **)(*(int *)(_DAT_00e65370 + 0x50) + 4)) {
    pEVar3 = __this->state;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar3 != (EnemyState *)**(undefined4 **)(_DAT_00e64ff8 + 0x50)) {
      __this_03 = __this->enemyObject;
      if (__this_03 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68a5c);
      x = (WWWBehaviorScript *)0x0;
      if (pWVar2 != (WWWBehaviorScript *)0x0) {
        if (pWVar2->klass != _DAT_00e65140) {
          pWVar2 = (WWWBehaviorScript *)0x0;
        }
        x = pWVar2;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        uStack_20 = 0;
        uStack_24 = 0;
        uStack_28 = 0;
        a.x = (float)func_0x00ae7d38(&uStack_28,0,0xc0a00000,0,0);
        a.y = (float)(int)extraout_var;
        a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        d = extraout_s3;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          a.x = (float)func_0x00ba83b8();
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          d = extraout_s3_00;
        }
        motion = UnityEngine.Vector3::op_Multiply(apvStack_34,a,d,(void *)0x0);
        if (x == (WWWBehaviorScript *)0x0) {
          motion.x = (float)func_0x00bbf674();
          motion.y = (float)(int)extraout_var_01;
          motion.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,motion,apvStack_34[0]);
      }
    }
  }
  return;
}
