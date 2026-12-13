// ShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float ShotGun__GetDamageAfterBoothByArmor (ShotGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce7dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ShotGun::GetDamageAfterBoothByArmor(ShotGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar1;
  undefined4 extraout_r0_01;
  PlayerSkill *__this_00;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0xe,(void *)0x0);
    uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar3 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar3,2,0x20);
    return (float)uVar3;
  }
  uVar3 = func_0x00e899f0();
  __this_00 = (PlayerSkill *)((ulonglong)uVar3 >> 0x20);
  func_0x00e97d5c(&uStack_30,0xe,(int)uVar3);
  uVar1 = (*(code *)*puStack_2c)(uStack_30);
  if (__this_00 == (PlayerSkill *)0x0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  PlayerSkill::GetSkill(__this_00,1,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (float)uVar3;
}
