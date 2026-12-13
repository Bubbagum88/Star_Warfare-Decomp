// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CreateRoomUI__IsUnlockMapForVS (CreateRoomUI_o* __this, int32_t mapId, System_Byte_array* maps, const MethodInfo* method);
// RVA 0x272404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRoomUI::IsUnlockMapForVS(CreateRoomUI *__this,int mapId,void *maps,void *method)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    if (maps == (void *)0x0) {
      func_0x00bbf674(__this);
    }
    __this = (CreateRoomUI *)0x0;
    if ((int)*(uint *)((int)maps + 0xc) <= (int)uVar3) break;
    if (*(uint *)((int)maps + 0xc) <= uVar3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = uVar3 + 0x10;
    uVar3 = uVar3 + 1;
    __this = (CreateRoomUI *)0x1;
  } while ((uint)*(byte *)((int)maps + iVar1) != mapId);
  return SUB41(__this,0);
}
