// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__DoMove (EnemyBoss_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2296e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::DoMove(EnemyBoss *__this,float deltaTime,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  void *method_00;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  Timer *pTVar3;
  UnityEngine_Transform *method_01;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_00;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72601 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xfa3);
    cRam00e72601 = '\x01';
  }
  (**(code **)((int)__this->klass + 0x174))
            (deltaTime,__this,*(undefined4 *)((int)__this->klass + 0x178));
  __this_00 = __this->enemyObject;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a5c);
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
    method_01 = __this->enemyTransform;
    if (method_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar4 = UnityEngine.Transform::get_forward(&UStack_34,method_01);
    d = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar4.x = (float)func_0x00ba83b8();
      UVar4.y = (float)(int)extraout_var;
      UVar4.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      d = extraout_s3_00;
    }
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar4,d,(void *)0x0);
    motion = UnityEngine.Vector3::op_Multiply(apvStack_4c,UVar4,d_00,(void *)0x0);
    if (x == (WWWBehaviorScript *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_00;
      motion.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.CharacterController::Move
              ((UnityEngine_CharacterController *)x,motion,apvStack_4c[0]);
  }
  pTVar3 = __this->walkAudioTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar3,(void *)0x0);
  if (bVar1) {
    PlaySound(__this,__this->walkAudioName,method_00);
    pTVar3 = __this->walkAudioTimer;
    if (pTVar3 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar3,(void *)0x0);
  }
  return;
}
