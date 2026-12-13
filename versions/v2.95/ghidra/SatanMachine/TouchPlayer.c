// SatanMachine - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SatanMachine__TouchPlayer (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x12feac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::TouchPlayer(SatanMachine *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  PlayerState *pPVar5;
  Enemy *__this_00;
  int iVar6;
  undefined4 *puVar7;
  EnemyState *pEVar8;
  float knockSpeed;
  undefined8 uVar9;
  
  if (cRam0141d388 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141d388 = '\x01';
  }
  puVar1 = PTR_DAT_0127cac4;
  pEVar8 = __this->state;
  iVar4 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (pEVar8 != *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    if (__this->player == (Player *)0x0) {
LAB_00133f84:
      uVar9 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      __this_00 = (Enemy *)uVar9;
      if (cRam0141d38c == '\x01') {
        iVar6 = *(int *)PTR_DAT_0127cac4;
      }
      else {
        iVar6 = func_0x00e8e7f8(0xe3);
        *(int *)PTR_DAT_0127cac4 = iVar6;
        cRam0141d38c = '\x01';
      }
      pEVar8 = __this_00->state;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)PTR_DAT_0127cac4;
      }
      puVar7 = *(undefined4 **)(iVar6 + 0x50);
      if (pEVar8 != (EnemyState *)*puVar7) {
        pEVar8 = __this_00->state;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          puVar7 = *(undefined4 **)(*(int *)PTR_DAT_0127cac4 + 0x50);
        }
        if (pEVar8 == (EnemyState *)puVar7[5]) {
          return;
        }
        __this_00->beWokeUp = true;
        if (iVar4 == 0) {
          iVar4 = func_0x00e899f0();
          *(undefined1 *)(iVar4 + 0x78) = 1;
          return;
        }
        __this_00->hp = __this_00->hp - *(int *)(iVar4 + 0x14);
        bVar2 = Enemy::get_IsElite(__this_00,(void *)0x0);
        if (bVar2) {
          __this_00->criticalAttacked = false;
          return;
        }
        __this_00->criticalAttacked = *(bool *)(iVar4 + 0x28);
      }
      return;
    }
    pPVar5 = Player::get_State(__this->player,(void *)0x0);
    puVar1 = PTR_DAT_0127cc68;
    iVar4 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (pPVar5 != *(PlayerState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
      if (__this->mPlayerHitTimer == (Timer *)0x0) goto LAB_00133f84;
      bVar2 = Timer::Ready(__this->mPlayerHitTimer,(void *)0x0);
      if (bVar2) {
        if (__this->mPlayerHitTimer == (Timer *)0x0) goto LAB_00133f84;
        Timer::Do(__this->mPlayerHitTimer,(void *)0x0);
        CheckHit(__this,__this->bodyCollider,__this->touchDamage,knockSpeed,
                 (void *)__this->touchKnockSpeed);
      }
    }
  }
  return;
}
