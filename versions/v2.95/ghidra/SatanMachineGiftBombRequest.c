// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineGiftBombRequest___ctor (SatanMachineGiftBombRequest_o* __this, int16_t enemyID, uint8_t enemyState, UnityEngine_Vector3_o pos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1adde4

/* WARNING: Possible PIC construction at 0x001b21fc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001b2200) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombRequest::_ctor
               (SatanMachineGiftBombRequest *__this,short enemyID,byte enemyState,
               UnityEngine_Vector3 pos,void *forceList,void *typeList,void *method)

{
  char cVar1;
  bool bVar2;
  short sVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *__this_00;
  int iVar6;
  int iVar7;
  BytesBuffer *__this_01;
  int iVar8;
  undefined4 extraout_r2;
  undefined *puVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  UnityEngine_Vector3 UVar12;
  undefined1 auVar13 [12];
  undefined8 extraout_var;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  void *in_stack_00000008;
  void *in_stack_0000000c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined *puStack_138;
  undefined *puStack_134;
  undefined1 **ppuStack_130;
  undefined4 uStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  int iStack_118;
  undefined *puStack_114;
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
  SatanMachineGiftBombRequest *pSStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e034;
  puStack_114 = (undefined *)(uint)enemyState;
  iStack_118 = (int)enemyID;
  puStack_6c = auStack_120;
  pvStack_98 = in_stack_0000000c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ae1c;
  puStack_70 = &UNK_001b211b;
  pSStack_9c = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(pos.x,auStack_94);
  if (cVar1 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x319);
    *(undefined4 *)PTR_DAT_0127eb20 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001c5);
    *(undefined4 *)PTR_DAT_0127eb6c = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001c6);
    *(undefined4 *)PTR_DAT_0127eb18 = uVar4;
    puStack_90 = (undefined *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001c7);
    *(undefined4 *)PTR_DAT_0127eb10 = uVar4;
    cRam0141e034 = '\x01';
  }
  puVar9 = PTR_DAT_0127dbc0;
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar11 = &uStack_d4;
  uStack_d4 = 0;
  uStack_c4 = 0;
  puStack_90 = (undefined *)0xffffffff;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dbc0);
  puVar10 = PTR_DAT_0127dbac;
  puStack_90 = (undefined *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(pvVar5,*(void **)PTR_DAT_0127dbac);
  pSStack_9c->forceXList = pvVar5;
  puStack_90 = (undefined *)0xffffffff;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(pvVar5,*(void **)puVar10);
  pSStack_9c->forceYList = pvVar5;
  puStack_90 = (undefined *)0xffffffff;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(pvVar5,*(void **)puVar10);
  pSStack_9c->forceZList = pvVar5;
  puStack_90 = (undefined *)0xffffffff;
  __this_00 = (undefined4 *)func_0x00e919f4(*(undefined4 *)puVar9);
  puStack_90 = (undefined *)0xffffffff;
  System.Collections.Generic.List<short>::_ctor(__this_00,*(void **)puVar10);
  pSStack_9c->typeList = __this_00;
  puStack_90 = (undefined *)0xffffffff;
  System.Object::_ctor(pSStack_9c,(void *)0x0);
  puVar10 = puStack_114;
  uVar15 = FloatVectorMult(CONCAT44(forceList,forceList),0x4120000041200000,2,0x20);
  pSStack_9c->enemyID = (short)iStack_118;
  uVar15 = FPToFixed(uVar15,0,0,3,0x20);
  uVar16 = FloatVectorMult(CONCAT44(typeList,typeList),0x4120000041200000,2,0x20);
  pSStack_9c->enemyState = (byte)puStack_114;
  uVar16 = FPToFixed(uVar16,0,0,3,0x20);
  uVar14 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar14 = FPToFixed(uVar14,0,0,3,0x20);
  pSStack_9c->x = (short)uVar15;
  pSStack_9c->y = (short)uVar16;
  pSStack_9c->z = (short)uVar14;
  if (in_stack_00000008 == (void *)0x0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
    puStack_90 = (undefined *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    __this_00 = &uStack_ec;
    puStack_90 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Vector3>::GetEnumerator(__this_00,in_stack_00000008);
    uStack_d4 = uStack_ec;
    uStack_d0 = uStack_e8;
    uStack_cc = uStack_e4;
    uStack_c8 = uStack_e0;
    uStack_c4 = uStack_dc;
    puStack_11c = (undefined4 *)PTR_DAT_0127eb10;
    puStack_114 = PTR_DAT_0127eb18;
    while( true ) {
      puStack_90 = (undefined *)0xa;
      bVar2 = System.Collections.Generic.List.Enumerator<Vector3>::MoveNext
                        (&uStack_d4,(void *)*puStack_11c);
      if (!bVar2) break;
      puStack_90 = (undefined *)0xb;
      UVar12 = System.Collections.Generic.List.Enumerator<Vector3>::get_Current
                         (auStack_f8,&uStack_d4);
      uVar15 = UVar12._4_8_;
      if (pSStack_9c->forceXList == (void *)0x0) {
        puStack_90 = (undefined *)0x1;
        func_0x00e899f0();
        uVar15 = extraout_var;
      }
      auVar13._4_8_ = uVar15;
      auVar13._0_4_ = auStack_f8[0];
      puStack_90 = (undefined *)0x2;
      uVar15 = FloatVectorMult(auVar13._0_8_,0x4120000041200000,2,0x20);
      func_0x00e97d5c(&uStack_bc,0x16);
      uVar15 = FPToFixed(uVar15,0,0,3,0x20);
      iStack_118 = (int)uVar15;
      puStack_90 = (undefined *)0x3;
      (*(code *)*puStack_b8)(uStack_bc,iStack_118);
      if (pSStack_9c->forceYList == (void *)0x0) {
        puStack_90 = (undefined *)0x4;
        func_0x00e899f0();
      }
      puStack_90 = (undefined *)0x5;
      func_0x00e97d5c(&uStack_b4,0x16);
      puStack_90 = (undefined *)0x6;
      (*(code *)*puStack_b0)(uStack_b4,iStack_118);
      if (pSStack_9c->forceZList == (void *)0x0) {
        puStack_90 = (undefined *)0x7;
        func_0x00e899f0();
      }
      puStack_90 = (undefined *)0x8;
      func_0x00e97d5c(&uStack_ac,0x16);
      puStack_90 = (undefined *)0x9;
      (*(code *)*puStack_a8)(uStack_ac,iStack_118);
    }
    puVar11 = (undefined4 *)0x0;
    puVar9 = (undefined *)0x1;
    puVar10 = (undefined *)0xffffffff;
    uStack_110 = uStack_d4;
    uStack_10c = uStack_d0;
    uStack_108 = uStack_cc;
    uStack_104 = uStack_c8;
    uStack_100 = uStack_c4;
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127eb20);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      pSStack_9c->typeList = pvStack_98;
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  puStack_90 = puVar10;
  func_0x00e899f0();
  puStack_90 = (undefined *)0xffffffff;
  uStack_124 = 0x1b2201;
  puStack_128 = auStack_68 + 0x60;
  iVar6 = func_0x00e89944(puVar11);
  uStack_12c = 0x1b2211;
  puStack_140 = puVar11;
  puStack_13c = __this_00;
  puStack_138 = puVar9;
  puStack_134 = puVar10;
  ppuStack_130 = &puStack_128;
  if (cRam0141e038 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e038 = '\x01';
  }
  if (*(int *)(iVar6 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_148,0x14);
    iVar7 = (*(code *)*puStack_144)(uStack_148);
    __this_01 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_01,iVar7 * 8 + 0xd,(void *)0x0);
    if (__this_01 != (BytesBuffer *)0x0) {
      BytesBuffer::AddByte(__this_01,0x93,(void *)0x0);
      BytesBuffer::AddByte(__this_01,(char)iVar7 * '\b' + 0xb,(void *)0x0);
      BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 8),(void *)0x0);
      BytesBuffer::AddByte(__this_01,*(byte *)(iVar6 + 10),(void *)0x0);
      BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 0xc),(void *)0x0);
      BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 0xe),(void *)0x0);
      BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 0x10),(void *)0x0);
      BytesBuffer::AddShort(__this_01,(short)iVar7,(void *)0x0);
      if (*(int *)(iVar6 + 0x14) != 0) {
        iVar7 = 0;
        do {
          func_0x00e97d5c(&uStack_148,0x14);
          iVar8 = (*(code *)*puStack_144)(uStack_148);
          if (iVar8 <= iVar7) goto LAB_001b2396;
          if (*(int *)(iVar6 + 0x14) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          sVar3 = (*(code *)*puStack_144)(uStack_148,iVar7);
          BytesBuffer::AddShort(__this_01,sVar3,(void *)0x0);
          if (*(int *)(iVar6 + 0x18) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          sVar3 = (*(code *)*puStack_144)(uStack_148,iVar7);
          BytesBuffer::AddShort(__this_01,sVar3,(void *)0x0);
          if (*(int *)(iVar6 + 0x1c) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          sVar3 = (*(code *)*puStack_144)(uStack_148,iVar7);
          BytesBuffer::AddShort(__this_01,sVar3,(void *)0x0);
          if (*(int *)(iVar6 + 0x20) == 0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_148,0x1f);
          sVar3 = (*(code *)*puStack_144)(uStack_148,iVar7);
          BytesBuffer::AddShort(__this_01,sVar3,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (*(int *)(iVar6 + 0x14) != 0);
      }
      func_0x00e899f0();
LAB_001b2396:
      BytesBuffer::GetBytes(__this_01,(void *)0x0);
      return;
    }
  }
LAB_001b23a6:
  uVar15 = func_0x00e899f0();
  pvVar5 = (void *)uVar15;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  *(undefined4 *)((int)pvVar5 + 0xc) = extraout_r2;
  return;
}



// System_Byte_array* SatanMachineGiftBombRequest__GetBytes (SatanMachineGiftBombRequest_o* __this, const MethodInfo* method);
// RVA 0x1ae210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SatanMachineGiftBombRequest::GetBytes(SatanMachineGiftBombRequest *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  BytesBuffer *__this_00;
  int iVar4;
  void *pvVar5;
  void *extraout_r0;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e038 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e038 = '\x01';
  }
  if (__this->forceXList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(__this_00,iVar3 * 8 + 0xd,(void *)0x0);
    if (__this_00 != (BytesBuffer *)0x0) {
      BytesBuffer::AddByte(__this_00,0x93,(void *)0x0);
      BytesBuffer::AddByte(__this_00,(char)iVar3 * '\b' + 0xb,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
      BytesBuffer::AddByte(__this_00,__this->enemyState,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
      BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
      BytesBuffer::AddShort(__this_00,(short)iVar3,(void *)0x0);
      if (__this->forceXList != (void *)0x0) {
        iVar3 = 0;
        do {
          func_0x00e97d5c(&uStack_20,0x14);
          iVar4 = (*(code *)*puStack_1c)(uStack_20);
          if (iVar4 <= iVar3) goto LAB_001b2396;
          if (__this->forceXList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->forceYList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->forceZList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          if (__this->typeList == (void *)0x0) goto LAB_001b23a6;
          func_0x00e97d5c(&uStack_20,0x1f);
          sVar1 = (*(code *)*puStack_1c)(uStack_20,iVar3);
          BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
          iVar3 = iVar3 + 1;
        } while (__this->forceXList != (void *)0x0);
      }
      func_0x00e899f0();
LAB_001b2396:
      pvVar5 = BytesBuffer::GetBytes(__this_00,(void *)0x0);
      return pvVar5;
    }
  }
LAB_001b23a6:
  uVar6 = func_0x00e899f0();
  pvVar5 = (void *)uVar6;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)((int)pvVar5 + 0xc) = extraout_r2;
  return extraout_r0;
}



