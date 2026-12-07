// UserStateUI.SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// int32_t UserStateUI_SkillUI__get_SkillId (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x232e1c

undefined4 UserStateUI.SkillUI::get_SkillId(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// bool UserStateUI_SkillUI__get_IsUse (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233818

undefined1 UserStateUI.SkillUI::get_IsUse(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// float UserStateUI_SkillUI__get_PercentOfUsingTime (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233820

undefined4 UserStateUI.SkillUI::get_PercentOfUsingTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// bool UserStateUI_SkillUI__get_IsCoolDown (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233824

undefined1 UserStateUI.SkillUI::get_IsCoolDown(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14);
}



// float UserStateUI_SkillUI__get_PercentOfCoolDownTime (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233828

undefined4 UserStateUI.SkillUI::get_PercentOfCoolDownTime(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// bool UserStateUI_SkillUI__get_IsJustCoolDownFinish (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x233830

undefined1 UserStateUI.SkillUI::get_IsJustCoolDownFinish(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



// void UserStateUI_SkillUI___ctor (UserStateUI_SkillUI_o* __this, const MethodInfo* method);
// RVA 0x239b0c

void UserStateUI.SkillUI::_ctor(void)

{
  return;
}



// void UserStateUI_SkillUI__set_SkillId (UserStateUI_SkillUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x239b14

void UserStateUI.SkillUI::set_SkillId(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// void UserStateUI_SkillUI__set_IsUse (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b18

void UserStateUI.SkillUI::set_IsUse(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



// void UserStateUI_SkillUI__set_PercentOfUsingTime (UserStateUI_SkillUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239b1c

void UserStateUI.SkillUI::set_PercentOfUsingTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// void UserStateUI_SkillUI__set_IsCoolDown (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b20

void UserStateUI.SkillUI::set_IsCoolDown(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



// void UserStateUI_SkillUI__set_PercentOfCoolDownTime (UserStateUI_SkillUI_o* __this, float value, const MethodInfo* method);
// RVA 0x239b24

void UserStateUI.SkillUI::set_PercentOfCoolDownTime(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void UserStateUI_SkillUI__set_IsJustCoolDownFinish (UserStateUI_SkillUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x239b28

void UserStateUI.SkillUI::set_IsJustCoolDownFinish(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1c) = param_2;
  return;
}



// UserStateUI_SkillUI_o* UserStateUI_SkillUI__CreateSkill (Il2CppObject* __this, int32_t skillId, const MethodInfo* method);
// RVA 0x239b2c

void UserStateUI.SkillUI::CreateSkill(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ea30 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127f510;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3f9);
    *(undefined4 *)PTR_DAT_0127f510 = uVar1;
    cRam0141ea30 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(undefined1 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined1 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  return;
}



