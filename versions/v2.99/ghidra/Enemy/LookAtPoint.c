// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__LookAtPoint (Enemy_o* __this, UnityEngine_Vector3_o target, const MethodInfo* method);
// RVA 0x21d924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::LookAtPoint(Enemy *__this,UnityEngine_Vector3 target,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined8 extraout_var;
  
  __this_00 = __this->enemyTransform;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    target.x = (float)func_0x00bbf674();
    target.y = (float)(int)extraout_var;
    target.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::LookAt(__this_00,target,method);
  return;
}
