// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UserStateUI_RemotePlayerUI__get_PercentOfHp (UserStateUI_RemotePlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2c1c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.RemotePlayerUI::get_PercentOfHp(UserStateUI_RemotePlayerUI *__this,void *method)

{
  int iVar1;
  int iVar2;
  RemotePlayer *__this_00;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  
  if (__this-><RemotePlayer>k__BackingField == (RemotePlayer *)0x0) {
    fVar3 = 0.0;
  }
  else {
    iVar1 = Player::get_Hp((Player *)__this-><RemotePlayer>k__BackingField,(void *)0x0);
    __this_00 = __this-><RemotePlayer>k__BackingField;
    if (__this_00 == (RemotePlayer *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = Player::get_MaxHp((Player *)__this_00,(void *)0x0);
    fVar3 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = fVar3 / fVar4;
  }
  return fVar3;
}
