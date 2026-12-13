// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__GetDamageAfterBoothByArmor (Weapon_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xce818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::GetDamageAfterBoothByArmor(Weapon *__this,PlayerSkill *skill,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0xe,__this);
  uVar1 = (*(code *)*puStack_18)(uStack_1c);
  if (skill == (PlayerSkill *)0x0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  PlayerSkill::GetSkill(skill,1,(void *)0x0);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
  uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),uVar3,2,0x20);
  return (float)uVar3;
}
