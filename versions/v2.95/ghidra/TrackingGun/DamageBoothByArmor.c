// TrackingGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingGun__DamageBoothByArmor (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0xdbd9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGun::DamageBoothByArmor(TrackingGun *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  void *method_00;
  undefined8 unaff_d8;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  PlayerSkill *pPStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  TrackingGun *pTStack_20;
  int *piStack_1c;
  int iStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,method);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x31,(void *)0x0);
      uVar2 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar2 = FloatVectorMult(unaff_d8,uVar2,2,0x20);
      __this->damage = (float)uVar2;
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar2 >> 0x20);
  iStack_18 = 0xdfde5;
  uStack_28 = unaff_d8;
  pTStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar2,pPVar1,method_00);
  if (pPVar1 == (PlayerSkill *)0x0) {
    uVar2 = func_0x00e899f0();
    uStack_2c = 0xdfe21;
    pPStack_34 = pPVar1;
    ppiStack_30 = &piStack_1c;
    Weapon::GunOff((Weapon *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    func_0x00e97d5c(&uStack_3c,5,(Weapon *)uVar2);
    (*(code *)*puStack_38)(uStack_3c);
    return;
  }
  PlayerSkill::GetSkill(pPVar1,0x31,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
  FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar2,2,0x20);
  return;
}
