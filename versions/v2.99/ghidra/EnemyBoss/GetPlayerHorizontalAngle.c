// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float EnemyBoss__GetPlayerHorizontalAngle (EnemyBoss_o* __this, const MethodInfo* method);
// RVA 0x228094

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float EnemyBoss::GetPlayerHorizontalAngle(EnemyBoss *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  Player *__this_00;
  UnityEngine_Vector3 UVar2;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 lhs;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  float fVar5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 rhs;
  undefined1 auStack_78 [4];
  float fStack_74;
  void *apvStack_6c [3];
  UnityEngine_Transform UStack_60;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e725fa == '\0') {
    func_0x00b9583c(0xfaa);
    method = (void *)0x1;
    cRam00e725fa = '\x01';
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
  UVar2 = UnityEngine.Transform::get_position(&UStack_60,pUVar1);
  uVar3 = extraout_s3;
  uVar4 = extraout_s4;
  fVar5 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar2.x = (float)func_0x00ba83b8();
    UVar2.y = (float)(int)extraout_var;
    UVar2.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar3 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar5 = extraout_s5_00;
  }
  b.y = (float)uVar4;
  b.x = (float)uVar3;
  b.z = fVar5;
  UVar2 = UnityEngine.Vector3::op_Subtraction(apvStack_6c,UVar2,b,(void *)0x0);
  to.y = (float)b.y;
  to.x = (float)extraout_s3_01;
  to.z = b.z;
  lhs.x = UnityEngine.Vector3::Angle((void *)0x0,UVar2,to,apvStack_6c[0]);
  lhs.y = (float)(int)extraout_var_00;
  lhs.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  rhs.y = (float)to.y;
  rhs.x = (float)extraout_s3_02;
  rhs.z = to.z;
  UnityEngine.Vector3::Cross(auStack_78,lhs,rhs,(void *)0x0);
  fVar5 = extraout_r0;
  if (fStack_74 < 0.0) {
    fVar5 = -extraout_r0;
  }
  return fVar5;
}
