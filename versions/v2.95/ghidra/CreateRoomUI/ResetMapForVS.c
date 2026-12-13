// CreateRoomUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CreateRoomUI__ResetMapForVS (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x1ca0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMapForVS(CreateRoomUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UISliderNetStage *pUVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *extraout_r2;
  void *pvVar10;
  void *extraout_r3;
  void *extraout_r3_00;
  int iVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e2d0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    cRam0141e2d0 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  puVar1 = PTR_DAT_0127cb44;
  pUVar6 = __this->swapStage;
  if (pUVar6 != (UISliderNetStage *)0x0) {
    iVar11 = 0;
    do {
      if (pUVar6->m_StageIcons == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar11) {
        return;
      }
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      iVar7 = ___modsi3(iVar11,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c));
      pUVar6 = __this->swapStage;
      pvVar10 = extraout_r2;
      if (pUVar6 != (UISliderNetStage *)0x0) {
        pvVar10 = pUVar6->m_StageIcons;
      }
      if (pUVar6 == (UISliderNetStage *)0x0 || pvVar10 == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
      if (__this->gameMode == 9) {
        iVar9 = *(int *)puVar2;
        pvVar10 = extraout_r3;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
          pvVar10 = extraout_r3_00;
        }
        bVar3 = IsUnlockMapForVS(*(CreateRoomUI **)(iVar9 + 0x50),iVar7,
                                 (*(CreateRoomUI **)(iVar9 + 0x50))->rankLowerMaskImg,pvVar10);
        if (!bVar3) {
          if (iVar8 != 0) {
            uVar4 = 1;
            goto LAB_001ce1c2;
          }
          break;
        }
      }
      else {
        if (iVar8 == 0) break;
        uVar4 = 0;
LAB_001ce1c2:
        *(undefined1 *)(iVar8 + 0x40) = uVar4;
      }
      pUVar6 = __this->swapStage;
      iVar11 = iVar11 + 1;
    } while (pUVar6 != (UISliderNetStage *)0x0);
  }
  func_0x00e899f0();
  return;
}
