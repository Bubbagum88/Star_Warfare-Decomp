// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetMapForVS (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x272464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMapForVS(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int mapId;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int index;
  UISliderNetStage *pUVar4;
  void *pvVar5;
  
  if (cRam00e72744 == '\0') {
    func_0x00b9583c(0xab5);
    cRam00e72744 = '\x01';
  }
  index = 0;
  do {
    pUVar4 = __this->swapStage;
    if (pUVar4 == (UISliderNetStage *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pUVar4->m_StageIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e68a80);
    if (iVar3 <= index) {
      return;
    }
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    func_0x00112ae4(index,*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x5c));
    pUVar4 = __this->swapStage;
    if (pUVar4 == (UISliderNetStage *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pUVar4->m_StageIcons;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index,_DAT_00e68a7c);
    if (__this->gameMode == 9) {
      method_00 = extraout_r3;
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
        method_00 = extraout_r3_00;
      }
      bVar1 = IsUnlockMapForVS(*(CreateRoomUI **)(_DAT_00e64fdc + 0x50),mapId,
                               (*(CreateRoomUI **)(_DAT_00e64fdc + 0x50))->rankLowerMaskImg,
                               method_00);
      if (!bVar1) {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        uVar2 = 1;
        goto LAB_00282604;
      }
    }
    else {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar2 = 0;
LAB_00282604:
      *(undefined1 *)((int)pvVar5 + 0x40) = uVar2;
    }
    index = index + 1;
  } while( true );
}
