// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__NormalAttack (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f5c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::NormalAttack(Dragon *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *__this_00;
  float fVar2;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_03;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  int iStack_44;
  void *pvStack_40;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b27 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xe21);
    in_q0._4_8_ = extraout_var;
    cRam00e72b27 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_8_ = extraout_var_00;
  }
  bVar1 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
                     in_q0._0_4_,(void *)0x3eb851ec);
  fVar2 = in_q0._0_4_;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      fVar2 = (float)func_0x00ba83b8();
    }
    bVar1 = Enemy::AnimationPlayed
                      ((Enemy *)__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x58),
                       fVar2,(void *)0x3ef0a3d7);
    if (!bVar1) {
      __this_00 = __this->enemyTransform;
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_forward(&UStack_2c,__this_00);
      fVar2 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        fVar2 = extraout_s3_00;
      }
      UnityEngine.Vector3::op_Multiply(auStack_38,a,fVar2,(void *)0x0);
      a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      a_00.y = (float)(int)extraout_var_02;
      a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      translation = UnityEngine.Vector3::op_Multiply(&iStack_44,a_00,d,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        translation.x = (float)func_0x00bbf674();
        translation.y = (float)(int)extraout_var_03;
        translation.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::Translate(__this_00,translation,iStack_44,pvStack_40);
      EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71128,(void *)0x0);
    }
  }
  return;
}
