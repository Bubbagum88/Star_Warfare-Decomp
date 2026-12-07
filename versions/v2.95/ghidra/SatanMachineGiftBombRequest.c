// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineGiftBombRequest___ctor (SatanMachineGiftBombRequest_o* __this, int16_t enemyID, uint8_t enemyState, UnityEngine_Vector3_o pos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1adde4

/* WARNING: Possible PIC construction at 0x001b21fc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001b2200) */

void SatanMachineGiftBombRequest::_ctor
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r2;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined *puStack_138;
  undefined4 *puStack_134;
  undefined1 **ppuStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined8 uStack_100;
  undefined4 auStack_f8 [3];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e034;
  puStack_6c = auStack_120;
  uStack_98 = param_8;
  iStack_78 = iRam001b2200 + 0x1b1e34;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001b2204 | 1) + 0x1b1e3c;
  uStack_118 = param_2;
  puStack_114 = param_3;
  iStack_9c = param_1;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x319);
    *(undefined4 *)PTR_DAT_0127eb20 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001c5);
    *(undefined4 *)PTR_DAT_0127eb6c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001c6);
    *(undefined4 *)PTR_DAT_0127eb18 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x800001c7);
    *(undefined4 *)PTR_DAT_0127eb10 = uVar3;
    cRam0141e034 = '\x01';
  }
  puVar9 = PTR_DAT_0127dbc0;
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_d4;
  uStack_d4 = 0;
  uStack_c4 = 0;
  puStack_90 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
  puVar1 = PTR_DAT_0127dbac;
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127dbac);
  *(undefined4 *)(iStack_9c + 0x14) = uVar3;
  puStack_90 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iStack_9c + 0x18) = uVar3;
  puStack_90 = (undefined4 *)0xffffffff;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(iStack_9c + 0x1c) = uVar3;
  puStack_90 = (undefined4 *)0xffffffff;
  puVar4 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined4 *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(puVar4,*(undefined4 *)puVar1);
  *(undefined4 **)(iStack_9c + 0x20) = puVar4;
  puStack_90 = (undefined4 *)0xffffffff;
  System.Object::_ctor(iStack_9c,0);
  puVar10 = puStack_114;
  uVar13 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  *(short *)(iStack_9c + 8) = (short)uStack_118;
  uVar13 = FPToFixed(uVar13,0,0,3,0x20);
  uVar14 = FloatVectorMult(CONCAT44(param_5,param_5),0x4120000041200000,2,0x20);
  *(char *)(iStack_9c + 10) = (char)puStack_114;
  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
  uVar12 = FloatVectorMult(CONCAT44(param_6,param_6),0x4120000041200000,2,0x20);
  uVar12 = FPToFixed(uVar12,0,0,3,0x20);
  *(short *)(iStack_9c + 0xc) = (short)uVar13;
  *(short *)(iStack_9c + 0xe) = (short)uVar14;
  *(short *)(iStack_9c + 0x10) = (short)uVar12;
  if (param_7 == 0) {
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puVar4 = &uStack_ec;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Vector3>::GetEnumerator
              (puVar4,param_7,*(undefined4 *)PTR_DAT_0127eb6c);
    uStack_d4 = uStack_ec;
    uStack_d0 = uStack_e8;
    uStack_cc = uStack_e4;
    uStack_c8 = uStack_e0;
    uStack_c4 = uStack_dc;
    puStack_11c = (undefined4 *)PTR_DAT_0127eb10;
    puStack_114 = (undefined4 *)PTR_DAT_0127eb18;
    while( true ) {
      puStack_90 = (undefined4 *)0xa;
      iVar5 = System.Collections.Generic.List.Enumerator<Vector3>::MoveNext(&uStack_d4,*puStack_11c)
      ;
      if (iVar5 != 1) break;
      puStack_90 = (undefined4 *)0xb;
      System.Collections.Generic.List.Enumerator<Vector3>::get_Current
                (auStack_f8,&uStack_d4,*puStack_114);
      uVar3 = extraout_s1;
      if (*(int *)(iStack_9c + 0x14) == 0) {
        puStack_90 = (undefined4 *)0x1;
        func_0x00e899f0();
        uVar3 = extraout_s1_00;
      }
      puStack_90 = (undefined4 *)0x2;
      uVar13 = FloatVectorMult(CONCAT44(uVar3,auStack_f8[0]),0x4120000041200000,2,0x20);
      func_0x00e97d5c(&uStack_bc,0x16);
      uVar13 = FPToFixed(uVar13,0,0,3,0x20);
      uStack_118 = (undefined4)uVar13;
      puStack_90 = (undefined4 *)0x3;
      (*(code *)*puStack_b8)(uStack_bc,uStack_118);
      if (*(int *)(iStack_9c + 0x18) == 0) {
        puStack_90 = (undefined4 *)0x4;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x5;
      func_0x00e97d5c(&uStack_b4,0x16);
      puStack_90 = (undefined4 *)0x6;
      (*(code *)*puStack_b0)(uStack_b4,uStack_118);
      if (*(int *)(iStack_9c + 0x1c) == 0) {
        puStack_90 = (undefined4 *)0x7;
        func_0x00e899f0();
      }
      puStack_90 = (undefined4 *)0x8;
      func_0x00e97d5c(&uStack_ac,0x16);
      puStack_90 = (undefined4 *)0x9;
      (*(code *)*puStack_a8)(uStack_ac,uStack_118);
    }
    puVar11 = (undefined4 *)0x0;
    puVar9 = (undefined *)0x1;
    puVar10 = (undefined4 *)0xffffffff;
    uStack_110 = uStack_d4;
    uStack_10c = uStack_d0;
    uStack_108 = uStack_cc;
    uStack_104 = uStack_c8;
    uStack_100 = uStack_c4;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127eb20);
    if (iVar5 != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      *(undefined4 *)(iStack_9c + 0x20) = uStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  puStack_90 = puVar10;
  func_0x00e899f0();
  puStack_90 = (undefined4 *)0xffffffff;
  uStack_124 = 0x1b2201;
  puStack_128 = auStack_68 + 0x60;
  iVar5 = func_0x00e89944(puVar11);
  uStack_12c = 0x1b2211;
  puStack_140 = puVar11;
  puStack_13c = puVar4;
  puStack_138 = puVar9;
  puStack_134 = puVar10;
  ppuStack_130 = &puStack_128;
  if (cRam0141e038 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e038 = '\x01';
  }
  if (*(int *)(iVar5 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_148,0x14);
    iVar6 = (*(code *)*puStack_144)(uStack_148);
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(iVar7,iVar6 * 8 + 0xd,0);
    if (iVar7 != 0) {
      BytesBuffer::AddByte(iVar7,0x93,0);
      BytesBuffer::AddByte(iVar7,iVar6 * 8 + 0xbU & 0xff,0);
      BytesBuffer::AddShort(iVar7,(int)*(short *)(iVar5 + 8),0);
      BytesBuffer::AddByte(iVar7,*(undefined1 *)(iVar5 + 10),0);
      BytesBuffer::AddShort(iVar7,(int)*(short *)(iVar5 + 0xc),0);
      BytesBuffer::AddShort(iVar7,(int)*(short *)(iVar5 + 0xe),0);
      BytesBuffer::AddShort(iVar7,(int)*(short *)(iVar5 + 0x10),0);
      BytesBuffer::AddShort(iVar7,(int)(short)iVar6,0);
      if (*(int *)(iVar5 + 0x14) != 0) {
        iVar6 = 0;
        do {
          func_0x00e97d5c(&uStack_148,0x14);
          iVar8 = (*(code *)*puStack_144)(uStack_148);
          if (iVar8 <= iVar6) goto LAB_001b2396;
          if (*(int *)(iVar5 + 0x14) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          uVar3 = (*(code *)*puStack_144)(uStack_148,iVar6);
          BytesBuffer::AddShort(iVar7,uVar3,0);
          if (*(int *)(iVar5 + 0x18) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          uVar3 = (*(code *)*puStack_144)(uStack_148,iVar6);
          BytesBuffer::AddShort(iVar7,uVar3,0);
          if (*(int *)(iVar5 + 0x1c) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          uVar3 = (*(code *)*puStack_144)(uStack_148,iVar6);
          BytesBuffer::AddShort(iVar7,uVar3,0);
          if (*(int *)(iVar5 + 0x20) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          uVar3 = (*(code *)*puStack_144)(uStack_148,iVar6);
          BytesBuffer::AddShort(iVar7,uVar3,0);
          iVar6 = iVar6 + 1;
        } while (*(int *)(iVar5 + 0x14) != 0);
      }
      func_0x00e899f0();
LAB_001b2396:
      BytesBuffer::GetBytes(iVar7,0);
      return;
    }
  }
LAB_001b23a6:
  uVar13 = func_0x00e899f0();
  iVar5 = (int)uVar13;
  System.Object::_ctor(iVar5,0);
  *(int *)(iVar5 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined4 *)(iVar5 + 0xc) = extraout_r2;
  return;
}



// System_Byte_array* SatanMachineGiftBombRequest__GetBytes (SatanMachineGiftBombRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae210

void SatanMachineGiftBombRequest::GetBytes(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r2;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e038 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e038 = '\x01';
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar2 = (*(code *)*puStack_1c)(uStack_20);
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(iVar3,iVar2 * 8 + 0xd,0);
    if (iVar3 != 0) {
      BytesBuffer::AddByte(iVar3,0x93,0);
      BytesBuffer::AddByte(iVar3,iVar2 * 8 + 0xbU & 0xff,0);
      BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 8),0);
      BytesBuffer::AddByte(iVar3,*(undefined1 *)(param_1 + 10),0);
      BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0xc),0);
      BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0xe),0);
      BytesBuffer::AddShort(iVar3,(int)*(short *)(param_1 + 0x10),0);
      BytesBuffer::AddShort(iVar3,(int)(short)iVar2,0);
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar2 = 0;
        do {
          func_0x00e97d5c(&uStack_20,0x14);
          iVar4 = (*(code *)*puStack_1c)(uStack_20);
          if (iVar4 <= iVar2) goto LAB_001b2396;
          if (*(int *)(param_1 + 0x14) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar1 = (*(code *)*puStack_1c)(uStack_20,iVar2);
          BytesBuffer::AddShort(iVar3,uVar1,0);
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar1 = (*(code *)*puStack_1c)(uStack_20,iVar2);
          BytesBuffer::AddShort(iVar3,uVar1,0);
          if (*(int *)(param_1 + 0x1c) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar1 = (*(code *)*puStack_1c)(uStack_20,iVar2);
          BytesBuffer::AddShort(iVar3,uVar1,0);
          if (*(int *)(param_1 + 0x20) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          uVar1 = (*(code *)*puStack_1c)(uStack_20,iVar2);
          BytesBuffer::AddShort(iVar3,uVar1,0);
          iVar2 = iVar2 + 1;
        } while (*(int *)(param_1 + 0x14) != 0);
      }
      func_0x00e899f0();
LAB_001b2396:
      BytesBuffer::GetBytes(iVar3,0);
      return;
    }
  }
LAB_001b23a6:
  uVar5 = func_0x00e899f0();
  iVar2 = (int)uVar5;
  System.Object::_ctor(iVar2,0);
  *(int *)(iVar2 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar2 + 0xc) = extraout_r2;
  return;
}



