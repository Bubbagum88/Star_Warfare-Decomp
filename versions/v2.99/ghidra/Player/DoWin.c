// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Player__DoWin (Player_o* __this, const MethodInfo* method);
// RVA 0x30ac6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::DoWin(Player *__this,void *method)

{
  bool bVar1;
  float extraout_r0;
  TimerInfo *pTVar2;
  undefined4 extraout_r0_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Timer *pTVar6;
  Weapon *pWVar7;
  code *pcVar8;
  TimerInfo *pTVar9;
  float percent;
  
  if (cRam00e729f5 == '\0') {
    func_0x00b9583c(0x1f00);
    method = (void *)0x1;
    cRam00e729f5 = '\x01';
  }
  if (__this->winSpecialFinish == false) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    percent = (float)(**(code **)((int)__this->klass + 0x104))
                               (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x40),8,
                                *(undefined4 *)((int)__this->klass + 0x108));
    bVar1 = AnimationPlayed(__this,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x40),
                            percent,(void *)0x3f800000);
    if (bVar1) {
      __this->winSpecialFinish = true;
    }
    goto LAB_0031ae84;
  }
  pWVar7 = __this->weapon;
  if (pWVar7 == (Weapon *)0x0) {
    func_0x00bbf674(__this->winSpecialFinish,method);
  }
  iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                    (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
  if (iVar3 == 0xb) {
LAB_0031ad0c:
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pcVar8 = *(code **)((int)__this->klass + 0x104);
    uVar5 = *(undefined4 *)((int)__this->klass + 0x108);
    uVar4 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x4c);
  }
  else {
    pWVar7 = __this->weapon;
    if (pWVar7 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pWVar7->klass + 0xe4))
                      (pWVar7,*(undefined4 *)((int)pWVar7->klass + 0xe8));
    if (iVar3 == 0x15) goto LAB_0031ad0c;
    if (__this->isSpecialWinIdle == false) {
      if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pcVar8 = *(code **)((int)__this->klass + 0x10c);
      uVar5 = *(undefined4 *)((int)__this->klass + 0x110);
      uVar4 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x44);
    }
    else {
      if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pcVar8 = *(code **)((int)__this->klass + 0x104);
      uVar5 = *(undefined4 *)((int)__this->klass + 0x108);
      uVar4 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x48);
    }
  }
  (*pcVar8)(__this,uVar4,2,uVar5);
LAB_0031ae84:
  pTVar6 = __this->winAnimationTimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  if (pTVar6->start == false) {
    bVar1 = false;
  }
  else {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar9 = pTVar6->info;
    pTVar2 = pTVar9;
    if (pTVar9 == (TimerInfo *)0x0) {
      func_0x00bbf674();
      pTVar2 = pTVar6->info;
      if (pTVar2 == (TimerInfo *)0x0) {
        iVar3 = func_0x00bbf674();
        iVar3 = *(int *)(iVar3 + 8);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar4 = extraout_r0_00;
        if (iVar3 == 0) {
          uVar4 = func_0x00bbf674();
        }
        *(undefined4 *)(iVar3 + 8) = extraout_r0_00;
        return SUB41(uVar4,0);
      }
    }
    bVar1 = pTVar2->interval < extraout_r0 - pTVar9->lastDoTime;
  }
  return bVar1;
}
