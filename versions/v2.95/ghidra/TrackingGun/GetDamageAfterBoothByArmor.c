// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float TrackingGun__GetDamageAfterBoothByArmor (TrackingGun_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xdbde4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TrackingGun::GetDamageAfterBoothByArmor(TrackingGun *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  PlayerSkill *pPStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,method);
  if (skill == (PlayerSkill *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_18 = 0xdfe21;
    pPStack_20 = skill;
    iStack_1c = (int)register0x00000054 + -8;
    Weapon::GunOff((Weapon *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    func_0x00e97d5c(&uStack_28,5,(Weapon *)uVar2);
    fVar1 = (float)(*(code *)*puStack_24)(uStack_28);
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x31,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}
