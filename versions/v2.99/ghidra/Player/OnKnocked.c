// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnKnocked (Player_o* __this, float speed, const MethodInfo* method);
// RVA 0x30b844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnKnocked(Player *__this,float speed,void *method)

{
  bool bVar1;
  void *method_00;
  Weapon *pWVar2;
  
  method_00 = method;
  if (cRam00e729f8 == '\0') {
    func_0x00b9583c(0x1f18);
    method_00 = (void *)0x1;
    cRam00e729f8 = '\x01';
  }
  bVar1 = InPlayingState(__this,method_00);
  if (!bVar1) {
    return;
  }
  __this->knockedSpeed = (float)method;
  pWVar2 = __this->weapon;
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar2->klass + 0xdc))(pWVar2,*(undefined4 *)((int)pWVar2->klass + 0xe0));
  pWVar2 = __this->weapon;
  if (pWVar2 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pWVar2->klass + 0x144))(pWVar2,*(undefined4 *)((int)pWVar2->klass + 0x148));
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x0031b934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x14),
             *(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
