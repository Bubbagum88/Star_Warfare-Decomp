// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t ReadyGameMasterUI__GetPlayerNumInTeam (ReadyGameMasterUI_o* __this, RoomPlayer_array* players, bool blue, const MethodInfo* method);
// RVA 0x1ffd40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ReadyGameMasterUI::GetPlayerNumInTeam
              (ReadyGameMasterUI *__this,void *players,bool blue,void *method)

{
  int extraout_r1;
  int extraout_r2;
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if (players == (void *)0x0) {
    func_0x00e899f0(__this);
    bVar3 = SBORROW4(extraout_r1,3);
    iVar2 = extraout_r1 + -3;
    if (extraout_r1 < 4) {
      bVar3 = SBORROW4(extraout_r2,4);
      iVar2 = extraout_r2 + -4;
    }
    if (iVar2 < 0 == bVar3) {
      return (uint)(3 < extraout_r2 && 3 < extraout_r1);
    }
    return 1;
  }
  iVar2 = 0;
  uVar1 = 0;
  do {
    if ((int)*(uint *)((int)players + 0xc) <= (int)uVar1) {
      return iVar2;
    }
    if (blue) {
      if ((int)uVar1 < 4) {
LAB_00203d70:
        if (*(uint *)((int)players + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)players + uVar1 * 4 + 0x10) != 0) {
          iVar2 = iVar2 + 1;
        }
      }
    }
    else if (3 < (int)uVar1) goto LAB_00203d70;
    uVar1 = uVar1 + 1;
  } while( true );
}
