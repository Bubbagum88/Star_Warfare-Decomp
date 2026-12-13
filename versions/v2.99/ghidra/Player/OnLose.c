// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnLose (Player_o* __this, const MethodInfo* method);
// RVA 0x30cb00

/* WARNING: Removing unreachable block (ram,0x0018dd54) */
/* WARNING: Removing unreachable block (ram,0x0018dd5c) */
/* WARNING: Removing unreachable block (ram,0x0018dd60) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnLose(Player *__this,void *method)

{
  float extraout_r0;
  Timer *pTVar1;
  Weapon *pWVar2;
  TimerInfo *pTVar3;
  undefined8 uVar4;
  
  uVar4 = (**(code **)((int)__this->klass + 0xd4))
                    (__this,*(undefined4 *)((int)__this->klass + 0xd8));
  if ((int)uVar4 == 1) {
    UploadStatistaic(__this,(void *)((ulonglong)uVar4 >> 0x20));
  }
  pWVar2 = __this->weapon;
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar2->klass + 0xdc))(pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe0));
  pTVar1 = __this->winAnimationTimer;
  if (pTVar1 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  pTVar3 = pTVar1->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (pTVar3 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar3->lastDoTime = extraout_r0;
  pTVar3 = pTVar1->info;
  if (pTVar3 == (TimerInfo *)0x0) {
    func_0x00bbf674();
  }
  pTVar3->interval = 4.0;
  pTVar1->start = true;
  return;
}
