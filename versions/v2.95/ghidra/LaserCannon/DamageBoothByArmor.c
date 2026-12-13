// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserCannon__DamageBoothByArmor (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7dec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::DamageBoothByArmor(LaserCannon *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 uVar2;
  float fVar3;
  undefined8 unaff_d8;
  undefined8 uVar4;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    fVar3 = __this->damage;
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x12,(void *)0x0);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar3),uVar4,2,0x20);
      __this->damage = (float)uVar4;
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar4 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar4,pPVar1,(void *)0x0);
  if (pPVar1 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar1,0x12,(void *)0x0);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar4,2,0x20);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c9ec == '\x01') {
    return;
  }
  uVar2 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar2;
  cRam0141c9ec = 1;
  return;
}
