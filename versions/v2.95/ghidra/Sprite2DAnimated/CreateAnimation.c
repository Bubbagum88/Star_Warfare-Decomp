// Sprite2DAnimated - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Sprite2DAnimated_Animation_o* Sprite2DAnimated__CreateAnimation (Sprite2DAnimated_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0xf37dc

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Sprite2DAnimated_Animation *
Sprite2DAnimated::CreateAnimation(Sprite2DAnimated *__this,UnitUI *ui,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Sprite2DAnimated_Animation *pSVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_03;
  uint fIndex;
  void *in_stack_ffffff90;
  undefined1 auStack_5c [12];
  Frame *pFStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141cdb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x165);
    *(undefined4 *)PTR_DAT_0127d644 = uVar2;
    uVar2 = func_0x00e8e7f8(0x166);
    *(undefined4 *)PTR_DAT_0127d778 = uVar2;
    uVar2 = func_0x00e8e7f8(0x167);
    *(undefined4 *)PTR_DAT_0127d77c = uVar2;
    cRam0141cdb0 = '\x01';
  }
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_34 = 0;
  pvStack_44 = (void *)0x0;
  uStack_24 = 0;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  uStack_28 = uStack_38;
  pSVar3 = (Sprite2DAnimated_Animation *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d644);
  System.Object::_ctor(pSVar3,(void *)0x0);
  if (pSVar3 != (Sprite2DAnimated_Animation *)0x0) {
    pSVar3->Loop = true;
    pSVar3->FrameRate = 0x10;
  }
  if (pSVar3 == (Sprite2DAnimated_Animation *)0x0 || ui == (UnitUI *)0x0) {
LAB_000f7a12:
    iVar4 = func_0x00e899f0();
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
    }
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)(iVar4 + 0x10) != 0) {
        return *(Sprite2DAnimated_Animation **)(*(int *)(iVar4 + 0x10) + 0xc);
      }
    }
    pSVar3 = (Sprite2DAnimated_Animation *)func_0x00e899f0();
    return pSVar3;
  }
  iVar4 = UnitUI::GetFrameCount(ui,0,method_00);
  uVar2 = *(undefined4 *)PTR_DAT_0127d778;
  func_0x00e87108(uVar2);
  pvVar5 = (void *)func_0x00e860a0(uVar2,iVar4);
  pSVar3->Frames = pvVar5;
  iVar4 = UnitUI::GetFrameCount(ui,0,method_01);
  puVar1 = PTR_DAT_0127d77c;
  if (0 < iVar4) {
    iVar4 = 0;
    fIndex = 0;
    do {
      pvVar5 = pSVar3->Frames;
      if (pvVar5 == (void *)0x0) goto LAB_000f7a12;
      if (*(uint *)((int)pvVar5 + 0xc) <= fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
        pvStack_44 = (void *)0x0;
      }
      else {
        _memset(&pvStack_44,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
      }
      *(ulonglong *)((int)pvVar5 + iVar4 + 0x20) = CONCAT44(uStack_30,uStack_34);
      *(ulonglong *)((int)pvVar5 + iVar4 + 0x28) = CONCAT44(uStack_28,uStack_2c);
      *(void **)((int)pvVar5 + iVar4 + 0x10) = pvStack_44;
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x14) = uStack_40;
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x18) = uStack_3c;
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x1c) = uStack_38;
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x30) = uStack_24;
      pvVar5 = pSVar3->Frames;
      if (pvVar5 == (void *)0x0) goto LAB_000f7a12;
      if (*(uint *)((int)pvVar5 + 0xc) <= fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar6 = UnitUI::GetMaterialIndex(ui,0,fIndex,0,in_stack_ffffff90);
      *(int *)((int)pvVar5 + iVar4 + 0x14) = iVar6;
      pvVar5 = pSVar3->Frames;
      if (pvVar5 == (void *)0x0) goto LAB_000f7a12;
      if (*(uint *)((int)pvVar5 + 0xc) <= fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnitUI::GetModuleRect((UnitUI *)(auStack_5c + 8),(int)ui,0,fIndex,(void *)0x0);
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x18) = auStack_5c._8_4_;
      *(Frame **)((int)pvVar5 + iVar4 + 0x1c) = pFStack_50;
      *(void **)((int)pvVar5 + iVar4 + 0x20) = pvStack_4c;
      *(void **)((int)pvVar5 + iVar4 + 0x24) = pvStack_48;
      pvVar5 = pSVar3->Frames;
      if (pvVar5 == (void *)0x0) goto LAB_000f7a12;
      if (*(uint *)((int)pvVar5 + 0xc) <= fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      in_stack_ffffff90 = (void *)0x0;
      UnitUI::GetModuleSize((UnitUI *)auStack_5c,(int)ui,0,fIndex,(void *)0x0);
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x28) = auStack_5c._0_4_;
      *(undefined4 *)((int)pvVar5 + iVar4 + 0x2c) = auStack_5c._4_4_;
      pvVar5 = pSVar3->Frames;
      if (pvVar5 == (void *)0x0) goto LAB_000f7a12;
      method_03 = extraout_r3;
      if (*(uint *)((int)pvVar5 + 0xc) <= fIndex) {
        func_0x00e89b48();
        func_0x00e89944();
        method_03 = extraout_r3_00;
      }
      iVar6 = UnitUI::GetFrameFreq(ui,0,fIndex,method_03);
      *(int *)((int)pvVar5 + iVar4 + 0x30) = iVar6;
      iVar6 = UnitUI::GetFrameCount(ui,0,method_02);
      fIndex = fIndex + 1;
      iVar4 = iVar4 + 0x24;
    } while ((int)fIndex < iVar6);
  }
  return pSVar3;
}
