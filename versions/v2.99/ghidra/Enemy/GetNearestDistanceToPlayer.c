// Enemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Enemy__GetNearestDistanceToPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x21e5b8

/* WARNING: Removing unreachable block (ram,0x0022e900) */
/* WARNING: Removing unreachable block (ram,0x0022e908) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Enemy::GetNearestDistanceToPlayer(Enemy *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  void *method_00;
  int iVar3;
  float extraout_r0_00;
  Player *pPVar4;
  GameWorld *__this_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar6;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_54;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e725da == '\0') {
    func_0x00b9583c(0xf8c);
    cRam00e725da = '\x01';
  }
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  Lobby::GetChannelID(__this_00,(void *)0x0);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar4,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_68,pUVar2);
  pUVar2 = __this->enemyTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_54,pUVar2);
  uVar5 = extraout_s3;
  uVar6 = extraout_s4;
  fVar8 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar5 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar8 = extraout_s5_00;
  }
  b.y = (float)uVar6;
  b.x = (float)uVar5;
  b.z = fVar8;
  UnityEngine.Vector3::Distance((void *)0x0,a,b,UStack_68.klass);
  pPVar4 = __this->player;
  if (pPVar4 == (Player *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Player::InPlayingState(pPVar4,(void *)0x0);
  fVar8 = 99999.0;
  if (bVar1) {
    fVar8 = extraout_r0;
  }
  __this_01 = __this->gameWorld;
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  method_00 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&UStack_68,method_00);
  pvStack_48 = UStack_68.klass;
  pvStack_44 = UStack_68.monitor;
  pvStack_40 = UStack_68.m_CachedPtr;
  uStack_3c = uStack_5c;
  while (iVar3 = func_0x0097fc68(&pvStack_48,_DAT_00e68928), iVar3 != 0) {
    pPVar4 = (Player *)func_0x0097fd2c(&pvStack_48,_DAT_00e68924);
    if (pPVar4 == (Player *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::InPlayingState(pPVar4,(void *)0x0);
    if (bVar1) {
      if (pPVar4 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Player::GetTransform(pPVar4,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_74,pUVar2);
      pUVar2 = __this->enemyTransform;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a_00 = UnityEngine.Transform::get_position(&UStack_80,pUVar2);
      uVar5 = extraout_s3_01;
      uVar6 = extraout_s4_01;
      fVar7 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a_00.x = (float)func_0x00ba83b8();
        a_00.y = (float)(int)extraout_var_00;
        a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar5 = extraout_s3_02;
        uVar6 = extraout_s4_02;
        fVar7 = extraout_s5_02;
      }
      b_00.y = (float)uVar6;
      b_00.x = (float)uVar5;
      b_00.z = fVar7;
      UnityEngine.Vector3::Distance((void *)0x0,a_00,b_00,UStack_74.klass);
      if (extraout_r0_00 < fVar8) {
        if (pPVar4 == (Player *)0x0) {
          func_0x00bbf674();
        }
        Player::GetUserID(pPVar4,(void *)0x0);
        fVar8 = extraout_r0_00;
      }
    }
  }
  fVar8 = (float)func_0x0097fc48(&pvStack_48,_DAT_00e6892c);
  return fVar8;
}
