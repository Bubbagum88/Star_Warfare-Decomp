// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI___ctor (MainMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x279474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::_ctor(MainMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam00e72765 == '\0') {
    func_0x00b9583c(0x19f6);
    cRam00e72765 = '\x01';
  }
  __this->show = true;
  uVar3 = _DAT_00e6372c;
  func_0x00b89484(_DAT_00e6372c);
  piVar1 = (int *)func_0x00bd28a4(uVar3,0x3e);
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((_DAT_00e6bc68 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6bc68,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6bc68;
  if (piVar1[3] == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[4] = iVar2;
  if ((_DAT_00e6bc6c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6bc6c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6bc6c;
  if ((uint)piVar1[3] < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[5] = iVar2;
  if ((_DAT_00e6c810 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c810,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c810;
  if ((uint)piVar1[3] < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[6] = iVar2;
  if ((_DAT_00e6c814 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c814,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c814;
  if ((uint)piVar1[3] < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[7] = iVar2;
  if ((_DAT_00e6c818 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c818,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c818;
  if ((uint)piVar1[3] < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[8] = iVar2;
  if ((_DAT_00e6c81c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c81c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c81c;
  if ((uint)piVar1[3] < 6) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[9] = iVar2;
  if ((_DAT_00e6c820 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c820,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c820;
  if ((uint)piVar1[3] < 7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[10] = iVar2;
  if ((_DAT_00e6c824 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c824,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c824;
  if ((uint)piVar1[3] < 8) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0xb] = iVar2;
  if ((_DAT_00e6c828 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c828,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c828;
  if ((uint)piVar1[3] < 9) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0xc] = iVar2;
  if ((_DAT_00e6c82c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c82c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c82c;
  if ((uint)piVar1[3] < 10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0xd] = iVar2;
  if ((_DAT_00e71648 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71648,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71648;
  if ((uint)piVar1[3] < 0xb) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0xe] = iVar2;
  if ((_DAT_00e6c86c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c86c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c86c;
  if ((uint)piVar1[3] < 0xc) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0xf] = iVar2;
  if ((_DAT_00e6c19c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c19c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c19c;
  if ((uint)piVar1[3] < 0xd) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x10] = iVar2;
  if ((_DAT_00e6c478 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c478,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c478;
  if ((uint)piVar1[3] < 0xe) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x11] = iVar2;
  if ((_DAT_00e6c52c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c52c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c52c;
  if ((uint)piVar1[3] < 0xf) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x12] = iVar2;
  if ((_DAT_00e710f0 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e710f0,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e710f0;
  if ((uint)piVar1[3] < 0x10) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x13] = iVar2;
  if ((_DAT_00e7164c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e7164c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e7164c;
  if ((uint)piVar1[3] < 0x11) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x14] = iVar2;
  if ((_DAT_00e71650 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71650,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71650;
  if ((uint)piVar1[3] < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x15] = iVar2;
  if ((_DAT_00e6c2b4 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c2b4,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c2b4;
  if ((uint)piVar1[3] < 0x13) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x16] = iVar2;
  if ((_DAT_00e71654 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71654,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71654;
  if ((uint)piVar1[3] < 0x14) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x17] = iVar2;
  if ((_DAT_00e6e4c8 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e4c8,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e4c8;
  if ((uint)piVar1[3] < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x18] = iVar2;
  if ((_DAT_00e71658 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71658,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71658;
  if ((uint)piVar1[3] < 0x16) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x19] = iVar2;
  if ((_DAT_00e7165c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e7165c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e7165c;
  if ((uint)piVar1[3] < 0x17) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1a] = iVar2;
  if ((_DAT_00e6c874 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c874,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c874;
  if ((uint)piVar1[3] < 0x18) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1b] = iVar2;
  if ((_DAT_00e71660 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71660,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71660;
  if ((uint)piVar1[3] < 0x19) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1c] = iVar2;
  if ((_DAT_00e6c870 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c870,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c870;
  if ((uint)piVar1[3] < 0x1a) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1d] = iVar2;
  if ((_DAT_00e71664 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71664,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71664;
  if ((uint)piVar1[3] < 0x1b) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1e] = iVar2;
  if ((_DAT_00e6e25c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e25c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e25c;
  if ((uint)piVar1[3] < 0x1c) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x1f] = iVar2;
  if ((_DAT_00e6c188 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c188,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c188;
  if ((uint)piVar1[3] < 0x1d) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x20] = iVar2;
  if ((_DAT_00e710ec != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e710ec,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e710ec;
  if ((uint)piVar1[3] < 0x1e) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x21] = iVar2;
  if ((_DAT_00e71668 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71668,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71668;
  if ((uint)piVar1[3] < 0x1f) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x22] = iVar2;
  if ((_DAT_00e6e4cc != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e4cc,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e4cc;
  if ((uint)piVar1[3] < 0x20) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x23] = iVar2;
  if ((_DAT_00e7166c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e7166c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e7166c;
  if ((uint)piVar1[3] < 0x21) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x24] = iVar2;
  if ((_DAT_00e71670 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71670,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71670;
  if ((uint)piVar1[3] < 0x22) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x25] = iVar2;
  if ((_DAT_00e71674 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71674,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71674;
  if ((uint)piVar1[3] < 0x23) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x26] = iVar2;
  if ((_DAT_00e71678 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71678,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71678;
  if ((uint)piVar1[3] < 0x24) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x27] = iVar2;
  if ((_DAT_00e6dd34 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6dd34,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6dd34;
  if ((uint)piVar1[3] < 0x25) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x28] = iVar2;
  if ((_DAT_00e6e868 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e868,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e868;
  if ((uint)piVar1[3] < 0x26) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x29] = iVar2;
  if ((_DAT_00e6e870 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e870,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e870;
  if ((uint)piVar1[3] < 0x27) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2a] = iVar2;
  if ((_DAT_00e6d294 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d294,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d294;
  if ((uint)piVar1[3] < 0x28) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2b] = iVar2;
  if ((_DAT_00e7167c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e7167c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e7167c;
  if ((uint)piVar1[3] < 0x29) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2c] = iVar2;
  if ((_DAT_00e6e86c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e86c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e86c;
  if ((uint)piVar1[3] < 0x2a) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2d] = iVar2;
  if ((_DAT_00e6c47c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6c47c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6c47c;
  if ((uint)piVar1[3] < 0x2b) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2e] = iVar2;
  if ((_DAT_00e6d298 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d298,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d298;
  if ((uint)piVar1[3] < 0x2c) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x2f] = iVar2;
  if ((_DAT_00e6e0c4 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e0c4,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e0c4;
  if ((uint)piVar1[3] < 0x2d) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x30] = iVar2;
  if ((_DAT_00e6d740 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d740,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d740;
  if ((uint)piVar1[3] < 0x2e) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x31] = iVar2;
  if ((_DAT_00e71680 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71680,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71680;
  if ((uint)piVar1[3] < 0x2f) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x32] = iVar2;
  if ((_DAT_00e6e8e0 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e8e0,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e8e0;
  if ((uint)piVar1[3] < 0x30) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x33] = iVar2;
  if ((_DAT_00e6d29c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d29c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d29c;
  if ((uint)piVar1[3] < 0x31) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x34] = iVar2;
  if ((_DAT_00e71684 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71684,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71684;
  if ((uint)piVar1[3] < 0x32) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x35] = iVar2;
  if ((_DAT_00e71688 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71688,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71688;
  if ((uint)piVar1[3] < 0x33) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x36] = iVar2;
  if ((_DAT_00e6d738 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d738,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d738;
  if ((uint)piVar1[3] < 0x34) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x37] = iVar2;
  if ((_DAT_00e6d73c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d73c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d73c;
  if ((uint)piVar1[3] < 0x35) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x38] = iVar2;
  if ((_DAT_00e70208 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e70208,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e70208;
  if ((uint)piVar1[3] < 0x36) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x39] = iVar2;
  if ((_DAT_00e6d28c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d28c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d28c;
  if ((uint)piVar1[3] < 0x37) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3a] = iVar2;
  if ((_DAT_00e7168c != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e7168c,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e7168c;
  if ((uint)piVar1[3] < 0x38) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3b] = iVar2;
  if ((_DAT_00e71690 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71690,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71690;
  if ((uint)piVar1[3] < 0x39) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3c] = iVar2;
  if ((_DAT_00e71694 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71694,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71694;
  if ((uint)piVar1[3] < 0x3a) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3d] = iVar2;
  if ((_DAT_00e71698 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e71698,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e71698;
  if ((uint)piVar1[3] < 0x3b) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3e] = iVar2;
  if ((_DAT_00e6d748 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d748,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d748;
  if ((uint)piVar1[3] < 0x3c) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x3f] = iVar2;
  if ((_DAT_00e6d744 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6d744,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6d744;
  if ((uint)piVar1[3] < 0x3d) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x40] = iVar2;
  if ((_DAT_00e6e864 != 0) &&
     (iVar2 = func_0x00bcd4d4(_DAT_00e6e864,*(undefined4 *)(*piVar1 + 0x18)), iVar2 == 0)) {
    uVar3 = func_0x00bc061c();
    func_0x00bbf534(uVar3,0);
  }
  iVar2 = _DAT_00e6e864;
  if ((uint)piVar1[3] < 0x3e) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  piVar1[0x41] = iVar2;
  __this->usernameStringList = piVar1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}
