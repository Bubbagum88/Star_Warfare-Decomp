// Lobby - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Room_o* Lobby__GetRoom (Lobby_o* __this, int16_t roomID, const MethodInfo* method);
// RVA 0x20abbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Room * Lobby::GetRoom(Lobby *__this,short roomID,void *method)

{
  short sVar1;
  int iVar2;
  Room *pRVar3;
  int index;
  void *pvVar4;
  
  if (cRam00e72594 == '\0') {
    func_0x00b9583c(0x19a4);
    cRam00e72594 = '\x01';
  }
  index = 0;
  while( true ) {
    pvVar4 = __this->roomList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68f8c);
    if (iVar2 <= index) {
      return (Room *)0x0;
    }
    pvVar4 = __this->roomList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    pRVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,index,_DAT_00e68f88);
    if (pRVar3 == (Room *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = Room::getRoomID(pRVar3,(void *)0x0);
    if (sVar1 == roomID) break;
    index = index + 1;
  }
  pvVar4 = __this->roomList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  pRVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar4,index,_DAT_00e68f88);
  return pRVar3;
}
