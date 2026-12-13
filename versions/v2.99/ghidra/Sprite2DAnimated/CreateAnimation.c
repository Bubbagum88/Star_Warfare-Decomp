// Sprite2DAnimated - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Sprite2DAnimated_Animation_o* Sprite2DAnimated__CreateAnimation (Sprite2DAnimated_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x10eb24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Sprite2DAnimated_Animation *
Sprite2DAnimated::CreateAnimation(Sprite2DAnimated *__this,UnitUI *ui,void *method)

{
  Sprite2DAnimated_Animation *__this_00;
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint fIndex;
  undefined1 auStack_60 [12];
  Frame *pFStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e62f33 == '\0') {
    func_0x00b9583c(0x26d5);
    cRam00e62f33 = '\x01';
  }
  __this_00 = (Sprite2DAnimated_Animation *)func_0x00bcd2dc(_DAT_00e65b30);
  System.Object::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
    func_0x00bbf674();
    uRam00000010 = 1;
    func_0x00bbf674();
  }
  else {
    __this_00->Loop = true;
  }
  __this_00->FrameRate = 0x10;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetFrameCount(ui,0,(void *)0x0);
  uVar4 = _DAT_00e65b34;
  func_0x00b89484(_DAT_00e65b34);
  pvVar2 = (void *)func_0x00bd28a4(uVar4,iVar1);
  __this_00->Frames = pvVar2;
  fIndex = 0;
  iVar1 = 0x18;
  while( true ) {
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnitUI::GetFrameCount(ui,0,(void *)0x0);
    if (iVar3 <= (int)fIndex) break;
    if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this_00->Frames;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112de0(&pvStack_48,0x24);
    if (*(uint *)((int)pvVar2 + 0xc) <= fIndex) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    puVar5 = (undefined4 *)((int)pvVar2 + iVar1);
    puVar5[-2] = pvStack_48;
    puVar5[-1] = uStack_44;
    *puVar5 = uStack_40;
    puVar5[1] = uStack_3c;
    puVar5[2] = uStack_38;
    puVar5[3] = uStack_34;
    puVar5[4] = uStack_30;
    puVar5[5] = uStack_2c;
    puVar5[6] = uStack_28;
    if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this_00->Frames;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnitUI::GetMaterialIndex(ui,0,fIndex,0,(void *)0x0);
    if (*(uint *)((int)pvVar2 + 0xc) <= fIndex) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(int *)((int)pvVar2 + iVar1 + -4) = iVar3;
    if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this_00->Frames;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModuleRect((UnitUI *)(auStack_60 + 8),(int)ui,0,fIndex,(void *)0x0);
    if (*(uint *)((int)pvVar2 + 0xc) <= fIndex) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    puVar5 = (undefined4 *)((int)pvVar2 + iVar1);
    *puVar5 = auStack_60._8_4_;
    puVar5[1] = pFStack_54;
    puVar5[2] = pvStack_50;
    puVar5[3] = pvStack_4c;
    if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this_00->Frames;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    UnitUI::GetModuleSize((UnitUI *)auStack_60,(int)ui,0,fIndex,(void *)0x0);
    if (*(uint *)((int)pvVar2 + 0xc) <= fIndex) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    *(undefined4 *)((int)pvVar2 + iVar1 + 0x10) = auStack_60._0_4_;
    *(undefined4 *)((int)pvVar2 + iVar1 + 0x14) = auStack_60._4_4_;
    if (__this_00 == (Sprite2DAnimated_Animation *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = __this_00->Frames;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (ui == (UnitUI *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnitUI::GetFrameFreq(ui,0,fIndex,(void *)0x0);
    if (*(uint *)((int)pvVar2 + 0xc) <= fIndex) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    fIndex = fIndex + 1;
    *(int *)((int)pvVar2 + iVar1 + 0x18) = iVar3;
    iVar1 = iVar1 + 0x24;
  }
  return __this_00;
}
