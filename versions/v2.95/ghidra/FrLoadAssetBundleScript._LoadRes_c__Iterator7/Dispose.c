// FrLoadAssetBundleScript.<LoadRes>c__Iterator7 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrLoadAssetBundleScript__LoadRes_c__Iterator7__Dispose (FrLoadAssetBundleScript__LoadRes_c__Iterator7_o* __this, const MethodInfo* method);
// RVA 0x14cc0c

/* WARNING: Removing unreachable block (ram,0x00150f0c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript.<LoadRes>c__Iterator7::Dispose(void *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  System_NotSupportedException *__this_00;
  int extraout_r1;
  undefined4 uStack00000188;
  int iStack_110;
  int iStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  void *pvStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d6f8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&iStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a0ec;
  puStack_70 = &UNK_00150e27;
  pvStack_9c = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x24a);
    *(undefined4 *)PTR_DAT_0127de7c = uVar2;
    cRam0141d6f8 = '\x01';
  }
  iVar3 = *(int *)((int)pvStack_9c + 0x94);
  *(undefined4 *)((int)pvStack_9c + 0x94) = 0xffffffff;
  if ((iVar3 == 0) || (1 < iVar3 - 1U)) goto LAB_00150f10;
  if (iVar3 == 2) {
LAB_00150de6:
    uStack_f4 = *(undefined8 *)((int)pvStack_9c + 0x6c);
    uStack_ec = *(undefined8 *)((int)pvStack_9c + 0x74);
    uStack_e4 = *(undefined4 *)((int)pvStack_9c + 0x7c);
    iStack_98 = 0x81;
    uStack_90 = 0xb;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
    if (iVar3 == 0) {
      iStack_98 = 0x81;
      uStack_90 = 0xc;
      func_0x00e899f0();
    }
    iStack_98 = 0x81;
    uStack_90 = 0xd;
    func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_98 = 0x81;
    uStack_90 = 0xe;
    (*(code *)*puStack_a8)(uStack_ac);
LAB_00150e8c:
    iVar3 = 0;
  }
  else {
    if (iVar3 != 1) goto LAB_00150e8c;
    uStack_cc = *(undefined8 *)((int)pvStack_9c + 0x50);
    uStack_c4 = *(undefined8 *)((int)pvStack_9c + 0x58);
    uStack_90 = 1;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de84);
    if (iVar3 == 0) {
      uStack_90 = 2;
      func_0x00e899f0();
    }
    uStack_90 = 3;
    func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 4;
    (*(code *)*puStack_b8)(uStack_bc);
    iStack_110 = 0;
    iStack_10c = 0x66;
    uStack_e0 = *(undefined8 *)((int)pvStack_9c + 0x34);
    uStack_d8 = *(undefined8 *)((int)pvStack_9c + 0x3c);
    uStack_d0 = *(undefined4 *)((int)pvStack_9c + 0x44);
    iStack_98 = 0x66;
    uStack_90 = 6;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de80);
    iStack_98 = iStack_10c;
    if (iVar3 == 0) {
      uStack_90 = 7;
      func_0x00e899f0();
      iStack_98 = extraout_r1;
    }
    uStack_90 = 8;
    func_0x00e97d9c(&uStack_b4,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_98 = iStack_10c;
    uStack_90 = 9;
    (*(code *)*puStack_b0)(uStack_b4);
    iVar3 = iStack_110;
    if ((iStack_10c != 0x66) && (iStack_110 != 0)) {
      iStack_98 = iStack_10c;
      uStack_90 = 10;
      func_0x0014db34(iStack_110);
      goto LAB_00150de6;
    }
  }
  uStack_108 = *(undefined8 *)((int)pvStack_9c + 0xc);
  uStack_100 = *(undefined8 *)((int)pvStack_9c + 0x14);
  uStack_f8 = *(undefined4 *)((int)pvStack_9c + 0x1c);
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de7c);
  if (iVar4 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x0014db34(iVar3);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack00000188 = 0xffffffff;
    if (cRam0141d6fc == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127c7d8;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x89);
      *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
      cRam0141d6fc = '\x01';
    }
    __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar2);
    System.NotSupportedException::_ctor(__this_00,(void *)0x0);
    func_0x0014db34(__this_00);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  uStack_90 = 0xffffffff;
  (*(code *)*puStack_a0)(uStack_a4);
LAB_00150f10:
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
