// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t ReadyGameMasterUI__GetPlayerNumInTeam (ReadyGameMasterUI_o* __this, RoomPlayer_array* players, bool blue, const MethodInfo* method);
// RVA 0x32b510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ReadyGameMasterUI::GetPlayerNumInTeam
              (ReadyGameMasterUI *__this,void *players,bool blue,void *method)

{
  undefined4 uVar1;
  int iVar2;
  ReadyGameMasterUI *pRVar3;
  
  pRVar3 = (ReadyGameMasterUI *)0x0;
  iVar2 = 0;
  do {
    if (players == (void *)0x0) {
      func_0x00bbf674(__this);
    }
    __this = *(ReadyGameMasterUI **)((int)players + 0xc);
    if ((int)__this <= (int)pRVar3) {
      return iVar2;
    }
    if (blue) {
      if ((int)pRVar3 < 4) {
LAB_0033b568:
        if (__this <= pRVar3) {
          uVar1 = func_0x00bc04b4();
          func_0x00bbf534(uVar1,0);
        }
        __this = *(ReadyGameMasterUI **)((int)players + (int)pRVar3 * 4 + 0x10);
        if (__this != (ReadyGameMasterUI *)0x0) {
          iVar2 = iVar2 + 1;
        }
      }
    }
    else if (3 < (int)pRVar3) goto LAB_0033b568;
    pRVar3 = (ReadyGameMasterUI *)((int)&pRVar3->klass + 1);
  } while( true );
}
