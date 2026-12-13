// UserStateUI.RemotePlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
