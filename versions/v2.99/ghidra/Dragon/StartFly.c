// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__StartFly (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35f998

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::StartFly(Dragon *__this,void *method)

{
  bool bVar1;
  uint uVar2;
  UnityEngine_Transform *pUVar3;
  Timer *pTVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar5;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float d;
  float d_00;
  float d_01;
  void *apvStack_54 [3];
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  uVar2 = (uint)bRam00e72b29;
  if (uVar2 == 0) {
    func_0x00b9583c(0xe2e);
    uVar2 = 0xb03151;
    method = (void *)0x1;
    bRam00e72b29 = 1;
  }
  pTVar4 = __this->dragonBigFlyAudioTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e7114c,(void *)0x0);
    pTVar4 = __this->dragonBigFlyAudioTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  if (cRam00e72b2a == '\0') {
    func_0x00b9583c(0xe1a);
    cRam00e72b2a = '\x01';
  }
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
  pUVar3 = __this->enemyTransform;
  if (5.0 <= (float)UStack_2c.monitor) {
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar3);
    method_00 = __this->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,method_00);
    uStack_40 = 0;
    uStack_44 = 0;
    pvStack_48 = (void *)0x0;
    UVar5.x = (float)func_0x00ae7d38(&pvStack_48,UStack_2c.klass,0x40a00000,UStack_38.m_CachedPtr,0)
    ;
    UVar5.y = (float)(int)extraout_var_01;
    UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      UVar5.x = (float)func_0x00bbf674();
      UVar5.y = (float)(int)extraout_var_02;
      UVar5.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar3,UVar5,pvStack_48);
  }
  else {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar5 = UnityEngine.Vector3::get_up(&UStack_2c,(void *)0x0);
    a._4_8_ = UVar5._4_8_;
    a.x = __this->upSpeed;
    UVar5 = UnityEngine.Vector3::op_Multiply(&UStack_38,a,d,(void *)0x0);
    UnityEngine.Vector3::op_Multiply(&pvStack_48,UVar5,d_00,(void *)0x0);
    a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a_00.y = (float)(int)extraout_var;
    a_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    translation = UnityEngine.Vector3::op_Multiply(apvStack_54,a_00,d_01,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      translation.x = (float)func_0x00bbf674();
      translation.y = (float)(int)extraout_var_00;
      translation.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Transform::Translate(pUVar3,translation,apvStack_54[0]);
  }
  return;
}
