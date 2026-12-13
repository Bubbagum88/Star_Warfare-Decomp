// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyBoss__UpdatePosition (EnemyBoss_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
// RVA 0x229ae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyBoss::UpdatePosition(EnemyBoss *__this,UnityEngine_Vector3 position,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  UnityEngine_Transform *method_00;
  float fVar2;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Transform UStack_2c;
  
  fVar2 = position.x;
  if (cRam00e72603 == '\0') {
    fVar2 = (float)func_0x00b9583c(0xfaf);
    cRam00e72603 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8(fVar2);
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
  if (!bVar1) {
    method_00 = __this->enemyTransform;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_2c,method_00);
    uVar3 = extraout_s3;
    uVar4 = extraout_s4;
    fVar2 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar3 = extraout_s3_00;
      uVar4 = extraout_s4_00;
      fVar2 = extraout_s5_00;
    }
    b.y = (float)uVar4;
    b.x = (float)uVar3;
    b.z = fVar2;
    UnityEngine.Vector3::op_Subtraction(&fStack_38,a,b,(void *)0x0);
    __this->currentDeltaCount = 0;
    (__this->deltaPosition).x = fStack_38;
    (__this->deltaPosition).y = fStack_34;
    (__this->deltaPosition).z = fStack_30;
  }
  return;
}
