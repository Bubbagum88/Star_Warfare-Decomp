// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t CreateRoomUI__ConvertToStageIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x1ca270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::ConvertToStageIndex(CreateRoomUI *__this,byte curId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e2dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141e2dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  if (__this->gameMode != 1) {
    if (__this->gameMode == 2) {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = curId + (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100);
    }
    else {
      iVar3 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      curId = (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 100) + curId +
              (char)*(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x60);
    }
  }
  return curId;
}
