// Lobby - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Room_o* Lobby__GetRoom (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x18a7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetRoom(Lobby *__this,short roomID,void *method)

{
  int iVar1;
  Room *pRVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->roomList != (void *)0x0) {
    iVar3 = 0;
    do {
      func_0x00e97d5c(&uStack_20,0x14);
      iVar1 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar1 <= iVar3) {
        return (Room *)0x0;
      }
      if (__this->roomList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
      if (iVar1 == 0) break;
      if (*(short *)(iVar1 + 8) == roomID) {
        if (__this->roomList != (void *)0x0) {
          func_0x00e97d5c(&uStack_20,0x1f);
          pRVar2 = (Room *)(*(code *)*puStack_1c)(uStack_20,iVar3);
          return pRVar2;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    } while (__this->roomList != (void *)0x0);
  }
  iVar3 = func_0x00e899f0();
  return (Room *)(int)*(short *)(iVar3 + 8);
}
