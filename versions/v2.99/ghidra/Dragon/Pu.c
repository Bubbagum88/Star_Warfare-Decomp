// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Pu (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35cc20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Pu(Dragon *__this,void *method)

{
  bool bVar1;
  Timer *pTVar2;
  UnityEngine_Transform *__this_00;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_04;
  float extraout_s3;
  float extraout_s3_00;
  float fVar7;
  float d;
  int iStack_44;
  void *pvStack_40;
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e72b16 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xe2a);
    in_q0._4_8_ = extraout_var;
    cRam00e72b16 = '\x01';
  }
  bVar1 = Enemy::AnimationPlayed((Enemy *)__this,__this->puAnimation,in_q0._0_4_,(void *)0x3ed1eb85)
  ;
  if (bVar1) {
    auVar3._4_8_ = in_q0._4_8_;
    auVar3._0_4_ = __this->puSpeed;
    auVar4._0_8_ = auVar3._0_8_;
    auVar4._8_4_ = __this->puDeceleration;
    auVar5._4_8_ = auVar4._4_8_;
    auVar5._0_4_ = auVar3._0_4_ - auVar4._8_4_;
    auVar6._0_8_ = auVar5._0_8_;
    auVar6._8_4_ = 0;
    if (auVar5._0_4_ < 0.0) {
      auVar6 = ZEXT412(0);
    }
    __this->puSpeed = auVar6._0_4_;
    EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71128,(void *)0x0);
    fVar7 = auVar6._0_4_;
  }
  else {
    pTVar2 = __this->dragonSmallFlyAudioTimer;
    if (pTVar2 == (Timer *)0x0) {
      in_q0._0_4_ = func_0x00bbf674();
      in_q0._4_8_ = extraout_var_00;
    }
    bVar1 = Timer::Ready(pTVar2,(void *)0x0);
    fVar7 = in_q0._0_4_;
    if (bVar1) {
      EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e7112c,(void *)0x0);
      pTVar2 = __this->dragonSmallFlyAudioTimer;
      if (pTVar2 == (Timer *)0x0) {
        in_q0._0_4_ = func_0x00bbf674();
        in_q0._4_8_ = extraout_var_01;
      }
      Timer::Do(pTVar2,(void *)0x0);
      fVar7 = in_q0._0_4_;
    }
  }
  bVar1 = Enemy::AnimationPlayed((Enemy *)__this,__this->puAnimation,fVar7,(void *)0x3f19999a);
  if (!bVar1) {
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,true,(void *)0x0);
  }
  else {
    EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  }
  EnemyBoss::EnableRightArmTrail((EnemyBoss *)__this,!bVar1,(void *)0x0);
  __this_00 = __this->enemyTransform;
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_forward(&UStack_2c,__this_00);
  fVar7 = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    fVar7 = extraout_s3_00;
  }
  UnityEngine.Vector3::op_Multiply(auStack_38,a,fVar7,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_03;
  a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_44,a_00,d,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_04;
    translation.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  UnityEngine.Transform::Translate(__this_00,translation,iStack_44,pvStack_40);
  return;
}
