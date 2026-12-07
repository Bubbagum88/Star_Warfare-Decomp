// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerLoginGameServerResponse___ctor (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1a9924

int PlayerLoginGameServerResponse::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  if (cRam0141df18 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    cRam0141df18 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 4);
  uVar6 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar6);
  uVar3 = func_0x00e860a0(uVar6,uVar3);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,0x2f);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x34);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x38);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x3c);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x40);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x44);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  puVar5 = *(undefined1 **)(*(int *)puVar2 + 0x50);
  *(undefined1 *)(param_1 + 0x34) = *puVar5;
  uVar6 = *(undefined4 *)puVar1;
  uVar3 = *(undefined4 *)(puVar5 + 0x6c);
  func_0x00e87108(uVar6);
  uVar3 = func_0x00e860a0(uVar6,uVar3);
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  uVar3 = *(undefined4 *)puVar1;
  uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x70);
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,uVar6);
  *(undefined4 *)(param_1 + 100) = uVar3;
  return param_1;
}



// void PlayerLoginGameServerResponse__ReadData (PlayerLoginGameServerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1a9af8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *****
PlayerLoginGameServerResponse::ReadData(undefined4 *****param_1,undefined4 *****param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  char cVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 *****pppppuVar8;
  int iVar9;
  undefined4 ****ppppuVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *****pppppuVar14;
  undefined4 *****pppppuVar15;
  undefined **ppuVar16;
  undefined4 *****pppppuVar17;
  char *pcVar18;
  uint uVar19;
  undefined4 *****pppppuVar20;
  int extraout_r1;
  undefined4 ******extraout_r2;
  undefined4 *****extraout_r2_00;
  undefined4 *****extraout_r2_01;
  undefined4 *****extraout_r2_02;
  undefined4 ***extraout_r2_03;
  undefined4 ***pppuVar21;
  undefined4 ******extraout_r2_04;
  undefined4 *****extraout_r3;
  undefined4 *****extraout_r3_00;
  undefined4 *****extraout_r3_01;
  undefined4 *****pppppuVar22;
  undefined4 *****pppppuVar23;
  undefined4 *******pppppppuVar24;
  undefined4 ******ppppppuVar25;
  undefined4 ******ppppppuVar26;
  undefined4 *****unaff_r8;
  undefined4 uVar27;
  undefined *puVar28;
  undefined4 *****unaff_r10;
  undefined4 ******unaff_r11;
  undefined4 uVar29;
  undefined4 ******ppppppuVar30;
  undefined4 ******ppppppuVar31;
  undefined4 ******ppppppuVar32;
  undefined4 *****pppppuVar33;
  bool bVar34;
  undefined8 unaff_d8;
  undefined8 uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined4 ******ppppppuStack_3c;
  undefined4 *****pppppuStack_38;
  undefined4 *****pppppuStack_34;
  undefined4 *****pppppuStack_30;
  undefined4 *******pppppppuStack_2c;
  undefined4 *****pppppuStack_28;
  undefined4 ******ppppppuStack_24;
  
  if (cRam0141df1c == '\0') {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    cRam0141df1c = '\x01';
  }
  pppppuVar8 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(pppppuVar8,param_2,0);
  pppppuVar22 = param_1;
  if (pppppuVar8 != (undefined4 *****)0x0) {
    iVar9 = BytesBuffer::ReadByte(pppppuVar8,0);
    *(bool *)((int)param_1 + 9) = iVar9 == 1;
    ppppuVar10 = (undefined4 ****)BytesBuffer::ReadInt(pppppuVar8,0);
    param_1[3] = ppppuVar10;
    if (*(char *)((int)param_1 + 9) == '\0') {
      return (undefined4 *****)0x0;
    }
    ppppuVar10 = (undefined4 ****)BytesBuffer::ReadInt(pppppuVar8,0);
    param_1[0x10] = ppppuVar10;
    cVar5 = BytesBuffer::ReadByte(pppppuVar8,0);
    *(char *)(param_1 + 0xd) = cVar5;
    ppppuVar10 = (undefined4 ****)BytesBuffer::ReadInt(pppppuVar8,0);
    param_1[0xf] = ppppuVar10;
    ppppuVar10 = (undefined4 ****)BytesBuffer::ReadInt(pppppuVar8,0);
    param_1[0xe] = ppppuVar10;
    ppppuVar10 = (undefined4 ****)BytesBuffer::ReadInt(pppppuVar8,0);
    param_1[0x11] = ppppuVar10;
    uVar6 = BytesBuffer::ReadShort(pppppuVar8,0);
    *(undefined2 *)(param_1 + 0x12) = uVar6;
    uVar35 = BytesBuffer::ReadLong(pppppuVar8,0);
    *(undefined8 *)(param_1 + 0x13) = uVar35;
    uVar6 = BytesBuffer::ReadShort(pppppuVar8,0);
    *(undefined2 *)(param_1 + 0x15) = uVar6;
    uVar6 = BytesBuffer::ReadShort(pppppuVar8,0);
    *(undefined2 *)((int)param_1 + 0x56) = uVar6;
    cVar5 = BytesBuffer::ReadBool(pppppuVar8,0);
    *(char *)(param_1 + 0x16) = cVar5;
    cVar5 = BytesBuffer::ReadBool(pppppuVar8,0);
    *(char *)((int)param_1 + 0x59) = cVar5;
    ppppppuStack_24 = (undefined4 ******)pppppuVar8;
    cVar5 = BytesBuffer::ReadByte(pppppuVar8,0);
    *(char *)(param_1 + 0x1b) = cVar5;
    unaff_r11 = (undefined4 ******)PTR_DAT_0127cb44;
    pppppuVar22 = (undefined4 *****)0x10;
    while( true ) {
      iVar9 = (int)*unaff_r11;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*unaff_r11;
      }
      unaff_r8 = pppppuVar22 + -4;
      unaff_r10 = param_1;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 4) <= (int)unaff_r8) {
        unaff_r8 = (undefined4 *****)0x10;
        goto LAB_001adc84;
      }
      ppppuVar10 = param_1[4];
      param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
      if (ppppuVar10 == (undefined4 ****)0x0) break;
      if (ppppuVar10[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)pppppuVar22 + (int)ppppuVar10) = (char)param_2;
      pppppuVar22 = (undefined4 *****)((int)pppppuVar22 + 1);
    }
  }
  goto LAB_001ae01c;
LAB_001adc84:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 8) <= (int)pppppuVar22) {
    pppppuVar22 = (undefined4 *****)0x0;
    goto LAB_001adccc;
  }
  ppppuVar10 = param_1[5];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001adc84;
LAB_001add62:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x38) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001addba;
  }
  ppppuVar10 = param_1[8];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001add62;
LAB_001addba:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x3c) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001ade12;
  }
  ppppuVar10 = param_1[9];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001addba;
LAB_001ade12:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x40) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001ade6a;
  }
  ppppuVar10 = param_1[10];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001ade12;
LAB_001ade6a:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x44) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001adec2;
  }
  ppppuVar10 = param_1[0xb];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001ade6a;
LAB_001adec2:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0xc) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001adf1a;
  }
  ppppuVar10 = param_1[0xc];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001adec2;
LAB_001adf1a:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x6c) <= (int)pppppuVar22) {
    unaff_r8 = (undefined4 *****)0x10;
    goto LAB_001adf70;
  }
  ppppuVar10 = param_1[0x17];
  param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
  if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001adf1a;
LAB_001adf70:
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = (int)*unaff_r11;
  }
  pppppuVar22 = unaff_r8 + -4;
  if ((int)pppppuVar22 < *(int *)(*(int *)(iVar9 + 0x50) + 0x70)) {
    ppppuVar10 = param_1[0x18];
    param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
    if (ppppuVar10 != (undefined4 ****)0x0) goto code_r0x001adfa4;
  }
  else {
    unaff_r8 = (undefined4 *****)0x10;
    while( true ) {
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*unaff_r11;
      }
      pppppuVar22 = unaff_r8 + -4;
      if (*(int *)(*(int *)(iVar9 + 0x50) + 0x70) <= (int)pppppuVar22) {
        pppppuVar22 = (undefined4 *****)BytesBuffer::ReadString(ppppppuStack_24,0);
        param_1[0x1a] = pppppuVar22;
        return pppppuVar22;
      }
      ppppuVar10 = param_1[0x19];
      param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
      if (ppppuVar10 == (undefined4 ****)0x0) break;
      if (ppppuVar10[3] <= pppppuVar22) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
      unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
      iVar9 = (int)*unaff_r11;
    }
  }
  goto LAB_001ae01c;
code_r0x001adfa4:
  if (ppppuVar10[3] <= pppppuVar22) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
  unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  iVar9 = (int)*unaff_r11;
  goto LAB_001adf70;
  while( true ) {
    if (ppppuVar10[3] <= pppppuVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppuVar8 = (undefined4 *****)((int)pppppuVar22 + 1);
    *(char *)((int)pppppuVar22 + (int)(ppppuVar10 + 4)) = (char)param_2;
    pppppuVar22 = pppppuVar8;
    if (0x2e < (int)pppppuVar8) break;
LAB_001adccc:
    ppppuVar10 = param_1[6];
    param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
    if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001ae01c;
  }
  unaff_r8 = (undefined4 *****)0x10;
  while( true ) {
    iVar9 = (int)*unaff_r11;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = (int)*unaff_r11;
    }
    pppppuVar22 = unaff_r8 + -4;
    if (*(int *)(*(int *)(iVar9 + 0x50) + 0x34) <= (int)pppppuVar22) {
      unaff_r8 = (undefined4 *****)0x10;
      goto LAB_001add62;
    }
    ppppuVar10 = param_1[7];
    param_2 = (undefined4 *****)BytesBuffer::ReadByte(ppppppuStack_24,0);
    if (ppppuVar10 == (undefined4 ****)0x0) break;
    if (ppppuVar10[3] <= pppppuVar22) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(char *)((int)unaff_r8 + (int)ppppuVar10) = (char)param_2;
    unaff_r8 = (undefined4 *****)((int)unaff_r8 + 1);
  }
