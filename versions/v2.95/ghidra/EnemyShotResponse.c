// EnemyShotResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyShotResponse___ctor (EnemyShotResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0974

void EnemyShotResponse::_ctor(void)

{
  return;
}



// void EnemyShotResponse__ReadData (EnemyShotResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b097c

void EnemyShotResponse::ReadData(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **ppuVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam0141e090 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar6;
    cRam0141e090 = '\x01';
  }
  iVar7 = func_0x00e919f4(uVar6);
  BytesBuffer::_ctor(iVar7,param_2,0);
  if (iVar7 != 0) {
    uVar4 = BytesBuffer::ReadByte(iVar7,0);
    *(undefined1 *)(param_1 + 9) = uVar4;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 10) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0xc) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0xe) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0x10) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0x12) = uVar5;
    uVar5 = BytesBuffer::ReadShort(iVar7,0);
    *(undefined2 *)(param_1 + 0x14) = uVar5;
    return;
  }
  iVar7 = func_0x00e899f0();
  if (cRam0141e094 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar6;
    uVar6 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar6;
    uVar6 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar6;
    uVar6 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar6;
    uVar6 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar6;
    uVar6 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar6;
    cRam0141e094 = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_40 = 0;
  uStack_4c = 0;
  uVar14 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 10),(int)*(short *)(iVar7 + 10)),0,0,0,0x20);
  uVar16 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0xe),(int)*(short *)(iVar7 + 0xe)),0,0,0,0x20)
  ;
  uVar15 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0xc),(int)*(short *)(iVar7 + 0xc)),0,0,0,0x20)
  ;
  UnityEngine.Vector3::_ctor
            (&uStack_48,(float)uVar14 / 10.0,(float)uVar15 / 10.0,(float)uVar16 / 10.0,0);
  uVar14 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0x10),(int)*(short *)(iVar7 + 0x10)),0,0,0,
                     0x20);
  uVar16 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0x14),(int)*(short *)(iVar7 + 0x14)),0,0,0,
                     0x20);
  uVar15 = FixedToFP(CONCAT44((int)*(short *)(iVar7 + 0x12),(int)*(short *)(iVar7 + 0x12)),0,0,0,
                     0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_54,(float)uVar14 / 10.0,(float)uVar15 / 10.0,(float)uVar16 / 10.0,0);
  cVar1 = *(char *)(iVar7 + 9);
  uVar6 = *(undefined4 *)PTR_DAT_0127dd88;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x05') {
      ppuVar8 = &PTR_DAT_0127dd28;
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 == '\n') {
          uVar6 = *(undefined4 *)PTR_DAT_0127da64;
        }
        goto LAB_001b4bf0;
      }
      ppuVar8 = &PTR_DAT_0127dd20;
    }
    uVar6 = *(undefined4 *)*ppuVar8;
  }
LAB_001b4bf0:
  piVar9 = (int *)UnityEngine.Resources::Load(0,uVar6,0);
  uVar3 = uStack_40;
  uVar2 = uStack_44;
  uVar6 = uStack_48;
  piVar10 = (int *)0x0;
  if (piVar9 != (int *)0x0) {
    if (*piVar9 != *(int *)PTR_DAT_0127c750) {
      piVar9 = (int *)0x0;
    }
    piVar10 = piVar9;
  }
  UnityEngine.Vector3::op_UnaryNegation(&uStack_60,0,uStack_54,uStack_50,uStack_4c,0);
  UnityEngine.Quaternion::LookRotation(&uStack_70,0,uStack_60,uStack_5c,uStack_58,0);
  piVar10 = (int *)UnityEngine.Object::Instantiate
                             (0,piVar10,uVar6,uVar2,uVar3,uStack_70,uStack_6c,uStack_68,uStack_64,0)
  ;
  if (piVar10 == (int *)0x0) {
LAB_001b4d10:
    func_0x00e899f0();
    return;
  }
  if (((*piVar10 != *(int *)PTR_DAT_0127c750) || (piVar10 == (int *)0x0)) ||
     (iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar10,*(undefined4 *)PTR_DAT_0127d790), iVar11 == 0)) goto LAB_001b4d10;
  uVar12 = (uint)*(byte *)(iVar7 + 9);
  *(uint *)(iVar11 + 0x30) = uVar12;
  if (uVar12 == 6) {
    *(undefined4 *)(iVar11 + 0x28) = 0;
    uVar6 = 1;
    piVar10 = (int *)PTR_DAT_0127dc1c;
  }
  else {
    if (uVar12 != 5) {
      if (uVar12 == 2) {
        *(undefined4 *)(iVar11 + 0x28) = 1;
        *(undefined4 *)(iVar11 + 0x2c) = 0;
        *(undefined4 *)(iVar11 + 0x20) = **(undefined4 **)(*(int *)PTR_DAT_0127dc64 + 0x50);
      }
      goto LAB_001b4cf8;
    }
    *(undefined4 *)(iVar11 + 0x28) = 1;
    uVar6 = 2;
    piVar10 = (int *)PTR_DAT_0127dc20;
  }
  *(undefined4 *)(iVar11 + 0x2c) = uVar6;
  puVar13 = *(undefined4 **)(*piVar10 + 0x50);
  *(undefined4 *)(iVar11 + 0x20) = *puVar13;
  *(undefined4 *)(iVar11 + 0x24) = puVar13[1];
  *(undefined4 *)(iVar11 + 0x1c) = puVar13[2];
