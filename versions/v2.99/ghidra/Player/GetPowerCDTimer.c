// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Timer_o* Player__GetPowerCDTimer (Player_o* __this, int32_t initiativeSkillIndex, const MethodInfo* method);
// RVA 0x303468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Timer * Player::GetPowerCDTimer(Player *__this,int initiativeSkillIndex,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->powerCDTimer;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)initiativeSkillIndex) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  return *(Timer **)((int)pvVar2 + initiativeSkillIndex * 4 + 0x10);
}
