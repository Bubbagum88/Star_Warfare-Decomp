// CoopMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantis__CoopFly (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x26400c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::CoopFly(CoopMantis *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *x;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 motion;
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  float d_00;
  void *apvStack_4c [3];
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  
  puVar2 = (undefined *)(uint)bRam00e72721;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0xa87);
    puVar2 = &UNK_00bfe6cd;
    method = (void *)0x1;
    bRam00e72721 = 1;
  }
  __this_00 = __this->enemyObject;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68a5c);
  x = (WWWBehaviorScript *)0x0;
  if (pWVar3 != (WWWBehaviorScript *)0x0) {
    if (pWVar3->klass != _DAT_00e65140) {
      pWVar3 = (WWWBehaviorScript *)0x0;
    }
    x = pWVar3;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    method_00 = __this->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_forward(&UStack_34,method_00);
    d = extraout_s3;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      d = extraout_s3_00;
    }
    UnityEngine.Vector3::op_Multiply(auStack_40,a,d,(void *)0x0);
    a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a_00.y = (float)(int)extraout_var_00;
    a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    motion = UnityEngine.Vector3::op_Multiply(apvStack_4c,a_00,d_00,(void *)0x0);
    if (x == (WWWBehaviorScript *)0x0) {
      motion.x = (float)func_0x00bbf674();
      motion.y = (float)(int)extraout_var_01;
      motion.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.CharacterController::Move
              ((UnityEngine_CharacterController *)x,motion,apvStack_4c[0]);
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e70fb0,(void *)0x0);
  return;
}