LAB_001b4cf8:
  *(undefined4 *)(iVar11 + 0x18) = uStack_4c;
  *(ulonglong *)(iVar11 + 0x10) = CONCAT44(uStack_50,uStack_54);
  return;
}



// void EnemyShotResponse__ProcessLogic (EnemyShotResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0a1c

void EnemyShotResponse::ProcessLogic(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e094 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x21d);
    *(undefined4 *)PTR_DAT_0127dc64 = uVar4;
    uVar4 = func_0x00e8e7f8(0x204);
    *(undefined4 *)PTR_DAT_0127dc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x206);
    *(undefined4 *)PTR_DAT_0127dc20 = uVar4;
    uVar4 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar4;
    uVar4 = func_0x00e8f1d0(0x261);
    *(undefined4 *)PTR_DAT_0127dd88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x247);
    *(undefined4 *)PTR_DAT_0127dd20 = uVar4;
    uVar4 = func_0x00e8f1d0(0x249);
    *(undefined4 *)PTR_DAT_0127dd28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar4;
    cRam0141e094 = '\x01';
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uVar11 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 10),(int)*(short *)(param_1 + 10)),0,0,0,
                     0x20);
  uVar13 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xe),(int)*(short *)(param_1 + 0xe)),0,0,0,
                     0x20);
  uVar12 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xc),(int)*(short *)(param_1 + 0xc)),0,0,0,
                     0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_34,(float)uVar11 / 10.0,(float)uVar12 / 10.0,(float)uVar13 / 10.0,0);
  uVar11 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)),0,0,0
                     ,0x20);
  uVar13 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x14)),0,0,0
                     ,0x20);
  uVar12 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x12),(int)*(short *)(param_1 + 0x12)),0,0,0
                     ,0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_40,(float)uVar11 / 10.0,(float)uVar12 / 10.0,(float)uVar13 / 10.0,0);
  cVar1 = *(char *)(param_1 + 9);
  uVar4 = *(undefined4 *)PTR_DAT_0127dd88;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x05') {
      ppuVar5 = &PTR_DAT_0127dd28;
    }
    else {
      if (cVar1 != '\x06') {
        if (cVar1 == '\n') {
          uVar4 = *(undefined4 *)PTR_DAT_0127da64;
        }
        goto LAB_001b4bf0;
      }
      ppuVar5 = &PTR_DAT_0127dd20;
    }
    uVar4 = *(undefined4 *)*ppuVar5;
  }
LAB_001b4bf0:
  piVar6 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
  uVar3 = uStack_2c;
  uVar2 = uStack_30;
  uVar4 = uStack_34;
  piVar7 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    if (*piVar6 != *(int *)PTR_DAT_0127c750) {
      piVar6 = (int *)0x0;
    }
    piVar7 = piVar6;
  }
  UnityEngine.Vector3::op_UnaryNegation(&uStack_4c,0,uStack_40,uStack_3c,uStack_38,0);
  UnityEngine.Quaternion::LookRotation(&uStack_5c,0,uStack_4c,uStack_48,uStack_44,0);
  piVar7 = (int *)UnityEngine.Object::Instantiate
                            (0,piVar7,uVar4,uVar2,uVar3,uStack_5c,uStack_58,uStack_54,uStack_50,0);
  if (piVar7 == (int *)0x0) {
LAB_001b4d10:
    func_0x00e899f0();
    return;
  }
  if (((*piVar7 != *(int *)PTR_DAT_0127c750) || (piVar7 == (int *)0x0)) ||
     (iVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar7,*(undefined4 *)PTR_DAT_0127d790), iVar8 == 0)) goto LAB_001b4d10;
  uVar9 = (uint)*(byte *)(param_1 + 9);
  *(uint *)(iVar8 + 0x30) = uVar9;
  if (uVar9 == 6) {
    *(undefined4 *)(iVar8 + 0x28) = 0;
    uVar4 = 1;
    piVar7 = (int *)PTR_DAT_0127dc1c;
  }
  else {
    if (uVar9 != 5) {
      if (uVar9 == 2) {
        *(undefined4 *)(iVar8 + 0x28) = 1;
        *(undefined4 *)(iVar8 + 0x2c) = 0;
        *(undefined4 *)(iVar8 + 0x20) = **(undefined4 **)(*(int *)PTR_DAT_0127dc64 + 0x50);
      }
      goto LAB_001b4cf8;
    }
    *(undefined4 *)(iVar8 + 0x28) = 1;
    uVar4 = 2;
    piVar7 = (int *)PTR_DAT_0127dc20;
  }
  *(undefined4 *)(iVar8 + 0x2c) = uVar4;
  puVar10 = *(undefined4 **)(*piVar7 + 0x50);
  *(undefined4 *)(iVar8 + 0x20) = *puVar10;
  *(undefined4 *)(iVar8 + 0x24) = puVar10[1];
  *(undefined4 *)(iVar8 + 0x1c) = puVar10[2];
LAB_001b4cf8:
  *(undefined4 *)(iVar8 + 0x18) = uStack_38;
  *(ulonglong *)(iVar8 + 0x10) = CONCAT44(uStack_3c,uStack_40);
  return;
}



