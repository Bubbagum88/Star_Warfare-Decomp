// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnWin (Player_o* __this, const MethodInfo* method);
// RVA 0x30c9f4

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnWin(Player *__this,void *method)

{
  undefined2 uVar1;
  float extraout_r0;
  int iVar2;
  Timer *pTVar3;
  Weapon *pWVar4;
  TimerInfo *pTVar5;
  undefined8 uVar6;
  
  uVar6 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if ((int)uVar6 == 1) {
    UploadStatistaic(__this,(void *)((ulonglong)uVar6 >> 0x20));
  }
  pWVar4 = __this->weapon;
  if (pWVar4 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = (**(code **)((int)pWVar4->klass + 0xe4))
                    (pWVar4,*(undefined4 *)((int)pWVar4->klass + 0xe8));
  if (iVar2 == 0xb) {
LAB_0031ca78:
    uVar1 = 0x100;
  }
  else {
    pWVar4 = __this->weapon;
    if (pWVar4 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)pWVar4->klass + 0xe4))
                      (pWVar4,*(undefined4 *)((int)pWVar4->klass + 0xe8));
    if (iVar2 == 0x15) goto LAB_0031ca78;
    iVar2 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (iVar2 < 0x32) {
      __this->isSpecialWinIdle = false;
      __this->winSpecialFinish = false;
      goto LAB_0031ca80;
    }
    uVar1 = 0x101;
  }
  __this->isSpecialWinIdle = (bool)(char)uVar1;
  __this->winSpecialFinish = (bool)(char)((ushort)uVar1 >> 8);
LAB_0031ca80:
  pWVar4 = __this->weapon;
  if (pWVar4 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar4->klass + 0xdc))(pWVar4,*(undefined4 *)((int)pWVar4->klass + 0xe0));
  pTVar3 = __this->winAnimationTimer;
  if (pTVar3 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar5 = pTVar3->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->lastDoTime = extraout_r0;
  pTVar5 = pTVar3->info;
  if (pTVar5 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar5->interval = 4.0;
  pTVar3->start = true;
  return;
}
