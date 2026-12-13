// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Enemy__PlayAnimation (Enemy_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x21ac40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::PlayAnimation(Enemy *__this,System_String *name,void *method)

{
  UnityEngine_Animation *__this_00;
  float in_s0;
  
  __this_00 = __this->animation;
  if (__this_00 == (UnityEngine_Animation *)0x0) {
    in_s0 = (float)func_0x00bbf674();
  }
  UnityEngine.Animation::CrossFade(__this_00,name,in_s0,0x3e99999a,(void *)0x0);
  return;
}
