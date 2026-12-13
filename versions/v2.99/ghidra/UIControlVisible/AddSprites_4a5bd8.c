// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x4a5bd8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,byte moduleBegin,
               byte moduleCount,void *method)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint unaff_r4;
  int unaff_pc;
  undefined4 in_cr8;
  
  ui->klass = __this;
  coprocessor_load(0,in_cr8,unaff_pc + 4);
  piVar3 = (int *)(unaff_r4 & (uint)ui);
  iVar1 = func_0x00bcd4d4(__this,*(undefined4 *)(*piVar3 + 0x18),ui,0xeb1c2564,0xeb1c2564);
  if (iVar1 == 0) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7200c;
  if ((uint)piVar3[3] < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[8] = iVar1;
  if ((_DAT_00e72010 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72010,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72010;
  if ((uint)piVar3[3] < 6) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[9] = iVar1;
  if ((_DAT_00e71f44 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e71f44,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e71f44;
  if ((uint)piVar3[3] < 7) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[10] = iVar1;
  if ((_DAT_00e72014 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72014,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72014;
  if ((uint)piVar3[3] < 8) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xb] = iVar1;
  if ((_DAT_00e72018 != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e72018,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e72018;
  if ((uint)piVar3[3] < 9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xc] = iVar1;
  if ((_DAT_00e7201c != 0) &&
     (iVar1 = func_0x00bcd4d4(_DAT_00e7201c,*(undefined4 *)(*piVar3 + 0x18)), iVar1 == 0)) {
    uVar2 = func_0x00bc061c();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = _DAT_00e7201c;
  if ((uint)piVar3[3] < 10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  piVar3[0xd] = iVar1;
  *(int **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a4) = piVar3;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2a8) = _DAT_00e72020;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x2ac) = _DAT_00e72024;
  return;
}
