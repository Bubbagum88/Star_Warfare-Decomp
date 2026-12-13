// Frame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Frame__Load (Frame_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xff4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Frame::Load(Frame *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  void *extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint extraout_r2_05;
  uint extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_110 [8];
  undefined4 uStack_108;
  int iStack_104;
  int *piStack_100;
  undefined8 uStack_fc;
  int *piStack_f4;
  undefined4 *puStack_f0;
  void *pvStack_ec;
  System_IO_BinaryReader *pSStack_e8;
  uint uStack_e4;
  int iStack_e0;
  Frame *pFStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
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
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ced4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259b34;
  puStack_70 = &UNK_00103b43;
  pFStack_dc = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x176);
    *(undefined4 *)PTR_DAT_0127d8e4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar3;
    cRam0141ced4 = '\x01';
  }
  uStack_d4 = 0;
  uStack_d8 = 0;
  if (br == (System_IO_BinaryReader *)0x0) {
    uStack_90 = 1;
    func_0x00e899f0();
  }
  uStack_90 = 2;
  pSStack_e8 = br;
  func_0x00e97d5c(&uStack_cc,0x12,br);
  uStack_90 = 3;
  iStack_e0 = (*(code *)*puStack_c8)(uStack_cc);
  uStack_e4 = *(uint *)PTR_DAT_0127d7c0;
  uStack_90 = 4;
  func_0x00e87108();
  uStack_90 = 5;
  pvVar4 = (void *)func_0x00e860a0(uStack_e4,iStack_e0);
  puVar1 = PTR_DAT_0127d8e4;
  pFStack_dc->sData = pvVar4;
  uStack_e4 = *(uint *)puVar1;
  uStack_90 = 6;
  func_0x00e87108();
  uStack_90 = 7;
  pvVar4 = (void *)func_0x00e860a0(uStack_e4,iStack_e0);
  puVar1 = PTR_DAT_0127cd18;
  piStack_f4 = (int *)PTR_DAT_0127cd18;
  pFStack_dc->pos = pvVar4;
  uStack_e4 = *(uint *)puVar1;
  uStack_90 = 8;
  func_0x00e87108();
  uStack_90 = 9;
  pvVar4 = (void *)func_0x00e860a0(uStack_e4,iStack_e0);
  pFStack_dc->size = pvVar4;
  uVar3 = extraout_s0;
  if (0 < iStack_e0) {
    puStack_f0 = (undefined4 *)PTR_DAT_0127d7c4;
    piStack_100 = (int *)PTR_DAT_0127c894;
    uVar9 = 0;
    do {
      uStack_90 = 0xb;
      uStack_e4 = uVar9;
      func_0x00e97d5c(&uStack_c4,0x12,pSStack_e8);
      uStack_90 = 0xc;
      pvStack_ec = (void *)(*(code *)*puStack_c0)(uStack_c4);
      piVar5 = pFStack_dc->sData;
      if (piVar5 == (int *)0x0) {
        uStack_90 = 0xd;
        piVar5 = (int *)func_0x00e899f0();
      }
      uStack_fc._4_4_ = piVar5;
      if ((uint)piVar5[3] <= uStack_e4) {
        uStack_90 = 0xe;
        func_0x00e89b48();
        uStack_90 = 0xf;
        func_0x00e89944();
      }
      uStack_fc._0_4_ = (void *)*puStack_f0;
      uStack_90 = 0x10;
      func_0x00e87108((void *)uStack_fc);
      uStack_90 = 0x11;
      puVar6 = (undefined4 *)func_0x00e860a0((void *)uStack_fc,pvStack_ec);
      if (puVar6 != (undefined4 *)0x0) {
        uStack_90 = 0x12;
        iVar7 = func_0x00e87760(*(undefined4 *)(*uStack_fc._4_4_ + 0x18),*puVar6);
        if (iVar7 == 0) {
          uStack_90 = 0x13;
          func_0x00e89c8c();
          uStack_90 = 0x14;
          func_0x000eea40();
        }
      }
      uStack_fc._0_4_ = (void *)*puStack_f0;
      uStack_90 = 0x15;
      func_0x00e87108((void *)uStack_fc);
      uStack_90 = 0x16;
      iVar7 = func_0x00e860a0((void *)uStack_fc,pvStack_ec);
      uStack_fc._4_4_[uStack_e4 + 4] = iVar7;
      piVar5 = pFStack_dc->pos;
      uVar9 = uStack_e4;
      if (piVar5 == (int *)0x0) {
        uStack_90 = 0x17;
        piVar5 = (int *)func_0x00e899f0();
        uVar9 = extraout_r2_01;
      }
      uStack_fc._4_4_ = piVar5;
      if ((uint)piVar5[3] <= uVar9) {
        uStack_90 = 0x18;
        func_0x00e89b48();
        uStack_90 = 0x19;
        func_0x00e89944();
      }
      uStack_fc._0_4_ = (void *)*piStack_f4;
      uStack_90 = 0x1a;
      func_0x00e87108((void *)uStack_fc);
      uStack_90 = 0x1b;
      puVar6 = (undefined4 *)func_0x00e860a0((void *)uStack_fc,pvStack_ec);
      if (puVar6 != (undefined4 *)0x0) {
        uStack_90 = 0x1c;
        iVar7 = func_0x00e87760(*(undefined4 *)(*uStack_fc._4_4_ + 0x18),*puVar6);
        if (iVar7 == 0) {
          uStack_90 = 0x1d;
          func_0x00e89c8c();
          uStack_90 = 0x1e;
          func_0x000eea40();
        }
      }
      uStack_fc._0_4_ = (void *)*piStack_f4;
      uStack_90 = 0x1f;
      func_0x00e87108((void *)uStack_fc);
      uStack_90 = 0x20;
      iVar7 = func_0x00e860a0((void *)uStack_fc,pvStack_ec);
      uStack_fc._4_4_[uStack_e4 + 4] = iVar7;
      uVar9 = uStack_e4;
      if (0 < (int)pvStack_ec) {
        uVar8 = 0;
        iStack_104 = 0x10;
        do {
          pvVar4 = pFStack_dc->sData;
          if (pvVar4 == (void *)0x0) {
            uStack_90 = 0x38;
            func_0x00e899f0();
            uVar9 = extraout_r2_05;
            break;
          }
          uStack_fc._0_4_ = pvVar4;
          uStack_fc._4_4_ = (int *)uVar8;
          if (*(uint *)((int)pvVar4 + 0xc) <= uStack_e4) {
            uStack_90 = 0x21;
            func_0x00e89b48();
            uStack_90 = 0x22;
            func_0x00e89944();
          }
          uStack_90 = 0x23;
          func_0x00e97d5c(&uStack_bc,0x12,pSStack_e8);
          uStack_90 = 0x24;
          uStack_108 = (*(code *)*puStack_b8)(uStack_bc);
          pvVar4 = (void *)((int)(void *)uStack_fc + 0x10);
          iVar7 = *(int *)((int)pvVar4 + uStack_e4 * 4);
          uVar9 = uStack_e4;
          if (iVar7 == 0) {
            uStack_90 = 0x25;
            iVar7 = func_0x00e899f0();
            uVar9 = extraout_r2_02;
          }
          if (*(uint *)(iVar7 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x26;
            uStack_fc._0_4_ = pvVar4;
            func_0x00e89b48();
            uStack_90 = 0x27;
            func_0x00e89944();
            iVar7 = *(int *)((int)(void *)uStack_fc + uStack_e4 * 4);
            uVar9 = uStack_e4;
          }
          *(short *)(iVar7 + (int)uStack_fc._4_4_ * 2 + 0x10) = (short)uStack_108;
          uVar10 = CONCAT44(uStack_fc._4_4_,pFStack_dc->pos);
          if (pFStack_dc->pos == (void *)0x0) {
            uStack_90 = 0x28;
            uVar10 = func_0x00e899f0();
            uVar9 = extraout_r2_03;
          }
          if (*(uint *)((int)uVar10 + 0xc) <= uVar9) {
            uStack_90 = 0x29;
            uStack_fc = uVar10;
            func_0x00e89b48();
            uStack_90 = 0x2a;
            func_0x00e89944();
            uVar10 = uStack_fc;
          }
          uStack_fc._4_4_ = (int *)((ulonglong)uVar10 >> 0x20);
          uStack_fc._0_4_ = (void *)uVar10;
          iVar7 = *(int *)((int)(void *)uStack_fc + 0x10 + uStack_e4 * 4);
          uVar11 = CONCAT44((int)(void *)uStack_fc + 0x10,iVar7);
          if (iVar7 == 0) {
            uStack_90 = 0x2b;
            uStack_fc = uVar10;
            uVar11 = func_0x00e899f0();
          }
          uStack_fc._0_4_ = (void *)((ulonglong)uVar11 >> 0x20);
          if (*(int **)((int)uVar11 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x2c;
            func_0x00e89b48();
            uStack_90 = 0x2d;
            func_0x00e89944();
          }
          uStack_90 = 0x2e;
          func_0x00e97d5c(&uStack_b4,0x12,pSStack_e8);
          uStack_90 = 0x2f;
          uVar3 = (*(code *)*puStack_b0)(uStack_b4);
          uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          *(int *)(iStack_104 + *(int *)((int)(void *)uStack_fc + uStack_e4 * 4)) = (int)uVar10;
          pvVar4 = pFStack_dc->pos;
          uVar9 = uStack_e4;
          if (pvVar4 == (void *)0x0) {
            uStack_90 = 0x30;
            pvVar4 = (void *)func_0x00e899f0();
            uVar9 = extraout_r2_04;
          }
          uStack_fc._0_4_ = pvVar4;
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
            uStack_90 = 0x31;
            func_0x00e89b48();
            uStack_90 = 0x32;
            func_0x00e89944();
          }
          iVar7 = *(int *)((int)(void *)uStack_fc + 0x10 + uStack_e4 * 4);
          uVar10 = CONCAT44((int)(void *)uStack_fc + 0x10,iVar7);
          if (iVar7 == 0) {
            uStack_90 = 0x33;
            uVar10 = func_0x00e899f0();
          }
          uStack_fc._0_4_ = (void *)((ulonglong)uVar10 >> 0x20);
          if (*(int **)((int)uVar10 + 0xc) <= uStack_fc._4_4_) {
            uStack_90 = 0x34;
            func_0x00e89b48();
            uStack_90 = 0x35;
            func_0x00e89944();
          }
          uStack_90 = 0x36;
          func_0x00e97d5c(&uStack_ac,0x12,pSStack_e8);
          uStack_90 = 0x37;
          uVar3 = (*(code *)*puStack_a8)(uStack_ac);
          uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          iVar7 = *(int *)((int)(void *)uStack_fc + uStack_e4 * 4) + iStack_104;
          iStack_104 = iStack_104 + 8;
          *(int *)(iVar7 + 4) = (int)uVar10;
          uVar8 = (int)uStack_fc._4_4_ + 1;
          uVar9 = uStack_e4;
        } while ((int)uVar8 < (int)pvStack_ec);
      }
      pvVar4 = pFStack_dc->size;
      if (pvVar4 == (void *)0x0) {
        uStack_90 = 0x39;
        func_0x00e899f0();
        pvVar4 = extraout_r1;
        uVar9 = extraout_r2;
      }
      pvStack_ec = pvVar4;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uStack_90 = 0x3a;
        func_0x00e89b48();
        uStack_90 = 0x3b;
        func_0x00e89944();
      }
      if ((*(byte *)(*piStack_100 + 0xac) & 1) == 0) {
        uStack_d8 = 0;
      }
      else {
        _memset(&uStack_d8,0,*(int *)(*piStack_100 + 0x78) + -8);
      }
      *(undefined4 *)((int)pvStack_ec + uStack_e4 * 8 + 0x10) = uStack_d8;
      *(undefined4 *)((int)pvStack_ec + uStack_e4 * 8 + 0x14) = uStack_d4;
      pvVar4 = pFStack_dc->size;
      uVar9 = uStack_e4;
      if (pvVar4 == (void *)0x0) {
        uStack_90 = 0x3c;
        pvVar4 = (void *)func_0x00e899f0();
        uVar9 = extraout_r3;
      }
      pvStack_ec = pvVar4;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uStack_90 = 0x3d;
        func_0x00e89b48();
        uStack_90 = 0x3e;
        func_0x00e89944();
      }
      uStack_90 = 0x3f;
      func_0x00e97d5c(&uStack_a4,0x12,pSStack_e8);
      uStack_90 = 0x40;
      uVar3 = (*(code *)*puStack_a0)(uStack_a4);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar8 = uStack_e4 * 8;
      uVar3 = (undefined4)uVar10;
      *(undefined4 *)((int)pvStack_ec + uVar8 + 0x10) = uVar3;
      pvVar4 = pFStack_dc->size;
      uVar9 = uStack_e4;
      if (pvVar4 == (void *)0x0) {
        uStack_90 = 0x41;
        pvVar4 = (void *)func_0x00e899f0();
        uVar9 = extraout_r1_00;
        uVar8 = extraout_r2_00;
        uVar3 = extraout_s0_00;
      }
      uStack_fc._4_4_ = pvVar4;
      pvStack_ec = (void *)uVar8;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
        uStack_90 = 0x42;
        func_0x00e89b48();
        uStack_90 = 0x43;
        uVar3 = func_0x00e89944();
      }
      uStack_90 = 0x44;
      func_0x00e97d5c(uVar3,&uStack_9c,0x12,pSStack_e8);
      uStack_90 = 0x45;
      uVar3 = (*(code *)*puStack_98)(uStack_9c);
      uVar10 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar9 = uStack_e4 + 1;
      uVar3 = (undefined4)uVar10;
      *(undefined4 *)((int)uStack_fc._4_4_ + ((uint)pvStack_ec | 4) + 0x10) = uVar3;
    } while ((int)uVar9 < iStack_e0);
  }
  __Unwind_SjLj_Unregister(uVar3,auStack_94);
  return;
}
