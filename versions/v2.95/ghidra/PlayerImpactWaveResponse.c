// PlayerImpactWaveResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void PlayerImpactWaveResponse___ctor (PlayerImpactWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b76ac

void PlayerImpactWaveResponse::_ctor(void)

{
  return;
}



// void PlayerImpactWaveResponse__ReadData (PlayerImpactWaveResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b76b4

void PlayerImpactWaveResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141e138 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e138 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(iVar4,param_2,0);
  if (iVar4 != 0) {
    uVar2 = BytesBuffer::ReadByte(iVar4,0);
    *(undefined1 *)(param_1 + 9) = uVar2;
    uVar3 = BytesBuffer::ReadShort(iVar4,0);
    uVar5 = BytesBuffer::ReadShort(iVar4,0);
    uVar6 = BytesBuffer::ReadShort(iVar4,0);
    uVar7 = BytesBuffer::ReadShort(iVar4,0);
    uVar8 = BytesBuffer::ReadShort(iVar4,0);
    uVar9 = BytesBuffer::ReadShort(iVar4,0);
    uVar10 = BytesBuffer::ReadInt(iVar4,0);
    *(undefined4 *)(param_1 + 0x24) = uVar10;
    uStack_30 = 0;
    uVar14 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
    uStack_34 = 0;
    uVar15 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uStack_2c = 0;
    uVar16 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
    UnityEngine.Vector3::_ctor
              (&uStack_34,(float)uVar14 / 10.0,(float)uVar15 / 10.0,(float)uVar16 / 10.0);
    uVar14 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
    uVar15 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar16 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    *(ulonglong *)(param_1 + 0xc) = CONCAT44(uStack_30,uStack_34);
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    UnityEngine.Vector3::_ctor
              (&uStack_40,(float)uVar14 / 10.0,(float)uVar15 / 10.0,(float)uVar16 / 10.0);
    *(undefined4 *)(param_1 + 0x20) = uStack_38;
    *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_3c,uStack_40);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e13c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x146);
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar3;
    cRam0141e13c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = GameApp::GetInstance(0,0);
  if (iVar11 != 0) {
    iVar11 = GameApp::GetGameWorld(iVar11,0);
    if (iVar11 == 0) {
      return;
    }
    piVar12 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
    piVar13 = (int *)0x0;
    if (piVar12 != (int *)0x0) {
      if (*piVar12 != *(int *)PTR_DAT_0127c750) {
        piVar12 = (int *)0x0;
      }
      piVar13 = piVar12;
    }
    puVar1 = (undefined8 *)(iVar4 + 0x18);
    UnityEngine.Vector3::op_Addition
              (&uStack_7c,0,*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(iVar4 + 0x10),
               *(undefined4 *)(iVar4 + 0x14),*(undefined4 *)puVar1,*(undefined4 *)(iVar4 + 0x1c),
               *(undefined4 *)(iVar4 + 0x20),0);
    UnityEngine.Quaternion::LookRotation
              (&uStack_8c,0,*(undefined4 *)puVar1,*(undefined4 *)(iVar4 + 0x1c),
               *(undefined4 *)(iVar4 + 0x20),0);
    piVar13 = (int *)UnityEngine.Object::Instantiate
                               (0,piVar13,uStack_7c,uStack_78,uStack_74,uStack_8c,uStack_88,
                                uStack_84,uStack_80,0);
    if (((piVar13 != (int *)0x0) && (*piVar13 == *(int *)PTR_DAT_0127c750)) &&
       (piVar13 != (int *)0x0)) {
      iVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                         (piVar13,*(undefined4 *)PTR_DAT_0127cb2c);
      uVar14 = *puVar1;
      if (iVar11 != 0) {
        *(undefined4 *)(iVar11 + 0x3c) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined8 *)(iVar11 + 0x34) = uVar14;
        *(undefined4 *)(iVar11 + 0x48) = 0x41200000;
        *(undefined4 *)(iVar11 + 0x44) = 0x40400000;
        *(undefined4 *)(iVar11 + 0x40) = 0x41a00000;
        *(undefined4 *)(iVar11 + 0x5c) = 0x41000000;
        *(undefined4 *)(iVar11 + 0x60) = 10;
        *(uint *)(iVar11 + 0x58) = (uint)*(byte *)(iVar4 + 9);
        *(undefined1 *)(iVar11 + 100) = 0;
        *(undefined1 *)(iVar11 + 0x65) = 1;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void PlayerImpactWaveResponse__ProcessLogic (PlayerImpactWaveResponse_o* __this, const MethodInfo* method);
// RVA 0x1b7828

void PlayerImpactWaveResponse::ProcessLogic(int param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e13c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x146);
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar2;
    cRam0141e13c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cfd8,0);
    piVar5 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      if (*piVar4 != *(int *)PTR_DAT_0127c750) {
        piVar4 = (int *)0x0;
      }
      piVar5 = piVar4;
    }
    puVar1 = (undefined8 *)(param_1 + 0x18);
    UnityEngine.Vector3::op_Addition
              (&uStack_2c,0,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)puVar1,*(undefined4 *)(param_1 + 0x1c)
               ,*(undefined4 *)(param_1 + 0x20),0);
    UnityEngine.Quaternion::LookRotation
              (&uStack_3c,0,*(undefined4 *)puVar1,*(undefined4 *)(param_1 + 0x1c),
               *(undefined4 *)(param_1 + 0x20),0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar5,uStack_2c,uStack_28,uStack_24,uStack_3c,uStack_38,uStack_34,
                               uStack_30,0);
    if (((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) && (piVar5 != (int *)0x0))
    {
      iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                        (piVar5,*(undefined4 *)PTR_DAT_0127cb2c);
      uVar6 = *puVar1;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(param_1 + 0x20);
        *(undefined8 *)(iVar3 + 0x34) = uVar6;
        *(undefined4 *)(iVar3 + 0x48) = 0x41200000;
        *(undefined4 *)(iVar3 + 0x44) = 0x40400000;
        *(undefined4 *)(iVar3 + 0x40) = 0x41a00000;
        *(undefined4 *)(iVar3 + 0x5c) = 0x41000000;
        *(undefined4 *)(iVar3 + 0x60) = 10;
        *(uint *)(iVar3 + 0x58) = (uint)*(byte *)(param_1 + 9);
        *(undefined1 *)(iVar3 + 100) = 0;
        *(undefined1 *)(iVar3 + 0x65) = 1;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



