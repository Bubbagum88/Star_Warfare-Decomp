// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedAssaultRifle__DamageBoothByArmor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fd2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::DamageBoothByArmor(AdvancedAssaultRifle *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  undefined8 unaff_d8;
  undefined8 uVar3;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar2 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0xd,(void *)0x0);
      uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar2),uVar3,2,0x20);
      __this->damage = (float)uVar3;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar3,pPVar1,(void *)0x0);
  if (pPVar1 == (PlayerSkill *)0x0) {
    func_0x00e899f0();
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0xd,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar3,2,0x20);
  return;
}
