// PingPongLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PingPongLauncher__DamageBoothByArmor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0x2f6100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::DamageBoothByArmor(PingPongLauncher *__this,void *method)

{
  float extraout_r0;
  Player *pPVar1;
  PlayerSkill *__this_00;
  float fVar2;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  pPVar1 = __this->player;
  fVar2 = __this->damage;
  if (pPVar1 == (Player *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = pPVar1->playerSkill;
  if (__this_00 == (PlayerSkill *)0x0) {
    func_0x00bbf674();
  }
  PlayerSkill::GetSkill(__this_00,0x32,(void *)0x0);
  __this->damage = fVar2 * (extraout_r0 + 1.0);
  return;
}
