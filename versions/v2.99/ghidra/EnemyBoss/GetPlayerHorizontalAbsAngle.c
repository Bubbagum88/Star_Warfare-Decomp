// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float EnemyBoss__GetPlayerHorizontalAbsAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x227eb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAbsAngle(EnemyBoss *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  Player *__this_00;
  float fVar2;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar4;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  void *apvStack_6c [3];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e725f9 == '\0') {
    func_0x00b9583c(0xfa9);
    method = (void *)0x1;
    cRam00e725f9 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_forward(&UStack_3c,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_48,pUVar1);
  func_0x00ae7d38(&uStack_30,UStack_3c.klass,0,UStack_48.m_CachedPtr,0);
  __this_00 = __this->player;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_54,pUVar1);
  pUVar1 = __this->enemyTransform;
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar3 = UnityEngine.Transform::get_position(&UStack_60,pUVar1);
  uVar4 = extraout_s3;
  uVar5 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)(int)extraout_var;
    UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar4 = extraout_s3_00;
    uVar5 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  b.y = (float)uVar5;
  b.x = (float)uVar4;
  b.z = fVar2;
  UVar3 = UnityEngine.Vector3::op_Subtraction(apvStack_6c,UVar3,b,(void *)0x0);
  to.y = (float)b.y;
  to.x = (float)extraout_s3_01;
  to.z = b.z;
  fVar2 = UnityEngine.Vector3::Angle((void *)0x0,UVar3,to,apvStack_6c[0]);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar2 = (float)func_0x00ba83b8();
  }
  return fVar2;
}
