// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PingPongLauncher__DamageBoothByArmor (PingPongLauncher_o* __this, const MethodInfo* method);
// RVA 0xbfe08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PingPongLauncher::DamageBoothByArmor(PingPongLauncher *__this,void *method)

{
  PlayerSkill *pPVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined8 *puVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_28;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damage);
    pPVar1 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar1 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar1,0x32,(void *)0x0);
      uVar7 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar7 = FloatVectorMult(unaff_d8,uVar7,2,0x20);
      __this->damage = (float)uVar7;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  pPVar1 = (PlayerSkill *)((ulonglong)uVar7 >> 0x20);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar7,pPVar1,(void *)0x0);
  if (pPVar1 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar1,0x32,(void *)0x0);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar7,2,0x20);
    return;
  }
  puVar2 = (undefined8 *)func_0x00e899f0();
  uStack_28 = (undefined4)unaff_d8;
  if (cRam0141ca90 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar3;
    cRam0141ca90 = '\x01';
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uVar9 = FloatVectorMult(CONCAT44(uStack_28,uStack_28),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar9,0,0,3,0x20);
  uVar5 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar3 + 0xac) & 1) != 0) {
    _memset(&uStack_50,0,*(int *)(iVar3 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar5 << 0x20) + (uVar5 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
  *(float *)(puVar2 + 1) = (float)uVar9 / 10.0;
  *puVar2 = CONCAT44((float)uVar8 / 10.0,(float)uVar7 / 10.0);
  return;
}
