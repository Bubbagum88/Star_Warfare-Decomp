// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserStateUI_RemotePlayerUI___ctor (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239b94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.RemotePlayerUI::_ctor(UserStateUI_RemotePlayerUI *__this,void *method)

{
  return;
}



// RemotePlayer_o* UserStateUI_RemotePlayerUI__get_RemotePlayer (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RemotePlayer *
UserStateUI.RemotePlayerUI::get_RemotePlayer(UserStateUI_RemotePlayerUI *__this,void *method)

{
  return __this-><RemotePlayer>k__BackingField;
}



// void UserStateUI_RemotePlayerUI__set_RemotePlayer (UserStateUI_RemotePlayerUI_o* __this, RemotePlayer_o* value, const MethodInfo* method);
// RVA 0x239ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.RemotePlayerUI::set_RemotePlayer
               (UserStateUI_RemotePlayerUI *__this,RemotePlayer *value,void *method)

{
  __this-><RemotePlayer>k__BackingField = value;
  return;
}



// int32_t UserStateUI_RemotePlayerUI__get_TeamName (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239ba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.RemotePlayerUI::get_TeamName(UserStateUI_RemotePlayerUI *__this,void *method)

{
  if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
    return 0;
  }
  return __this-><RemotePlayer>k__BackingField-><Team>k__BackingField;
}



// int32_t UserStateUI_RemotePlayerUI__get_SeatID (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.RemotePlayerUI::get_SeatID(UserStateUI_RemotePlayerUI *__this,void *method)

{
  byte bVar1;
  
  if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
    return 0;
  }
  bVar1 = Player::GetSeatID((Player *)__this-><RemotePlayer>k__BackingField,(void *)0x0);
  return (uint)bVar1;
}



// float UserStateUI_RemotePlayerUI__get_PercentOfHp (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x239bcc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.RemotePlayerUI::get_PercentOfHp(UserStateUI_RemotePlayerUI *__this,void *method)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
    fVar3 = 0.0;
  }
  else {
    iVar1 = Player::get_Hp((Player *)__this-><RemotePlayer>k__BackingField,(void *)0x0);
    if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
      fVar3 = (float)func_0x00e899f0();
      return fVar3;
    }
    iVar2 = Player::get_MaxHp((Player *)__this-><RemotePlayer>k__BackingField,(void *)0x0);
    uVar4 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  return fVar3;
}



