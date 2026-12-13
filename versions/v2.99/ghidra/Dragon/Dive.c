// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Dive (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35c3f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Dive(Dragon *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_02;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  int iStack_40;
  void *pvStack_3c;
  undefined1 auStack_34 [12];
  
  if (cRam00e72b12 == '\0') {
    in_q0.x = (float)func_0x00b9583c(0xe12);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72b12 = '\x01';
    in_s3 = extraout_s3;
  }
  __this_00 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00ba83b8();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    in_s3 = extraout_s3_00;
  }
  UnityEngine.Vector3::op_Multiply(auStack_34,in_q0,in_s3,(void *)0x0);
  a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_40,a,d,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_02;
    translation.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::Translate(__this_00,translation,iStack_40,pvStack_3c);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71124,(void *)0x0);
  return;
}
