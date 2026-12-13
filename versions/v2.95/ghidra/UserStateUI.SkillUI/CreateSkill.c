// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UserStateUI_SkillUI_o* UserStateUI_SkillUI__CreateSkill (Il2CppObject* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x239b2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UserStateUI_SkillUI * UserStateUI.SkillUI::CreateSkill(void *__this,int skillId,void *method)

{
  undefined4 uVar1;
  UserStateUI_SkillUI *pUVar2;
  
  if (cRam0141ea30 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f510;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3f9);
    *(undefined4 *)PTR_DAT_0127f510 = uVar1;
    cRam0141ea30 = '\x01';
  }
  pUVar2 = (UserStateUI_SkillUI *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pUVar2,(void *)0x0);
  if (pUVar2 == (UserStateUI_SkillUI *)0x0) {
    pUVar2 = (UserStateUI_SkillUI *)func_0x00e899f0();
    return pUVar2;
  }
  pUVar2-><SkillId>k__BackingField = skillId;
  pUVar2-><IsUse>k__BackingField = false;
  pUVar2-><PercentOfUsingTime>k__BackingField = 0.0;
  pUVar2-><IsCoolDown>k__BackingField = false;
  pUVar2-><PercentOfCoolDownTime>k__BackingField = 0.0;
  pUVar2-><IsJustCoolDownFinish>k__BackingField = false;
  return pUVar2;
}
