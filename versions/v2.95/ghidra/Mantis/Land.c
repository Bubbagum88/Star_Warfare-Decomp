// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Mantis__Land (Mantis_o* __this, const MethodInfo* method);
// RVA 0x1275b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::Land(Mantis *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  void *method_00;
  float percent;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d25c == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23f);
    *(undefined4 *)PTR_DAT_0127dd04 = uVar3;
    uVar3 = func_0x00e8f1d0(0x23b);
    *(undefined4 *)PTR_DAT_0127dcf4 = uVar3;
    cRam0141d25c = '\x01';
  }
  func_0x00e97d5c(&uStack_18,0x33,__this);
  percent = (float)(*(code *)*puStack_14)(uStack_18,1);
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    percent = (float)func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  bVar2 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar4 + 0x50) + 0xa8),percent,
                     (void *)0x3ecccccd);
  if (bVar2) {
    ppuVar5 = &PTR_DAT_0127dd04;
  }
  else {
    ppuVar5 = &PTR_DAT_0127dcf4;
  }
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,*(System_String **)*ppuVar5,method_00);
  return;
}
