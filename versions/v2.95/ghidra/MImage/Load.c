// MImage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MImage__Load (MImage_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xffd74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MImage::Load(MImage *__this,System_IO_BinaryReader *br,void *method)

{
  UnityEngine_Rect __this_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  void *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar7;
  float width;
  float height;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  uint uStack_e4;
  System_IO_BinaryReader *pSStack_e0;
  int iStack_dc;
  MImage *pMStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141ced8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259bd8;
  puStack_70 = &UNK_00104067;
  pMStack_d8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar4;
    cRam0141ced8 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_e0 = br;
  func_0x00e97d5c(&uStack_c4,0x12,br);
  uStack_90 = 3;
  iStack_dc = (*(code *)*puStack_c0)(uStack_c4);
  uStack_e4 = *(uint *)PTR_DAT_0127d814;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  pvVar5 = (void *)func_0x00e860a0(uStack_e4,iStack_dc);
  puVar2 = PTR_DAT_0127d7c4;
  pMStack_d8->rect = pvVar5;
  uStack_e4 = *(uint *)puVar2;
  uStack_90 = 6;
  func_0x00e87108();
  uStack_90 = 7;
  pvVar5 = (void *)func_0x00e860a0(uStack_e4,iStack_dc);
  pMStack_d8->sData = pvVar5;
  if (0 < iStack_dc) {
    uVar4 = 0;
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iStack_ec = 0x10;
    uStack_e4 = 0;
    pvStack_e8 = pvVar5;
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d5c(&uStack_bc,0x12,pSStack_e0);
      uStack_90 = 10;
      uVar6 = (*(code *)*puStack_b8)(uStack_bc);
      pvVar5 = pvStack_e8;
      if (pvStack_e8 == (void *)0x0) {
        uStack_90 = 0xb;
        func_0x00e899f0();
        pvVar5 = extraout_r2;
        uVar6 = extraout_r3;
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uStack_e4) {
        uStack_90 = 0xc;
        uStack_f0 = uVar6;
        func_0x00e89b48();
        uStack_90 = 0xd;
        func_0x00e89944();
        pvVar5 = pvStack_e8;
        uVar6 = uStack_f0;
      }
      *(short *)((int)pvVar5 + uStack_e4 * 2 + 0x10) = (short)uVar6;
      uVar11 = CONCAT44(uStack_e4,pMStack_d8->rect);
      if (pMStack_d8->rect == (void *)0x0) {
        uStack_90 = 0xe;
        uVar11 = func_0x00e899f0();
      }
      pvStack_e8 = (void *)uVar11;
      if (*(uint *)((int)pvStack_e8 + 0xc) <= (uint)((ulonglong)uVar11 >> 0x20)) {
        uStack_90 = 0xf;
        func_0x00e89b48();
        uStack_90 = 0x10;
        func_0x00e89944();
      }
      uStack_90 = 0x11;
      func_0x00e97d5c(&uStack_b4,0x12,pSStack_e0);
      uStack_90 = 0x12;
      uStack_f0 = (*(code *)*puStack_b0)(uStack_b4);
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_ac,0x12,pSStack_e0);
      uStack_90 = 0x14;
      uStack_f4 = (*(code *)*puStack_a8)(uStack_ac);
      uStack_90 = 0x15;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_e0);
      uStack_90 = 0x16;
      uStack_f8 = (*(code *)*puStack_a0)(uStack_a4);
      uStack_90 = 0x17;
      func_0x00e97d5c(&uStack_9c,0x12,pSStack_e0);
      uStack_90 = 0x18;
      uVar6 = (*(code *)*puStack_98)(uStack_9c);
      uVar1 = FixedToFP(CONCAT44(uStack_f4,uStack_f4),0,0,0,0x20);
      FixedToFP(CONCAT44(uStack_f0,uStack_f0),0,0,0,0x20);
      uStack_90 = 0x19;
      uVar7 = FixedToFP(CONCAT44(uStack_f8,uStack_f8),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
      uStack_110 = (undefined4)uVar11;
      uStack_10c = 0;
      __this_00.m_Width = (float)(int)uVar1;
      __this_00.m_XMin = (float)(int)uVar11;
      __this_00.m_YMin = (float)(int)((ulonglong)uVar11 >> 0x20);
      __this_00.m_Height = (float)((ulonglong)uVar1 >> 0x20);
      uStack_d4 = uVar4;
      uStack_d0 = uVar8;
      uStack_cc = uVar9;
      uStack_c8 = uVar10;
      UnityEngine.Rect::_ctor
                (__this_00,(float)uVar7,(float)((ulonglong)uVar7 >> 0x20),width,height,&uStack_d4);
      *(undefined8 *)((int)pvStack_e8 + iStack_ec) = CONCAT44(uStack_d0,uStack_d4);
      ((undefined8 *)((int)pvStack_e8 + iStack_ec))[1] = CONCAT44(uStack_c8,uStack_cc);
      if (iStack_dc <= (int)(uStack_e4 + 1)) break;
      iStack_ec = iStack_ec + 0x10;
      pvStack_e8 = pMStack_d8->sData;
      uStack_e4 = uStack_e4 + 1;
    }
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
