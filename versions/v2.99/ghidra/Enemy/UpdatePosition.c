// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__UpdatePosition (Enemy_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x21b594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::UpdatePosition(Enemy *__this,UnityEngine_Vector3 position,void *method)

{
  UnityEngine_Transform *__this_00;
  undefined8 extraout_var;
  
  __this_00 = __this->enemyTransform;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    position.x = (float)func_0x00bbf674();
    position.y = (float)(int)extraout_var;
    position.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  UnityEngine.Transform::set_position(__this_00,position,method);
  return;
}
