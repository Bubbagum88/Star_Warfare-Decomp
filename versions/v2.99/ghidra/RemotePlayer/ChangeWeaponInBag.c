// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer__ChangeWeaponInBag (RemotePlayer_o* __this, int32_t bagIndex, const MethodInfo* method);
// RVA 0x3962c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::ChangeWeaponInBag(RemotePlayer *__this,int bagIndex,void *method)

{
  Weapon *pWVar1;
  Weapon *pWVar2;
  code *pcVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  UserState *__this_00;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  __this_00 = __this->userState;
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UserState::GetWeaponInBag(__this_00,bagIndex,(void *)0x0);
  if (pWVar2 == (Weapon *)0x0) {
    return;
  }
  pWVar1 = __this->weapon;
  if (pWVar1 != (Weapon *)0x0) {
    pcVar3 = *(code **)((int)pWVar1->klass + 0x194);
    (*pcVar3)(pWVar1,*(undefined4 *)((int)pWVar1->klass + 0x198),pcVar3,extraout_r3,unaff_r4,
              unaff_r5,unaff_r11,unaff_lr);
  }
  __this->weapon = pWVar2;
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0030f6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pWVar2->klass + 0x16c))(pWVar2,*(undefined4 *)((int)pWVar2->klass + 0x170));
  return;
}
