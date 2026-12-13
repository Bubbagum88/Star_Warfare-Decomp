// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool CreateRoomUI__IsUnlockMapForVS (CreateRoomUI_o* __this, int32_t mapId, System_Byte_array* maps, const MethodInfo* method);
// RVA 0x1ca074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRoomUI::IsUnlockMapForVS(CreateRoomUI *__this,int mapId,void *maps,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int mapId_00;
  int iVar8;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  uint uVar9;
  int iVar10;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  
  if (maps != (void *)0x0) {
    uVar9 = 0;
    while( true ) {
      if ((int)*(uint *)((int)maps + 0xc) <= (int)uVar9) {
        return false;
      }
      if (*(uint *)((int)maps + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((uint)*(byte *)((int)maps + uVar9 + 0x10) == mapId) break;
      uVar9 = uVar9 + 1;
    }
    return true;
  }
  iVar5 = func_0x00e899f0(__this);
  iStack_38 = mapId;
  if (cRam0141e2d0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141e2d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  puVar1 = PTR_DAT_0127cb44;
  iVar7 = *(int *)(iVar5 + 0x90);
  if (iVar7 != 0) {
    iVar10 = 0;
    do {
      if (*(int *)(iVar7 + 0x3c) == 0) break;
      func_0x00e97d5c(&uStack_40,0x14);
      iVar7 = (*(code *)*puStack_3c)(uStack_40);
      if (iVar7 <= iVar10) goto LAB_001ce1d4;
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      mapId_00 = ___modsi3(iVar10,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c));
      iVar8 = *(int *)(iVar5 + 0x90);
      iVar7 = extraout_r2;
      if (iVar8 != 0) {
        iVar7 = *(int *)(iVar8 + 0x3c);
      }
      if (iVar8 == 0 || iVar7 == 0) break;
      func_0x00e97d5c(&uStack_40,0x1f);
      iVar7 = (*(code *)*puStack_3c)(uStack_40,iVar10);
      if (*(int *)(iVar5 + 0xd0) == 9) {
        iVar8 = *(int *)puVar2;
        method_00 = extraout_r3;
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar8 = *(int *)puVar2;
          method_00 = extraout_r3_00;
        }
        bVar3 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar8 + 0x50),mapId_00,
                                 (*(CreateRoomUI **)(iVar8 + 0x50))->rankLowerMaskImg,method_00);
        if (!bVar3) {
          if (iVar7 != 0) {
            uVar4 = 1;
            goto LAB_001ce1c2;
          }
          break;
        }
      }
      else {
        if (iVar7 == 0) break;
        uVar4 = 0;
LAB_001ce1c2:
        *(undefined1 *)(iVar7 + 0x40) = uVar4;
      }
      iVar7 = *(int *)(iVar5 + 0x90);
      iVar10 = iVar10 + 1;
    } while (iVar7 != 0);
  }
  iVar7 = func_0x00e899f0();
LAB_001ce1d4:
  return SUB41(iVar7,0);
}
