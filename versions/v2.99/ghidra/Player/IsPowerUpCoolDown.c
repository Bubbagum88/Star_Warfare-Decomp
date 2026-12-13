// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__IsPowerUpCoolDown (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x3033d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPowerUpCoolDown(Player *__this,int initiativeSkillIndex,void *method)

{
  bool bVar1;
  float extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  
  pvVar5 = __this->powerCDTimer;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= (uint)initiativeSkillIndex) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar4 = *(int *)((int)pvVar5 + initiativeSkillIndex * 4 + 0x10);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar4 + 0xc) == '\0') {
    bVar1 = false;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar6 = *(int *)(iVar4 + 8);
    iVar2 = iVar6;
    if (iVar6 == 0) {
      func_0x00bbf674();
      iVar2 = *(int *)(iVar4 + 8);
      if (iVar2 == 0) {
        iVar4 = func_0x00bbf674();
        iVar4 = *(int *)(iVar4 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar3 = extraout_r0_00;
        if (iVar4 == 0) {
          uVar3 = func_0x00bbf674();
        }
        *(undefined4 *)(iVar4 + 8) = extraout_r0_00;
        return SUB41(uVar3,0);
      }
    }
    bVar1 = *(float *)(iVar2 + 0xc) < extraout_r0 - *(float *)(iVar6 + 8);
  }
  return bVar1;
}
