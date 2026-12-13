// GetHurtState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetHurtState__NextState (GetHurtState_o* __this, Player_o* player, float deltaTime, const MethodInfo* method);
// RVA 0x16276c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetHurtState::NextState(GetHurtState *__this,Player *player,float deltaTime,void *method)

{
  bool bVar1;
  System_String *name;
  undefined4 uVar2;
  
  if (cRam00e6304a == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1343);
    cRam00e6304a = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    deltaTime = (float)func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x10);
  if (player == (Player *)0x0) {
    deltaTime = (float)func_0x00bbf674();
  }
  bVar1 = Player::AnimationPlayed(player,name,deltaTime,(void *)0x3f800000);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = **(undefined4 **)(_DAT_00e65018 + 0x50);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0017286c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)player->klass + 0xdc))(player,uVar2,*(undefined4 *)((int)player->klass + 0xe0));
  return;
}
