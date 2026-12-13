// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__RemoveRemotePlayer (UserStateUI_o* __this, UserStateUI_RemotePlayerUI_o* remotePlayer, const MethodInfo* method);
// RVA 0x2c13e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::RemoveRemotePlayer
               (UserStateUI *__this,UserStateUI_RemotePlayerUI *remotePlayer,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  void *pvVar5;
  
  if (cRam00e728b2 == '\0') {
    func_0x00b9583c(0x3050);
    cRam00e728b2 = '\x01';
  }
  pvVar5 = __this->mRemotePlayerList;
  iVar1 = _DAT_00e699c4;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
    iVar1 = _DAT_00e699c4;
    func_0x00bbf674();
  }
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x2c);
  pcVar4 = (code *)*puVar3;
  iVar2 = (*pcVar4)(pvVar5,remotePlayer,puVar3,pcVar4,unaff_r4,unaff_r5);
  if (iVar2 != -1) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0xc) + 0x54) + 0x78))(pvVar5,iVar2);
  }
  return;
}
