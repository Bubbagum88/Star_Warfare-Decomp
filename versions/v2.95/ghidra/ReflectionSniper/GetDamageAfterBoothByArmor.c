// ReflectionSniper - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float ReflectionSniper__GetDamageAfterBoothByArmor (ReflectionSniper_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xc96a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ReflectionSniper::GetDamageAfterBoothByArmor
                (ReflectionSniper *__this,PlayerSkill *skill,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float fVar1;
  undefined8 uVar2;
  
  Sniper::GetDamageAfterBoothByArmor((Sniper *)__this,skill,(void *)0x0);
  if (skill == (PlayerSkill *)0x0) {
    fVar1 = (float)func_0x00e899f0();
    return fVar1;
  }
  PlayerSkill::GetSkill(skill,0x11,(void *)0x0);
  uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
  uVar2 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar2,2,0x20);
  return (float)uVar2;
}
