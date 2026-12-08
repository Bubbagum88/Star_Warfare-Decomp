// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// int32_t UserStateUI_SkillUI__get_SkillId (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x232e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.SkillUI::get_SkillId(UserStateUI_SkillUI *__this,void *method)

{
  return __this-><SkillId>k__BackingField;
}



// bool UserStateUI_SkillUI__get_IsUse (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.SkillUI::get_IsUse(UserStateUI_SkillUI *__this,void *method)

{
  return __this-><IsUse>k__BackingField;
}



// float UserStateUI_SkillUI__get_PercentOfUsingTime (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.SkillUI::get_PercentOfUsingTime(UserStateUI_SkillUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// bool UserStateUI_SkillUI__get_IsCoolDown (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.SkillUI::get_IsCoolDown(UserStateUI_SkillUI *__this,void *method)

{
  return __this-><IsCoolDown>k__BackingField;
}



// float UserStateUI_SkillUI__get_PercentOfCoolDownTime (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.SkillUI::get_PercentOfCoolDownTime(UserStateUI_SkillUI *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// bool UserStateUI_SkillUI__get_IsJustCoolDownFinish (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.SkillUI::get_IsJustCoolDownFinish(UserStateUI_SkillUI *__this,void *method)

{
  return __this-><IsJustCoolDownFinish>k__BackingField;
}



// void UserStateUI_SkillUI___ctor (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x239b0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::_ctor(UserStateUI_SkillUI *__this,void *method)

{
  return;
}



// void UserStateUI_SkillUI__set_SkillId (UserStateUI_SkillUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x239b14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_SkillId(UserStateUI_SkillUI *__this,int value,void *method)

{
  __this-><SkillId>k__BackingField = value;
  return;
}



// void UserStateUI_SkillUI__set_IsUse (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_IsUse(UserStateUI_SkillUI *__this,bool value,void *method)

{
  __this-><IsUse>k__BackingField = value;
  return;
}



// void UserStateUI_SkillUI__set_PercentOfUsingTime (UserStateUI_SkillUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239b1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_PercentOfUsingTime
               (UserStateUI_SkillUI *__this,float value,void *method)

{
  __this-><PercentOfUsingTime>k__BackingField = (float)method;
  return;
}



// void UserStateUI_SkillUI__set_IsCoolDown (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_IsCoolDown(UserStateUI_SkillUI *__this,bool value,void *method)

{
  __this-><IsCoolDown>k__BackingField = value;
  return;
}



// void UserStateUI_SkillUI__set_PercentOfCoolDownTime (UserStateUI_SkillUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_PercentOfCoolDownTime
               (UserStateUI_SkillUI *__this,float value,void *method)

{
  __this-><PercentOfCoolDownTime>k__BackingField = (float)method;
  return;
}



// void UserStateUI_SkillUI__set_IsJustCoolDownFinish (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.SkillUI::set_IsJustCoolDownFinish
               (UserStateUI_SkillUI *__this,bool value,void *method)

{
  __this-><IsJustCoolDownFinish>k__BackingField = value;
  return;
}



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