LAB_001ae01c:
  iVar9 = func_0x00e899f0();
  pppppuStack_28 = (undefined4 *****)(ProcessLogic + 1);
  ppppppuStack_3c = unaff_r11;
  pppppuStack_38 = (undefined4 *****)0x0;
  pppppuStack_34 = pppppuVar22;
  pppppuStack_30 = param_2;
  pppppppuStack_2c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141df20 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x315);
    *(undefined4 *)PTR_DAT_0127e8b0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x316);
    *(undefined4 *)PTR_DAT_0127e8b4 = uVar7;
    uVar7 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar7;
    cRam0141df20 = '\x01';
  }
  if (*(char *)(iVar9 + 9) == '\0') {
    return (undefined4 *****)0x0;
  }
  iVar11 = TimeManager::GetInstance();
  uVar36 = UnityEngine.Time::get_time(0,0);
  uVar7 = (undefined4)uVar36;
  if (iVar11 == 0) {
LAB_001ae2ac:
    pppppuVar22 = (undefined4 *****)func_0x00e899f0((int)uVar36,(int)(uVar36 >> 0x20));
    return pppppuVar22;
  }
  *(undefined4 *)(iVar11 + 0x6c) = uVar7;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uVar7 = func_0x00e97f1c();
  }
  uVar37 = Lobby::GetInstance(uVar7,0,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  Lobby::SetChannelID((int)uVar37,*(undefined4 *)(iVar9 + 0xc),0);
  iVar11 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
  uVar35 = UnityEngine.Object::op_Inequality(0,iVar11,0,0);
  if ((undefined4 *****)uVar35 != (undefined4 *****)0x1) {
    return (undefined4 *****)uVar35;
  }
  uVar36 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),1);
  if (iVar11 == 0) goto LAB_001ae2ac;
  pppppuVar22 = (undefined4 *****)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar11,*(undefined4 *)PTR_DAT_0127e7b8);
  pppppuVar8 = (undefined4 *****)UnityEngine.Object::op_Inequality(0,pppppuVar22,0,0);
  if (pppppuVar8 != (undefined4 *****)0x1) {
    return pppppuVar8;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar37 = GameApp::GetInstance(0,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  iVar11 = GameApp::GetNetworkManager((int)uVar37,0);
  uVar37 = GameApp::GetInstance(0,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  iVar12 = GameApp::GetUserState((int)uVar37,0);
  iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b0);
  uVar36 = Request::_ctor(iVar13,0);
  *(int *)(iVar13 + 8) = iVar12;
  if ((iVar11 == 0) || (uVar36 = NetworkManager::SendRequest(iVar11,iVar13), iVar12 == 0))
  goto LAB_001ae2ac;
  uVar37 = UserState::get_OperInfo(iVar12,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  uVar7 = *(undefined4 *)((int)uVar37 + 8);
  uVar37 = UserState::get_OperInfo(iVar12,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  uVar29 = *(undefined4 *)((int)uVar37 + 0xc);
  uVar37 = UserState::get_OperInfo(iVar12,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  uVar27 = *(undefined4 *)((int)uVar37 + 0x10);
  iVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b4);
  Request::_ctor(iVar13,0);
  *(undefined4 *)(iVar13 + 8) = uVar7;
  *(undefined4 *)(iVar13 + 0xc) = uVar29;
  *(undefined4 *)(iVar13 + 0x10) = uVar27;
  NetworkManager::SendRequest(iVar11,iVar13);
  uVar37 = UserState::get_OperInfo(iVar12,0);
  uVar36 = uVar37 & 0xffffffff00000000;
  if ((int)uVar37 == 0) goto LAB_001ae2ac;
  *(undefined4 *)((int)uVar37 + 8) = 0;
  uVar35 = UserState::get_OperInfo(iVar12,0);
  uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar11 = (int)uVar35;
  if (iVar11 != 0) {
    uVar7 = 0;
    *(undefined4 *)(iVar11 + 0xc) = 0;
  }
  uVar36 = CONCAT44(uVar7,iVar11);
  if (iVar11 == 0 || pppppuVar22 == (undefined4 *****)0x0) goto LAB_001ae2ac;
  StartMenuScript::CorrectLogin(pppppuVar22,0);
  uVar36 = StartMenuScript::GetUserData(pppppuVar22,0);
  pppppuVar8 = pppppuStack_30;
  ppppppuVar30 = ppppppuStack_3c;
  iVar11 = (int)uVar36;
  uVar36 = uVar36 & 0xffffffff00000000;
  if (iVar11 == 0) goto LAB_001ae2ac;
  *(int *)(iVar11 + 8) = iVar9;
  *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)(iVar9 + 0x44);
  ppppppuVar32 = &ppppppuStack_24;
  ppppuVar10 = pppppuVar22[0xf];
  if (ppppuVar10 == (undefined4 ****)0x0) {
    return (undefined4 *****)0x0;
  }
  pppppuVar23 = pppppuStack_38;
  pppppuVar20 = pppppuStack_34;
  pppppppuVar24 = pppppppuStack_2c;
  pppppuVar17 = pppppuStack_28;
  if (*(char *)((int)pppppuVar22 + 0x61) != '\0') goto code_r0x001ea0f0;
  ppppppuVar25 = &pppppuStack_38;
  pppppppuVar24 = &pppppppuStack_2c;
  pppppuVar23 = (undefined4 *****)&cRam0141ed84;
  if (cRam0141ed84 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141ed84 = '\x01';
  }
  if (pppppuVar22[0x17] == (undefined4 ****)0x0) {
LAB_0026f766:
    pppppuVar17 = (undefined4 *****)0x26f76b;
    iVar9 = func_0x00e899f0();
    pppppuVar20 = *(undefined4 ******)(iVar9 + 0x3c);
    if (pppppuVar20 == (undefined4 *****)0x0) {
      return (undefined4 *****)0x0;
    }
  }
  else {
    pppppuVar23 = (undefined4 *****)pppppuVar22[0x17][5];
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_0026f766;
    iVar9 = UserState::GetSaveNum(iVar9,0);
    if ((int)pppppuVar23 <= iVar9) {
      StartMenuScript::UpLoadData(pppppuVar22);
      pppppuVar22[0x17] = (undefined4 ****)0x0;
      pppppuStack_30 = pppppuStack_34;
      pppppuStack_34 = pppppuStack_38;
      if (cRam0141ed88 == '\0') {
        uVar7 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(&ppppppuStack_3c,7,pppppuVar22);
      (*(code *)*pppppuStack_38)(ppppppuStack_3c);
      pppppuVar22 = (undefined4 *****)
                    UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127ea10,0);
      return pppppuVar22;
    }
    pppppuVar20 = (undefined4 *****)pppppuVar22[0xf];
    if (pppppuVar20 == (undefined4 *****)0x0) {
      return (undefined4 *****)0x0;
    }
    pppppuVar22 = pppppuStack_38;
    pppppuVar23 = pppppuStack_34;
    pppppuVar8 = pppppuStack_30;
    pppppppuVar24 = pppppppuStack_2c;
    ppppppuVar25 = ppppppuVar32;
    pppppuVar17 = pppppuStack_28;
  }
  ppppppuVar25[-1] = pppppuVar17;
  ppppppuVar25[-2] = pppppppuVar24;
  ppppppuVar25[-3] = pppppuVar8;
  ppppppuVar25[-4] = pppppuVar23;
  ppppppuVar25[-5] = pppppuVar22;
  ppppppuVar25[-6] = unaff_r8;
  pppppuVar23 = (undefined4 *****)&cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = UIConstant::GetMessage(0,0x10,0);
  if (iVar9 != 0) {
    pppppuVar23 = (undefined4 *****)
                  System.String::Replace
                            (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0
                            );
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
    pppppuVar8 = (undefined4 *****)pppppuVar20[0x16];
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = (int)*pppppuVar22;
    }
    if ((pppppuVar8 != (undefined4 *****)0x0) &&
       (MessageBoxUI::CreateQueryUpload
                  (pppppuVar8,pppppuVar23,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2d),
                   *(undefined1 *)(*(int *)(iVar9 + 0x50) + 5)),
       pppppuVar20[0x16] != (undefined4 ****)0x0)) {
      func_0x00e97d5c(ppppppuVar25 + -8,0xe);
      pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar25[-7])(ppppppuVar25[-8]);
      return pppppuVar22;
    }
  }
  uVar35 = func_0x00e899f0();
  pppppuVar17 = (undefined4 *****)((ulonglong)uVar35 >> 0x20);
  pppppuVar14 = (undefined4 *****)uVar35;
  ppppppuVar25[-10] = (undefined4 *****)0x1e9a1f;
  ppppppuVar25[-0xb] = ppppppuVar25 + -2;
  ppppppuVar25[-0xc] = pppppuVar8;
  ppppppuVar25[-0xd] = pppppuVar23;
  ppppppuVar25[-0xe] = pppppuVar22;
  ppppppuVar25[-0xf] = ppppppuVar30;
  ppppppuVar25[-0x10] = unaff_r10;
  ppppppuVar25[-0x11] = pppppuVar20;
  pppppuVar23 = (undefined4 *****)&cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar7 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    cRam0141e42c = '\x01';
  }
  ppppppuVar25[-0x17] = (undefined4 *****)0x0;
  ppppppuVar25[-0x16] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppppppuVar25[-0x15] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppppppuVar25[-0x14] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (pppppuVar14[0x12] != (undefined4 ****)0x0) {
    pppppuVar23 = (undefined4 *****)0x0;
    UIPanelX::Clear(pppppuVar14[0x12],0);
    pppppuVar14[0x12] = (undefined4 ****)0x0;
  }
  iVar9 = Res2DManager::GetInstance(0,0);
  if (iVar9 != 0) {
    pppppuVar23 = *(undefined4 ******)(iVar9 + 0x1c);
  }
  pppppuVar22 = extraout_r3;
  ppppppuVar30 = extraout_r2;
  if (iVar9 != 0 && pppppuVar23 != (undefined4 *****)0x0) {
    ppppuVar10 = pppppuVar23[3];
    ppppppuVar25[-0x29] = pppppuVar17;
    if (ppppuVar10 < (undefined4 ****)0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppuVar20 = (undefined4 *****)pppppuVar23[0x1b];
    pppppuVar17 = (undefined4 *****)pppppuVar14[0xf];
    pppppuVar23 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(pppppuVar23,pppppuVar17,2,0);
    pppppuVar14[0x12] = pppppuVar23;
    if (pppppuVar23 != (undefined4 *****)0x0) {
      UIDialog::Create(pppppuVar23,0);
      *(char *)(pppppuVar14 + 0x13) = (char)extraout_r3;
      if (pppppuVar14[0x12] != (undefined4 ****)0x0) {
        func_0x00e97d5c(ppppppuVar25 + -0x13,0xe);
        (*(code *)*ppppppuVar25[-0x12])(ppppppuVar25[-0x13]);
        pppppuVar23 = (undefined4 *****)PTR_DAT_0127e7f0;
        pppppuVar17 = (undefined4 *****)pppppuVar14[0x12];
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = (int)*pppppuVar23;
        }
        if (pppppuVar17 != (undefined4 *****)0x0) {
          pppppuVar23 = (undefined4 *****)0x0;
          uVar1 = *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2a);
          ppppppuVar25[-0x2e] = (undefined4 *****)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x2b);
          ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
          UIDialog::AddBGFrame(pppppuVar17,pppppuVar20,0,uVar1);
          if (pppppuVar20 != (undefined4 *****)0x0) {
            pppppuVar17 = (undefined4 *****)pppppuVar14[0x12];
            ppppppuVar25[-0x2e] = (undefined4 *****)0x3;
            ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
            UnitUI::GetModulePositionRect(ppppppuVar25 + -0x1b,pppppuVar20,0,0);
            if (pppppuVar17 != (undefined4 *****)0x0) {
              ppppppuVar25[-0x2e] = ppppppuVar25[-0x18];
              ppppppuVar25[-0x2d] = pppppuVar20;
              ppppppuVar25[-0x2c] = (undefined4 *****)0x1;
              ppppppuVar25[-0x2b] = extraout_r2;
              ppppppuVar25[-0x2a] = (undefined4 *****)0x0;
              UIDialog::AddBGImage
                        (pppppuVar17,ppppppuVar25[-0x1b],ppppppuVar25[-0x1a],ppppppuVar25[-0x19]);
              ppppppuVar30 = (undefined4 ******)PTR_DAT_0127ca38;
              pppppuVar23 = *(undefined4 ******)PTR_DAT_0127ca38;
              func_0x00e87108(pppppuVar23);
              pppppuVar22 = (undefined4 *****)func_0x00e860a0(pppppuVar23,2);
              if (pppppuVar22 != (undefined4 *****)0x0) {
                if (pppppuVar22[3] < (undefined4 ****)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)((int)pppppuVar22 + 0x11) = 5;
                pppppuVar23 = *ppppppuVar30;
                func_0x00e87108(pppppuVar23);
                pppppuVar17 = (undefined4 *****)func_0x00e860a0(pppppuVar23,2);
                if (pppppuVar17 != (undefined4 *****)0x0) {
                  ppppuVar10 = pppppuVar17[3];
                  if (ppppuVar10 == (undefined4 ****)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    ppppuVar10 = pppppuVar17[3];
                  }
                  *(undefined1 *)(pppppuVar17 + 4) = 2;
                  if (ppppuVar10 < (undefined4 ****)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  ppppppuVar25[-0x28] = ppppppuVar30;
                  *(undefined1 *)((int)pppppuVar17 + 0x11) = 6;
                  ppppuVar10 = pppppuVar14[0x12];
                  if (ppppuVar10 != (undefined4 ****)0x0) {
                    ppppppuVar30 = (undefined4 ******)0x0;
                    pppppuVar23 = (undefined4 *****)0x3;
                    ppppppuVar25[-0x2e] = (undefined4 *****)0x3;
                    ppppppuVar25[-0x2d] = pppppuVar22;
                    ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                    UIDialog::AddButton(ppppuVar10,0,0,pppppuVar20);
                    ppppuVar10 = pppppuVar14[0x12];
                    if (ppppuVar10 != (undefined4 ****)0x0) {
                      ppppppuVar25[-0x2e] = (undefined4 *****)0x3;
                      ppppppuVar25[-0x2d] = pppppuVar17;
                      ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                      UIDialog::AddButton(ppppuVar10,0,1,pppppuVar20);
                      ppppuVar10 = pppppuVar14[0x12];
                      ppppppuVar25[-0x2e] = (undefined4 *****)0x5;
                      ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
                      UnitUI::GetModulePositionRect(ppppppuVar25 + -0x1f,pppppuVar20,0,0);
                      pppppuVar23 = (undefined4 *****)0x0;
                      if (ppppuVar10 != (undefined4 ****)0x0) {
                        ppppppuVar25[-0x2e] = ppppppuVar25[-0x1d];
                        ppppppuVar25[-0x2d] = ppppppuVar25[-0x1c];
                        ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                        UIDialog::SetButtonPosition
                                  (ppppuVar10,0,ppppppuVar25[-0x1f],ppppppuVar25[-0x1e]);
                        pppppuVar17 = ppppppuVar25[-0x28];
                        pppppuVar23 = (undefined4 *****)*pppppuVar17;
                        func_0x00e87108(pppppuVar23);
                        pppppuVar22 = (undefined4 *****)func_0x00e860a0(pppppuVar23,2);
                        if (pppppuVar22 != (undefined4 *****)0x0) {
                          ppppuVar10 = pppppuVar22[3];
                          if (ppppuVar10 == (undefined4 ****)0x0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            ppppuVar10 = pppppuVar22[3];
                          }
                          *(undefined1 *)(pppppuVar22 + 4) = 1;
                          if (ppppuVar10 < (undefined4 ****)0x2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)((int)pppppuVar22 + 0x11) = 3;
                          pppppuVar23 = (undefined4 *****)*pppppuVar17;
                          func_0x00e87108(pppppuVar23);
                          pppppuVar17 = (undefined4 *****)func_0x00e860a0(pppppuVar23,2);
                          if (pppppuVar17 != (undefined4 *****)0x0) {
                            ppppuVar10 = pppppuVar17[3];
                            if (ppppuVar10 == (undefined4 ****)0x0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              ppppuVar10 = pppppuVar17[3];
                            }
                            *(undefined1 *)(pppppuVar17 + 4) = 2;
                            if (ppppuVar10 < (undefined4 ****)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)pppppuVar17 + 0x11) = 4;
                            ppppuVar10 = pppppuVar14[0x12];
                            if (ppppuVar10 != (undefined4 ****)0x0) {
                              ppppppuVar30 = (undefined4 ******)0x0;
                              pppppuVar23 = (undefined4 *****)0x3;
                              ppppppuVar25[-0x2e] = (undefined4 *****)0x3;
                              ppppppuVar25[-0x2d] = pppppuVar22;
                              ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                              UIDialog::AddButton(ppppuVar10,1,0,pppppuVar20);
                              ppppuVar10 = pppppuVar14[0x12];
                              if (ppppuVar10 != (undefined4 ****)0x0) {
                                ppppppuVar25[-0x2e] = (undefined4 *****)0x3;
                                ppppppuVar25[-0x2d] = pppppuVar17;
                                ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                                UIDialog::AddButton(ppppuVar10,1,1,pppppuVar20);
                                ppppuVar10 = pppppuVar14[0x12];
                                ppppppuVar25[-0x2e] = (undefined4 *****)0x6;
                                ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
                                UnitUI::GetModulePositionRect(ppppppuVar25 + -0x23,pppppuVar20,0,0);
                                pppppuVar23 = (undefined4 *****)0x0;
                                if (ppppuVar10 != (undefined4 ****)0x0) {
                                  ppppppuVar25[-0x2e] = ppppppuVar25[-0x21];
                                  ppppppuVar25[-0x2d] = ppppppuVar25[-0x20];
                                  ppppppuVar25[-0x2c] = (undefined4 *****)0x0;
                                  UIDialog::SetButtonPosition
                                            (ppppuVar10,1,ppppppuVar25[-0x23],ppppppuVar25[-0x22]);
                                  ppppppuVar25[-0x2e] = (undefined4 *****)0x4;
                                  ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
                                  UnitUI::GetModulePositionRect
                                            (ppppppuVar25 + -0x27,pppppuVar20,0,0);
                                  ppppppuVar30 = ppppppuVar25 + -0x17;
                                  *ppppppuVar30 = ppppppuVar25[-0x27];
                                  ppppppuVar25[-0x16] = ppppppuVar25[-0x26];
                                  ppppppuVar25[-0x15] = ppppppuVar25[-0x25];
                                  ppppppuVar25[-0x14] = ppppppuVar25[-0x24];
                                  ppppuVar10 = pppppuVar14[0x12];
                                  pppppuVar20 = (undefined4 *****)
                                                UnityEngine.Rect::get_x(ppppppuVar30,0);
                                  pppppuVar23 = (undefined4 *****)
                                                UnityEngine.Rect::get_y(ppppppuVar30,0);
                                  pppppuVar22 = (undefined4 *****)
                                                UnityEngine.Rect::get_width(ppppppuVar30,0);
                                  uVar7 = UnityEngine.Rect::get_height(ppppppuVar30,0);
                                  pppppuVar17 = (undefined4 *****)0x0;
                                  if (ppppuVar10 != (undefined4 ****)0x0) {
                                    ppppppuVar25[-0x2d] = (undefined4 *****)0x0;
                                    ppppppuVar25[-0x2e] = (undefined4 *****)uVar7;
                                    UIDialog::SetTextShowRect
                                              (uVar7,ppppuVar10,pppppuVar20,pppppuVar23,pppppuVar22)
                                    ;
                                    pppppuVar23 = (undefined4 *****)PTR_DAT_0127ccd8;
                                    pppppuVar17 = (undefined4 *****)pppppuVar14[0x12];
                                    iVar9 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar9 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar9 = (int)*pppppuVar23;
                                    }
                                    if (pppppuVar17 != (undefined4 *****)0x0) {
                                      iVar9 = *(int *)(iVar9 + 0x50);
                                      pppppuVar23 = (undefined4 *****)0x0;
                                      uVar29 = *(undefined4 *)(iVar9 + 0x154);
                                      pppppuVar22 = *(undefined4 ******)(iVar9 + 0x15c);
                                      pppppuVar8 = *(undefined4 ******)(iVar9 + 0x160);
                                      uVar7 = *(undefined4 *)PTR_DAT_0127d408;
                                      ppppppuVar25[-0x2e] =
                                           (undefined4 *****)*(undefined4 *)(iVar9 + 0x158);
                                      ppppppuVar25[-0x2d] = pppppuVar22;
                                      ppppppuVar25[-0x2c] = pppppuVar8;
                                      ppppppuVar25[-0x2b] = (undefined4 *****)0x0;
                                      ppppppuVar25[-0x2a] = (undefined4 *****)0x0;
                                      UIDialog::SetText(pppppuVar17,uVar7,ppppppuVar25[-0x29],uVar29
                                                       );
                                      if (pppppuVar14[0x12] != (undefined4 ****)0x0) {
                                        UIDialog::SetBlock(pppppuVar14[0x12],0,0);
                                        ppppuVar10 = pppppuVar14[0x12];
                                        func_0x00e97d5c(ppppppuVar25 + -0x13,0xf,pppppuVar14);
                                        pppppuVar22 = (undefined4 *****)
                                                      (*(code *)*ppppppuVar25[-0x12])
                                                                (ppppppuVar25[-0x13],ppppuVar10);
                                        return pppppuVar22;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pppppuVar33 = (undefined4 *****)((ulonglong)uVar35 >> 0x20);
  pppppuVar15 = (undefined4 *****)uVar35;
  ppppppuVar25[-0x2f] = (undefined4 *****)0x1e9e87;
  ppppppuVar25[-0x30] = ppppppuVar25 + -0xb;
  ppppppuVar25[-0x31] = pppppuVar22;
  ppppppuVar25[-0x32] = pppppuVar17;
  ppppppuVar25[-0x33] = pppppuVar23;
  ppppppuVar26 = ppppppuVar25 + -0x30;
  ppppppuVar25[-0x34] = pppppuVar14;
  ppppppuVar25[-0x35] = pppppuVar20;
  ppppppuVar31 = ppppppuVar25 + -0x38;
  pppppuVar22 = (undefined4 *****)&cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = UIConstant::GetMessage(0,pppppuVar33,0);
  if (iVar9 != 0) {
    pppppuVar33 = (undefined4 *****)
                  System.String::Replace
                            (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0
                            );
    pppppuVar23 = (undefined4 *****)PTR_DAT_0127e7f0;
    pppppuVar22 = (undefined4 *****)pppppuVar15[0x16];
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pppppuVar22 != (undefined4 *****)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pppppuVar22,pppppuVar33,
                   *(undefined1 *)(*(int *)((int)*pppppuVar23 + 0x50) + 0x2e),extraout_r2_00),
       pppppuVar15[0x16] != (undefined4 ****)0x0)) {
      func_0x00e97d5c(ppppppuVar25 + -0x37,0xe);
      (*(code *)*ppppppuVar25[-0x36])(ppppppuVar25[-0x37]);
      if (pppppuVar15[0x17] != (undefined4 ****)0x0) {
        func_0x00e97d5c(ppppppuVar25 + -0x37,0xd);
        pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar25[-0x36])(ppppppuVar25[-0x37]);
        return pppppuVar22;
      }
    }
  }
  pppppuVar17 = (undefined4 *****)0x1e9fc7;
  uVar35 = func_0x00e899f0();
  unaff_r8 = extraout_r2_01;
  pppppuVar20 = extraout_r2_00;
  while( true ) {
    pppppuVar8 = (undefined4 *****)((ulonglong)uVar35 >> 0x20);
    unaff_r10 = (undefined4 *****)uVar35;
    ppppppuVar31[-1] = pppppuVar17;
    ppppppuVar31[-2] = ppppppuVar26;
    ppppppuVar31[-3] = pppppuVar33;
    ppppppuVar31[-4] = pppppuVar22;
    ppppppuVar31[-5] = pppppuVar23;
    ppppppuVar31[-6] = pppppuVar15;
    ppppppuVar31[-7] = pppppuVar20;
    ppppppuVar32 = ppppppuVar31 + -10;
    pppppuVar20 = (undefined4 *****)&cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = UIConstant::GetMessage(0,pppppuVar8,0);
    if (iVar9 != 0) {
      pppppuVar8 = (undefined4 *****)
                   System.String::Replace
                             (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,
                              0);
      pppppuVar23 = (undefined4 *****)PTR_DAT_0127e7f0;
      pppppuVar20 = (undefined4 *****)unaff_r10[0x16];
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pppppuVar20 != (undefined4 *****)0x0) &&
         (MessageBoxUI::CreateQuery
                    (pppppuVar20,pppppuVar8,
                     *(undefined1 *)(*(int *)((int)*pppppuVar23 + 0x50) + 0x2c),unaff_r8),
         unaff_r10[0x16] != (undefined4 ****)0x0)) {
        func_0x00e97d5c(ppppppuVar31 + -9,0xe);
        pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar31[-8])(ppppppuVar31[-9]);
        return pppppuVar22;
      }
    }
    ppppuVar10 = (undefined4 ****)func_0x00e899f0();
    pppppppuVar24 = (undefined4 *******)(ppppppuVar31 + -2);
    pppppuVar17 = (undefined4 *****)(MainMenuUI::ShowGift + 1);
code_r0x001ea0f0:
    ppppppuVar32[-1] = pppppuVar17;
    ppppppuVar32[-2] = pppppppuVar24;
    if (ppppuVar10[0x18] != (undefined4 ***)0x0) {
      func_0x00e97d5c(ppppppuVar32 + -4,0xe);
      pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar32[-3])(ppppppuVar32[-4]);
      return pppppuVar22;
    }
    uVar35 = func_0x00e899f0();
    pppppuVar17 = (undefined4 *****)((ulonglong)uVar35 >> 0x20);
    pppppuVar14 = (undefined4 *****)uVar35;
    ppppppuVar32[-5] = (undefined4 *****)0x1ea113;
    ppppppuVar32[-6] = ppppppuVar32 + -2;
    ppppppuVar32[-7] = pppppuVar8;
    ppppppuVar32[-8] = pppppuVar20;
    ppppppuVar32[-9] = pppppuVar23;
    ppppppuVar25 = ppppppuVar32 + -6;
    ppppppuVar32[-10] = unaff_r10;
    ppppppuVar32[-0xb] = unaff_r8;
    *(undefined8 *)(ppppppuVar32 + -0xd) = unaff_d8;
    ppppppuVar26 = ppppppuVar32 + -0x11;
    pppppuVar22 = (undefined4 *****)&cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar7;
      uVar7 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar7;
      uVar7 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar7;
      uVar7 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar7;
      cRam0141e3e0 = '\x01';
    }
    pppppuVar20 = (undefined4 *****)PTR_DAT_0127e7f0;
    pppppuVar23 = (undefined4 *****)PTR_DAT_0127cb14;
    pppppuVar8 = extraout_r2_02;
    if (pppppuVar17 == (undefined4 *****)pppppuVar14[0xd]) {
      pppppuVar23 = extraout_r3_00;
      if (pppppuVar14[2] != (undefined4 ****)0x0) {
        func_0x00e97d5c(ppppppuVar32 + -0xf,7);
        (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
        iVar9 = AudioManager::GetInstance(0,0);
        pppppuVar17 = (undefined4 *****)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pppppuVar22 = (undefined4 *****)0x0;
        if (iVar9 != 0) {
          AudioManager::PlaySound(iVar9,**(undefined4 **)((int)*pppppuVar17 + 0x50),0);
          pppppuVar22 = (undefined4 *****)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            iVar9 = GameApp::GetNetworkManager(iVar9,0);
            if (iVar9 != 0) {
              if (((*(byte *)((int)*pppppuVar22 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppuVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 == 0) goto LAB_001eb084;
              GameApp::DestoryNetWork(iVar9,0);
            }
            if (((*(byte *)((int)*pppppuVar22 + 0xad) & 1) != 0) &&
               (*(int *)((int)*pppppuVar22 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
              iVar9 = UserState::GetFirstLunchApp(iVar9,0);
              if (iVar9 == 1) {
                ppuVar16 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar16 = &PTR_DAT_0127f040;
              }
              pppppuVar22 = (undefined4 *****)
                            UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar16,0);
              return pppppuVar22;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (pppppuVar17 == (undefined4 *****)pppppuVar14[0xe]) break;
    pppppuVar15 = (undefined4 *****)pppppuVar14[0x13];
    bVar34 = pppppuVar17 == pppppuVar15;
    if (!bVar34) {
      pppppuVar15 = (undefined4 *****)pppppuVar14[0x14];
    }
    if (bVar34 || pppppuVar17 == pppppuVar15) {
      return pppppuVar15;
    }
    pppppuVar15 = (undefined4 *****)pppppuVar14[0x15];
    if (pppppuVar17 == pppppuVar15) {
      switch(extraout_r2_02) {
      case (undefined4 *****)0x0:
        ppppuVar10 = pppppuVar14[2];
        pppuVar21 = (undefined4 ***)0x0;
        if (ppppuVar10 != (undefined4 ****)0x0) {
          pppuVar21 = ppppuVar10[9];
        }
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0 && pppuVar21 != (undefined4 ***)0x0) {
          uVar7 = 0;
code_r0x001ea8d0:
          UIManager::SetEnable(pppuVar21,uVar7,0);
          switch(extraout_r2_02) {
          case (undefined4 *****)0x2:
            goto code_r0x001ea8e8;
          case (undefined4 *****)0x3:
            goto code_r0x001ea8fc;
          case (undefined4 *****)0x4:
            goto code_r0x001ea910;
          case (undefined4 *****)0x5:
            goto code_r0x001ea924;
          default:
            return (undefined4 *****)((int)extraout_r2_02 + -2);
          }
        }
        break;
      case (undefined4 *****)0x1:
        ppppuVar10 = pppppuVar14[2];
        pppuVar21 = (undefined4 ***)0x0;
        if (ppppuVar10 != (undefined4 ****)0x0) {
          pppuVar21 = ppppuVar10[9];
        }
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0 && pppuVar21 != (undefined4 ***)0x0) {
          uVar7 = 1;
          goto code_r0x001ea8d0;
        }
        break;
      case (undefined4 *****)0x2:
code_r0x001ea8e8:
        ppppuVar10 = pppppuVar14[2];
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0) {
LAB_001ea8f2:
          ppppppuVar32[-0x11] = (undefined4 *****)0x0;
          ppppppuVar32[-0x10] = (undefined4 *****)0x0;
          uVar7 = 4;
LAB_001ea936:
          pppppuVar15 = (undefined4 *****)UIStateManager::FrGoToPhase(ppppuVar10,uVar7,0,0);
LAB_001ea468:
          return pppppuVar15;
        }
        break;
      case (undefined4 *****)0x3:
code_r0x001ea8fc:
        ppppuVar10 = pppppuVar14[2];
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0) {
          ppppppuVar32[-0x11] = (undefined4 *****)0x0;
          ppppppuVar32[-0x10] = (undefined4 *****)0x0;
          uVar7 = 3;
          goto LAB_001ea936;
        }
        break;
      case (undefined4 *****)0x4:
code_r0x001ea910:
        ppppuVar10 = pppppuVar14[2];
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0) {
          ppppppuVar32[-0x11] = (undefined4 *****)0x0;
          ppppppuVar32[-0x10] = (undefined4 *****)0x0;
          uVar7 = 8;
          goto LAB_001ea936;
        }
        break;
      case (undefined4 *****)0x5:
code_r0x001ea924:
        ppppuVar10 = pppppuVar14[2];
        pppppuVar23 = extraout_r3_00;
        if (ppppuVar10 != (undefined4 ****)0x0) {
          ppppppuVar32[-0x11] = (undefined4 *****)0x0;
          ppppppuVar32[-0x10] = (undefined4 *****)0x0;
          uVar7 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      pppppuVar33 = (undefined4 *****)(MainMenuUI::Login + 1);
      pppppuVar15 = (undefined4 *****)func_0x00e899f0();
      pppppuVar20 = pppppuVar14;
      goto code_r0x001eb094;
    }
    pppppuVar15 = (undefined4 *****)pppppuVar14[0x16];
    if (pppppuVar17 != pppppuVar15) {
      if (pppppuVar17 == (undefined4 *****)pppppuVar14[0x17]) {
        if (extraout_r2_02 == (undefined4 *****)0x0) {
          *(undefined1 *)(pppppuVar14 + 0x1a) = 0;
          return (undefined4 *****)0x0;
        }
        return (undefined4 *****)pppppuVar14[0x17];
      }
      if (pppppuVar17 == (undefined4 *****)pppppuVar14[0x18]) {
        if (extraout_r2_02 != (undefined4 *****)0x0) {
          return (undefined4 *****)pppppuVar14[0x18];
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        pppppuVar20 = pppppuVar17;
        pppppuVar23 = extraout_r3_00;
        if (iVar9 == 0) {
LAB_001eb080:
          func_0x00e899f0();
          pppppuVar17 = pppppuVar20;
          goto LAB_001eb084;
        }
        pppppuVar17 = (undefined4 *****)GameApp::GetUserState(iVar9,0);
        pppppuVar22 = (undefined4 *****)PTR_DAT_0127ccd8;
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = (int)*pppppuVar22;
        }
        pppppuVar23 = *(undefined4 ******)(*(int *)(iVar9 + 0x50) + 0x30);
        if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001eb084;
        uVar35 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pppppuVar22 = (undefined4 *****)uVar35;
        if (pppppuVar23[3] <= pppppuVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pppppuVar17 == (undefined4 *****)0x0) goto LAB_001eb084;
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(pppppuVar17,pppppuVar23[(int)(pppppuVar22 + 1)],0);
        }
        else {
          UserState::AddCash();
        }
        pcVar18 = (char *)((int)pppppuVar22 + 1);
        UserState::SetTimeSpan
                  (pppppuVar17,
                   (uint)(pcVar18 +
                         ((uint)((ulonglong)((longlong)(int)pcVar18 * 0x66666667) >> 0x21) -
                         ((int)pcVar18 >> 0x1f)) * -5) & 0xff,0);
        ppppuVar10 = pppppuVar14[2];
        if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001eb084;
        pppppuVar23 = (undefined4 *****)(uint)*(byte *)(*ppppuVar10 + 0x2a);
        pppppuVar20 = (undefined4 *****)(uint)*(byte *)(*(undefined4 **)PTR_DAT_0127eee4 + 0x2a);
        if (((pppppuVar23 < pppppuVar20) ||
            ((*ppppuVar10)[0x16][(int)((int)pppppuVar20 + -1)] != *(undefined4 **)PTR_DAT_0127eee4))
           || (ppppuVar10 == (undefined4 ****)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(ppppuVar10,0);
        if (pppppuVar14[0x18] != (undefined4 ****)0x0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (pppppuVar17 == (undefined4 *****)pppppuVar14[0x20]) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 != 0) {
          pppppuVar20 = (undefined4 *****)GameApp::IsConnectedToInternet(iVar9,0);
          pppppuVar22 = (undefined4 *****)PTR_DAT_0127ccd8;
          if (pppppuVar20 != (undefined4 *****)0x1) {
            return pppppuVar20;
          }
          iVar9 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = (int)*pppppuVar22;
          }
          UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x50),0);
          if (((*(byte *)((int)*pppppuVar23 + 0xad) & 1) != 0) &&
             (*(int *)((int)*pppppuVar23 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if ((iVar9 != 0) &&
             (pppppuVar17 = (undefined4 *****)GameApp::GetUserState(iVar9,0),
             pppppuVar17 != (undefined4 *****)0x0)) {
            pppppuVar20 = (undefined4 *****)UserState::GetFacebook(pppppuVar17,0);
            if (pppppuVar20 != (undefined4 *****)0x0) {
              return pppppuVar20;
            }
            UserState::AddMithril(pppppuVar17,3,0);
            UserState::SetFacebook(pppppuVar17,1,0);
            if (((*(byte *)((int)*pppppuVar23 + 0xad) & 1) != 0) &&
               (*(int *)((int)*pppppuVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 != 0) {
              GameApp::Save(iVar9,0);
              if (pppppuVar14[0x20] != (undefined4 ****)0x0) {
                UIControl::set_Visible(pppppuVar14[0x20],0,0);
                pppppuVar20 = (undefined4 *****)pppppuVar14[0x20];
                if (pppppuVar20 != (undefined4 *****)0x0) {
UIControl_set_Enable:
                  *(undefined1 *)((int)pppppuVar20 + 0x21) = 0;
                  return pppppuVar20;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (pppppuVar17 != (undefined4 *****)pppppuVar14[0x1f]) {
        if (pppppuVar17 != (undefined4 *****)pppppuVar14[0x1e]) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          ppppppuVar32[-5] = ppppppuVar32[-5];
          ppppppuVar32[-6] = ppppppuVar32[-6];
          ppppppuVar32[-7] = ppppppuVar32[-8];
          ppppppuVar32[-8] = ppppppuVar32[-9];
          if (cRam0142467c == '\x01') {
            iVar9 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar9 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar9;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pppppuVar22 = (undefined4 *****)(*pcRam01424a14)(0x1b);
          return pppppuVar22;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        pppppuVar23 = extraout_r3_00;
        if (iVar9 != 0) {
          iVar9 = GameApp::IsConnectedToInternet(iVar9,0);
          if (iVar9 == 1) {
            pppppuVar23 = (undefined4 *****)pppppuVar14[2];
            pppppuVar17 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor(pppppuVar17,pppppuVar23);
            pppppuVar14[0x24] = pppppuVar17;
            if (pppppuVar17 != (undefined4 *****)0x0) {
              AdsUI::Create(pppppuVar17);
              ppppuVar10 = pppppuVar14[2];
              pppuVar21 = extraout_r2_03;
              if (ppppuVar10 != (undefined4 ****)0x0) {
                pppuVar21 = ppppuVar10[10];
              }
              if (ppppuVar10 != (undefined4 ****)0x0 && pppuVar21 != (undefined4 ***)0x0) {
                ppppuVar10 = pppppuVar14[0x24];
                func_0x00e97d5c(ppppppuVar32 + -0xf,6);
                (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf],ppppuVar10);
                if (pppppuVar14[0x24] == (undefined4 ****)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar7 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = UIConstant::GetMessage(0,0x28,0);
            if (iVar9 != 0) {
              pppppuVar17 = (undefined4 *****)
                            System.String::Replace
                                      (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,
                                       *(undefined4 *)PTR_DAT_0127c910,0);
              pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
              pppppuVar23 = (undefined4 *****)pppppuVar14[0x16];
              iVar9 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = (int)*pppppuVar22;
              }
              if (pppppuVar23 != (undefined4 *****)0x0) {
                MessageBoxUI::CreateConfirm
                          (pppppuVar23,pppppuVar17,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2c),
                           *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x18));
                if (pppppuVar14[0x16] == (undefined4 ****)0x0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_001eb084;
      pppppuVar20 = (undefined4 *****)GameApp::IsConnectedToInternet(iVar9,0);
      pppppuVar22 = (undefined4 *****)PTR_DAT_0127ccd8;
      if (pppppuVar20 != (undefined4 *****)0x1) {
        return pppppuVar20;
      }
      iVar9 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*pppppuVar22;
      }
      UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x54),0);
      if (((*(byte *)((int)*pppppuVar23 + 0xad) & 1) != 0) &&
         (*(int *)((int)*pppppuVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if ((iVar9 == 0) ||
         (pppppuVar17 = (undefined4 *****)GameApp::GetUserState(iVar9,0),
         pppppuVar17 == (undefined4 *****)0x0)) goto LAB_001eb084;
      pppppuVar20 = (undefined4 *****)UserState::GetTwitter(pppppuVar17,0);
      if (pppppuVar20 != (undefined4 *****)0x0) {
        return pppppuVar20;
      }
      UserState::AddMithril(pppppuVar17,3,0);
      UserState::SetTwitter(pppppuVar17,1,0);
      if (((*(byte *)((int)*pppppuVar23 + 0xad) & 1) != 0) &&
         (*(int *)((int)*pppppuVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 == 0) goto LAB_001eb084;
      GameApp::Save(iVar9,0);
      if (pppppuVar14[0x1f] == (undefined4 ****)0x0) goto LAB_001eb084;
      UIControl::set_Visible(pppppuVar14[0x1f],0,0);
      pppppuVar20 = (undefined4 *****)pppppuVar14[0x1f];
      if (pppppuVar20 != (undefined4 *****)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    pppppuVar23 = extraout_r3_00;
    if (pppppuVar15 == (undefined4 *****)0x0) goto LAB_001eb084;
    pppppuVar23 = (undefined4 *****)(uint)*(byte *)(pppppuVar15 + 0x13);
    pppppuVar15 = *(undefined4 ******)PTR_DAT_0127e7f0;
    if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
       (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
      func_0x00e97f1c();
      pppppuVar15 = (undefined4 *****)*pppppuVar20;
    }
    ppppuVar10 = pppppuVar15[0x14];
    if (pppppuVar23 != (undefined4 *****)(uint)*(byte *)((int)ppppuVar10 + 5)) {
      if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
         (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
        func_0x00e97f1c();
        pppppuVar15 = (undefined4 *****)*pppppuVar20;
        ppppuVar10 = pppppuVar15[0x14];
      }
      if (pppppuVar23 == (undefined4 *****)(uint)*(byte *)((int)ppppuVar10 + 0x11)) {
        pppppuVar20 = (undefined4 *****)pppppuVar14[2];
        if (pppppuVar20 == (undefined4 *****)0x0) {
LAB_001eaa40:
          pppppuVar17 = (undefined4 *****)0x0;
        }
        else {
          pppppuVar23 = (undefined4 *****)(uint)*(byte *)(*pppppuVar20 + 0x2a);
          pppppuVar15 = (undefined4 *****)(uint)*(byte *)(*(undefined4 ***)PTR_DAT_0127eee4 + 0x2a);
          pppppuVar17 = (undefined4 *****)0x0;
          if ((pppppuVar15 <= pppppuVar23) &&
             ((*pppppuVar20)[0x16][(int)((int)pppppuVar15 + -1)] ==
              *(undefined4 ***)PTR_DAT_0127eee4)) {
            pppppuVar17 = pppppuVar20;
          }
        }
        if (extraout_r2_02 == (undefined4 *****)0xa) {
          if (pppppuVar17 != (undefined4 *****)0x0) {
            iVar9 = StartMenuScript::GetUserData(pppppuVar17,0);
            if (iVar9 == 0) goto LAB_001eaa9a;
            UserData::ResetUserData(iVar9,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar9 = GameApp::GetInstance(0,0);
            if (iVar9 != 0) {
              GameApp::Save(iVar9,0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (pppppuVar17 != (undefined4 *****)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData(pppppuVar17,0);
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
         (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
        func_0x00e97f1c();
        pppppuVar15 = (undefined4 *****)*pppppuVar20;
        ppppuVar10 = pppppuVar15[0x14];
      }
      if (pppppuVar23 != (undefined4 *****)(uint)*(byte *)(ppppuVar10 + 4)) {
        if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
           (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
          func_0x00e97f1c();
          pppppuVar15 = (undefined4 *****)*pppppuVar20;
          ppppuVar10 = pppppuVar15[0x14];
        }
        pppppuVar17 = pppppuVar20;
        if (pppppuVar23 == (undefined4 *****)(uint)*(byte *)((int)ppppuVar10 + 0x12)) {
          if (extraout_r2_02 == (undefined4 *****)0xa) {
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
              func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
              (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
              iVar9 = UnityEngine.Application::get_platform(0,0);
              if ((iVar9 != 8) ||
                 (iVar9 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0), iVar9 == 1)) {
                pppppuVar22 = (undefined4 *****)MainMenuUI::LoginAsUser(pppppuVar14);
                return pppppuVar22;
              }
              *(undefined1 *)(pppppuVar14 + 0x1a) = 1;
              iVar9 = (int)*pppppuVar20;
              pppppuVar23 = (undefined4 *****)pppppuVar14[0x17];
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = (int)*pppppuVar20;
              }
              if (pppppuVar23 != (undefined4 *****)0x0) {
                NetLoadingUI::SetMessage
                          (pppppuVar23,0x12,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2e),
                           *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x14));
                if (pppppuVar14[0x17] != (undefined4 ****)0x0) {
                  pppppuVar22 = (undefined4 *****)NetLoadingUI::Show(pppppuVar14[0x17],6);
                  return pppppuVar22;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != (undefined4 *****)0x9) {
              return pppppuVar15;
            }
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
              func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
              (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = UIConstant::GetMessage(0,0x1e,0);
              if (iVar9 != 0) {
                pppppuVar8 = (undefined4 *****)
                             System.String::Replace
                                       (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,
                                        *(undefined4 *)PTR_DAT_0127c910,0);
                iVar9 = (int)*pppppuVar20;
                pppppuVar23 = (undefined4 *****)pppppuVar14[0x16];
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = (int)*pppppuVar20;
                }
                if ((pppppuVar23 != (undefined4 *****)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              (pppppuVar23,pppppuVar8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2c)
                               ,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x13)),
                   pppppuVar14[0x16] != (undefined4 ****)0x0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
           (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
          func_0x00e97f1c();
          pppppuVar15 = (undefined4 *****)*pppppuVar20;
          ppppuVar10 = pppppuVar15[0x14];
        }
        if (pppppuVar23 == (undefined4 *****)(uint)*(byte *)(ppppuVar10 + 3)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return pppppuVar15;
          }
          if (pppppuVar14[0x16] == (undefined4 ****)0x0) goto LAB_001eb084;
LAB_001eab24:
          uVar7 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c(ppppppuVar32 + -0xf,uVar7);
          pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
          return pppppuVar22;
        }
        if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
           (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
          func_0x00e97f1c();
          pppppuVar15 = (undefined4 *****)*pppppuVar20;
          ppppuVar10 = pppppuVar15[0x14];
        }
        uVar35 = CONCAT44(ppppuVar10,pppppuVar15);
        if (pppppuVar23 == (undefined4 *****)(uint)*(byte *)((int)ppppuVar10 + 0xd)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return pppppuVar15;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        pppppuVar15 = (undefined4 *****)uVar35;
        if (pppppuVar23 == (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0xe)
           ) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return pppppuVar15;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
            func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
            (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
            puVar28 = PTR_DAT_0127ccd8;
            iVar9 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar28;
            }
            uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
           (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        pppppuVar15 = (undefined4 *****)uVar35;
        if (pppppuVar23 ==
            (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return pppppuVar15;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
            func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
            (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
            pppppuVar22 = (undefined4 *****)MainMenuUI::LoginAsGuest(pppppuVar14);
            return pppppuVar22;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
           (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        if (pppppuVar23 ==
            (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return (undefined4 *****)uVar35;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        if (pppppuVar23 ==
            (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return (undefined4 *****)uVar35;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        if (pppppuVar23 ==
            (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return (undefined4 *****)uVar35;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
        }
        if (pppppuVar23 ==
            (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1e)) {
          if (extraout_r2_02 == (undefined4 *****)0xa) {
            MainMenuUI::ShowMovie(pppppuVar14);
            pppppuVar23 = (undefined4 *****)pppppuVar14[0x16];
            pppppuVar8 = *(undefined4 ******)PTR_DAT_0127f0dc;
            if (((*(byte *)((int)*pppppuVar20 + 0xad) & 1) != 0) &&
               (*(int *)((int)*pppppuVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      (pppppuVar23,pppppuVar8,0,
                       *(undefined1 *)(*(int *)((int)*pppppuVar20 + 0x50) + 0x1f));
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eacf8;
            uVar35 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != (undefined4 *****)0x9) {
            return (undefined4 *****)uVar35;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
          }
          if (pppppuVar23 ==
              (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0xb)) {
            if (pppppuVar8 != (undefined4 *****)0x9) {
              return (undefined4 *****)uVar35;
            }
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
            pppppuVar15 = (undefined4 *****)func_0x00e899f0();
            pppppuVar8 = (undefined4 *****)0x9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar35 = CONCAT44(*(undefined4 *)((int)*pppppuVar20 + 0x50),*pppppuVar20);
          }
          pppppuVar15 = (undefined4 *****)uVar35;
          if (pppppuVar23 !=
              (undefined4 *****)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (pppppuVar8 == (undefined4 *****)0xa) {
            pppppuVar8 = (undefined4 *****)0xa;
            if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
              func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
              (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
              puVar28 = PTR_DAT_0127ccd8;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar28;
              }
              uVar7 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x5c);
LAB_001eada2:
              pppppuVar22 = (undefined4 *****)UnityEngine.Application::OpenURL(0,uVar7,0);
              return pppppuVar22;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (pppppuVar8 != (undefined4 *****)0x9) {
            return pppppuVar15;
          }
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
          pppppuVar8 = (undefined4 *****)0x9;
        }
        iVar9 = (int)((ulonglong)uVar35 >> 0x20);
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)((int)*pppppuVar20 + 0x50);
        }
        pppppuVar15 = (undefined4 *****)(uint)*(byte *)(iVar9 + 0x20);
        if (pppppuVar23 != pppppuVar15) {
          return pppppuVar15;
        }
        if (pppppuVar8 == (undefined4 *****)0x9) {
          if (pppppuVar14[0x16] != (undefined4 ****)0x0) goto LAB_001eab24;
          pppppuVar15 = (undefined4 *****)func_0x00e899f0();
        }
        if (pppppuVar8 != (undefined4 *****)0xa) {
          return pppppuVar15;
        }
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
        pppppuVar8 = (undefined4 *****)0xa;
        if (pppppuVar14[0x16] == (undefined4 ****)0x0) goto LAB_001eb084;
        func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
        (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
        ppppuVar10 = pppppuVar14[2];
        if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      pppppuVar20 = (undefined4 *****)pppppuVar14[2];
      if (pppppuVar20 == (undefined4 *****)0x0) {
LAB_001eabfa:
        pppppuVar17 = (undefined4 *****)0x0;
      }
      else {
        pppppuVar23 = (undefined4 *****)(uint)*(byte *)(*pppppuVar20 + 0x2a);
        pppppuVar15 = (undefined4 *****)(uint)*(byte *)(*(undefined4 ***)PTR_DAT_0127eee4 + 0x2a);
        pppppuVar17 = (undefined4 *****)0x0;
        if ((pppppuVar15 <= pppppuVar23) &&
           ((*pppppuVar20)[0x16][(int)((int)pppppuVar15 + -1)] == *(undefined4 ***)PTR_DAT_0127eee4)
           ) {
          pppppuVar17 = pppppuVar20;
        }
      }
      if (extraout_r2_02 != (undefined4 *****)0xa) {
        if (pppppuVar17 != (undefined4 *****)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (pppppuVar17 == (undefined4 *****)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData(pppppuVar17,0);
LAB_001eac18:
      StartMenuScript::ClearUserData(pppppuVar17,0);
      if (pppppuVar14[0x16] != (undefined4 ****)0x0) {
LAB_001eac2a:
        func_0x00e97d5c(ppppppuVar32 + -0xf,0xd);
        (*(code *)*ppppppuVar32[-0xe])(ppppppuVar32[-0xf]);
        pppppuVar22 = (undefined4 *****)StartMenuScript::GotoMultiMenu(pppppuVar17,0);
        return pppppuVar22;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == (undefined4 *****)0x9) {
      if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
         (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
        func_0x00e97f1c();
        ppppuVar10 = *(undefined4 *****)((int)*pppppuVar20 + 0x50);
      }
      bVar2 = *(byte *)((int)ppppuVar10 + 0x11);
      uVar7 = 0x1b;
    }
    else {
      if (extraout_r2_02 != (undefined4 *****)0xa) {
        return pppppuVar15;
      }
      if (((*(byte *)((int)pppppuVar15 + 0xad) & 1) != 0) &&
         (pppppuVar15[0x18] == (undefined4 ****)0x0)) {
        func_0x00e97f1c();
        ppppuVar10 = *(undefined4 *****)((int)*pppppuVar20 + 0x50);
      }
      bVar2 = *(byte *)(ppppuVar10 + 4);
      uVar7 = 0x1a;
    }
    uVar35 = CONCAT44(uVar7,pppppuVar14);
    unaff_r8 = (undefined4 *****)(uint)bVar2;
    unaff_d8 = *(undefined8 *)(ppppppuVar32 + -0xd);
    pppppuVar20 = ppppppuVar32[-0xb];
    pppppuVar15 = ppppppuVar32[-10];
    pppppuVar23 = ppppppuVar32[-9];
    pppppuVar22 = ppppppuVar32[-8];
    pppppuVar33 = ppppppuVar32[-7];
    ppppppuVar26 = (undefined4 ******)ppppppuVar32[-6];
    pppppuVar17 = ppppppuVar32[-5];
    ppppppuVar31 = ppppppuVar32 + -4;
  }
  iVar9 = AudioManager::GetInstance(0,0);
  pppppuVar22 = (undefined4 *****)PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pppppuVar17 = (undefined4 *****)0x0;
  pppppuVar23 = extraout_r3_00;
  if (iVar9 == 0) goto LAB_001eb084;
  AudioManager::PlaySound(iVar9,**(undefined4 **)((int)*pppppuVar22 + 0x50),0);
  pppppuVar8 = ppppppuVar32[-0xb];
  pppppuVar20 = ppppppuVar32[-10];
  pppppuVar22 = ppppppuVar32[-9];
  pppppuVar17 = ppppppuVar32[-8];
  pppppuVar23 = ppppppuVar32[-7];
  ppppppuVar25 = (undefined4 ******)ppppppuVar32[-6];
  pppppuVar33 = ppppppuVar32[-5];
  ppppppuVar26 = ppppppuVar32 + -4;
  pppppuVar15 = pppppuVar14;
code_r0x001eb094:
  ppppppuVar26[-1] = pppppuVar33;
  ppppppuVar26[-2] = ppppppuVar25;
  ppppppuVar26[-3] = pppppuVar23;
  ppppppuVar26[-4] = pppppuVar17;
  ppppppuVar26[-5] = pppppuVar22;
  ppppppuVar26[-6] = pppppuVar8;
  pppppuVar22 = (undefined4 *****)&cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar7;
    cRam0141e3e8 = '\x01';
  }
  iVar9 = UnityEngine.Application::get_platform(0,0);
  if (iVar9 != 0xb) {
    iVar9 = UnityEngine.Application::get_platform(0,0);
    if (iVar9 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar9 = UIConstant::GetMessage(0,0x1d,0);
      if (iVar9 != 0) {
        pppppuVar8 = (undefined4 *****)
                     System.String::Replace
                               (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,
                                *(undefined4 *)PTR_DAT_0127c910,0);
        pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
        pppppuVar23 = (undefined4 *****)pppppuVar15[0x16];
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = (int)*pppppuVar22;
        }
        if ((pppppuVar23 != (undefined4 *****)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      (pppppuVar23,pppppuVar8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x12)),
           pppppuVar15[0x16] != (undefined4 ****)0x0)) {
LAB_001eb26c:
          func_0x00e97d5c(ppppppuVar26 + -8,0xe);
          pppppuVar22 = (undefined4 *****)(*(code *)*ppppppuVar26[-7])(ppppppuVar26[-8]);
          return pppppuVar22;
        }
      }
      goto LAB_001eb284;
    }
    iVar9 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0);
    if (iVar9 == 1) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer(0,1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = UIConstant::GetMessage(0,0x1d,0);
    if (iVar9 == 0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      pppppuVar8 = (undefined4 *****)
                   System.String::Replace
                             (iVar9,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,
                              0);
      pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
      pppppuVar23 = (undefined4 *****)pppppuVar15[0x16];
      iVar9 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = (int)*pppppuVar22;
      }
      if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                (pppppuVar23,pppppuVar8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2d),
                 *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x12));
      if (pppppuVar15[0x16] != (undefined4 ****)0x0) goto LAB_001eb26c;
    }
    pppppuVar17 = (undefined4 *****)func_0x00e899f0();
    ppppppuVar26[-10] = (undefined4 *****)(MainMenuUI::LoginAsGuest + 1);
    ppppppuVar26[-0xb] = ppppppuVar26 + -2;
    ppppppuVar26[-0xc] = pppppuVar23;
    ppppppuVar26[-0xd] = pppppuVar22;
    ppppppuVar26[-0xe] = pppppuVar15;
    ppppppuVar26[-0xf] = ppppppuVar30;
    ppppppuVar26[-0x10] = pppppuVar20;
    ppppppuVar26[-0x11] = pppppuVar8;
    uVar19 = (uint)bRam0141e3f0;
    if (uVar19 == 0) {
      pppppuVar23 = (undefined4 *****)0x1;
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar7;
      uVar19 = func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(uint *)PTR_DAT_0127f128 = uVar19;
    }
    pppppuVar22 = (undefined4 *****)MainMenuUI::GetRandomString(uVar19,4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pppppuVar20 = (undefined4 *****)
                  System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f120,pppppuVar22,0);
    pppppuVar8 = (undefined4 *****)PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      Lobby::SetUserName(iVar9,pppppuVar20,0);
      if (pppppuVar17[0x17] != (undefined4 ****)0x0) {
        NetLoadingUI::Show(pppppuVar17[0x17],0x1e);
        pppppuVar22 = (undefined4 *****)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
          iVar9 = UserState::GetMithril(iVar9,0);
          pppppuVar15 = (undefined4 *****)PTR_DAT_0127e7f0;
          pppppuVar23 = (undefined4 *****)pppppuVar17[0x17];
          iVar11 = *(int *)PTR_DAT_0127e7f0;
          if (iVar9 < 20000) {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = (int)*pppppuVar15;
            }
            if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001eb5d6;
            uVar7 = 2;
            uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = (int)*pppppuVar15;
            }
            if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001eb5d6;
            uVar7 = 0x17;
            uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(pppppuVar23,uVar7,uVar3,uVar1);
          if (((*(byte *)((int)*pppppuVar22 + 0xad) & 1) != 0) &&
             (*(int *)((int)*pppppuVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar9 = GameApp::GetInstance(0,0);
          if (iVar9 != 0) {
            ppppuVar10 = (undefined4 ****)GameApp::CreateNetwork(iVar9,0);
            pppppuVar17[3] = ppppuVar10;
            pppppuVar23 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor(pppppuVar23,0);
            if (pppppuVar23 != (undefined4 *****)0x0) {
              pppppuVar23[2] = pppppuVar20;
              pppppuVar23[3] = *(undefined4 *****)PTR_DAT_0127f124;
              if (pppppuVar17[4] != (undefined4 ****)0x0) {
                pppppuVar23[4] = (undefined4 ****)pppppuVar17[4][3];
                iVar9 = GameApp::GetInstance(0,0);
                if (iVar9 != 0) {
                  ppppuVar10 = (undefined4 ****)GameApp::get_UUID(iVar9,0);
                  pppppuVar23[5] = ppppuVar10;
                  iVar9 = GameApp::GetInstance(0,0);
                  if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
                    ppppuVar10 = (undefined4 ****)UserState::GetMithril(iVar9,0);
                    pppppuVar23[6] = ppppuVar10;
                    pppppuVar23[7] = *(undefined4 *****)PTR_DAT_0127f118;
                    if (pppppuVar17[3] != (undefined4 ****)0x0) {
                      NetworkManager::SendRequest(pppppuVar17[3],pppppuVar23,0);
                      pppppuVar15 = (undefined4 *****)TimeManager::GetInstance(0,0);
                      ppppuVar10 = (undefined4 ****)UnityEngine.Time::get_time(0,0);
                      if (pppppuVar15 != (undefined4 *****)0x0) {
                        pppppuVar15[0x1b] = ppppuVar10;
                        if (((*(byte *)((int)*pppppuVar8 + 0xad) & 1) != 0) &&
                           (*(int *)((int)*pppppuVar8 + 0x60) == 0)) {
                          ppppuVar10 = (undefined4 ****)func_0x00e97f1c();
                        }
                        iVar9 = Lobby::GetInstance(ppppuVar10,0,0);
                        if (iVar9 != 0) {
                          Lobby::set_IsGuest(iVar9,1,0);
                          iVar9 = *(int *)PTR_DAT_0127f128;
                          ppppppuVar26[-10] = ppppppuVar26[-10];
                          ppppppuVar26[-0xb] = ppppppuVar26[-0xb];
                          ppppppuVar26[-0xc] = ppppppuVar26[-0xd];
                          ppppppuVar26[-0xd] = ppppppuVar26[-0xe];
                          if (cRam01424638 == '\0') {
                            uVar7 = func_0x00e8f1d0(0x7c5,iVar9,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
                            cRam01424638 = '\x01';
                          }
                          if (iVar9 == 0) {
                            uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(ppppppuVar26 + -0xf,3,iVar9);
                            uVar7 = (*(code *)*ppppppuVar26[-0xe])(ppppppuVar26[-0xf]);
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          pppppuVar22 = (undefined4 *****)(*pcRam014249d8)(0,uVar7,0);
                          return pppppuVar22;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001eb5d6:
    pppppuVar14 = (undefined4 *****)func_0x00e899f0();
    ppppppuVar26[-0x13] = (undefined4 *****)0x1eb5db;
    ppppppuVar26[-0x14] = ppppppuVar26 + -0xb;
    ppppppuVar26[-0x15] = pppppuVar22;
    ppppppuVar26[-0x16] = pppppuVar15;
    if (cRam0141e3f8 == '\0') {
      uVar7 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar7;
      uVar7 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar7;
      cRam0141e3f8 = '\x01';
    }
    ppppppuVar26[-0x18] = (undefined4 *****)0x0;
    ppppppuVar26[-0x19] = (undefined4 *****)0x0;
    ppppppuVar26[-0x17] = (undefined4 *****)0x0;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
    pppppuVar22 = (undefined4 *****)pppppuVar14[4];
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(ppppppuVar26 + -0x1c,0,0);
    ppppppuVar26[-0x17] = ppppppuVar26[-0x1a];
    *(undefined8 *)(ppppppuVar26 + -0x19) = *(undefined8 *)(ppppppuVar26 + -0x1c);
    uVar7 = System.DateTime::ToString(ppppppuVar26 + -0x19,*(undefined4 *)PTR_DAT_0127f038,0);
    if (pppppuVar22 != (undefined4 *****)0x0) {
      UserState::SetShowMovieDate(pppppuVar22,uVar7,0);
      if (pppppuVar14[4] != (undefined4 ****)0x0) {
        UserState::AddShowMovieTime(pppppuVar14[4],0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if (iVar9 != 0) {
          pppppuVar22 = (undefined4 *****)GameApp::Save(iVar9,0);
          return pppppuVar22;
        }
      }
    }
    uVar35 = func_0x00e899f0();
    pppppuVar15 = (undefined4 *****)((ulonglong)uVar35 >> 0x20);
    pppppuVar33 = (undefined4 *****)uVar35;
    ppppppuVar26[-0x1d] = (undefined4 *****)(MessageBoxUI::CreateQueryGuest + 1);
    ppppppuVar26[-0x1e] = ppppppuVar26 + -0x14;
    ppppppuVar26[-0x1f] = pppppuVar23;
    ppppppuVar26[-0x20] = pppppuVar22;
    ppppppuVar26[-0x21] = pppppuVar14;
    ppppppuVar26[-0x22] = pppppuVar17;
    ppppppuVar26[-0x23] = pppppuVar20;
    ppppppuVar26[-0x24] = pppppuVar8;
    pppppuVar22 = (undefined4 *****)&cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar7 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar7;
      uVar7 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
      uVar7 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
      uVar7 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
      uVar7 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar7;
      cRam0141e430 = '\x01';
    }
    ppppppuVar26[-0x2a] = (undefined4 *****)0x0;
    ppppppuVar26[-0x29] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    ppppppuVar26[-0x28] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    ppppppuVar26[-0x27] = *(undefined4 ******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (pppppuVar33[0x12] != (undefined4 ****)0x0) {
      pppppuVar22 = (undefined4 *****)0x0;
      UIPanelX::Clear(pppppuVar33[0x12],0);
      pppppuVar33[0x12] = (undefined4 ****)0x0;
    }
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      pppppuVar22 = *(undefined4 ******)(iVar9 + 0x1c);
    }
    pppppuVar23 = extraout_r3_01;
    ppppppuVar30 = extraout_r2_04;
    if (iVar9 != 0 && pppppuVar22 != (undefined4 *****)0x0) {
      ppppuVar10 = pppppuVar22[3];
      ppppppuVar26[-0x3c] = pppppuVar15;
      if (ppppuVar10 < (undefined4 ****)0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppuVar8 = (undefined4 *****)pppppuVar22[0x1b];
      pppppuVar15 = (undefined4 *****)pppppuVar33[0xf];
      pppppuVar22 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pppppuVar22,pppppuVar15,2,0);
      pppppuVar33[0x12] = pppppuVar22;
      if (pppppuVar22 != (undefined4 *****)0x0) {
        UIDialog::Create(pppppuVar22,0);
        *(char *)(pppppuVar33 + 0x13) = (char)extraout_r3_01;
        if (pppppuVar33[0x12] != (undefined4 ****)0x0) {
          func_0x00e97d5c(ppppppuVar26 + -0x26,0xe);
          (*(code *)*ppppppuVar26[-0x25])(ppppppuVar26[-0x26]);
          pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
          pppppuVar15 = (undefined4 *****)pppppuVar33[0x12];
          iVar9 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = (int)*pppppuVar22;
          }
          if (pppppuVar15 != (undefined4 *****)0x0) {
            pppppuVar22 = (undefined4 *****)0x0;
            uVar1 = *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2a);
            ppppppuVar26[-0x41] = (undefined4 *****)(uint)*(byte *)(*(int *)(iVar9 + 0x50) + 0x2b);
            ppppppuVar26[-0x40] = (undefined4 *****)0x0;
            UIDialog::AddBGFrame(pppppuVar15,pppppuVar8,0,uVar1);
            if (pppppuVar8 != (undefined4 *****)0x0) {
              pppppuVar15 = (undefined4 *****)pppppuVar33[0x12];
              ppppppuVar26[-0x41] = (undefined4 *****)0x3;
              ppppppuVar26[-0x40] = (undefined4 *****)0x0;
              UnitUI::GetModulePositionRect(ppppppuVar26 + -0x2e,pppppuVar8,0,0);
              if (pppppuVar15 != (undefined4 *****)0x0) {
                ppppppuVar26[-0x41] = ppppppuVar26[-0x2b];
                ppppppuVar26[-0x40] = pppppuVar8;
                ppppppuVar26[-0x3f] = (undefined4 *****)0x1;
                ppppppuVar26[-0x3e] = extraout_r2_04;
                ppppppuVar26[-0x3d] = (undefined4 *****)0x0;
                UIDialog::AddBGImage
                          (pppppuVar15,ppppppuVar26[-0x2e],ppppppuVar26[-0x2d],ppppppuVar26[-0x2c]);
                ppppppuVar30 = (undefined4 ******)PTR_DAT_0127ca38;
                pppppuVar22 = *(undefined4 ******)PTR_DAT_0127ca38;
                func_0x00e87108(pppppuVar22);
                pppppuVar23 = (undefined4 *****)func_0x00e860a0(pppppuVar22,2);
                if (pppppuVar23 != (undefined4 *****)0x0) {
                  ppppuVar10 = pppppuVar23[3];
                  if (ppppuVar10 == (undefined4 ****)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    ppppuVar10 = pppppuVar23[3];
                  }
                  *(undefined1 *)(pppppuVar23 + 4) = 1;
                  if (ppppuVar10 < (undefined4 ****)0x2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)((int)pppppuVar23 + 0x11) = 5;
                  pppppuVar22 = *ppppppuVar30;
                  func_0x00e87108(pppppuVar22);
                  pppppuVar15 = (undefined4 *****)func_0x00e860a0(pppppuVar22,2);
                  if (pppppuVar15 != (undefined4 *****)0x0) {
                    ppppuVar10 = pppppuVar15[3];
                    if (ppppuVar10 == (undefined4 ****)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppuVar10 = pppppuVar15[3];
                    }
                    *(undefined1 *)(pppppuVar15 + 4) = 2;
                    if (ppppuVar10 < (undefined4 ****)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppuVar26[-0x3b] = ppppppuVar30;
                    *(undefined1 *)((int)pppppuVar15 + 0x11) = 6;
                    ppppuVar10 = pppppuVar33[0x12];
                    if (ppppuVar10 != (undefined4 ****)0x0) {
                      ppppppuVar30 = (undefined4 ******)0x0;
                      pppppuVar22 = (undefined4 *****)0x4;
                      ppppppuVar26[-0x41] = (undefined4 *****)0x4;
                      ppppppuVar26[-0x40] = pppppuVar23;
                      ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                      UIDialog::AddButton(ppppuVar10,0,0,pppppuVar8);
                      ppppuVar10 = pppppuVar33[0x12];
                      if (ppppuVar10 != (undefined4 ****)0x0) {
                        ppppppuVar26[-0x41] = (undefined4 *****)0x4;
                        ppppppuVar26[-0x40] = pppppuVar15;
                        ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                        UIDialog::AddButton(ppppuVar10,0,1,pppppuVar8);
                        ppppuVar10 = pppppuVar33[0x12];
                        ppppppuVar26[-0x41] = (undefined4 *****)0x5;
                        ppppppuVar26[-0x40] = (undefined4 *****)0x0;
                        UnitUI::GetModulePositionRect(ppppppuVar26 + -0x32,pppppuVar8,0,0);
                        pppppuVar22 = (undefined4 *****)0x0;
                        if (ppppuVar10 != (undefined4 ****)0x0) {
                          ppppppuVar26[-0x41] = ppppppuVar26[-0x30];
                          ppppppuVar26[-0x40] = ppppppuVar26[-0x2f];
                          ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                          UIDialog::SetButtonPosition
                                    (ppppuVar10,0,ppppppuVar26[-0x32],ppppppuVar26[-0x31]);
                          pppppuVar15 = ppppppuVar26[-0x3b];
                          pppppuVar22 = (undefined4 *****)*pppppuVar15;
                          func_0x00e87108(pppppuVar22);
                          pppppuVar23 = (undefined4 *****)func_0x00e860a0(pppppuVar22,2);
                          if (pppppuVar23 != (undefined4 *****)0x0) {
                            if (pppppuVar23[3] < (undefined4 ****)0x2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)pppppuVar23 + 0x11) = 3;
                            pppppuVar22 = (undefined4 *****)*pppppuVar15;
                            func_0x00e87108(pppppuVar22);
                            pppppuVar15 = (undefined4 *****)func_0x00e860a0(pppppuVar22,2);
                            if (pppppuVar15 != (undefined4 *****)0x0) {
                              ppppuVar10 = pppppuVar15[3];
                              if (ppppuVar10 == (undefined4 ****)0x0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                ppppuVar10 = pppppuVar15[3];
                              }
                              *(undefined1 *)(pppppuVar15 + 4) = 2;
                              if (ppppuVar10 < (undefined4 ****)0x2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)pppppuVar15 + 0x11) = 4;
                              ppppuVar10 = pppppuVar33[0x12];
                              if (ppppuVar10 != (undefined4 ****)0x0) {
                                ppppppuVar30 = (undefined4 ******)0x0;
                                ppppppuVar26[-0x41] = (undefined4 *****)0x4;
                                ppppppuVar26[-0x40] = pppppuVar23;
                                ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                                UIDialog::AddButton(ppppuVar10,1,0,pppppuVar8);
                                ppppuVar10 = pppppuVar33[0x12];
                                if (ppppuVar10 != (undefined4 ****)0x0) {
                                  pppppuVar23 = (undefined4 *****)0x4;
                                  ppppppuVar26[-0x41] = (undefined4 *****)0x4;
                                  ppppppuVar26[-0x40] = pppppuVar15;
                                  ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                                  UIDialog::AddButton(ppppuVar10,1,1,pppppuVar8);
                                  ppppuVar10 = pppppuVar33[0x12];
                                  ppppppuVar26[-0x41] = (undefined4 *****)0x6;
                                  ppppppuVar26[-0x40] = (undefined4 *****)0x0;
                                  UnitUI::GetModulePositionRect(ppppppuVar26 + -0x36,pppppuVar8,0,0)
                                  ;
                                  pppppuVar22 = (undefined4 *****)0x0;
                                  if (ppppuVar10 != (undefined4 ****)0x0) {
                                    ppppppuVar26[-0x41] = ppppppuVar26[-0x34];
                                    ppppppuVar26[-0x40] = ppppppuVar26[-0x33];
                                    ppppppuVar26[-0x3f] = (undefined4 *****)0x0;
                                    UIDialog::SetButtonPosition
                                              (ppppuVar10,1,ppppppuVar26[-0x36],ppppppuVar26[-0x35])
                                    ;
                                    ppppppuVar26[-0x41] = (undefined4 *****)0x4;
                                    ppppppuVar26[-0x40] = (undefined4 *****)0x0;
                                    UnitUI::GetModulePositionRect
                                              (ppppppuVar26 + -0x3a,pppppuVar8,0,0);
                                    ppppppuVar30 = ppppppuVar26 + -0x2a;
                                    *ppppppuVar30 = ppppppuVar26[-0x3a];
                                    ppppppuVar26[-0x29] = ppppppuVar26[-0x39];
                                    ppppppuVar26[-0x28] = ppppppuVar26[-0x38];
                                    ppppppuVar26[-0x27] = ppppppuVar26[-0x37];
                                    ppppuVar10 = pppppuVar33[0x12];
                                    pppppuVar8 = (undefined4 *****)
                                                 UnityEngine.Rect::get_x(ppppppuVar30,0);
                                    pppppuVar22 = (undefined4 *****)
                                                  UnityEngine.Rect::get_y(ppppppuVar30,0);
                                    pppppuVar23 = (undefined4 *****)
                                                  UnityEngine.Rect::get_width(ppppppuVar30,0);
                                    uVar7 = UnityEngine.Rect::get_height(ppppppuVar30,0);
                                    pppppuVar15 = (undefined4 *****)0x0;
                                    if (ppppuVar10 != (undefined4 ****)0x0) {
                                      ppppppuVar26[-0x40] = (undefined4 *****)0x0;
                                      ppppppuVar26[-0x41] = (undefined4 *****)uVar7;
                                      UIDialog::SetTextShowRect
                                                (uVar7,ppppuVar10,pppppuVar8,pppppuVar22,pppppuVar23
                                                );
                                      pppppuVar22 = (undefined4 *****)PTR_DAT_0127ccd8;
                                      pppppuVar15 = (undefined4 *****)pppppuVar33[0x12];
                                      iVar9 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar9 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar9 = (int)*pppppuVar22;
                                      }
                                      if (pppppuVar15 != (undefined4 *****)0x0) {
                                        iVar9 = *(int *)(iVar9 + 0x50);
                                        pppppuVar22 = (undefined4 *****)0x0;
                                        uVar29 = *(undefined4 *)(iVar9 + 0x154);
                                        pppppuVar23 = *(undefined4 ******)(iVar9 + 0x15c);
                                        pppppuVar20 = *(undefined4 ******)(iVar9 + 0x160);
                                        uVar7 = *(undefined4 *)PTR_DAT_0127d408;
                                        ppppppuVar26[-0x41] =
                                             (undefined4 *****)*(undefined4 *)(iVar9 + 0x158);
                                        ppppppuVar26[-0x40] = pppppuVar23;
                                        ppppppuVar26[-0x3f] = pppppuVar20;
                                        ppppppuVar26[-0x3e] = (undefined4 *****)0x0;
                                        ppppppuVar26[-0x3d] = (undefined4 *****)0x0;
                                        UIDialog::SetText(pppppuVar15,uVar7,ppppppuVar26[-0x3c],
                                                          uVar29);
                                        if (pppppuVar33[0x12] != (undefined4 ****)0x0) {
                                          UIDialog::SetBlock(pppppuVar33[0x12],0,0);
                                          ppppuVar10 = pppppuVar33[0x12];
                                          func_0x00e97d5c(ppppppuVar26 + -0x26,0xf,pppppuVar33);
                                          pppppuVar22 = (undefined4 *****)
                                                        (*(code *)*ppppppuVar26[-0x25])
                                                                  (ppppppuVar26[-0x26],ppppuVar10);
                                          return pppppuVar22;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    ppppppuVar26[-0x42] = (undefined4 *****)(MainMenuUI::GetRandomString + 1);
    ppppppuVar26[-0x43] = ppppppuVar26 + -0x1e;
    ppppppuVar26[-0x44] = pppppuVar23;
    ppppppuVar26[-0x45] = pppppuVar15;
    ppppppuVar26[-0x46] = pppppuVar22;
    ppppppuVar26[-0x47] = ppppppuVar30;
    ppppppuVar26[-0x48] = pppppuVar33;
    ppppppuVar26[-0x49] = pppppuVar8;
    if (cRam0141e3ec == '\0') {
      uVar7 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar7;
      uVar7 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    }
    puVar28 = PTR_DAT_0127c380;
    iVar9 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar28;
    }
    uVar29 = **(undefined4 **)(iVar9 + 0x50);
    uVar6 = UnityEngine.Random::Range(0,0x41,0x5b,0);
    puVar4 = PTR_DAT_0127c640;
    *(undefined2 *)(ppppppuVar26 + -0x4a) = uVar6;
    uVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,ppppppuVar26 + -0x4a);
    pppppuVar22 = (undefined4 *****)System.String::Concat(0,uVar29,uVar7,0);
    iVar9 = extraout_r1;
    if (0 < extraout_r1) {
      do {
        uVar6 = UnityEngine.Random::Range(0,0x41,0x5b,0);
        *(undefined2 *)(ppppppuVar26 + -0x4b) = uVar6;
        uVar7 = func_0x00e91990(*(undefined4 *)puVar4,ppppppuVar26 + -0x4b);
        iVar11 = *(int *)puVar28;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pppppuVar22 = (undefined4 *****)System.String::Concat(0,pppppuVar22,uVar7,0);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    return pppppuVar22;
  }
code_r0x001e8d54:
  pppppuVar23 = ppppppuVar26[-6];
  pppppuVar22 = ppppppuVar26[-5];
  pppppuVar8 = ppppppuVar26[-3];
  ppppppuVar26[-1] = ppppppuVar26[-1];
  ppppppuVar26[-2] = ppppppuVar26[-2];
  ppppppuVar26[-3] = pppppuVar8;
  ppppppuVar26[-4] = ppppppuVar26[-4];
  ppppppuVar26[-5] = pppppuVar22;
  ppppppuVar26[-6] = ppppppuVar30;
  ppppppuVar26[-7] = pppppuVar20;
  ppppppuVar26[-8] = pppppuVar23;
  if (cRam0141e3e4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    pppppuVar8 = (undefined4 *****)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar7;
    uVar7 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar7;
    uVar7 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar7;
  }
  iVar9 = UnityEngine.Application::get_platform(0,0);
  if (iVar9 == 0xb) {
    return (undefined4 *****)0xb;
  }
  iVar9 = UnityEngine.Application::get_platform(0,0);
  if (iVar9 == 8) {
    pppppuVar23 = (undefined4 *****)Prime31.GameCenterBinding::playerAlias(0,0);
    puVar28 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 != 0) {
      Lobby::SetUserName(iVar9,pppppuVar23,0);
      pppppuVar20 = (undefined4 *****)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f110,pppppuVar23,0);
      UnityEngine.Debug::Log(0,uVar7,0);
      if (pppppuVar15[0x17] != (undefined4 ****)0x0) {
        NetLoadingUI::Show(pppppuVar15[0x17],0x1e);
        pppppuVar8 = (undefined4 *****)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar9 = GameApp::GetInstance(0,0);
        if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
          iVar9 = UserState::GetMithril(iVar9,0);
          pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
          pppppuVar23 = (undefined4 *****)pppppuVar15[0x17];
          iVar11 = *(int *)PTR_DAT_0127e7f0;
          if (iVar9 < 20000) {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = (int)*pppppuVar22;
            }
            if (pppppuVar23 != (undefined4 *****)0x0) {
              uVar7 = 2;
              uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(pppppuVar23,uVar7,uVar3,uVar1);
              if (((*(byte *)((int)*pppppuVar8 + 0xad) & 1) != 0) &&
                 (*(int *)((int)*pppppuVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar9 = GameApp::GetInstance(0,0);
              if (iVar9 != 0) {
                ppppuVar10 = (undefined4 ****)GameApp::CreateNetwork(iVar9,0);
                pppppuVar15[3] = ppppuVar10;
                pppppuVar23 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor(pppppuVar23,0);
                pppppuVar8 = (undefined4 *****)Prime31.GameCenterBinding::playerIdentifier(0,0);
                if (pppppuVar23 != (undefined4 *****)0x0) {
                  pppppuVar23[2] = pppppuVar8;
                  if (((*(byte *)((int)*pppppuVar20 + 0xad) & 1) != 0) &&
                     (*(int *)((int)*pppppuVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f114,pppppuVar8,0);
                  UnityEngine.Debug::Log(0,uVar7,0);
                  pppppuVar23[3] = *(undefined4 *****)PTR_DAT_0127e61c;
                  if (pppppuVar15[4] != (undefined4 ****)0x0) {
                    pppppuVar23[4] = (undefined4 ****)pppppuVar15[4][3];
                    iVar9 = GameApp::GetInstance(0,0);
                    if (iVar9 != 0) {
                      ppppuVar10 = (undefined4 ****)GameApp::get_UUID(iVar9,0);
                      pppppuVar23[5] = ppppuVar10;
                      iVar9 = GameApp::GetInstance(0,0);
                      if ((iVar9 != 0) && (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 != 0)) {
                        ppppuVar10 = (undefined4 ****)UserState::GetMithril(iVar9,0);
                        pppppuVar23[6] = ppppuVar10;
                        pppppuVar23[7] = *(undefined4 *****)PTR_DAT_0127f118;
                        if (pppppuVar15[3] != (undefined4 ****)0x0) {
                          NetworkManager::SendRequest(pppppuVar15[3],pppppuVar23,0);
                          pppppuVar22 = (undefined4 *****)TimeManager::GetInstance(0,0);
                          ppppuVar10 = (undefined4 ****)UnityEngine.Time::get_time(0,0);
                          if (pppppuVar22 != (undefined4 *****)0x0) {
                            pppppuVar22[0x1b] = ppppuVar10;
                            if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
                              ppppuVar10 = (undefined4 ****)func_0x00e97f1c();
                            }
                            pppppuVar17 = (undefined4 *****)Lobby::GetInstance(ppppuVar10,0,0);
                            if (pppppuVar17 != (undefined4 *****)0x0) {
code_r0x0018e754:
                              *(undefined1 *)((int)pppppuVar17 + 0x26) = 0;
                              return pppppuVar17;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = (int)*pppppuVar22;
            }
            if (pppppuVar23 != (undefined4 *****)0x0) {
              uVar7 = 0x17;
              uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    pppppuVar23 = (undefined4 *****)System.Environment::get_MachineName(0,0);
    puVar28 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = Lobby::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_001e9342;
    Lobby::SetUserName(iVar9,pppppuVar23,0);
    if (pppppuVar15[0x17] == (undefined4 ****)0x0) goto LAB_001e9342;
    NetLoadingUI::Show(pppppuVar15[0x17],0x1e);
    pppppuVar8 = (undefined4 *****)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001e9342;
    iVar9 = UserState::GetMithril(iVar9,0);
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
    pppppuVar23 = (undefined4 *****)pppppuVar15[0x17];
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar9) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = (int)*pppppuVar22;
      }
      if (pppppuVar23 != (undefined4 *****)0x0) {
        uVar7 = 0x17;
        uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
        uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = (int)*pppppuVar22;
    }
    if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001e9342;
    uVar7 = 2;
    uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
    uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(pppppuVar23,uVar7,uVar3,uVar1);
    if (((*(byte *)((int)*pppppuVar8 + 0xad) & 1) != 0) && (*(int *)((int)*pppppuVar8 + 0x60) == 0))
    {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_001e9342;
    ppppuVar10 = (undefined4 ****)GameApp::CreateNetwork(iVar9,0);
    pppppuVar15[3] = ppppuVar10;
    pppppuVar23 = (undefined4 *****)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(pppppuVar23,0);
    puVar4 = PTR_DAT_0127e61c;
    if (pppppuVar23 == (undefined4 *****)0x0) goto LAB_001e9342;
    pppppuVar23[2] = *(undefined4 *****)PTR_DAT_0127f11c;
    pppppuVar23[3] = *(undefined4 *****)puVar4;
    if (pppppuVar15[4] == (undefined4 ****)0x0) goto LAB_001e9342;
    pppppuVar23[4] = (undefined4 ****)pppppuVar15[4][3];
    iVar9 = GameApp::GetInstance(0,0);
    if (iVar9 == 0) goto LAB_001e9342;
    ppppuVar10 = (undefined4 ****)GameApp::get_UUID(iVar9,0);
    pppppuVar23[5] = ppppuVar10;
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001e9342;
    ppppuVar10 = (undefined4 ****)UserState::GetMithril(iVar9,0);
    pppppuVar23[6] = ppppuVar10;
    pppppuVar23[7] = *(undefined4 *****)PTR_DAT_0127f118;
    if (pppppuVar15[3] == (undefined4 ****)0x0) goto LAB_001e9342;
    NetworkManager::SendRequest(pppppuVar15[3],pppppuVar23,0);
    pppppuVar22 = (undefined4 *****)TimeManager::GetInstance(0,0);
    ppppuVar10 = (undefined4 ****)UnityEngine.Time::get_time(0,0);
    if (pppppuVar22 == (undefined4 *****)0x0) goto LAB_001e9342;
    pppppuVar22[0x1b] = ppppuVar10;
    if (((*(byte *)(*(int *)puVar28 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar28 + 0x60) == 0)) {
      ppppuVar10 = (undefined4 ****)func_0x00e97f1c();
    }
    pppppuVar17 = (undefined4 *****)Lobby::GetInstance(ppppuVar10,0,0);
    if (pppppuVar17 != (undefined4 *****)0x0) goto code_r0x0018e754;
  }
  pppppuVar17 = (undefined4 *****)func_0x00e899f0();
  ppppppuVar26[-10] = (undefined4 *****)0x1e934b;
  ppppppuVar26[-0xb] = ppppppuVar26 + -2;
  ppppppuVar26[-0xc] = pppppuVar8;
  ppppppuVar26[-0xd] = pppppuVar23;
  ppppppuVar26[-0xe] = pppppuVar22;
  ppppppuVar26[-0xf] = (undefined4 *****)puVar28;
  pppppuVar8 = (undefined4 *****)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar7;
  }
  pppppuVar23 = (undefined4 *****)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = GameApp::GetInstance(0,0);
  if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (*(char *)(iVar9 + 0xac) == '\0') {
      return (undefined4 *****)0x0;
    }
    uVar7 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar7);
    pppppuVar8 = (undefined4 *****)func_0x00e860a0(uVar7,5);
    if (pppppuVar8 == (undefined4 *****)0x0) goto LAB_001e9668;
    if (pppppuVar8[3] == (undefined4 ****)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      ppppuVar10 = (undefined4 ****)0x0;
    }
    else {
      iVar9 = func_0x00e87760((*pppppuVar8)[6],**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar9 != 1) goto LAB_001e9670;
      ppppuVar10 = *pppppuVar22;
    }
    pppppuVar8[4] = ppppuVar10;
    if (((*(byte *)((int)*pppppuVar23 + 0xad) & 1) != 0) &&
       (*(int *)((int)*pppppuVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001e9668;
    ppppppuVar26[-0x12] = *(undefined4 ******)(iVar9 + 0xb4);
    pppppuVar23 = (undefined4 *****)
                  func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,ppppppuVar26 + -0x12);
    if (pppppuVar8[3] < (undefined4 ****)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pppppuVar23 != (undefined4 *****)0x0) &&
       (iVar9 = func_0x00e87760((*pppppuVar8)[6],*pppppuVar23), iVar9 == 0)) goto LAB_001e9670;
    pppppuVar8[5] = pppppuVar23;
    if (pppppuVar8[3] < (undefined4 ****)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      ppppuVar10 = (undefined4 ****)0x0;
    }
    else {
      iVar9 = func_0x00e87760((*pppppuVar8)[6],**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar9 != 1) goto LAB_001e9670;
      ppppuVar10 = *pppppuVar22;
    }
    pppppuVar8[6] = ppppuVar10;
    iVar9 = GameApp::GetInstance(0,0);
    if ((iVar9 == 0) || (iVar9 = GameApp::GetUserState(iVar9,0), iVar9 == 0)) goto LAB_001e9668;
    pppppuVar23 = *(undefined4 ******)(iVar9 + 0xb0);
    if (pppppuVar8[3] < (undefined4 ****)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pppppuVar23 != (undefined4 *****)0x0) &&
       (iVar9 = func_0x00e87760((*pppppuVar8)[6],*pppppuVar23), iVar9 == 0)) goto LAB_001e9670;
    pppppuVar8[7] = pppppuVar23;
    if (pppppuVar8[3] < (undefined4 ****)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      ppppuVar10 = (undefined4 ****)0x0;
    }
    else {
      iVar9 = func_0x00e87760((*pppppuVar8)[6],**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar9 != 1) goto LAB_001e9670;
      ppppuVar10 = *pppppuVar22;
    }
    pppppuVar8[8] = ppppuVar10;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pppppuVar8 = (undefined4 *****)System.String::Concat(0,pppppuVar8,0);
    pppppuVar22 = (undefined4 *****)PTR_DAT_0127e7f0;
    pppppuVar23 = (undefined4 *****)pppppuVar17[0x16];
    iVar9 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = (int)*pppppuVar22;
    }
    if ((pppppuVar23 != (undefined4 *****)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pppppuVar23,pppppuVar8,*(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x2f),
                   *(undefined1 *)(*(int *)(iVar9 + 0x50) + 0x1c)),
       pppppuVar17[0x16] != (undefined4 ****)0x0)) {
      func_0x00e97d5c(ppppppuVar26 + -0x11,0xe);
      (*(code *)*ppppppuVar26[-0x10])(ppppppuVar26[-0x11]);
      iVar9 = GameApp::GetInstance(0,0);
      if (iVar9 != 0) {
        pppppuVar22 = (undefined4 *****)0x0;
        pppppuVar14 = (undefined4 *****)GameApp::GetUserState(iVar9,0);
        if (pppppuVar14 != (undefined4 *****)0x0) {
          *(undefined1 *)(pppppuVar14 + 0x2b) = 0;
          return pppppuVar14;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar9 = func_0x001c50f0();
  ppppppuVar26[-0x14] = (undefined4 *****)(MainMenuUI::ShowPromotion + 1);
  ppppppuVar26[-0x15] = ppppppuVar26 + -0xb;
  ppppppuVar26[-0x16] = pppppuVar23;
  ppppppuVar26[-0x17] = pppppuVar8;
  ppppppuVar26[-0x18] = pppppuVar22;
  ppppppuVar26[-0x19] = pppppuVar20;
  ppppppuVar26[-0x1a] = pppppuVar17;
  if (cRam0141e3c4 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar7;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar11 = GameApp::GetUserState(iVar11,0);
    pppppuVar22 = (undefined4 *****)0x0;
    if (iVar11 != 0) {
      pppppuVar22 = (undefined4 *****)(uint)*(byte *)(iVar11 + 0xe4);
    }
    if (iVar11 == 0 || pppppuVar22 == (undefined4 *****)0x0) {
      return pppppuVar22;
    }
    if (*(int *)(iVar9 + 0x58) != 0) {
      pppppuVar22 = (undefined4 *****)UIControl::get_Visible(*(int *)(iVar9 + 0x58),0);
      puVar28 = PTR_DAT_0127e7f0;
      if (pppppuVar22 != (undefined4 *****)0x0) {
        return pppppuVar22;
      }
      if (*(int *)(iVar11 + 0xe0) != 0) {
        iVar13 = *(int *)(iVar9 + 0x58);
        uVar7 = *(undefined4 *)(*(int *)(iVar11 + 0xe0) + 0x10);
        iVar12 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar28;
        }
        if ((iVar13 != 0) &&
           (MessageBoxUI::CreateQuery
                      (iVar13,uVar7,*(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar12 + 0x50) + 0x20)), *(int *)(iVar9 + 0x58) != 0
           )) {
          func_0x00e97d5c(ppppppuVar26 + -0x1c,0xe);
          (*(code *)*ppppppuVar26[-0x1b])(ppppppuVar26[-0x1c]);
          *(undefined1 *)(iVar11 + 0xe4) = 0;
          return (undefined4 *****)0x0;
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  ppppppuVar26[-0x1e] = (undefined4 *****)0x1e977f;
  ppppppuVar26[-0x1f] = ppppppuVar26 + -0x15;
  iVar9 = *(int *)(iVar9 + 0x40);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  return (undefined4 *****)(uint)*(byte *)(iVar9 + 0x20);
}



// void PlayerLoginGameServerResponse__ProcessLogic (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa020

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * PlayerLoginGameServerResponse::ProcessLogic(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined **ppuVar14;
  int *piVar15;
  char *pcVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  int extraout_r1;
  undefined4 *extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 *extraout_r2_04;
  int extraout_r3;
  int *extraout_r3_00;
  int extraout_r3_01;
  char *unaff_r4;
  undefined *puVar20;
  char *unaff_r5;
  int unaff_r6;
  int *piVar21;
  undefined *puVar22;
  undefined1 *unaff_r7;
  undefined1 *puVar23;
  uint unaff_r8;
  undefined4 uVar24;
  undefined *puVar25;
  undefined *puVar26;
  int unaff_r10;
  int iVar27;
  undefined4 *unaff_r11;
  undefined4 uVar28;
  undefined4 *puVar29;
  undefined4 unaff_lr;
  bool bVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined8 unaff_d8;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  undefined1 auStack_a0 [128];
  
  if (cRam0141df20 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x315);
    *(undefined4 *)PTR_DAT_0127e8b0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x316);
    *(undefined4 *)PTR_DAT_0127e8b4 = uVar6;
    uVar6 = func_0x00e8e864(0x800001c1);
    *(undefined4 *)PTR_DAT_0127e7b8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    cRam0141df20 = '\x01';
  }
  if (*(char *)(param_1 + 9) == '\0') {
    return (int *)0x0;
  }
  iVar7 = TimeManager::GetInstance();
  uVar33 = UnityEngine.Time::get_time(0,0);
  uVar6 = (undefined4)uVar33;
  if (iVar7 == 0) {
LAB_001ae2ac:
    piVar9 = (int *)func_0x00e899f0((int)uVar33,(int)(uVar33 >> 0x20));
    return piVar9;
  }
  *(undefined4 *)(iVar7 + 0x6c) = uVar6;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    uVar6 = func_0x00e97f1c();
  }
  uVar34 = Lobby::GetInstance(uVar6,0,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  Lobby::SetChannelID((int)uVar34,*(undefined4 *)(param_1 + 0xc),0);
  iVar7 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127e700,0);
  uVar35 = UnityEngine.Object::op_Inequality(0,iVar7,0,0);
  if ((int *)uVar35 != (int *)0x1) {
    return (int *)uVar35;
  }
  uVar33 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),1);
  if (iVar7 == 0) goto LAB_001ae2ac;
  pcVar8 = (char *)UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             (iVar7,*(undefined4 *)PTR_DAT_0127e7b8);
  piVar9 = (int *)UnityEngine.Object::op_Inequality(0,pcVar8,0,0);
  if (piVar9 != (int *)0x1) {
    return piVar9;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar34 = GameApp::GetInstance(0,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  iVar7 = GameApp::GetNetworkManager((int)uVar34,0);
  uVar34 = GameApp::GetInstance(0,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  iVar10 = GameApp::GetUserState((int)uVar34,0);
  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b0);
  uVar33 = Request::_ctor(iVar11,0);
  *(int *)(iVar11 + 8) = iVar10;
  if ((iVar7 == 0) || (uVar33 = NetworkManager::SendRequest(iVar7,iVar11), iVar10 == 0))
  goto LAB_001ae2ac;
  uVar34 = UserState::get_OperInfo(iVar10,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  uVar6 = *(undefined4 *)((int)uVar34 + 8);
  uVar34 = UserState::get_OperInfo(iVar10,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  uVar28 = *(undefined4 *)((int)uVar34 + 0xc);
  uVar34 = UserState::get_OperInfo(iVar10,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  uVar24 = *(undefined4 *)((int)uVar34 + 0x10);
  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e8b4);
  Request::_ctor(iVar11,0);
  *(undefined4 *)(iVar11 + 8) = uVar6;
  *(undefined4 *)(iVar11 + 0xc) = uVar28;
  *(undefined4 *)(iVar11 + 0x10) = uVar24;
  NetworkManager::SendRequest(iVar7,iVar11);
  uVar34 = UserState::get_OperInfo(iVar10,0);
  uVar33 = uVar34 & 0xffffffff00000000;
  if ((int)uVar34 == 0) goto LAB_001ae2ac;
  *(undefined4 *)((int)uVar34 + 8) = 0;
  uVar35 = UserState::get_OperInfo(iVar10,0);
  uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar7 = (int)uVar35;
  if (iVar7 != 0) {
    uVar6 = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0;
  }
  uVar33 = CONCAT44(uVar6,iVar7);
  if (iVar7 == 0 || pcVar8 == (char *)0x0) goto LAB_001ae2ac;
  StartMenuScript::CorrectLogin(pcVar8,0);
  uVar33 = StartMenuScript::GetUserData(pcVar8,0);
  iVar7 = (int)uVar33;
  uVar33 = uVar33 & 0xffffffff00000000;
  if (iVar7 == 0) goto LAB_001ae2ac;
  *(int *)(iVar7 + 8) = param_1;
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(param_1 + 0x44);
  iVar7 = *(int *)(pcVar8 + 0x3c);
  if (iVar7 == 0) {
    return (int *)0x0;
  }
  if (pcVar8[0x61] != '\0') goto code_r0x001ea0f0;
  puVar31 = auStack_a0 + 0x8c;
  puVar23 = auStack_a0 + 0x98;
  if (cRam0141ed84 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141ed84 = '\x01';
  }
  pcVar16 = &cRam0141ed84;
  if (*(int *)(pcVar8 + 0x5c) == 0) {
LAB_0026f766:
    unaff_r5 = pcVar16;
    unaff_lr = 0x26f76b;
    iVar7 = func_0x00e899f0();
    iVar7 = *(int *)(iVar7 + 0x3c);
    if (iVar7 == 0) {
      return (int *)0x0;
    }
  }
  else {
    pcVar16 = *(char **)(*(int *)(pcVar8 + 0x5c) + 0x14);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) goto LAB_0026f766;
    iVar7 = UserState::GetSaveNum(iVar7,0);
    if ((int)pcVar16 <= iVar7) {
      StartMenuScript::UpLoadData(pcVar8);
      pcVar8[0x5c] = '\0';
      pcVar8[0x5d] = '\0';
      pcVar8[0x5e] = '\0';
      pcVar8[0x5f] = '\0';
      if (cRam0141ed88 == '\0') {
        uVar6 = func_0x00e8f1d0(0x428);
        *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
        cRam0141ed88 = '\x01';
      }
      func_0x00e97d5c(auStack_a0 + 0x88,7,pcVar8);
      (**(code **)unaff_r4)(unaff_r11);
      piVar9 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127ea10,0);
      return piVar9;
    }
    iVar7 = *(int *)(pcVar8 + 0x3c);
    if (iVar7 == 0) {
      return (int *)0x0;
    }
    pcVar8 = unaff_r4;
    puVar23 = unaff_r7;
    puVar31 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar31 + -4) = unaff_lr;
  *(undefined1 **)(puVar31 + -8) = puVar23;
  *(int *)(puVar31 + -0xc) = unaff_r6;
  *(char **)(puVar31 + -0x10) = unaff_r5;
  *(char **)(puVar31 + -0x14) = pcVar8;
  *(uint *)(puVar31 + -0x18) = unaff_r8;
  pcVar16 = &cRam0141e3d4;
  if (cRam0141e3d4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123,0);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3d4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = UIConstant::GetMessage(0,0x10,0);
  if (iVar10 != 0) {
    pcVar16 = (char *)System.String::Replace
                                (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                 *(undefined4 *)PTR_DAT_0127c910,0);
    pcVar8 = PTR_DAT_0127e7f0;
    unaff_r6 = *(int *)(iVar7 + 0x58);
    iVar10 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)pcVar8;
    }
    if ((unaff_r6 != 0) &&
       (MessageBoxUI::CreateQueryUpload
                  (unaff_r6,pcVar16,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                   *(undefined1 *)(*(int *)(iVar10 + 0x50) + 5)), *(int *)(iVar7 + 0x58) != 0)) {
      func_0x00e97d5c(puVar31 + -0x20,0xe);
      piVar9 = (int *)(*(code *)**(undefined4 **)(puVar31 + -0x1c))
                                (*(undefined4 *)(puVar31 + -0x20));
      return piVar9;
    }
  }
  uVar35 = func_0x00e899f0();
  puVar12 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
  iVar10 = (int)uVar35;
  *(undefined4 *)(puVar31 + -0x28) = 0x1e9a1f;
  *(undefined1 **)(puVar31 + -0x2c) = puVar31 + -8;
  *(int *)(puVar31 + -0x30) = unaff_r6;
  *(char **)(puVar31 + -0x34) = pcVar16;
  *(char **)(puVar31 + -0x38) = pcVar8;
  *(undefined4 **)(puVar31 + -0x3c) = unaff_r11;
  *(int *)(puVar31 + -0x40) = unaff_r10;
  *(int *)(puVar31 + -0x44) = iVar7;
  unaff_r4 = &cRam0141e42c;
  if (cRam0141e42c == '\0') {
    uVar6 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar6;
    cRam0141e42c = '\x01';
  }
  *(undefined4 *)(puVar31 + -0x5c) = 0;
  *(undefined4 *)(puVar31 + -0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar31 + -0x54) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar31 + -0x50) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (*(int *)(iVar10 + 0x48) != 0) {
    unaff_r4 = (char *)0x0;
    UIPanelX::Clear(*(int *)(iVar10 + 0x48),0);
    *(undefined4 *)(iVar10 + 0x48) = 0;
  }
  iVar11 = Res2DManager::GetInstance(0,0);
  if (iVar11 != 0) {
    unaff_r4 = *(char **)(iVar11 + 0x1c);
  }
  iVar27 = extraout_r3;
  unaff_r11 = extraout_r2;
  if (iVar11 != 0 && unaff_r4 != (char *)0x0) {
    uVar18 = *(uint *)(unaff_r4 + 0xc);
    *(undefined4 **)(puVar31 + -0xa4) = puVar12;
    if (uVar18 < 0x18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar7 = *(int *)(unaff_r4 + 0x6c);
    puVar12 = *(undefined4 **)(iVar10 + 0x3c);
    unaff_r4 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
    UIDialog::_ctor(unaff_r4,puVar12,2,0);
    *(char **)(iVar10 + 0x48) = unaff_r4;
    if (unaff_r4 != (char *)0x0) {
      UIDialog::Create(unaff_r4,0);
      *(char *)(iVar10 + 0x4c) = (char)extraout_r3;
      if (*(int *)(iVar10 + 0x48) != 0) {
        func_0x00e97d5c(puVar31 + -0x4c,0xe);
        (*(code *)**(undefined4 **)(puVar31 + -0x48))(*(undefined4 *)(puVar31 + -0x4c));
        unaff_r4 = PTR_DAT_0127e7f0;
        puVar12 = *(undefined4 **)(iVar10 + 0x48);
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)unaff_r4;
        }
        if (puVar12 != (undefined4 *)0x0) {
          unaff_r4 = (char *)0x0;
          uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2a);
          *(uint *)(puVar31 + -0xb8) = (uint)*(byte *)(*(int *)(iVar11 + 0x50) + 0x2b);
          *(undefined4 *)(puVar31 + -0xb4) = 0;
          UIDialog::AddBGFrame(puVar12,iVar7,0,uVar1);
          if (iVar7 != 0) {
            puVar12 = *(undefined4 **)(iVar10 + 0x48);
            *(undefined4 *)(puVar31 + -0xb8) = 3;
            *(undefined4 *)(puVar31 + -0xb4) = 0;
            UnitUI::GetModulePositionRect(puVar31 + -0x6c,iVar7,0,0);
            if (puVar12 != (undefined4 *)0x0) {
              *(undefined4 *)(puVar31 + -0xb8) = *(undefined4 *)(puVar31 + -0x60);
              *(int *)(puVar31 + -0xb4) = iVar7;
              *(undefined4 *)(puVar31 + -0xb0) = 1;
              *(undefined4 **)(puVar31 + -0xac) = extraout_r2;
              *(undefined4 *)(puVar31 + -0xa8) = 0;
              UIDialog::AddBGImage
                        (puVar12,*(undefined4 *)(puVar31 + -0x6c),*(undefined4 *)(puVar31 + -0x68),
                         *(undefined4 *)(puVar31 + -100));
              unaff_r11 = (undefined4 *)PTR_DAT_0127ca38;
              unaff_r4 = *(char **)PTR_DAT_0127ca38;
              func_0x00e87108(unaff_r4);
              iVar27 = func_0x00e860a0(unaff_r4,2);
              if (iVar27 != 0) {
                if (*(uint *)(iVar27 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                *(undefined1 *)(iVar27 + 0x11) = 5;
                unaff_r4 = (char *)*unaff_r11;
                func_0x00e87108(unaff_r4);
                puVar12 = (undefined4 *)func_0x00e860a0(unaff_r4,2);
                if (puVar12 != (undefined4 *)0x0) {
                  uVar18 = puVar12[3];
                  if (uVar18 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar18 = puVar12[3];
                  }
                  *(undefined1 *)(puVar12 + 4) = 2;
                  if (uVar18 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined4 **)(puVar31 + -0xa0) = unaff_r11;
                  *(undefined1 *)((int)puVar12 + 0x11) = 6;
                  iVar11 = *(int *)(iVar10 + 0x48);
                  if (iVar11 != 0) {
                    unaff_r11 = (undefined4 *)0x0;
                    unaff_r4 = (char *)0x3;
                    *(undefined4 *)(puVar31 + -0xb8) = 3;
                    *(int *)(puVar31 + -0xb4) = iVar27;
                    *(undefined4 *)(puVar31 + -0xb0) = 0;
                    UIDialog::AddButton(iVar11,0,0,iVar7);
                    iVar11 = *(int *)(iVar10 + 0x48);
                    if (iVar11 != 0) {
                      *(undefined4 *)(puVar31 + -0xb8) = 3;
                      *(undefined4 **)(puVar31 + -0xb4) = puVar12;
                      *(undefined4 *)(puVar31 + -0xb0) = 0;
                      UIDialog::AddButton(iVar11,0,1,iVar7);
                      iVar11 = *(int *)(iVar10 + 0x48);
                      *(undefined4 *)(puVar31 + -0xb8) = 5;
                      *(undefined4 *)(puVar31 + -0xb4) = 0;
                      UnitUI::GetModulePositionRect(puVar31 + -0x7c,iVar7,0,0);
                      unaff_r4 = (char *)0x0;
                      if (iVar11 != 0) {
                        *(undefined4 *)(puVar31 + -0xb8) = *(undefined4 *)(puVar31 + -0x74);
                        *(undefined4 *)(puVar31 + -0xb4) = *(undefined4 *)(puVar31 + -0x70);
                        *(undefined4 *)(puVar31 + -0xb0) = 0;
                        UIDialog::SetButtonPosition
                                  (iVar11,0,*(undefined4 *)(puVar31 + -0x7c),
                                   *(undefined4 *)(puVar31 + -0x78));
                        puVar12 = *(undefined4 **)(puVar31 + -0xa0);
                        unaff_r4 = (char *)*puVar12;
                        func_0x00e87108(unaff_r4);
                        iVar27 = func_0x00e860a0(unaff_r4,2);
                        if (iVar27 != 0) {
                          uVar18 = *(uint *)(iVar27 + 0xc);
                          if (uVar18 == 0) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            uVar18 = *(uint *)(iVar27 + 0xc);
                          }
                          *(undefined1 *)(iVar27 + 0x10) = 1;
                          if (uVar18 < 2) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          *(undefined1 *)(iVar27 + 0x11) = 3;
                          unaff_r4 = (char *)*puVar12;
                          func_0x00e87108(unaff_r4);
                          puVar12 = (undefined4 *)func_0x00e860a0(unaff_r4,2);
                          if (puVar12 != (undefined4 *)0x0) {
                            uVar18 = puVar12[3];
                            if (uVar18 == 0) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar18 = puVar12[3];
                            }
                            *(undefined1 *)(puVar12 + 4) = 2;
                            if (uVar18 < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)((int)puVar12 + 0x11) = 4;
                            iVar11 = *(int *)(iVar10 + 0x48);
                            if (iVar11 != 0) {
                              unaff_r11 = (undefined4 *)0x0;
                              unaff_r4 = (char *)0x3;
                              *(undefined4 *)(puVar31 + -0xb8) = 3;
                              *(int *)(puVar31 + -0xb4) = iVar27;
                              *(undefined4 *)(puVar31 + -0xb0) = 0;
                              UIDialog::AddButton(iVar11,1,0,iVar7);
                              iVar11 = *(int *)(iVar10 + 0x48);
                              if (iVar11 != 0) {
                                *(undefined4 *)(puVar31 + -0xb8) = 3;
                                *(undefined4 **)(puVar31 + -0xb4) = puVar12;
                                *(undefined4 *)(puVar31 + -0xb0) = 0;
                                UIDialog::AddButton(iVar11,1,1,iVar7);
                                iVar11 = *(int *)(iVar10 + 0x48);
                                *(undefined4 *)(puVar31 + -0xb8) = 6;
                                *(undefined4 *)(puVar31 + -0xb4) = 0;
                                UnitUI::GetModulePositionRect(puVar31 + -0x8c,iVar7,0,0);
                                unaff_r4 = (char *)0x0;
                                if (iVar11 != 0) {
                                  *(undefined4 *)(puVar31 + -0xb8) =
                                       *(undefined4 *)(puVar31 + -0x84);
                                  *(undefined4 *)(puVar31 + -0xb4) =
                                       *(undefined4 *)(puVar31 + -0x80);
                                  *(undefined4 *)(puVar31 + -0xb0) = 0;
                                  UIDialog::SetButtonPosition
                                            (iVar11,1,*(undefined4 *)(puVar31 + -0x8c),
                                             *(undefined4 *)(puVar31 + -0x88));
                                  *(undefined4 *)(puVar31 + -0xb8) = 4;
                                  *(undefined4 *)(puVar31 + -0xb4) = 0;
                                  UnitUI::GetModulePositionRect(puVar31 + -0x9c,iVar7,0,0);
                                  unaff_r11 = (undefined4 *)(puVar31 + -0x5c);
                                  *unaff_r11 = *(undefined4 *)(puVar31 + -0x9c);
                                  *(undefined4 *)(puVar31 + -0x58) =
                                       *(undefined4 *)(puVar31 + -0x98);
                                  *(undefined4 *)(puVar31 + -0x54) =
                                       *(undefined4 *)(puVar31 + -0x94);
                                  *(undefined4 *)(puVar31 + -0x50) =
                                       *(undefined4 *)(puVar31 + -0x90);
                                  iVar11 = *(int *)(iVar10 + 0x48);
                                  iVar7 = UnityEngine.Rect::get_x(unaff_r11,0);
                                  unaff_r4 = (char *)UnityEngine.Rect::get_y(unaff_r11,0);
                                  iVar27 = UnityEngine.Rect::get_width(unaff_r11,0);
                                  uVar6 = UnityEngine.Rect::get_height(unaff_r11,0);
                                  puVar12 = (undefined4 *)0x0;
                                  if (iVar11 != 0) {
                                    *(undefined4 *)(puVar31 + -0xb4) = 0;
                                    *(undefined4 *)(puVar31 + -0xb8) = uVar6;
                                    UIDialog::SetTextShowRect(uVar6,iVar11,iVar7,unaff_r4,iVar27);
                                    unaff_r4 = PTR_DAT_0127ccd8;
                                    puVar12 = *(undefined4 **)(iVar10 + 0x48);
                                    iVar11 = *(int *)PTR_DAT_0127ccd8;
                                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar11 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar11 = *(int *)unaff_r4;
                                    }
                                    if (puVar12 != (undefined4 *)0x0) {
                                      iVar11 = *(int *)(iVar11 + 0x50);
                                      unaff_r4 = (char *)0x0;
                                      uVar24 = *(undefined4 *)(iVar11 + 0x154);
                                      iVar27 = *(int *)(iVar11 + 0x15c);
                                      uVar6 = *(undefined4 *)(iVar11 + 0x160);
                                      uVar28 = *(undefined4 *)PTR_DAT_0127d408;
                                      *(undefined4 *)(puVar31 + -0xb8) =
                                           *(undefined4 *)(iVar11 + 0x158);
                                      *(int *)(puVar31 + -0xb4) = iVar27;
                                      *(undefined4 *)(puVar31 + -0xb0) = uVar6;
                                      *(undefined4 *)(puVar31 + -0xac) = 0;
                                      *(undefined4 *)(puVar31 + -0xa8) = 0;
                                      UIDialog::SetText(puVar12,uVar28,
                                                        *(undefined4 *)(puVar31 + -0xa4),uVar24);
                                      if (*(int *)(iVar10 + 0x48) != 0) {
                                        UIDialog::SetBlock(*(int *)(iVar10 + 0x48),0,0);
                                        uVar6 = *(undefined4 *)(iVar10 + 0x48);
                                        func_0x00e97d5c(puVar31 + -0x4c,0xf,iVar10);
                                        piVar9 = (int *)(*(code *)**(undefined4 **)(puVar31 + -0x48)
                                                        )(*(undefined4 *)(puVar31 + -0x4c),uVar6);
                                        return piVar9;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar11 = (int)uVar35;
  *(undefined4 *)(puVar31 + -0xbc) = 0x1e9e87;
  *(undefined1 **)(puVar31 + -0xc0) = puVar31 + -0x2c;
  *(int *)(puVar31 + -0xc4) = iVar27;
  *(undefined4 **)(puVar31 + -200) = puVar12;
  *(char **)(puVar31 + -0xcc) = unaff_r4;
  puVar23 = puVar31 + -0xc0;
  *(int *)(puVar31 + -0xd0) = iVar10;
  *(int *)(puVar31 + -0xd4) = iVar7;
  puVar32 = puVar31 + -0xe0;
  pcVar8 = &cRam0141e3d8;
  if (cRam0141e3d8 == '\0') {
    uVar28 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar28;
    uVar28 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar28;
    uVar28 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar28;
    uVar28 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar28;
    cRam0141e3d8 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = UIConstant::GetMessage(0,uVar6,0);
  if (iVar7 != 0) {
    uVar6 = System.String::Replace
                      (iVar7,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
    unaff_r4 = PTR_DAT_0127e7f0;
    pcVar8 = *(char **)(iVar11 + 0x58);
    if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pcVar8 != (char *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (pcVar8,uVar6,*(undefined1 *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2e),
                   extraout_r2_00), *(int *)(iVar11 + 0x58) != 0)) {
      func_0x00e97d5c(puVar31 + -0xdc,0xe);
      (*(code *)**(undefined4 **)(puVar31 + -0xd8))(*(undefined4 *)(puVar31 + -0xdc));
      if (*(int *)(iVar11 + 0x5c) != 0) {
        func_0x00e97d5c(puVar31 + -0xdc,0xd);
        piVar9 = (int *)(*(code *)**(undefined4 **)(puVar31 + -0xd8))
                                  (*(undefined4 *)(puVar31 + -0xdc));
        return piVar9;
      }
    }
  }
  uVar24 = 0x1e9fc7;
  uVar35 = func_0x00e899f0();
  unaff_r8 = extraout_r2_01;
  uVar28 = extraout_r2_00;
  while( true ) {
    unaff_r6 = (int)((ulonglong)uVar35 >> 0x20);
    unaff_r10 = (int)uVar35;
    *(undefined4 *)(puVar32 + -4) = uVar24;
    *(undefined1 **)(puVar32 + -8) = puVar23;
    *(undefined4 *)(puVar32 + -0xc) = uVar6;
    *(char **)(puVar32 + -0x10) = pcVar8;
    *(char **)(puVar32 + -0x14) = unaff_r4;
    unaff_r7 = puVar32 + -8;
    *(int *)(puVar32 + -0x18) = iVar11;
    *(undefined4 *)(puVar32 + -0x1c) = uVar28;
    register0x00000054 = (BADSPACEBASE *)(puVar32 + -0x28);
    unaff_r5 = &cRam0141e3dc;
    if (cRam0141e3dc == '\0') {
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      cRam0141e3dc = '\x01';
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = UIConstant::GetMessage(0,unaff_r6,0);
    if (iVar7 != 0) {
      unaff_r6 = System.String::Replace
                           (iVar7,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
      ;
      unaff_r4 = PTR_DAT_0127e7f0;
      unaff_r5 = *(char **)(unaff_r10 + 0x58);
      if (((*(byte *)(*(int *)PTR_DAT_0127e7f0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e7f0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((unaff_r5 != (char *)0x0) &&
         (MessageBoxUI::CreateQuery
                    (unaff_r5,unaff_r6,*(undefined1 *)(*(int *)(*(int *)unaff_r4 + 0x50) + 0x2c),
                     unaff_r8), *(int *)(unaff_r10 + 0x58) != 0)) {
        func_0x00e97d5c(puVar32 + -0x24,0xe);
        piVar9 = (int *)(*(code *)**(undefined4 **)(puVar32 + -0x20))
                                  (*(undefined4 *)(puVar32 + -0x24));
        return piVar9;
      }
    }
    unaff_lr = 0x1ea0f1;
    iVar7 = func_0x00e899f0();
code_r0x001ea0f0:
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = (int)unaff_r7;
    if (*(int *)(iVar7 + 0x60) != 0) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x10),0xe);
      piVar9 = (int *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0xc))
                                (*(undefined4 *)((int)register0x00000054 + -0x10));
      return piVar9;
    }
    uVar35 = func_0x00e899f0();
    piVar9 = (int *)((ulonglong)uVar35 >> 0x20);
    puVar20 = (undefined *)uVar35;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1ea113;
    *(int **)((int)register0x00000054 + -0x18) = (int *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(char **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(char **)((int)register0x00000054 + -0x24) = unaff_r4;
    puVar23 = (undefined1 *)((int)register0x00000054 + -0x18);
    *(int *)((int)register0x00000054 + -0x28) = unaff_r10;
    *(uint *)((int)register0x00000054 + -0x2c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x34) = unaff_d8;
    puVar31 = (undefined1 *)((int)register0x00000054 + -0x44);
    pcVar8 = &cRam0141e3e0;
    if (cRam0141e3e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x311);
      *(undefined4 *)PTR_DAT_0127eee4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8e7f8(0x399);
      *(undefined4 *)PTR_DAT_0127ece4 = uVar6;
      uVar6 = func_0x00e8e7f8(0x3b);
      *(undefined4 *)PTR_DAT_0127c758 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cc);
      *(undefined4 *)PTR_DAT_0127f10c = uVar6;
      uVar6 = func_0x00e8f1d0(0x496);
      *(undefined4 *)PTR_DAT_0127f040 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4bb);
      *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x84);
      *(undefined4 *)PTR_DAT_0127c910 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c0);
      *(undefined4 *)PTR_DAT_0127f0dc = uVar6;
      uVar6 = func_0x00e8f1d0(0x4c1);
      *(undefined4 *)PTR_DAT_0127f0e0 = uVar6;
      cRam0141e3e0 = '\x01';
    }
    piVar15 = (int *)PTR_DAT_0127e7f0;
    piVar21 = (int *)PTR_DAT_0127cb14;
    iVar7 = extraout_r2_02;
    if (piVar9 == *(int **)(puVar20 + 0x34)) {
      piVar21 = extraout_r3_00;
      if (*(int *)(puVar20 + 8) != 0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        iVar10 = AudioManager::GetInstance(0,0);
        piVar9 = (int *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar8 = (char *)0x0;
        if (iVar10 != 0) {
          AudioManager::PlaySound(iVar10,**(undefined4 **)(*piVar9 + 0x50),0);
          pcVar8 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if (iVar10 != 0) {
            iVar10 = GameApp::GetNetworkManager(iVar10,0);
            if (iVar10 != 0) {
              if (((*(byte *)(*(int *)pcVar8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pcVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 == 0) goto LAB_001eb084;
              GameApp::DestoryNetWork(iVar10,0);
            }
            if (((*(byte *)(*(int *)pcVar8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pcVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
              iVar7 = UserState::GetFirstLunchApp(iVar10,0);
              if (iVar7 == 1) {
                ppuVar14 = &PTR_DAT_0127f10c;
              }
              else {
                ppuVar14 = &PTR_DAT_0127f040;
              }
              piVar9 = (int *)UnityEngine.Application::LoadLevel(0,*(undefined4 *)*ppuVar14,0);
              return piVar9;
            }
          }
        }
      }
      goto LAB_001eb084;
    }
    if (piVar9 == *(int **)(puVar20 + 0x38)) break;
    piVar13 = *(int **)(puVar20 + 0x4c);
    bVar30 = piVar9 == piVar13;
    if (!bVar30) {
      piVar13 = *(int **)(puVar20 + 0x50);
    }
    if (bVar30 || piVar9 == piVar13) {
      return piVar13;
    }
    piVar13 = *(int **)(puVar20 + 0x54);
    if (piVar9 == piVar13) {
      switch(extraout_r2_02) {
      case 0:
        iVar11 = *(int *)(puVar20 + 8);
        iVar10 = 0;
        if (iVar11 != 0) {
          iVar10 = *(int *)(iVar11 + 0x24);
        }
        piVar21 = extraout_r3_00;
        if (iVar11 != 0 && iVar10 != 0) {
          uVar6 = 0;
code_r0x001ea8d0:
          UIManager::SetEnable(iVar10,uVar6,0);
          switch(extraout_r2_02) {
          case 2:
            goto code_r0x001ea8e8;
          case 3:
            goto code_r0x001ea8fc;
          case 4:
            goto code_r0x001ea910;
          case 5:
            goto code_r0x001ea924;
          default:
            return (int *)(extraout_r2_02 + -2);
          }
        }
        break;
      case 1:
        iVar11 = *(int *)(puVar20 + 8);
        iVar10 = 0;
        if (iVar11 != 0) {
          iVar10 = *(int *)(iVar11 + 0x24);
        }
        piVar21 = extraout_r3_00;
        if (iVar11 != 0 && iVar10 != 0) {
          uVar6 = 1;
          goto code_r0x001ea8d0;
        }
        break;
      case 2:
code_r0x001ea8e8:
        iVar10 = *(int *)(puVar20 + 8);
        piVar21 = extraout_r3_00;
        if (iVar10 != 0) {
LAB_001ea8f2:
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          uVar6 = 4;
LAB_001ea936:
          piVar13 = (int *)UIStateManager::FrGoToPhase(iVar10,uVar6,0,0);
LAB_001ea468:
          return piVar13;
        }
        break;
      case 3:
code_r0x001ea8fc:
        iVar10 = *(int *)(puVar20 + 8);
        piVar21 = extraout_r3_00;
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          uVar6 = 3;
          goto LAB_001ea936;
        }
        break;
      case 4:
code_r0x001ea910:
        iVar10 = *(int *)(puVar20 + 8);
        piVar21 = extraout_r3_00;
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          uVar6 = 8;
          goto LAB_001ea936;
        }
        break;
      case 5:
code_r0x001ea924:
        iVar10 = *(int *)(puVar20 + 8);
        piVar21 = extraout_r3_00;
        if (iVar10 != 0) {
          *(undefined4 *)((int)register0x00000054 + -0x44) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x40) = 0;
          uVar6 = 0xb;
          goto LAB_001ea936;
        }
        break;
      default:
        goto LAB_001ea468;
      }
LAB_001eb084:
      func_0x00e899f0();
LAB_001eb088:
      func_0x00e899f0();
LAB_001eb08c:
      func_0x00e899f0();
LAB_001eb090:
      uVar6 = 0x1eb095;
      puVar17 = (undefined *)func_0x00e899f0();
      puVar26 = puVar20;
      goto code_r0x001eb094;
    }
    piVar13 = *(int **)(puVar20 + 0x58);
    if (piVar9 != piVar13) {
      if (piVar9 == *(int **)(puVar20 + 0x5c)) {
        if (extraout_r2_02 == 0) {
          puVar20[0x68] = 0;
          return (int *)0x0;
        }
        return *(int **)(puVar20 + 0x5c);
      }
      if (piVar9 == *(int **)(puVar20 + 0x60)) {
        if (extraout_r2_02 != 0) {
          return *(int **)(puVar20 + 0x60);
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        piVar15 = piVar9;
        piVar21 = extraout_r3_00;
        if (iVar10 == 0) {
LAB_001eb080:
          func_0x00e899f0();
          piVar9 = piVar15;
          goto LAB_001eb084;
        }
        piVar9 = (int *)GameApp::GetUserState(iVar10,0);
        pcVar8 = PTR_DAT_0127ccd8;
        iVar10 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pcVar8;
        }
        piVar21 = *(int **)(*(int *)(iVar10 + 0x50) + 0x30);
        if (piVar21 == (int *)0x0) goto LAB_001eb084;
        uVar35 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
        pcVar8 = (char *)uVar35;
        if ((char *)piVar21[3] <= pcVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (piVar9 == (int *)0x0) goto LAB_001eb084;
        if (3.0 <= (float)extraout_r3_00) {
          UserState::AddMithril(piVar9,piVar21[(int)(pcVar8 + 4)],0);
        }
        else {
          UserState::AddCash();
        }
        pcVar16 = pcVar8 + 1;
        UserState::SetTimeSpan
                  (piVar9,(uint)(pcVar16 +
                                ((uint)((ulonglong)((longlong)(int)pcVar16 * 0x66666667) >> 0x21) -
                                ((int)pcVar16 >> 0x1f)) * -5) & 0xff,0);
        piVar15 = *(int **)(puVar20 + 8);
        if (piVar15 == (int *)0x0) goto LAB_001eb084;
        piVar21 = (int *)(uint)*(byte *)(*piVar15 + 0xa8);
        piVar13 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        if (((piVar21 < piVar13) ||
            (*(int *)(*(int *)(*piVar15 + 0x58) + (int)piVar13 * 4 + -4) != *(int *)PTR_DAT_0127eee4
            )) || (piVar15 == (int *)0x0)) goto LAB_001eb084;
        StartMenuScript::UpLoadDataLogic(piVar15,0);
        if (*(int *)(puVar20 + 0x60) != 0) goto LAB_001eab24;
        goto LAB_001eb088;
      }
      if (piVar9 == *(int **)(puVar20 + 0x80)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if (iVar10 != 0) {
          piVar15 = (int *)GameApp::IsConnectedToInternet(iVar10,0);
          pcVar8 = PTR_DAT_0127ccd8;
          if (piVar15 != (int *)0x1) {
            return piVar15;
          }
          iVar10 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)pcVar8;
          }
          UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x50),0);
          if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar10 = GameApp::GetInstance(0,0);
          if ((iVar10 != 0) &&
             (piVar9 = (int *)GameApp::GetUserState(iVar10,0), piVar9 != (int *)0x0)) {
            piVar15 = (int *)UserState::GetFacebook(piVar9,0);
            if (piVar15 != (int *)0x0) {
              return piVar15;
            }
            UserState::AddMithril(piVar9,3,0);
            UserState::SetFacebook(piVar9,1,0);
            if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              GameApp::Save(iVar10,0);
              if (*(int *)(puVar20 + 0x80) != 0) {
                UIControl::set_Visible(*(int *)(puVar20 + 0x80),0,0);
                piVar15 = *(int **)(puVar20 + 0x80);
                if (piVar15 != (int *)0x0) {
UIControl_set_Enable:
                  *(undefined1 *)((int)piVar15 + 0x21) = 0;
                  return piVar15;
                }
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (piVar9 != *(int **)(puVar20 + 0x7c)) {
        if (piVar9 != *(int **)(puVar20 + 0x78)) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          *(undefined4 *)((int)register0x00000054 + -0x14) =
               *(undefined4 *)((int)register0x00000054 + -0x14);
          *(undefined4 *)((int)register0x00000054 + -0x18) =
               *(undefined4 *)((int)register0x00000054 + -0x18);
          *(undefined4 *)((int)register0x00000054 + -0x1c) =
               *(undefined4 *)((int)register0x00000054 + -0x20);
          *(undefined4 *)((int)register0x00000054 + -0x20) =
               *(undefined4 *)((int)register0x00000054 + -0x24);
          if (cRam0142467c == '\x01') {
            iVar7 = *(int *)PTR_DAT_0127c758;
          }
          else {
            iVar7 = func_0x00e8e7f8(0x3b,0x1b,0);
            *(int *)PTR_DAT_0127c758 = iVar7;
            cRam0142467c = '\x01';
          }
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pcRam01424a14 == (code *)0x0) {
            pcRam01424a14 =
                 (code *)func_0x00e8c184("UnityEngine.Input::GetKeyDownInt(System.Int32)");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          piVar9 = (int *)(*pcRam01424a14)(0x1b);
          return piVar9;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        piVar21 = extraout_r3_00;
        if (iVar10 != 0) {
          iVar10 = GameApp::IsConnectedToInternet(iVar10,0);
          if (iVar10 == 1) {
            piVar21 = *(int **)(puVar20 + 8);
            piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ece4);
            AdsUI::_ctor(piVar9,piVar21);
            *(int **)(puVar20 + 0x90) = piVar9;
            if (piVar9 != (int *)0x0) {
              AdsUI::Create(piVar9);
              iVar11 = *(int *)(puVar20 + 8);
              iVar10 = extraout_r2_03;
              if (iVar11 != 0) {
                iVar10 = *(int *)(iVar11 + 0x28);
              }
              if (iVar11 != 0 && iVar10 != 0) {
                uVar6 = *(undefined4 *)(puVar20 + 0x90);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),6);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                          (*(undefined4 *)((int)register0x00000054 + -0x3c),uVar6);
                if (*(int *)(puVar20 + 0x90) == 0) {
                  func_0x00e899f0();
                  goto LAB_001eaa40;
                }
LAB_001eacf8:
                uVar6 = 0xe;
                goto LAB_001eacfc;
              }
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = UIConstant::GetMessage(0,0x28,0);
            if (iVar10 != 0) {
              piVar9 = (int *)System.String::Replace
                                        (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                         *(undefined4 *)PTR_DAT_0127c910,0);
              pcVar8 = PTR_DAT_0127e7f0;
              piVar21 = *(int **)(puVar20 + 0x58);
              iVar10 = *(int *)PTR_DAT_0127e7f0;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)pcVar8;
              }
              if (piVar21 != (int *)0x0) {
                MessageBoxUI::CreateConfirm
                          (piVar21,piVar9,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                           *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x18));
                if (*(int *)(puVar20 + 0x58) == 0) {
                  func_0x00e899f0();
                  goto LAB_001eabfa;
                }
                goto LAB_001eacf8;
              }
            }
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 == 0) goto LAB_001eb084;
      piVar15 = (int *)GameApp::IsConnectedToInternet(iVar10,0);
      pcVar8 = PTR_DAT_0127ccd8;
      if (piVar15 != (int *)0x1) {
        return piVar15;
      }
      iVar10 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar8;
      }
      UnityEngine.Application::OpenURL(0,*(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x54),0);
      if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if ((iVar10 == 0) || (piVar9 = (int *)GameApp::GetUserState(iVar10,0), piVar9 == (int *)0x0))
      goto LAB_001eb084;
      piVar15 = (int *)UserState::GetTwitter(piVar9,0);
      if (piVar15 != (int *)0x0) {
        return piVar15;
      }
      UserState::AddMithril(piVar9,3,0);
      UserState::SetTwitter(piVar9,1,0);
      if (((*(byte *)(*piVar21 + 0xad) & 1) != 0) && (*(int *)(*piVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = GameApp::GetInstance(0,0);
      if (iVar10 == 0) goto LAB_001eb084;
      GameApp::Save(iVar10,0);
      if (*(int *)(puVar20 + 0x7c) == 0) goto LAB_001eb084;
      UIControl::set_Visible(*(int *)(puVar20 + 0x7c),0,0);
      piVar15 = *(int **)(puVar20 + 0x7c);
      if (piVar15 != (int *)0x0) goto UIControl_set_Enable;
      goto LAB_001eb090;
    }
    piVar21 = extraout_r3_00;
    if (piVar13 == (int *)0x0) goto LAB_001eb084;
    piVar21 = (int *)(uint)*(byte *)(piVar13 + 0x13);
    piVar13 = *(int **)PTR_DAT_0127e7f0;
    if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
      func_0x00e97f1c();
      piVar13 = (int *)*piVar15;
    }
    iVar10 = piVar13[0x14];
    if (piVar21 != (int *)(uint)*(byte *)(iVar10 + 5)) {
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        func_0x00e97f1c();
        piVar13 = (int *)*piVar15;
        iVar10 = piVar13[0x14];
      }
      if (piVar21 == (int *)(uint)*(byte *)(iVar10 + 0x11)) {
        piVar15 = *(int **)(puVar20 + 8);
        if (piVar15 == (int *)0x0) {
LAB_001eaa40:
          piVar9 = (int *)0x0;
        }
        else {
          piVar21 = (int *)(uint)*(byte *)(*piVar15 + 0xa8);
          piVar13 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
          piVar9 = (int *)0x0;
          if ((piVar13 <= piVar21) &&
             (*(int *)(*(int *)(*piVar15 + 0x58) + (int)piVar13 * 4 + -4) ==
              *(int *)PTR_DAT_0127eee4)) {
            piVar9 = piVar15;
          }
        }
        if (extraout_r2_02 == 10) {
          if (piVar9 != (int *)0x0) {
            iVar10 = StartMenuScript::GetUserData(piVar9,0);
            if (iVar10 == 0) goto LAB_001eaa9a;
            UserData::ResetUserData(iVar10,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar10 = GameApp::GetInstance(0,0);
            if (iVar10 != 0) {
              GameApp::Save(iVar10,0);
              goto LAB_001eaa94;
            }
          }
        }
        else {
LAB_001eaa94:
          if (piVar9 != (int *)0x0) {
LAB_001eaa9a:
            StartMenuScript::ClearUserData(piVar9,0);
            if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eac2a;
          }
        }
        goto LAB_001eb084;
      }
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        func_0x00e97f1c();
        piVar13 = (int *)*piVar15;
        iVar10 = piVar13[0x14];
      }
      if (piVar21 != (int *)(uint)*(byte *)(iVar10 + 0x10)) {
        if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
          func_0x00e97f1c();
          piVar13 = (int *)*piVar15;
          iVar10 = piVar13[0x14];
        }
        piVar9 = piVar15;
        if (piVar21 == (int *)(uint)*(byte *)(iVar10 + 0x12)) {
          if (extraout_r2_02 == 10) {
            if (*(int *)(puVar20 + 0x58) != 0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              iVar10 = UnityEngine.Application::get_platform(0,0);
              if ((iVar10 != 8) ||
                 (iVar10 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0), iVar10 == 1)) {
                piVar9 = (int *)MainMenuUI::LoginAsUser(puVar20);
                return piVar9;
              }
              puVar20[0x68] = 1;
              iVar10 = *piVar15;
              piVar21 = *(int **)(puVar20 + 0x5c);
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *piVar15;
              }
              if (piVar21 != (int *)0x0) {
                NetLoadingUI::SetMessage
                          (piVar21,0x12,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2e),
                           *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x14));
                if (*(int *)(puVar20 + 0x5c) != 0) {
                  piVar9 = (int *)NetLoadingUI::Show(*(int *)(puVar20 + 0x5c),6);
                  return piVar9;
                }
              }
            }
          }
          else {
            if (extraout_r2_02 != 9) {
              return piVar13;
            }
            if (*(int *)(puVar20 + 0x58) != 0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = UIConstant::GetMessage(0,0x1e,0);
              if (iVar10 != 0) {
                iVar7 = System.String::Replace
                                  (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,
                                   *(undefined4 *)PTR_DAT_0127c910,0);
                iVar10 = *piVar15;
                piVar21 = *(int **)(puVar20 + 0x58);
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *piVar15;
                }
                if ((piVar21 != (int *)0x0) &&
                   (MessageBoxUI::CreateConfirm
                              (piVar21,iVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2c),
                               *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x13)),
                   *(int *)(puVar20 + 0x58) != 0)) goto LAB_001eacf8;
              }
            }
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
          func_0x00e97f1c();
          piVar13 = (int *)*piVar15;
          iVar10 = piVar13[0x14];
        }
        if (piVar21 == (int *)(uint)*(byte *)(iVar10 + 0xc)) {
          if (extraout_r2_02 != 9) {
            return piVar13;
          }
          if (*(int *)(puVar20 + 0x58) == 0) goto LAB_001eb084;
LAB_001eab24:
          uVar6 = 0xd;
LAB_001eacfc:
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),uVar6);
          piVar9 = (int *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                                    (*(undefined4 *)((int)register0x00000054 + -0x3c));
          return piVar9;
        }
        if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
          func_0x00e97f1c();
          piVar13 = (int *)*piVar15;
          iVar10 = piVar13[0x14];
        }
        uVar35 = CONCAT44(iVar10,piVar13);
        if (piVar21 == (int *)(uint)*(byte *)(iVar10 + 0xd)) {
          if (extraout_r2_02 != 9) {
            return piVar13;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        piVar13 = (int *)uVar35;
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0xe)) {
          if (extraout_r2_02 != 9) {
            return piVar13;
          }
          if (*(int *)(puVar20 + 0x58) != 0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            puVar20 = PTR_DAT_0127ccd8;
            iVar7 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar20;
            }
            uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
            goto LAB_001eada2;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        piVar13 = (int *)uVar35;
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x13)) {
          if (extraout_r2_02 != 9) {
            return piVar13;
          }
          if (*(int *)(puVar20 + 0x58) != 0) {
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                      (*(undefined4 *)((int)register0x00000054 + -0x3c));
            piVar9 = (int *)MainMenuUI::LoginAsGuest(puVar20);
            return piVar9;
          }
          goto LAB_001eb084;
        }
        if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x18)) {
          if (extraout_r2_02 != 9) {
            return (int *)uVar35;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1b)) {
          if (extraout_r2_02 != 9) {
            return (int *)uVar35;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1c)) {
          if (extraout_r2_02 != 9) {
            return (int *)uVar35;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
        }
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
        }
        if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1e)) {
          if (extraout_r2_02 == 10) {
            MainMenuUI::ShowMovie(puVar20);
            piVar21 = *(int **)(puVar20 + 0x58);
            iVar7 = *(int *)PTR_DAT_0127f0dc;
            if (((*(byte *)(*piVar15 + 0xad) & 1) != 0) && (*(int *)(*piVar15 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            if (piVar21 == (int *)0x0) goto LAB_001eb084;
            MessageBoxUI::CreateConfirmMovie
                      (piVar21,iVar7,0,*(undefined1 *)(*(int *)(*piVar15 + 0x50) + 0x1f));
            if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eacf8;
            uVar35 = func_0x00e899f0();
            goto LAB_001eaf4c;
          }
          if (extraout_r2_02 != 9) {
            return (int *)uVar35;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
LAB_001eafc6:
          if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
          }
          if (piVar21 == (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0xb)) {
            if (iVar7 != 9) {
              return (int *)uVar35;
            }
            if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
            piVar13 = (int *)func_0x00e899f0();
            iVar7 = 9;
            goto LAB_001eaff8;
          }
        }
        else {
LAB_001eaf4c:
          if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
            func_0x00e97f1c();
            uVar35 = CONCAT44(*(undefined4 *)(*piVar15 + 0x50),*piVar15);
          }
          piVar13 = (int *)uVar35;
          if (piVar21 != (int *)(uint)*(byte *)((int)((ulonglong)uVar35 >> 0x20) + 0x1f))
          goto LAB_001eafc6;
          if (iVar7 == 10) {
            iVar7 = 10;
            if (*(int *)(puVar20 + 0x58) != 0) {
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                        (*(undefined4 *)((int)register0x00000054 + -0x3c));
              puVar20 = PTR_DAT_0127ccd8;
              iVar7 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar20;
              }
              uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
LAB_001eada2:
              piVar9 = (int *)UnityEngine.Application::OpenURL(0,uVar6,0);
              return piVar9;
            }
            goto LAB_001eb084;
          }
LAB_001eaff8:
          if (iVar7 != 9) {
            return piVar13;
          }
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          uVar35 = func_0x00e899f0();
          iVar7 = 9;
        }
        iVar10 = (int)((ulonglong)uVar35 >> 0x20);
        if (((*(byte *)((int)uVar35 + 0xad) & 1) != 0) && (*(int *)((int)uVar35 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)(*piVar15 + 0x50);
        }
        piVar13 = (int *)(uint)*(byte *)(iVar10 + 0x20);
        if (piVar21 != piVar13) {
          return piVar13;
        }
        if (iVar7 == 9) {
          if (*(int *)(puVar20 + 0x58) != 0) goto LAB_001eab24;
          piVar13 = (int *)func_0x00e899f0();
        }
        if (iVar7 != 10) {
          return piVar13;
        }
        UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f0e0,0);
        iVar7 = 10;
        if (*(int *)(puVar20 + 0x58) == 0) goto LAB_001eb084;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        iVar10 = *(int *)(puVar20 + 8);
        if (iVar10 == 0) goto LAB_001eb080;
        goto LAB_001ea8f2;
      }
      piVar15 = *(int **)(puVar20 + 8);
      if (piVar15 == (int *)0x0) {
LAB_001eabfa:
        piVar9 = (int *)0x0;
      }
      else {
        piVar21 = (int *)(uint)*(byte *)(*piVar15 + 0xa8);
        piVar13 = (int *)(uint)*(byte *)(*(int *)PTR_DAT_0127eee4 + 0xa8);
        piVar9 = (int *)0x0;
        if ((piVar13 <= piVar21) &&
           (*(int *)(*(int *)(*piVar15 + 0x58) + (int)piVar13 * 4 + -4) == *(int *)PTR_DAT_0127eee4)
           ) {
          piVar9 = piVar15;
        }
      }
      if (extraout_r2_02 != 10) {
        if (piVar9 != (int *)0x0) goto LAB_001eac18;
        goto LAB_001eb084;
      }
      if (piVar9 == (int *)0x0) goto LAB_001eb084;
      StartMenuScript::UpLoadData(piVar9,0);
LAB_001eac18:
      StartMenuScript::ClearUserData(piVar9,0);
      if (*(int *)(puVar20 + 0x58) != 0) {
LAB_001eac2a:
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3c),0xd);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x38))
                  (*(undefined4 *)((int)register0x00000054 + -0x3c));
        piVar9 = (int *)StartMenuScript::GotoMultiMenu(piVar9,0);
        return piVar9;
      }
      goto LAB_001eb08c;
    }
    if (extraout_r2_02 == 9) {
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*piVar15 + 0x50);
      }
      bVar2 = *(byte *)(iVar10 + 0x11);
      uVar6 = 0x1b;
    }
    else {
      if (extraout_r2_02 != 10) {
        return piVar13;
      }
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)(*piVar15 + 0x50);
      }
      bVar2 = *(byte *)(iVar10 + 0x10);
      uVar6 = 0x1a;
    }
    uVar35 = CONCAT44(uVar6,puVar20);
    unaff_r8 = (uint)bVar2;
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x34);
    uVar28 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    iVar11 = *(int *)((int)register0x00000054 + -0x28);
    unaff_r4 = *(char **)((int)register0x00000054 + -0x24);
    pcVar8 = *(char **)((int)register0x00000054 + -0x20);
    uVar6 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    puVar23 = *(undefined1 **)((int)register0x00000054 + -0x18);
    uVar24 = *(undefined4 *)((int)register0x00000054 + -0x14);
    puVar32 = (undefined1 *)((int)register0x00000054 + -0x10);
  }
  iVar10 = AudioManager::GetInstance(0,0);
  pcVar8 = PTR_DAT_0127e1d0;
  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  piVar9 = (int *)0x0;
  piVar21 = extraout_r3_00;
  if (iVar10 == 0) goto LAB_001eb084;
  AudioManager::PlaySound(iVar10,**(undefined4 **)(*(int *)pcVar8 + 0x50),0);
  iVar7 = *(int *)((int)register0x00000054 + -0x2c);
  puVar26 = *(undefined **)((int)register0x00000054 + -0x28);
  pcVar8 = *(char **)((int)register0x00000054 + -0x24);
  piVar9 = *(int **)((int)register0x00000054 + -0x20);
  piVar21 = *(int **)((int)register0x00000054 + -0x1c);
  puVar23 = *(undefined1 **)((int)register0x00000054 + -0x18);
  uVar6 = *(undefined4 *)((int)register0x00000054 + -0x14);
  puVar31 = (undefined1 *)((int)register0x00000054 + -0x10);
  puVar17 = puVar20;
code_r0x001eb094:
  *(undefined4 *)(puVar31 + -4) = uVar6;
  *(undefined1 **)(puVar31 + -8) = puVar23;
  *(int **)(puVar31 + -0xc) = piVar21;
  *(int **)(puVar31 + -0x10) = piVar9;
  *(char **)(puVar31 + -0x14) = pcVar8;
  *(int *)(puVar31 + -0x18) = iVar7;
  pcVar8 = &cRam0141e3e8;
  if (cRam0141e3e8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar6;
    cRam0141e3e8 = '\x01';
  }
  iVar10 = UnityEngine.Application::get_platform(0,0);
  if (iVar10 != 0xb) {
    iVar10 = UnityEngine.Application::get_platform(0,0);
    if (iVar10 != 8) {
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar10 = UIConstant::GetMessage(0,0x1d,0);
      if (iVar10 != 0) {
        iVar7 = System.String::Replace
                          (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0)
        ;
        pcVar8 = PTR_DAT_0127e7f0;
        piVar21 = *(int **)(puVar17 + 0x58);
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)pcVar8;
        }
        if ((piVar21 != (int *)0x0) &&
           (MessageBoxUI::CreateQueryGuest
                      (piVar21,iVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x12)),
           *(int *)(puVar17 + 0x58) != 0)) {
LAB_001eb26c:
          func_0x00e97d5c(puVar31 + -0x20,0xe);
          piVar9 = (int *)(*(code *)**(undefined4 **)(puVar31 + -0x1c))
                                    (*(undefined4 *)(puVar31 + -0x20));
          return piVar9;
        }
      }
      goto LAB_001eb284;
    }
    iVar10 = Prime31.GameCenterBinding::isPlayerAuthenticated(0,0);
    if (iVar10 == 1) goto code_r0x001e8d54;
    Prime31.GameCenterBinding::authenticateLocalPlayer(0,1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = UIConstant::GetMessage(0,0x1d,0);
    if (iVar10 == 0) {
LAB_001eb284:
      func_0x00e899f0();
    }
    else {
      iVar7 = System.String::Replace
                        (iVar10,*(undefined4 *)PTR_DAT_0127f0c8,*(undefined4 *)PTR_DAT_0127c910,0);
      pcVar8 = PTR_DAT_0127e7f0;
      piVar21 = *(int **)(puVar17 + 0x58);
      iVar10 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)pcVar8;
      }
      if (piVar21 == (int *)0x0) goto LAB_001eb284;
      MessageBoxUI::CreateQueryGuest
                (piVar21,iVar7,*(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x2d),
                 *(undefined1 *)(*(int *)(iVar10 + 0x50) + 0x12));
      if (*(int *)(puVar17 + 0x58) != 0) goto LAB_001eb26c;
    }
    iVar10 = func_0x00e899f0();
    *(undefined4 *)(puVar31 + -0x28) = 0x1eb28d;
    *(undefined1 **)(puVar31 + -0x2c) = puVar31 + -8;
    *(int **)(puVar31 + -0x30) = piVar21;
    *(char **)(puVar31 + -0x34) = pcVar8;
    *(undefined **)(puVar31 + -0x38) = puVar17;
    *(undefined4 **)(puVar31 + -0x3c) = unaff_r11;
    *(undefined **)(puVar31 + -0x40) = puVar26;
    *(int *)(puVar31 + -0x44) = iVar7;
    uVar18 = (uint)bRam0141e3f0;
    if (uVar18 == 0) {
      piVar21 = (int *)0x1;
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f9);
      *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d1);
      *(undefined4 *)PTR_DAT_0127f120 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4d2);
      *(undefined4 *)PTR_DAT_0127f124 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4cf);
      *(undefined4 *)PTR_DAT_0127f118 = uVar6;
      uVar18 = func_0x00e8f1d0(0x4d3);
      bRam0141e3f0 = 1;
      *(uint *)PTR_DAT_0127f128 = uVar18;
    }
    puVar20 = (undefined *)MainMenuUI::GetRandomString(uVar18,4);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f120,puVar20,0);
    puVar26 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar11 = Lobby::GetInstance(0,0);
    if (iVar11 != 0) {
      Lobby::SetUserName(iVar11,iVar7,0);
      if (*(int *)(iVar10 + 0x5c) != 0) {
        NetLoadingUI::Show(*(int *)(iVar10 + 0x5c),0x1e);
        puVar20 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar11 = GameApp::GetInstance(0,0);
        if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
          iVar11 = UserState::GetMithril(iVar11,0);
          puVar17 = PTR_DAT_0127e7f0;
          piVar21 = *(int **)(iVar10 + 0x5c);
          iVar27 = *(int *)PTR_DAT_0127e7f0;
          if (iVar11 < 20000) {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar17;
            }
            if (piVar21 == (int *)0x0) goto LAB_001eb5d6;
            uVar6 = 2;
            uVar1 = *(undefined1 *)(*(int *)(iVar27 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar27 + 0x50) + 0x2e);
          }
          else {
            if (((*(ushort *)(iVar27 + 0xac) & 0x100) != 0) && (*(int *)(iVar27 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar27 = *(int *)puVar17;
            }
            if (piVar21 == (int *)0x0) goto LAB_001eb5d6;
            uVar6 = 0x17;
            uVar1 = *(undefined1 *)(*(int *)(iVar27 + 0x50) + 0xb);
            uVar3 = *(undefined1 *)(*(int *)(iVar27 + 0x50) + 0x2e);
          }
          NetLoadingUI::SetMessage(piVar21,uVar6,uVar3,uVar1);
          if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar20 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar11 = GameApp::GetInstance(0,0);
          if (iVar11 != 0) {
            uVar6 = GameApp::CreateNetwork(iVar11,0);
            *(undefined4 *)(iVar10 + 0xc) = uVar6;
            piVar21 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
            PlayerLoginRequest::_ctor(piVar21,0);
            if (piVar21 != (int *)0x0) {
              piVar21[2] = iVar7;
              piVar21[3] = *(int *)PTR_DAT_0127f124;
              if (*(int *)(iVar10 + 0x10) != 0) {
                piVar21[4] = *(int *)(*(int *)(iVar10 + 0x10) + 0xc);
                iVar11 = GameApp::GetInstance(0,0);
                if (iVar11 != 0) {
                  iVar11 = GameApp::get_UUID(iVar11,0);
                  piVar21[5] = iVar11;
                  iVar11 = GameApp::GetInstance(0,0);
                  if ((iVar11 != 0) && (iVar11 = GameApp::GetUserState(iVar11,0), iVar11 != 0)) {
                    iVar11 = UserState::GetMithril(iVar11,0);
                    piVar21[6] = iVar11;
                    piVar21[7] = *(int *)PTR_DAT_0127f118;
                    if (*(int *)(iVar10 + 0xc) != 0) {
                      NetworkManager::SendRequest(*(int *)(iVar10 + 0xc),piVar21,0);
                      puVar17 = (undefined *)TimeManager::GetInstance(0,0);
                      uVar6 = UnityEngine.Time::get_time(0,0);
                      if (puVar17 != (undefined *)0x0) {
                        *(undefined4 *)(puVar17 + 0x6c) = uVar6;
                        if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
                          uVar6 = func_0x00e97f1c();
                        }
                        iVar11 = Lobby::GetInstance(uVar6,0,0);
                        if (iVar11 != 0) {
                          Lobby::set_IsGuest(iVar11,1,0);
                          iVar7 = *(int *)PTR_DAT_0127f128;
                          *(undefined4 *)(puVar31 + -0x28) = *(undefined4 *)(puVar31 + -0x28);
                          *(undefined4 *)(puVar31 + -0x2c) = *(undefined4 *)(puVar31 + -0x2c);
                          *(undefined4 *)(puVar31 + -0x30) = *(undefined4 *)(puVar31 + -0x34);
                          *(undefined4 *)(puVar31 + -0x34) = *(undefined4 *)(puVar31 + -0x38);
                          if (cRam01424638 == '\0') {
                            uVar6 = func_0x00e8f1d0(0x7c5,iVar7,0);
                            *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
                            cRam01424638 = '\x01';
                          }
                          if (iVar7 == 0) {
                            uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
                          }
                          else {
                            func_0x00e97d5c(puVar31 + -0x3c,3,iVar7);
                            uVar6 = (*(code *)**(undefined4 **)(puVar31 + -0x38))
                                              (*(undefined4 *)(puVar31 + -0x3c));
                          }
                          if (pcRam014249d8 == (code *)0x0) {
                            pcRam014249d8 =
                                 (code *)func_0x00e8c184(
                                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                                  );
                          }
                          piVar9 = (int *)(*pcRam014249d8)(0,uVar6,0);
                          return piVar9;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_001eb5d6:
    iVar11 = func_0x00e899f0();
    *(undefined4 *)(puVar31 + -0x4c) = 0x1eb5db;
    *(undefined1 **)(puVar31 + -0x50) = puVar31 + -0x2c;
    *(undefined **)(puVar31 + -0x54) = puVar20;
    *(undefined **)(puVar31 + -0x58) = puVar17;
    if (cRam0141e3f8 == '\0') {
      uVar6 = func_0x00e8e7f8(10);
      *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8f1d0(0x4af);
      *(undefined4 *)PTR_DAT_0127f098 = uVar6;
      uVar6 = func_0x00e8f1d0(0x494);
      *(undefined4 *)PTR_DAT_0127f038 = uVar6;
      cRam0141e3f8 = '\x01';
    }
    *(undefined4 *)(puVar31 + -0x60) = 0;
    *(undefined4 *)(puVar31 + -100) = 0;
    *(undefined4 *)(puVar31 + -0x5c) = 0;
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f098,0);
    iVar27 = *(int *)(iVar11 + 0x10);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(puVar31 + -0x70,0,0);
    *(undefined4 *)(puVar31 + -0x5c) = *(undefined4 *)(puVar31 + -0x68);
    *(undefined8 *)(puVar31 + -100) = *(undefined8 *)(puVar31 + -0x70);
    uVar6 = System.DateTime::ToString(puVar31 + -100,*(undefined4 *)PTR_DAT_0127f038,0);
    if (iVar27 != 0) {
      UserState::SetShowMovieDate(iVar27,uVar6,0);
      if (*(int *)(iVar11 + 0x10) != 0) {
        UserState::AddShowMovieTime(*(int *)(iVar11 + 0x10),0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar19 = GameApp::GetInstance(0,0);
        if (iVar19 != 0) {
          piVar9 = (int *)GameApp::Save(iVar19,0);
          return piVar9;
        }
      }
    }
    uVar35 = func_0x00e899f0();
    puVar12 = (undefined4 *)((ulonglong)uVar35 >> 0x20);
    iVar19 = (int)uVar35;
    *(undefined4 *)(puVar31 + -0x74) = 0x1eb709;
    *(undefined1 **)(puVar31 + -0x78) = puVar31 + -0x50;
    *(int **)(puVar31 + -0x7c) = piVar21;
    *(int *)(puVar31 + -0x80) = iVar27;
    *(int *)(puVar31 + -0x84) = iVar11;
    *(int *)(puVar31 + -0x88) = iVar10;
    *(int *)(puVar31 + -0x8c) = iVar7;
    *(undefined **)(puVar31 + -0x90) = puVar26;
    pcVar8 = &cRam0141e430;
    if (cRam0141e430 == '\0') {
      uVar6 = func_0x00e8e7f8(0x391);
      *(undefined4 *)PTR_DAT_0127ef78 = uVar6;
      uVar6 = func_0x00e8e7f8(0x318);
      *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x132);
      *(undefined4 *)PTR_DAT_0127ca38 = uVar6;
      uVar6 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
      uVar6 = func_0x00e8f1d0(0x49d);
      *(undefined4 *)PTR_DAT_0127d408 = uVar6;
      cRam0141e430 = '\x01';
    }
    *(undefined4 *)(puVar31 + -0xa8) = 0;
    *(undefined4 *)(puVar31 + -0xa4) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(puVar31 + -0xa0) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar31 + -0x9c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    if (*(int *)(iVar19 + 0x48) != 0) {
      pcVar8 = (char *)0x0;
      UIPanelX::Clear(*(int *)(iVar19 + 0x48),0);
      *(undefined4 *)(iVar19 + 0x48) = 0;
    }
    iVar7 = Res2DManager::GetInstance(0,0);
    if (iVar7 != 0) {
      pcVar8 = *(char **)(iVar7 + 0x1c);
    }
    iVar10 = extraout_r3_01;
    puVar29 = extraout_r2_04;
    if (iVar7 != 0 && pcVar8 != (char *)0x0) {
      uVar18 = *(uint *)(pcVar8 + 0xc);
      *(undefined4 **)(puVar31 + -0xf0) = puVar12;
      if (uVar18 < 0x18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar26 = *(undefined **)(pcVar8 + 0x6c);
      puVar12 = *(undefined4 **)(iVar19 + 0x3c);
      pcVar8 = (char *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
      UIDialog::_ctor(pcVar8,puVar12,2,0);
      *(char **)(iVar19 + 0x48) = pcVar8;
      if (pcVar8 != (char *)0x0) {
        UIDialog::Create(pcVar8,0);
        *(char *)(iVar19 + 0x4c) = (char)extraout_r3_01;
        if (*(int *)(iVar19 + 0x48) != 0) {
          func_0x00e97d5c(puVar31 + -0x98,0xe);
          (*(code *)**(undefined4 **)(puVar31 + -0x94))(*(undefined4 *)(puVar31 + -0x98));
          pcVar8 = PTR_DAT_0127e7f0;
          puVar12 = *(undefined4 **)(iVar19 + 0x48);
          iVar7 = *(int *)PTR_DAT_0127e7f0;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)pcVar8;
          }
          if (puVar12 != (undefined4 *)0x0) {
            pcVar8 = (char *)0x0;
            uVar1 = *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2a);
            *(uint *)(puVar31 + -0x104) = (uint)*(byte *)(*(int *)(iVar7 + 0x50) + 0x2b);
            *(undefined4 *)(puVar31 + -0x100) = 0;
            UIDialog::AddBGFrame(puVar12,puVar26,0,uVar1);
            if (puVar26 != (undefined *)0x0) {
              puVar12 = *(undefined4 **)(iVar19 + 0x48);
              *(undefined4 *)(puVar31 + -0x104) = 3;
              *(undefined4 *)(puVar31 + -0x100) = 0;
              UnitUI::GetModulePositionRect(puVar31 + -0xb8,puVar26,0,0);
              if (puVar12 != (undefined4 *)0x0) {
                *(undefined4 *)(puVar31 + -0x104) = *(undefined4 *)(puVar31 + -0xac);
                *(undefined **)(puVar31 + -0x100) = puVar26;
                *(undefined4 *)(puVar31 + -0xfc) = 1;
                *(undefined4 **)(puVar31 + -0xf8) = extraout_r2_04;
                *(undefined4 *)(puVar31 + -0xf4) = 0;
                UIDialog::AddBGImage
                          (puVar12,*(undefined4 *)(puVar31 + -0xb8),*(undefined4 *)(puVar31 + -0xb4)
                           ,*(undefined4 *)(puVar31 + -0xb0));
                puVar29 = (undefined4 *)PTR_DAT_0127ca38;
                pcVar8 = *(char **)PTR_DAT_0127ca38;
                func_0x00e87108(pcVar8);
                iVar10 = func_0x00e860a0(pcVar8,2);
                if (iVar10 != 0) {
                  uVar18 = *(uint *)(iVar10 + 0xc);
                  if (uVar18 == 0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    uVar18 = *(uint *)(iVar10 + 0xc);
                  }
                  *(undefined1 *)(iVar10 + 0x10) = 1;
                  if (uVar18 < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  *(undefined1 *)(iVar10 + 0x11) = 5;
                  pcVar8 = (char *)*puVar29;
                  func_0x00e87108(pcVar8);
                  puVar12 = (undefined4 *)func_0x00e860a0(pcVar8,2);
                  if (puVar12 != (undefined4 *)0x0) {
                    uVar18 = puVar12[3];
                    if (uVar18 == 0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar18 = puVar12[3];
                    }
                    *(undefined1 *)(puVar12 + 4) = 2;
                    if (uVar18 < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 **)(puVar31 + -0xec) = puVar29;
                    *(undefined1 *)((int)puVar12 + 0x11) = 6;
                    iVar7 = *(int *)(iVar19 + 0x48);
                    if (iVar7 != 0) {
                      puVar29 = (undefined4 *)0x0;
                      pcVar8 = (char *)0x4;
                      *(undefined4 *)(puVar31 + -0x104) = 4;
                      *(int *)(puVar31 + -0x100) = iVar10;
                      *(undefined4 *)(puVar31 + -0xfc) = 0;
                      UIDialog::AddButton(iVar7,0,0,puVar26);
                      iVar7 = *(int *)(iVar19 + 0x48);
                      if (iVar7 != 0) {
                        *(undefined4 *)(puVar31 + -0x104) = 4;
                        *(undefined4 **)(puVar31 + -0x100) = puVar12;
                        *(undefined4 *)(puVar31 + -0xfc) = 0;
                        UIDialog::AddButton(iVar7,0,1,puVar26);
                        iVar7 = *(int *)(iVar19 + 0x48);
                        *(undefined4 *)(puVar31 + -0x104) = 5;
                        *(undefined4 *)(puVar31 + -0x100) = 0;
                        UnitUI::GetModulePositionRect(puVar31 + -200,puVar26,0,0);
                        pcVar8 = (char *)0x0;
                        if (iVar7 != 0) {
                          *(undefined4 *)(puVar31 + -0x104) = *(undefined4 *)(puVar31 + -0xc0);
                          *(undefined4 *)(puVar31 + -0x100) = *(undefined4 *)(puVar31 + -0xbc);
                          *(undefined4 *)(puVar31 + -0xfc) = 0;
                          UIDialog::SetButtonPosition
                                    (iVar7,0,*(undefined4 *)(puVar31 + -200),
                                     *(undefined4 *)(puVar31 + -0xc4));
                          puVar12 = *(undefined4 **)(puVar31 + -0xec);
                          pcVar8 = (char *)*puVar12;
                          func_0x00e87108(pcVar8);
                          iVar10 = func_0x00e860a0(pcVar8,2);
                          if (iVar10 != 0) {
                            if (*(uint *)(iVar10 + 0xc) < 2) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            *(undefined1 *)(iVar10 + 0x11) = 3;
                            pcVar8 = (char *)*puVar12;
                            func_0x00e87108(pcVar8);
                            puVar12 = (undefined4 *)func_0x00e860a0(pcVar8,2);
                            if (puVar12 != (undefined4 *)0x0) {
                              uVar18 = puVar12[3];
                              if (uVar18 == 0) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar18 = puVar12[3];
                              }
                              *(undefined1 *)(puVar12 + 4) = 2;
                              if (uVar18 < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              *(undefined1 *)((int)puVar12 + 0x11) = 4;
                              iVar7 = *(int *)(iVar19 + 0x48);
                              if (iVar7 != 0) {
                                puVar29 = (undefined4 *)0x0;
                                *(undefined4 *)(puVar31 + -0x104) = 4;
                                *(int *)(puVar31 + -0x100) = iVar10;
                                *(undefined4 *)(puVar31 + -0xfc) = 0;
                                UIDialog::AddButton(iVar7,1,0,puVar26);
                                iVar7 = *(int *)(iVar19 + 0x48);
                                if (iVar7 != 0) {
                                  iVar10 = 4;
                                  *(undefined4 *)(puVar31 + -0x104) = 4;
                                  *(undefined4 **)(puVar31 + -0x100) = puVar12;
                                  *(undefined4 *)(puVar31 + -0xfc) = 0;
                                  UIDialog::AddButton(iVar7,1,1,puVar26);
                                  iVar7 = *(int *)(iVar19 + 0x48);
                                  *(undefined4 *)(puVar31 + -0x104) = 6;
                                  *(undefined4 *)(puVar31 + -0x100) = 0;
                                  UnitUI::GetModulePositionRect(puVar31 + -0xd8,puVar26,0,0);
                                  pcVar8 = (char *)0x0;
                                  if (iVar7 != 0) {
                                    *(undefined4 *)(puVar31 + -0x104) =
                                         *(undefined4 *)(puVar31 + -0xd0);
                                    *(undefined4 *)(puVar31 + -0x100) =
                                         *(undefined4 *)(puVar31 + -0xcc);
                                    *(undefined4 *)(puVar31 + -0xfc) = 0;
                                    UIDialog::SetButtonPosition
                                              (iVar7,1,*(undefined4 *)(puVar31 + -0xd8),
                                               *(undefined4 *)(puVar31 + -0xd4));
                                    *(undefined4 *)(puVar31 + -0x104) = 4;
                                    *(undefined4 *)(puVar31 + -0x100) = 0;
                                    UnitUI::GetModulePositionRect(puVar31 + -0xe8,puVar26,0,0);
                                    puVar29 = (undefined4 *)(puVar31 + -0xa8);
                                    *puVar29 = *(undefined4 *)(puVar31 + -0xe8);
                                    *(undefined4 *)(puVar31 + -0xa4) =
                                         *(undefined4 *)(puVar31 + -0xe4);
                                    *(undefined4 *)(puVar31 + -0xa0) =
                                         *(undefined4 *)(puVar31 + -0xe0);
                                    *(undefined4 *)(puVar31 + -0x9c) =
                                         *(undefined4 *)(puVar31 + -0xdc);
                                    iVar7 = *(int *)(iVar19 + 0x48);
                                    puVar26 = (undefined *)UnityEngine.Rect::get_x(puVar29,0);
                                    pcVar8 = (char *)UnityEngine.Rect::get_y(puVar29,0);
                                    iVar10 = UnityEngine.Rect::get_width(puVar29,0);
                                    uVar6 = UnityEngine.Rect::get_height(puVar29,0);
                                    puVar12 = (undefined4 *)0x0;
                                    if (iVar7 != 0) {
                                      *(undefined4 *)(puVar31 + -0x100) = 0;
                                      *(undefined4 *)(puVar31 + -0x104) = uVar6;
                                      UIDialog::SetTextShowRect(uVar6,iVar7,puVar26,pcVar8,iVar10);
                                      pcVar8 = PTR_DAT_0127ccd8;
                                      puVar12 = *(undefined4 **)(iVar19 + 0x48);
                                      iVar7 = *(int *)PTR_DAT_0127ccd8;
                                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar7 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar7 = *(int *)pcVar8;
                                      }
                                      if (puVar12 != (undefined4 *)0x0) {
                                        iVar7 = *(int *)(iVar7 + 0x50);
                                        pcVar8 = (char *)0x0;
                                        uVar24 = *(undefined4 *)(iVar7 + 0x154);
                                        iVar10 = *(int *)(iVar7 + 0x15c);
                                        uVar6 = *(undefined4 *)(iVar7 + 0x160);
                                        uVar28 = *(undefined4 *)PTR_DAT_0127d408;
                                        *(undefined4 *)(puVar31 + -0x104) =
                                             *(undefined4 *)(iVar7 + 0x158);
                                        *(int *)(puVar31 + -0x100) = iVar10;
                                        *(undefined4 *)(puVar31 + -0xfc) = uVar6;
                                        *(undefined4 *)(puVar31 + -0xf8) = 0;
                                        *(undefined4 *)(puVar31 + -0xf4) = 0;
                                        UIDialog::SetText(puVar12,uVar28,
                                                          *(undefined4 *)(puVar31 + -0xf0),uVar24);
                                        if (*(int *)(iVar19 + 0x48) != 0) {
                                          UIDialog::SetBlock(*(int *)(iVar19 + 0x48),0,0);
                                          uVar6 = *(undefined4 *)(iVar19 + 0x48);
                                          func_0x00e97d5c(puVar31 + -0x98,0xf,iVar19);
                                          piVar9 = (int *)(*(code *)**(undefined4 **)
                                                                      (puVar31 + -0x94))
                                                                    (*(undefined4 *)
                                                                      (puVar31 + -0x98),uVar6);
                                          return piVar9;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    func_0x00e899f0();
    *(undefined4 *)(puVar31 + -0x108) = 0x1ebb71;
    *(undefined1 **)(puVar31 + -0x10c) = puVar31 + -0x78;
    *(int *)(puVar31 + -0x110) = iVar10;
    *(undefined4 **)(puVar31 + -0x114) = puVar12;
    *(char **)(puVar31 + -0x118) = pcVar8;
    *(undefined4 **)(puVar31 + -0x11c) = puVar29;
    *(int *)(puVar31 + -0x120) = iVar19;
    *(undefined **)(puVar31 + -0x124) = puVar26;
    if (cRam0141e3ec == '\0') {
      uVar6 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      uVar6 = func_0x00e8e7f8(0x6e);
      cRam0141e3ec = '\x01';
      *(undefined4 *)PTR_DAT_0127c640 = uVar6;
    }
    puVar20 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar20;
    }
    uVar28 = **(undefined4 **)(iVar7 + 0x50);
    uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
    puVar26 = PTR_DAT_0127c640;
    *(undefined2 *)(puVar31 + -0x128) = uVar5;
    uVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c640,puVar31 + -0x128);
    piVar9 = (int *)System.String::Concat(0,uVar28,uVar6,0);
    iVar7 = extraout_r1;
    if (0 < extraout_r1) {
      do {
        uVar5 = UnityEngine.Random::Range(0,0x41,0x5b,0);
        *(undefined2 *)(puVar31 + -300) = uVar5;
        uVar6 = func_0x00e91990(*(undefined4 *)puVar26,puVar31 + -300);
        iVar10 = *(int *)puVar20;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        piVar9 = (int *)System.String::Concat(0,piVar9,uVar6,0);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    return piVar9;
  }
code_r0x001e8d54:
  uVar6 = *(undefined4 *)(puVar31 + -0x18);
  puVar20 = *(undefined **)(puVar31 + -0x14);
  puVar22 = *(undefined **)(puVar31 + -0xc);
  *(undefined4 *)(puVar31 + -4) = *(undefined4 *)(puVar31 + -4);
  *(undefined4 *)(puVar31 + -8) = *(undefined4 *)(puVar31 + -8);
  *(undefined **)(puVar31 + -0xc) = puVar22;
  *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)(puVar31 + -0x10);
  *(undefined **)(puVar31 + -0x14) = puVar20;
  *(undefined4 **)(puVar31 + -0x18) = unaff_r11;
  *(undefined **)(puVar31 + -0x1c) = puVar26;
  *(undefined4 *)(puVar31 + -0x20) = uVar6;
  if (cRam0141e3e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdc);
    puVar22 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x2f9);
    *(undefined4 *)PTR_DAT_0127eea8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cd);
    *(undefined4 *)PTR_DAT_0127f110 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4ce);
    *(undefined4 *)PTR_DAT_0127f114 = uVar6;
    uVar6 = func_0x00e8f1d0(900);
    *(undefined4 *)PTR_DAT_0127e61c = uVar6;
    uVar6 = func_0x00e8f1d0(0x4cf);
    *(undefined4 *)PTR_DAT_0127f118 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4d0);
    cRam0141e3e4 = '\x01';
    *(undefined4 *)PTR_DAT_0127f11c = uVar6;
  }
  iVar7 = UnityEngine.Application::get_platform(0,0);
  if (iVar7 == 0xb) {
    return (int *)0xb;
  }
  iVar7 = UnityEngine.Application::get_platform(0,0);
  if (iVar7 == 8) {
    iVar7 = Prime31.GameCenterBinding::playerAlias(0,0);
    puVar25 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 != 0) {
      Lobby::SetUserName(iVar10,iVar7,0);
      puVar26 = PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f110,iVar7,0);
      UnityEngine.Debug::Log(0,uVar6,0);
      if (*(int *)(puVar17 + 0x5c) != 0) {
        NetLoadingUI::Show(*(int *)(puVar17 + 0x5c),0x1e);
        puVar22 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar10 = GameApp::GetInstance(0,0);
        if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0)) {
          iVar10 = UserState::GetMithril(iVar10,0);
          puVar20 = PTR_DAT_0127e7f0;
          iVar7 = *(int *)(puVar17 + 0x5c);
          iVar11 = *(int *)PTR_DAT_0127e7f0;
          if (iVar10 < 20000) {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar20;
            }
            if (iVar7 != 0) {
              uVar6 = 2;
              uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
LAB_001e90a0:
              NetLoadingUI::SetMessage(iVar7,uVar6,uVar3,uVar1);
              if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar10 = GameApp::GetInstance(0,0);
              if (iVar10 != 0) {
                uVar6 = GameApp::CreateNetwork(iVar10,0);
                *(undefined4 *)(puVar17 + 0xc) = uVar6;
                iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
                PlayerLoginRequest::_ctor(iVar7,0);
                puVar22 = (undefined *)Prime31.GameCenterBinding::playerIdentifier(0,0);
                if (iVar7 != 0) {
                  *(undefined **)(iVar7 + 8) = puVar22;
                  if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  uVar6 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f114,puVar22,0);
                  UnityEngine.Debug::Log(0,uVar6,0);
                  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)PTR_DAT_0127e61c;
                  if (*(int *)(puVar17 + 0x10) != 0) {
                    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(*(int *)(puVar17 + 0x10) + 0xc);
                    iVar10 = GameApp::GetInstance(0,0);
                    if (iVar10 != 0) {
                      uVar6 = GameApp::get_UUID(iVar10,0);
                      *(undefined4 *)(iVar7 + 0x14) = uVar6;
                      iVar10 = GameApp::GetInstance(0,0);
                      if ((iVar10 != 0) && (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 != 0))
                      {
                        uVar6 = UserState::GetMithril(iVar10,0);
                        *(undefined4 *)(iVar7 + 0x18) = uVar6;
                        *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
                        if (*(int *)(puVar17 + 0xc) != 0) {
                          NetworkManager::SendRequest(*(int *)(puVar17 + 0xc),iVar7,0);
                          puVar20 = (undefined *)TimeManager::GetInstance(0,0);
                          uVar6 = UnityEngine.Time::get_time(0,0);
                          if (puVar20 != (undefined *)0x0) {
                            *(undefined4 *)(puVar20 + 0x6c) = uVar6;
                            if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                              uVar6 = func_0x00e97f1c();
                            }
                            piVar9 = (int *)Lobby::GetInstance(uVar6,0,0);
                            if (piVar9 != (int *)0x0) {
code_r0x0018e754:
                              *(undefined1 *)((int)piVar9 + 0x26) = 0;
                              return piVar9;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar11 = *(int *)puVar20;
            }
            if (iVar7 != 0) {
              uVar6 = 0x17;
              uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
              uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
              goto LAB_001e90a0;
            }
          }
        }
      }
    }
LAB_001e9342:
    func_0x00e899f0();
  }
  else {
    iVar7 = System.Environment::get_MachineName(0,0);
    puVar25 = PTR_DAT_0127cbe4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = Lobby::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e9342;
    Lobby::SetUserName(iVar10,iVar7,0);
    if (*(int *)(puVar17 + 0x5c) == 0) goto LAB_001e9342;
    NetLoadingUI::Show(*(int *)(puVar17 + 0x5c),0x1e);
    puVar22 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0)) goto LAB_001e9342;
    iVar10 = UserState::GetMithril(iVar10,0);
    puVar20 = PTR_DAT_0127e7f0;
    iVar7 = *(int *)(puVar17 + 0x5c);
    iVar11 = *(int *)PTR_DAT_0127e7f0;
    if (19999 < iVar10) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar20;
      }
      if (iVar7 != 0) {
        uVar6 = 0x17;
        uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
        uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
        goto LAB_001e9220;
      }
      goto LAB_001e9342;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar20;
    }
    if (iVar7 == 0) goto LAB_001e9342;
    uVar6 = 2;
    uVar1 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0xb);
    uVar3 = *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2e);
LAB_001e9220:
    NetLoadingUI::SetMessage(iVar7,uVar6,uVar3,uVar1);
    if (((*(byte *)(*(int *)puVar22 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar22 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e9342;
    uVar6 = GameApp::CreateNetwork(iVar10,0);
    *(undefined4 *)(puVar17 + 0xc) = uVar6;
    iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127eea8);
    PlayerLoginRequest::_ctor(iVar7,0);
    puVar4 = PTR_DAT_0127e61c;
    if (iVar7 == 0) goto LAB_001e9342;
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)PTR_DAT_0127f11c;
    *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)puVar4;
    if (*(int *)(puVar17 + 0x10) == 0) goto LAB_001e9342;
    *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(*(int *)(puVar17 + 0x10) + 0xc);
    iVar10 = GameApp::GetInstance(0,0);
    if (iVar10 == 0) goto LAB_001e9342;
    uVar6 = GameApp::get_UUID(iVar10,0);
    *(undefined4 *)(iVar7 + 0x14) = uVar6;
    iVar10 = GameApp::GetInstance(0,0);
    if ((iVar10 == 0) || (iVar10 = GameApp::GetUserState(iVar10,0), iVar10 == 0)) goto LAB_001e9342;
    uVar6 = UserState::GetMithril(iVar10,0);
    *(undefined4 *)(iVar7 + 0x18) = uVar6;
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)PTR_DAT_0127f118;
    if (*(int *)(puVar17 + 0xc) == 0) goto LAB_001e9342;
    NetworkManager::SendRequest(*(int *)(puVar17 + 0xc),iVar7,0);
    puVar20 = (undefined *)TimeManager::GetInstance(0,0);
    uVar6 = UnityEngine.Time::get_time(0,0);
    if (puVar20 == (undefined *)0x0) goto LAB_001e9342;
    *(undefined4 *)(puVar20 + 0x6c) = uVar6;
    if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
      uVar6 = func_0x00e97f1c();
    }
    piVar9 = (int *)Lobby::GetInstance(uVar6,0,0);
    if (piVar9 != (int *)0x0) goto code_r0x0018e754;
  }
  iVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x28) = 0x1e934b;
  *(undefined1 **)(puVar31 + -0x2c) = puVar31 + -8;
  *(undefined **)(puVar31 + -0x30) = puVar22;
  *(int *)(puVar31 + -0x34) = iVar7;
  *(undefined **)(puVar31 + -0x38) = puVar20;
  *(undefined **)(puVar31 + -0x3c) = puVar25;
  piVar9 = (int *)&cRam0141e3c8;
  if (cRam0141e3c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4be);
    *(undefined4 *)PTR_DAT_0127f0d4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x4bf);
    *(undefined4 *)PTR_DAT_0127f0d8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x7a);
    cRam0141e3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e8 = uVar6;
  }
  puVar12 = (undefined4 *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar7 = GameApp::GetInstance(0,0);
  if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) {
LAB_001e9668:
    func_0x00e899f0();
  }
  else {
    if (*(char *)(iVar7 + 0xac) == '\0') {
      return (int *)0x0;
    }
    uVar6 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar6);
    piVar9 = (int *)func_0x00e860a0(uVar6,5);
    if (piVar9 == (int *)0x0) goto LAB_001e9668;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127f0d4;
    if (*(undefined4 **)PTR_DAT_0127f0d4 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),**(undefined4 **)PTR_DAT_0127f0d4);
      if (iVar7 != 1) goto LAB_001e9670;
      iVar7 = *(int *)puVar20;
    }
    piVar9[4] = iVar7;
    if (((*(byte *)(*puVar12 + 0xad) & 1) != 0) && (*(int *)(*puVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) goto LAB_001e9668;
    *(undefined4 *)(puVar31 + -0x48) = *(undefined4 *)(iVar7 + 0xb4);
    puVar12 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,puVar31 + -0x48);
    if ((uint)piVar9[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar12 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar12), iVar7 == 0))
    goto LAB_001e9670;
    piVar9[5] = (int)puVar12;
    if ((uint)piVar9[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127f0d8;
    if (*(undefined4 **)PTR_DAT_0127f0d8 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),**(undefined4 **)PTR_DAT_0127f0d8);
      if (iVar7 != 1) goto LAB_001e9670;
      iVar7 = *(int *)puVar20;
    }
    piVar9[6] = iVar7;
    iVar7 = GameApp::GetInstance(0,0);
    if ((iVar7 == 0) || (iVar7 = GameApp::GetUserState(iVar7,0), iVar7 == 0)) goto LAB_001e9668;
    puVar12 = *(undefined4 **)(iVar7 + 0xb0);
    if ((uint)piVar9[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar12 != (undefined4 *)0x0) &&
       (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar12), iVar7 == 0))
    goto LAB_001e9670;
    piVar9[7] = (int)puVar12;
    if ((uint)piVar9[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar20 = PTR_DAT_0127c8e8;
    if (*(undefined4 **)PTR_DAT_0127c8e8 == (undefined4 *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),**(undefined4 **)PTR_DAT_0127c8e8);
      if (iVar7 != 1) goto LAB_001e9670;
      iVar7 = *(int *)puVar20;
    }
    piVar9[8] = iVar7;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar9 = (int *)System.String::Concat(0,piVar9,0);
    puVar20 = PTR_DAT_0127e7f0;
    puVar12 = *(undefined4 **)(iVar10 + 0x58);
    iVar7 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar20;
    }
    if ((puVar12 != (undefined4 *)0x0) &&
       (MessageBoxUI::CreateConfirm
                  (puVar12,piVar9,*(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x2f),
                   *(undefined1 *)(*(int *)(iVar7 + 0x50) + 0x1c)), *(int *)(iVar10 + 0x58) != 0)) {
      func_0x00e97d5c(puVar31 + -0x44,0xe);
      (*(code *)**(undefined4 **)(puVar31 + -0x40))(*(undefined4 *)(puVar31 + -0x44));
      iVar7 = GameApp::GetInstance(0,0);
      if (iVar7 != 0) {
        puVar20 = (undefined *)0x0;
        piVar21 = (int *)GameApp::GetUserState(iVar7,0);
        if (piVar21 != (int *)0x0) {
          *(undefined1 *)(piVar21 + 0x2b) = 0;
          return piVar21;
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001e9670:
  func_0x00e89c8c();
  iVar7 = func_0x001c50f0();
  *(undefined4 *)(puVar31 + -0x50) = 0x1e9679;
  *(undefined1 **)(puVar31 + -0x54) = puVar31 + -0x2c;
  *(undefined4 **)(puVar31 + -0x58) = puVar12;
  *(int **)(puVar31 + -0x5c) = piVar9;
  *(undefined **)(puVar31 + -0x60) = puVar20;
  *(undefined **)(puVar31 + -100) = puVar26;
  *(int *)(puVar31 + -0x68) = iVar10;
  if (cRam0141e3c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar6;
    cRam0141e3c4 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = GameApp::GetInstance(0,0);
  if (iVar10 != 0) {
    iVar10 = GameApp::GetUserState(iVar10,0);
    piVar9 = (int *)0x0;
    if (iVar10 != 0) {
      piVar9 = (int *)(uint)*(byte *)(iVar10 + 0xe4);
    }
    if (iVar10 == 0 || piVar9 == (int *)0x0) {
      return piVar9;
    }
    if (*(int *)(iVar7 + 0x58) != 0) {
      piVar9 = (int *)UIControl::get_Visible(*(int *)(iVar7 + 0x58),0);
      puVar20 = PTR_DAT_0127e7f0;
      if (piVar9 != (int *)0x0) {
        return piVar9;
      }
      if (*(int *)(iVar10 + 0xe0) != 0) {
        iVar27 = *(int *)(iVar7 + 0x58);
        uVar6 = *(undefined4 *)(*(int *)(iVar10 + 0xe0) + 0x10);
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar20;
        }
        if ((iVar27 != 0) &&
           (MessageBoxUI::CreateQuery
                      (iVar27,uVar6,*(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x2d),
                       *(undefined1 *)(*(int *)(iVar11 + 0x50) + 0x20)), *(int *)(iVar7 + 0x58) != 0
           )) {
          func_0x00e97d5c(puVar31 + -0x70,0xe);
          (*(code *)**(undefined4 **)(puVar31 + -0x6c))(*(undefined4 *)(puVar31 + -0x70));
          *(undefined1 *)(iVar10 + 0xe4) = 0;
          return (int *)0x0;
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x78) = 0x1e977f;
  *(undefined1 **)(puVar31 + -0x7c) = puVar31 + -0x54;
  iVar7 = *(int *)(iVar7 + 0x40);
  if (iVar7 == 0) {
    iVar7 = func_0x00e899f0();
  }
  return (int *)(uint)*(byte *)(iVar7 + 0x20);
}



// void PlayerLoginGameServerResponse__ResetUserStateFromNet (PlayerLoginGameServerResponse_o* __this, const MethodInfo* method);
// RVA 0x1aa2b8

void PlayerLoginGameServerResponse::ResetUserStateFromNet(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141df24 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar1;
    cRam0141df24 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if ((iVar2 != 0) && (iVar2 = GameApp::GetUserState(iVar2,0), iVar2 != 0)) {
    UserState::SetCash(iVar2,*(undefined4 *)(param_1 + 0x40),0);
    UserState::SetBagNum(iVar2,*(undefined1 *)(param_1 + 0x34),0);
    UserState::set_Enegy(iVar2,*(undefined4 *)(param_1 + 0x3c),0);
    UserState::SetExp(iVar2,*(undefined4 *)(param_1 + 0x38),0);
    UserState::SetSaveNum(iVar2,*(undefined4 *)(param_1 + 0x44),0);
    UserState::InitWeapons(iVar2,*(undefined4 *)(param_1 + 0x18),0);
    UserState::InitArmors
              (iVar2,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24));
    UserState::SetBagPosition(iVar2,*(undefined4 *)(param_1 + 0x10),0);
    UserState::SetAvatar(iVar2,*(undefined4 *)(param_1 + 0x14),0);
    UserState::InitStorages(iVar2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x30),0)
    ;
    UserState::UnlockLevelFromCompletedLevel(iVar2,(int)*(short *)(param_1 + 0x48),0);
    UserState::UnLockEquip(iVar2,0);
    UserState::SetBossDate(iVar2,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),0);
    UserState::SetSuccBossStage(iVar2,(int)*(short *)(param_1 + 0x54),0);
    UserState::SetSuccBossStageGetMithril(iVar2,(int)*(short *)(param_1 + 0x56),0);
    UserState::SetTwitter(iVar2,*(undefined1 *)(param_1 + 0x58),0);
    UserState::SetFacebook(iVar2,*(undefined1 *)(param_1 + 0x59),0);
    UserState::SetRewardStatus(iVar2,*(undefined1 *)(param_1 + 0x6c),0);
    UserState::SetSuccSoloBoss(iVar2,*(undefined4 *)(param_1 + 0x5c),0);
    UserState::SetSuccCoopBoss(iVar2,*(undefined4 *)(param_1 + 0x60),0);
    UserState::SetSuccCoopBossGetMithril(iVar2,*(undefined4 *)(param_1 + 100),0);
    uVar1 = *(undefined4 *)(param_1 + 0x68);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::Parse(&uStack_24,0,uVar1,0);
    UserState::SetSoloSuccBossTime(iVar2,uStack_24,uStack_20,uStack_1c);
    UserState::ReviseData(iVar2,0);
    return;
  }
  uVar3 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (*(char *)((int)uVar3 + 9) != '\0') {
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127ea98,uVar1,*(undefined4 *)PTR_DAT_0127eaa4);
      UnityEngine.Debug::Log(0,uVar1,0);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 0x14) = *(undefined4 *)((int)uVar3 + 0xc);
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



// void PlayerLoginGameServerResponse__ProcessRobotLogic (PlayerLoginGameServerResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1aa484

void PlayerLoginGameServerResponse::ProcessRobotLogic(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (cRam0141df28 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44a);
    *(undefined4 *)PTR_DAT_0127ea98 = uVar1;
    uVar1 = func_0x00e8f1d0(0x44d);
    cRam0141df28 = '\x01';
    *(undefined4 *)PTR_DAT_0127eaa4 = uVar1;
  }
  if (*(char *)(param_1 + 9) != '\0') {
    if (param_2 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat
                        (0,*(undefined4 *)PTR_DAT_0127ea98,uVar1,*(undefined4 *)PTR_DAT_0127eaa4);
      UnityEngine.Debug::Log(0,uVar1,0);
      if (*(int *)(param_2 + 0x1c) != 0) {
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x14) = *(undefined4 *)(param_1 + 0xc);
        return;
      }
    }
    func_0x00e899f0();
  }
  return;
}



