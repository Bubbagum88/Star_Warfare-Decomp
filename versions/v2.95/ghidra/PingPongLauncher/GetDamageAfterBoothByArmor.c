// PingPongLauncher - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float PingPongLauncher__GetDamageAfterBoothByArmor (PingPongLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xbfe54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PingPongLauncher::GetDamageAfterBoothByArmor
                (PingPongLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined8 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  float fVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 unaff_s16;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x32,(void *)0x0);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar7,2,0x20);
    return (float)uVar7;
  }
  puVar1 = (undefined8 *)func_0x00e899f0();
  if (cRam0141ca90 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cd1c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x74);
    *(int *)PTR_DAT_0127cd1c = iVar2;
    cRam0141ca90 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uVar9 = FloatVectorMult(CONCAT44(unaff_s16,unaff_s16),0x4120000041200000,2,0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_r2,extraout_r2),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar9,0,0,3,0x20);
  uVar5 = FPToFixed(uVar8,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  if ((*(byte *)(iVar2 + 0xac) & 1) != 0) {
    _memset(&uStack_3c,0,*(int *)(iVar2 + 0x78) + -8);
  }
  uVar7 = FixedToFP((uVar6 << 0x20) + (uVar6 & 0xffffffff),0,0,0,0x20);
  uVar8 = FixedToFP((uVar5 << 0x20) + (uVar5 & 0xffffffff),0,0,0,0x20);
  uVar9 = FixedToFP((uVar4 << 0x20) + (uVar4 & 0xffffffff),0,0,0,0x20);
  fVar3 = (float)uVar9 / 10.0;
  *(float *)(puVar1 + 1) = fVar3;
  *puVar1 = CONCAT44((float)uVar8 / 10.0,(float)uVar7 / 10.0);
  return fVar3;
}
