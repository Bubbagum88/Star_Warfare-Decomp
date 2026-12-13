// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StatisticsUIForBoss__UpdateExp (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x130d54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUIForBoss::UpdateExp(StatisticsUIForBoss *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  Rank *pRVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar5;
  bool bVar6;
  UserState *pUVar7;
  Player *__this_00;
  int exp;
  uint in_fpscr;
  float fVar8;
  
  puVar2 = (undefined *)(uint)bRam00e62faa;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x27bb);
    puVar2 = &UNK_00d22216;
    method = (void *)0x1;
    bRam00e62faa = 1;
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
  if (iVar3 < __this->totalExp) {
    __this_00 = __this->player;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = Player::GetExp(__this_00,(void *)0x0);
    fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::Max((void *)0x0,1,(int)(fVar8 * 0.02),(void *)0x0);
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::AddExp(pUVar7,iVar3,(void *)0x0);
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  bVar6 = false;
  iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
  exp = __this->totalExp;
  pvVar5 = extraout_r1;
  if (exp <= iVar3) {
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::SetExp(pUVar7,exp,(void *)0x0);
    bVar6 = true;
    pvVar5 = extraout_r1_00;
  }
  CalcExp(__this,pvVar5);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
    iVar3 = UserState::GetExp((UserState *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
  }
  pRVar4 = UserState::GetRank(pUVar7,iVar3,(void *)0x0);
  if (pRVar4 == (Rank *)0x0) {
    func_0x00bbf674();
  }
  if ((uint)pRVar4->rankID != __this->curRank) {
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
      iVar3 = UserState::GetExp((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar3 = UserState::GetExp(pUVar7,(void *)0x0);
    }
    pRVar4 = UserState::GetRank(pUVar7,iVar3,(void *)0x0);
    pvVar5 = extraout_r1_01;
    if (pRVar4 == (Rank *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r1_02;
    }
    __this->curRank = (uint)pRVar4->rankID;
    bVar1 = IsUnlockEquip(__this,pvVar5);
    __this->unlock = bVar1;
  }
  return bVar6;
}
