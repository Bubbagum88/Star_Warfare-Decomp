// SnowGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float SnowGun__GetDamageAfterBoothByArmor (SnowGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xd24c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SnowGun::GetDamageAfterBoothByArmor(SnowGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar1;
  float fVar2;
  float extraout_s0;
  undefined8 uVar3;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x12,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar3,2,0x20);
    return (float)uVar3;
  }
  fVar2 = (float)func_0x00e899f0();
  if (cRam0141cb8c == '\x01') {
    return fVar2;
  }
  uVar1 = func_0x00e8f1d0(0x169);
  *(undefined4 *)PTR_DAT_0127d064 = uVar1;
  cRam0141cb8c = 1;
  return extraout_s0;
}
