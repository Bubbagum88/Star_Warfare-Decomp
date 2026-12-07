// EnemyStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyStateResponse___ctor (EnemyStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b1170

void EnemyStateResponse::_ctor(void)

{
  return;
}



// void EnemyStateResponse__ReadData (EnemyStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b1178

void EnemyStateResponse::ReadData(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  char cVar13;
  undefined2 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined2 auStack_60 [2];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141e0a4 == '\x01') {
    uVar15 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar15 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar15;
    cRam0141e0a4 = '\x01';
  }
  iVar16 = func_0x00e919f4(uVar15);
  BytesBuffer::_ctor(iVar16,param_2,0);
  if (iVar16 != 0) {
    uVar12 = BytesBuffer::ReadByte(iVar16,0);
    *(undefined1 *)(param_1 + 0xc) = uVar12;
    uVar14 = BytesBuffer::ReadShort(iVar16,0);
    *(undefined2 *)(param_1 + 10) = uVar14;
    if (*(char *)(param_1 + 0xc) == ']') {
      uVar15 = BytesBuffer::ReadInt(iVar16,0);
      *(undefined4 *)(param_1 + 0x24) = uVar15;
      uVar15 = BytesBuffer::ReadInt(iVar16,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar15;
      return;
    }
    uVar14 = BytesBuffer::ReadShort(iVar16,0);
    *(undefined2 *)(param_1 + 0xe) = uVar14;
    uVar14 = BytesBuffer::ReadShort(iVar16,0);
    *(undefined2 *)(param_1 + 0x10) = uVar14;
    uVar14 = BytesBuffer::ReadShort(iVar16,0);
    *(undefined2 *)(param_1 + 0x12) = uVar14;
    cVar13 = *(char *)(param_1 + 0xc);
    if (cVar13 == '\x03' || cVar13 == '\x05') {
      uVar14 = BytesBuffer::ReadShort(iVar16,0);
      *(undefined2 *)(param_1 + 0x14) = uVar14;
      uVar14 = BytesBuffer::ReadShort(iVar16,0);
      *(undefined2 *)(param_1 + 0x16) = uVar14;
      uVar14 = BytesBuffer::ReadShort(iVar16,0);
      *(undefined2 *)(param_1 + 0x18) = uVar14;
      cVar13 = *(char *)(param_1 + 0xc);
    }
    switch(cVar13) {
    case '\n':
    case '\v':
    case '\f':
    case '\r':
    case '\x0f':
    case '\x10':
    case '\x11':
    case '\x12':
    case '\x13':
    case '\x14':
    case '\x15':
    case '\x1e':
    case '\x1f':
    case ' ':
    case '!':
    case '\"':
    case '#':
    case '$':
    case '-':
    case '.':
    case '/':
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '=':
    case '>':
    case '?':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case '^':
    case '_':
    case '`':
    case 'a':
    case 'b':
      uVar15 = BytesBuffer::ReadInt(iVar16,0);
      *(undefined4 *)(param_1 + 0x1c) = uVar15;
      cVar13 = *(char *)(param_1 + 0xc);
    }
    if ((byte)(cVar13 + 0xbaU) < 6) {
      uVar12 = BytesBuffer::ReadByte(iVar16,0);
      *(undefined1 *)(param_1 + 0x20) = uVar12;
      return;
    }
    return;
  }
  iVar16 = func_0x00e899f0();
  if (cRam0141e0a8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar15;
    uVar15 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar15;
    uVar15 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar15;
    uVar15 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar15;
    uVar15 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar15;
    uVar15 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar15;
    uVar15 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar15;
    uVar15 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar15;
    uVar15 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar15;
    uVar15 = func_0x00e8f1d0(0x136);
    cRam0141e0a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar15;
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_48 = 0;
  iStack_54 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar17 = Lobby::GetInstance(0,0);
  if (iVar17 == 0) goto LAB_001b71c2;
  iVar17 = Lobby::get_IsMasterPlayer(iVar17,0);
  if ((iVar17 == 1) && (*(char *)(iVar16 + 0xc) != '\x05')) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar17 = GameApp::GetInstance(0,0);
  if (iVar17 == 0) goto LAB_001b71c2;
  iVar17 = GameApp::GetGameWorld(iVar17,0);
  auStack_60[0] = *(undefined2 *)(iVar16 + 10);
  uVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_60);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar15 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar15,0);
  if (iVar17 == 0) goto LAB_001b71c2;
  piVar18 = (int *)GameWorld::GetEnemyByID(iVar17,uVar15,0);
  if (piVar18 == (int *)0x0) {
    return;
  }
  uVar23 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0xe),(int)*(short *)(iVar16 + 0xe)),0,0,0,
                     0x20);
  uVar25 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0x12),(int)*(short *)(iVar16 + 0x12)),0,0,0,
                     0x20);
  uVar24 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0x10),(int)*(short *)(iVar16 + 0x10)),0,0,0,
                     0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_50,(float)uVar23 / 10.0,(float)uVar24 / 10.0,(float)uVar25 / 10.0,0);
  uVar23 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0x14),(int)*(short *)(iVar16 + 0x14)),0,0,0,
                     0x20);
  uVar25 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0x18),(int)*(short *)(iVar16 + 0x18)),0,0,0,
                     0x20);
  uVar24 = FixedToFP(CONCAT44((int)*(short *)(iVar16 + 0x16),(int)*(short *)(iVar16 + 0x16)),0,0,0,
                     0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_5c,(float)uVar23 / 10.0,(float)uVar24 / 10.0,(float)uVar25 / 10.0,0);
  uVar11 = uStack_48;
  uVar10 = uStack_4c;
  uVar15 = uStack_50;
  if (*(char *)(iVar16 + 0xc) == ']') {
LAB_001b572a:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      SatanMachine::LaunchMissile
                (piVar18,*(undefined4 *)(iVar16 + 0x24),*(undefined4 *)(iVar16 + 0x1c),0);
      return;
    }
    goto LAB_001b71c2;
  }
  if (*(char *)(iVar16 + 0xc) == 'V') {
    iVar17 = Enemy::GetTransform(piVar18,0);
    if (iVar17 == 0) goto LAB_001b71c2;
    UnityEngine.Transform::set_position(iVar17,uStack_50,uStack_4c,uStack_48,0);
  }
  else {
    func_0x00e97d5c(&uStack_44,10,piVar18);
    (*(code *)*puStack_40)(uStack_44,uVar15,uVar10,uVar11,puStack_40);
  }
  puVar9 = PTR_DAT_0127df60;
  puVar8 = PTR_DAT_0127dca8;
  puVar7 = PTR_DAT_0127dc9c;
  puVar6 = PTR_DAT_0127dc60;
  piVar20 = (int *)PTR_DAT_0127d7ec;
  puVar5 = PTR_DAT_0127d734;
  puVar4 = PTR_DAT_0127d6f4;
  puVar3 = PTR_DAT_0127d6c8;
  puVar2 = PTR_DAT_0127d674;
  piVar21 = (int *)PTR_DAT_0127cac4;
  puVar1 = PTR_DAT_0127c980;
  switch(*(undefined1 *)(iVar16 + 0xc)) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x10);
    goto code_r0x001b57a6;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127dca8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 8);
    goto code_r0x001b57a6;
  case 3:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
    if (*(byte *)(*piVar18 + 0xa8) < uVar19) {
      return;
    }
    if (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) != *(int *)PTR_DAT_0127dca8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84);
    func_0x00e97d5c(&uStack_44,6,piVar18);
    (*(code *)*puStack_40)(uStack_44,uVar15,8);
    piVar18[0x85] = iStack_54;
    *(ulonglong *)(piVar18 + 0x83) = CONCAT44(uStack_58,uStack_5c);
    iVar16 = *(int *)puVar8;
    if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
      if (*(int *)(iVar16 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar16 = *(int *)puVar8;
    }
    uVar15 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 4);
code_r0x001b57a6:
    func_0x00e97d5c(&uStack_44,0xd,piVar18);
    (*(code *)*puStack_40)(uStack_44,uVar15);
LAB_001b5772:
    return;
  case 4:
    iVar16 = *(int *)PTR_DAT_0127df60;
    if ((uint)*(byte *)(*piVar18 + 0xa8) < (uint)*(byte *)(iVar16 + 0xa8)) {
      return;
    }
    if (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) != iVar16) {
      return;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = **(undefined4 **)(*(int *)puVar9 + 0x50);
    func_0x00e97d5c(&uStack_44,0xd,piVar18);
    (*(code *)*puStack_40)(uStack_44,uVar15);
    Tank::OnStartRush(piVar18,0);
    return;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar15 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_44,0xd,piVar18);
    (*(code *)*puStack_40)(uStack_44,uVar15);
    Enemy::SetStartGravityForceTimeNow(piVar18,0);
    Enemy::SetGravityForceTarget(piVar18,uStack_5c,uStack_58,iStack_54,0);
    Enemy::StartGravityForceEffect(piVar18,0);
    return;
  default:
    goto LAB_001b5772;
  case 10:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    piVar22 = (int *)0x0;
    if ((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127d7ec)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) goto code_r0x001b6b78;
    func_0x00e899f0();
  case 0xb:
    puVar1 = PTR_DAT_0127d7ec;
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) break;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x30);
code_r0x001b6e52:
    func_0x00e97d5c(&uStack_44,0xd,piVar22);
    (*(code *)*puStack_40)(uStack_44,uVar15);
    goto code_r0x001b6e66;
  case 0xc:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) break;
    uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 0x2c);
    goto code_r0x001b6e52;
  case 0xd:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = **(undefined4 **)(*piVar20 + 0x50);
code_r0x001b62f2:
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6324:
      func_0x00e97d5c(&uStack_44,0x33,piVar21);
      (*(code *)*puStack_40)(uStack_44,0);
      return;
    }
    break;
  case 0xe:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 4);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Mantis::SetFlyIdleTimeNow(piVar21,0);
      Mantis::SetFlyTimeNow(piVar21,0);
      return;
    }
    break;
  case 0xf:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar21 = piVar20;
    if (piVar22 == (int *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5b34;
    }
    goto code_r0x001b6b78;
  case 0x10:
code_r0x001b5b34:
    puVar1 = PTR_DAT_0127d7ec;
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6aa0:
      Mantis::StartFlyShot(piVar21,0);
      return;
    }
    break;
  case 0x11:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
code_r0x001b5ea0:
      uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 0x18);
      goto code_r0x001b6e52;
    }
    break;
  case 0x12:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
code_r0x001b653c:
      uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 0x28);
      goto code_r0x001b6e52;
    }
    func_0x00e899f0();
  case 0x13:
    puVar1 = PTR_DAT_0127d7ec;
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Mantis::StartFlyBoomerang(piVar21,0);
      return;
    }
    break;
  case 0x14:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) break;
    uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_44,0xd,piVar22);
    (*(code *)*puStack_40)(uStack_44,uVar15);
    Mantis::LaserFireStart(piVar22,0);
    goto code_r0x001b6e66;
  case 0x15:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*piVar20 + 0x50) + 0xc);
      goto code_r0x001b6e52;
    }
    break;
  case 0x1e:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    piVar22 = (int *)0x0;
    if ((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc9c)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5e02;
    }
    goto code_r0x001b6b78;
  case 0x1f:
code_r0x001b5e02:
    puVar1 = PTR_DAT_0127dc9c;
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c);
      goto code_r0x001b6e52;
    }
    break;
  case 0x20:
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar20 = (int *)puVar7;
    if (piVar22 != (int *)0x0) goto code_r0x001b5ea0;
    goto code_r0x001b71c6;
  case 0x21:
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = **(undefined4 **)(*(int *)puVar7 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,piVar22);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar22,*(undefined4 *)(iVar16 + 0x1c),0);
      Spider::StartJump(piVar22,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x22:
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_44,0xd,piVar22);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar22,*(undefined4 *)(iVar16 + 0x1c),0);
      Spider::StartRush(piVar22,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x23:
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x10);
      goto code_r0x001b6e52;
    }
    break;
  case 0x24:
    iVar17 = *(int *)PTR_DAT_0127dc9c;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x14);
      goto code_r0x001b6e52;
    }
    break;
  case 0x2d:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = **(undefined4 **)(*(int *)puVar4 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::SetFlyTimeNow(piVar21,0);
      goto code_r0x001b6324;
    }
    break;
  case 0x2e:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    piVar22 = (int *)0x0;
    if ((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) goto code_r0x001b6b78;
    break;
  case 0x2f:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) break;
    uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
    goto code_r0x001b6b7e;
  case 0x30:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartFlyShot(piVar21,0);
      return;
    }
    break;
  case 0x31:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::OnDive(piVar21,0);
      return;
    }
    break;
  case 0x32:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      goto code_r0x001b62f2;
    }
    break;
  case 0x33:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartShot(piVar21,0);
      return;
    }
    break;
  case 0x34:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      func_0x00e97d5c(&uStack_44,0x33,piVar21);
      (*(code *)*puStack_40)(uStack_44,1);
      return;
    }
    break;
  case 0x35:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartPu(piVar21,0);
      return;
    }
    break;
  case 0x36:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar20 = (int *)puVar4;
    if (piVar22 != (int *)0x0) goto code_r0x001b653c;
    break;
  case 0x37:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x34);
      goto code_r0x001b6e52;
    }
    break;
  case 0x38:
    iVar17 = *(int *)PTR_DAT_0127d6f4;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartNormalAttack(piVar21,0);
      return;
    }
    break;
  case 0x3c:
    iVar16 = *(int *)PTR_DAT_0127d674;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
code_r0x001b70fa:
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      return;
    }
    break;
  case 0x3d:
    iVar17 = *(int *)PTR_DAT_0127d674;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      AssistMantis::StartShot(piVar21,0);
      return;
    }
    break;
  case 0x3e:
    iVar17 = *(int *)PTR_DAT_0127d674;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
      AssistMantis::StartBoomerang(piVar21,0);
      return;
    }
    break;
  case 0x3f:
    iVar17 = *(int *)PTR_DAT_0127d674;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      func_0x00e97d5c(&uStack_44,0x18,piVar21);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6a24:
      Mantis::LaserFireStart(piVar21,0);
      return;
    }
    break;
  case 0x46:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = **(undefined4 **)(*(int *)puVar3 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar21,0,0);
      func_0x00e97d5c(&uStack_44,0x3c,piVar21);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b69a8:
      CoopMantis::InitCoopAttackCount(piVar21,0);
      return;
    }
    break;
  case 0x47:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar21,0,0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x48:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar21,0,0);
      CoopMantis::SetCoopFlyTimeNow(piVar21,0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x49:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      goto code_r0x001b6a24;
    }
    break;
  case 0x4a:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      goto code_r0x001b6aa0;
    }
    break;
  case 0x4b:
    iVar17 = *(int *)PTR_DAT_0127d6c8;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      CoopMantis::SetTargetPoint(piVar21,*(undefined1 *)(iVar16 + 0x20),0);
      return;
    }
    break;
  case 0x50:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    piVar22 = (int *)0x0;
    if ((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 == (int *)0x0) goto code_r0x001b71ca;
code_r0x001b6b78:
    uVar15 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 8);
code_r0x001b6b7e:
    func_0x00e97d5c(&uStack_44,0xd,piVar22);
    (*(code *)*puStack_40)(uStack_44,uVar15);
    EnemyBoss::SetCatchingTimeNow(piVar22,0);
code_r0x001b6e66:
    Enemy::ChangeTargetPlayer(piVar22,*(undefined4 *)(iVar16 + 0x1c),0);
code_r0x001b6e72:
    func_0x00e97d5c(&uStack_44,0x18,piVar22);
    (*(code *)*puStack_40)(uStack_44);
    return;
  case 0x51:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar21,*(undefined4 *)(iVar16 + 0x1c),0);
      Earthworm::LookAtTargetInNormalAttack(piVar21,0);
      return;
    }
    break;
  case 0x52:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,piVar22);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar22,*(undefined4 *)(iVar16 + 0x1c),0);
      Earthworm::StartRush(piVar22,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x53:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      goto code_r0x001b6e52;
    }
    break;
  case 0x54:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 8);
      goto code_r0x001b6e52;
    }
    break;
  case 0x55:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
      goto code_r0x001b6e52;
    }
    break;
  case 0x56:
    iVar17 = *(int *)PTR_DAT_0127d734;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x2c);
      func_0x00e97d5c(&uStack_44,0xd,piVar22);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      Enemy::ChangeTargetPlayer(piVar22,*(undefined4 *)(iVar16 + 0x1c),0);
      Earthworm::StartSuperRush(piVar22,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x57:
    iVar17 = *(int *)PTR_DAT_0127dc60;
    piVar22 = (int *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) == iVar17)) {
      piVar22 = piVar18;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar22 != (int *)0x0) {
      uVar15 = **(undefined4 **)(*(int *)puVar6 + 0x50);
      goto code_r0x001b6e52;
    }
    break;
  case 0x58:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToStomp(piVar18,0);
      return;
    }
    break;
  case 0x59:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToLaunchMissileA(piVar18,0);
      return;
    }
    break;
  case 0x5a:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToLaunchMissileB(piVar18,0);
      return;
    }
    break;
  case 0x5b:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToShotLaser(piVar18,0);
      return;
    }
    break;
  case 0x5c:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToShotGiftBomb(piVar18,0);
      return;
    }
    break;
  case 0x5d:
    goto LAB_001b572a;
  case 0x5e:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      SatanMachine::ReadyToStartRage(piVar18,0);
      return;
    }
    break;
  case 0x5f:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      SatanMachine::ReadyToEndRage(piVar18,0);
      return;
    }
    break;
  case 0x60:
    iVar16 = *(int *)PTR_DAT_0127dc60;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4);
      goto code_r0x001b70fa;
    }
    break;
  case 0x61:
    iVar16 = *(int *)PTR_DAT_0127dc60;
    piVar21 = (int *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)(*piVar18 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar18 + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4) == iVar16)) {
      piVar21 = piVar18;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar21 != (int *)0x0) {
      uVar15 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 8);
      func_0x00e97d5c(&uStack_44,0xd,piVar21);
      (*(code *)*puStack_40)(uStack_44,uVar15);
      SatanMachine::set_IsDoPlayReloadSound(piVar21,0,0);
      return;
    }
    break;
  case 0x62:
    uVar19 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar19 <= *(byte *)(*piVar18 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar18 + 0x58) + uVar19 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar18 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(iVar16 + 0x1c),0);
      return;
    }
  }
LAB_001b71c2:
  func_0x00e899f0();
code_r0x001b71c6:
  func_0x00e899f0();
code_r0x001b71ca:
  func_0x00e899f0();
  return;
}



// void EnemyStateResponse__ProcessLogic (EnemyStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b12d8

void EnemyStateResponse::ProcessLogic(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined2 auStack_4c [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e0a8 == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar12;
    uVar12 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar12;
    uVar12 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar12;
    uVar12 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar12;
    uVar12 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar12;
    uVar12 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar12;
    uVar12 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    cRam0141e0a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_34 = 0;
  iStack_40 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = Lobby::GetInstance(0,0);
  if (iVar13 == 0) goto LAB_001b71c2;
  iVar13 = Lobby::get_IsMasterPlayer(iVar13,0);
  if ((iVar13 == 1) && (*(char *)(param_1 + 0xc) != '\x05')) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = GameApp::GetInstance(0,0);
  if (iVar13 == 0) goto LAB_001b71c2;
  iVar13 = GameApp::GetGameWorld(iVar13,0);
  auStack_4c[0] = *(undefined2 *)(param_1 + 10);
  uVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_4c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar12 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cf98,uVar12,0);
  if (iVar13 == 0) goto LAB_001b71c2;
  piVar14 = (int *)GameWorld::GetEnemyByID(iVar13,uVar12,0);
  if (piVar14 == (int *)0x0) {
    return;
  }
  uVar19 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0xe),(int)*(short *)(param_1 + 0xe)),0,0,0,
                     0x20);
  uVar21 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x12),(int)*(short *)(param_1 + 0x12)),0,0,0
                     ,0x20);
  uVar20 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x10)),0,0,0
                     ,0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_3c,(float)uVar19 / 10.0,(float)uVar20 / 10.0,(float)uVar21 / 10.0,0);
  uVar19 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x14)),0,0,0
                     ,0x20);
  uVar21 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x18),(int)*(short *)(param_1 + 0x18)),0,0,0
                     ,0x20);
  uVar20 = FixedToFP(CONCAT44((int)*(short *)(param_1 + 0x16),(int)*(short *)(param_1 + 0x16)),0,0,0
                     ,0x20);
  UnityEngine.Vector3::_ctor
            (&uStack_48,(float)uVar19 / 10.0,(float)uVar20 / 10.0,(float)uVar21 / 10.0,0);
  uVar11 = uStack_34;
  uVar10 = uStack_38;
  uVar12 = uStack_3c;
  if (*(char *)(param_1 + 0xc) == ']') {
LAB_001b572a:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      SatanMachine::LaunchMissile
                (piVar14,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x1c),0);
      return;
    }
    goto LAB_001b71c2;
  }
  if (*(char *)(param_1 + 0xc) == 'V') {
    iVar13 = Enemy::GetTransform(piVar14,0);
    if (iVar13 == 0) goto LAB_001b71c2;
    UnityEngine.Transform::set_position(iVar13,uStack_3c,uStack_38,uStack_34,0);
  }
  else {
    func_0x00e97d5c(&uStack_30,10,piVar14);
    (*(code *)*puStack_2c)(uStack_30,uVar12,uVar10,uVar11,puStack_2c);
  }
  puVar9 = PTR_DAT_0127df60;
  puVar8 = PTR_DAT_0127dca8;
  puVar7 = PTR_DAT_0127dc9c;
  puVar6 = PTR_DAT_0127dc60;
  piVar16 = (int *)PTR_DAT_0127d7ec;
  puVar5 = PTR_DAT_0127d734;
  puVar4 = PTR_DAT_0127d6f4;
  puVar3 = PTR_DAT_0127d6c8;
  puVar2 = PTR_DAT_0127d674;
  piVar17 = (int *)PTR_DAT_0127cac4;
  puVar1 = PTR_DAT_0127c980;
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = *(undefined4 *)(*(int *)(*piVar17 + 0x50) + 0x10);
    goto code_r0x001b57a6;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127dca8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 8);
    goto code_r0x001b57a6;
  case 3:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
    if (*(byte *)(*piVar14 + 0xa8) < uVar15) {
      return;
    }
    if (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) != *(int *)PTR_DAT_0127dca8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x84);
    func_0x00e97d5c(&uStack_30,6,piVar14);
    (*(code *)*puStack_2c)(uStack_30,uVar12,8);
    piVar14[0x85] = iStack_40;
    *(ulonglong *)(piVar14 + 0x83) = CONCAT44(uStack_44,uStack_48);
    iVar13 = *(int *)puVar8;
    if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
      if (*(int *)(iVar13 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar13 = *(int *)puVar8;
    }
    uVar12 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 4);
code_r0x001b57a6:
    func_0x00e97d5c(&uStack_30,0xd,piVar14);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
LAB_001b5772:
    return;
  case 4:
    iVar13 = *(int *)PTR_DAT_0127df60;
    if ((uint)*(byte *)(*piVar14 + 0xa8) < (uint)*(byte *)(iVar13 + 0xa8)) {
      return;
    }
    if (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) != iVar13) {
      return;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = **(undefined4 **)(*(int *)puVar9 + 0x50);
    func_0x00e97d5c(&uStack_30,0xd,piVar14);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
    Tank::OnStartRush(piVar14,0);
    return;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar12 = *(undefined4 *)(*(int *)(*piVar17 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_30,0xd,piVar14);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
    Enemy::SetStartGravityForceTimeNow(piVar14,0);
    Enemy::SetGravityForceTarget(piVar14,uStack_48,uStack_44,iStack_40,0);
    Enemy::StartGravityForceEffect(piVar14,0);
    return;
  default:
    goto LAB_001b5772;
  case 10:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    piVar18 = (int *)0x0;
    if ((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127d7ec)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) goto code_r0x001b6b78;
    func_0x00e899f0();
  case 0xb:
    puVar1 = PTR_DAT_0127d7ec;
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) break;
    uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x30);
code_r0x001b6e52:
    func_0x00e97d5c(&uStack_30,0xd,piVar18);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
    goto code_r0x001b6e66;
  case 0xc:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) break;
    uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x2c);
    goto code_r0x001b6e52;
  case 0xd:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = **(undefined4 **)(*piVar16 + 0x50);
code_r0x001b62f2:
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6324:
      func_0x00e97d5c(&uStack_30,0x33,piVar17);
      (*(code *)*puStack_2c)(uStack_30,0);
      return;
    }
    break;
  case 0xe:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Mantis::SetFlyIdleTimeNow(piVar17,0);
      Mantis::SetFlyTimeNow(piVar17,0);
      return;
    }
    break;
  case 0xf:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar17 = piVar16;
    if (piVar18 == (int *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5b34;
    }
    goto code_r0x001b6b78;
  case 0x10:
code_r0x001b5b34:
    puVar1 = PTR_DAT_0127d7ec;
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6aa0:
      Mantis::StartFlyShot(piVar17,0);
      return;
    }
    break;
  case 0x11:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
code_r0x001b5ea0:
      uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x18);
      goto code_r0x001b6e52;
    }
    break;
  case 0x12:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
code_r0x001b653c:
      uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x28);
      goto code_r0x001b6e52;
    }
    func_0x00e899f0();
  case 0x13:
    puVar1 = PTR_DAT_0127d7ec;
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Mantis::StartFlyBoomerang(piVar17,0);
      return;
    }
    break;
  case 0x14:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) break;
    uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_30,0xd,piVar18);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
    Mantis::LaserFireStart(piVar18,0);
    goto code_r0x001b6e66;
  case 0x15:
    iVar13 = *(int *)PTR_DAT_0127d7ec;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*piVar16 + 0x50) + 0xc);
      goto code_r0x001b6e52;
    }
    break;
  case 0x1e:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    piVar18 = (int *)0x0;
    if ((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc9c)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5e02;
    }
    goto code_r0x001b6b78;
  case 0x1f:
code_r0x001b5e02:
    puVar1 = PTR_DAT_0127dc9c;
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x1c);
      goto code_r0x001b6e52;
    }
    break;
  case 0x20:
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar16 = (int *)puVar7;
    if (piVar18 != (int *)0x0) goto code_r0x001b5ea0;
    goto code_r0x001b71c6;
  case 0x21:
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = **(undefined4 **)(*(int *)puVar7 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,piVar18);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(param_1 + 0x1c),0);
      Spider::StartJump(piVar18,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x22:
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_30,0xd,piVar18);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(param_1 + 0x1c),0);
      Spider::StartRush(piVar18,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x23:
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x10);
      goto code_r0x001b6e52;
    }
    break;
  case 0x24:
    iVar13 = *(int *)PTR_DAT_0127dc9c;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x14);
      goto code_r0x001b6e52;
    }
    break;
  case 0x2d:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = **(undefined4 **)(*(int *)puVar4 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::SetFlyTimeNow(piVar17,0);
      goto code_r0x001b6324;
    }
    break;
  case 0x2e:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    piVar18 = (int *)0x0;
    if ((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) goto code_r0x001b6b78;
    break;
  case 0x2f:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) break;
    uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xc);
    goto code_r0x001b6b7e;
  case 0x30:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartFlyShot(piVar17,0);
      return;
    }
    break;
  case 0x31:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::OnDive(piVar17,0);
      return;
    }
    break;
  case 0x32:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
      goto code_r0x001b62f2;
    }
    break;
  case 0x33:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartShot(piVar17,0);
      return;
    }
    break;
  case 0x34:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      func_0x00e97d5c(&uStack_30,0x33,piVar17);
      (*(code *)*puStack_2c)(uStack_30,1);
      return;
    }
    break;
  case 0x35:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartPu(piVar17,0);
      return;
    }
    break;
  case 0x36:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar16 = (int *)puVar4;
    if (piVar18 != (int *)0x0) goto code_r0x001b653c;
    break;
  case 0x37:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x34);
      goto code_r0x001b6e52;
    }
    break;
  case 0x38:
    iVar13 = *(int *)PTR_DAT_0127d6f4;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartNormalAttack(piVar17,0);
      return;
    }
    break;
  case 0x3c:
    iVar13 = *(int *)PTR_DAT_0127d674;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
code_r0x001b70fa:
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      return;
    }
    break;
  case 0x3d:
    iVar13 = *(int *)PTR_DAT_0127d674;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      AssistMantis::StartShot(piVar17,0);
      return;
    }
    break;
  case 0x3e:
    iVar13 = *(int *)PTR_DAT_0127d674;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
      AssistMantis::StartBoomerang(piVar17,0);
      return;
    }
    break;
  case 0x3f:
    iVar13 = *(int *)PTR_DAT_0127d674;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      func_0x00e97d5c(&uStack_30,0x18,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6a24:
      Mantis::LaserFireStart(piVar17,0);
      return;
    }
    break;
  case 0x46:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = **(undefined4 **)(*(int *)puVar3 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar17,0,0);
      func_0x00e97d5c(&uStack_30,0x3c,piVar17);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b69a8:
      CoopMantis::InitCoopAttackCount(piVar17,0);
      return;
    }
    break;
  case 0x47:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar17,0,0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x48:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 8);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      CoopMantis::set_NeedChangeToCoop(piVar17,0,0);
      CoopMantis::SetCoopFlyTimeNow(piVar17,0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x49:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      goto code_r0x001b6a24;
    }
    break;
  case 0x4a:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      goto code_r0x001b6aa0;
    }
    break;
  case 0x4b:
    iVar13 = *(int *)PTR_DAT_0127d6c8;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      CoopMantis::SetTargetPoint(piVar17,*(undefined1 *)(param_1 + 0x20),0);
      return;
    }
    break;
  case 0x50:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    piVar18 = (int *)0x0;
    if ((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 == (int *)0x0) goto code_r0x001b71ca;
code_r0x001b6b78:
    uVar12 = *(undefined4 *)(*(int *)(*piVar17 + 0x50) + 8);
code_r0x001b6b7e:
    func_0x00e97d5c(&uStack_30,0xd,piVar18);
    (*(code *)*puStack_2c)(uStack_30,uVar12);
    EnemyBoss::SetCatchingTimeNow(piVar18,0);
code_r0x001b6e66:
    Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(param_1 + 0x1c),0);
code_r0x001b6e72:
    func_0x00e97d5c(&uStack_30,0x18,piVar18);
    (*(code *)*puStack_2c)(uStack_30);
    return;
  case 0x51:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar17,*(undefined4 *)(param_1 + 0x1c),0);
      Earthworm::LookAtTargetInNormalAttack(piVar17,0);
      return;
    }
    break;
  case 0x52:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,piVar18);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(param_1 + 0x1c),0);
      Earthworm::StartRush(piVar18,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x53:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      goto code_r0x001b6e52;
    }
    break;
  case 0x54:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 8);
      goto code_r0x001b6e52;
    }
    break;
  case 0x55:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x20);
      goto code_r0x001b6e52;
    }
    break;
  case 0x56:
    iVar13 = *(int *)PTR_DAT_0127d734;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x2c);
      func_0x00e97d5c(&uStack_30,0xd,piVar18);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      Enemy::ChangeTargetPlayer(piVar18,*(undefined4 *)(param_1 + 0x1c),0);
      Earthworm::StartSuperRush(piVar18,0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x57:
    iVar13 = *(int *)PTR_DAT_0127dc60;
    piVar18 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar18 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar18 != (int *)0x0) {
      uVar12 = **(undefined4 **)(*(int *)puVar6 + 0x50);
      goto code_r0x001b6e52;
    }
    break;
  case 0x58:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToStomp(piVar14,0);
      return;
    }
    break;
  case 0x59:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToLaunchMissileA(piVar14,0);
      return;
    }
    break;
  case 0x5a:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToLaunchMissileB(piVar14,0);
      return;
    }
    break;
  case 0x5b:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToShotLaser(piVar14,0);
      return;
    }
    break;
  case 0x5c:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToShotGiftBomb(piVar14,0);
      return;
    }
    break;
  case 0x5d:
    goto LAB_001b572a;
  case 0x5e:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      SatanMachine::ReadyToStartRage(piVar14,0);
      return;
    }
    break;
  case 0x5f:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      SatanMachine::ReadyToEndRage(piVar14,0);
      return;
    }
    break;
  case 0x60:
    iVar13 = *(int *)PTR_DAT_0127dc60;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4);
      goto code_r0x001b70fa;
    }
    break;
  case 0x61:
    iVar13 = *(int *)PTR_DAT_0127dc60;
    piVar17 = (int *)0x0;
    if (((uint)*(byte *)(iVar13 + 0xa8) <= (uint)*(byte *)(*piVar14 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar14 + 0x58) + (uint)*(byte *)(iVar13 + 0xa8) * 4 + -4) == iVar13)) {
      piVar17 = piVar14;
    }
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (piVar17 != (int *)0x0) {
      uVar12 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 8);
      func_0x00e97d5c(&uStack_30,0xd,piVar17);
      (*(code *)*puStack_2c)(uStack_30,uVar12);
      SatanMachine::set_IsDoPlayReloadSound(piVar17,0,0);
      return;
    }
    break;
  case 0x62:
    uVar15 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar15 <= *(byte *)(*piVar14 + 0xa8)) &&
        (*(int *)(*(int *)(*piVar14 + 0x58) + uVar15 * 4 + -4) == *(int *)PTR_DAT_0127dc60)) &&
       (piVar14 != (int *)0x0)) {
      Enemy::ChangeTargetPlayer(piVar14,*(undefined4 *)(param_1 + 0x1c),0);
      return;
    }
  }
LAB_001b71c2:
  func_0x00e899f0();
code_r0x001b71c6:
  func_0x00e899f0();
code_r0x001b71ca:
  func_0x00e899f0();
  return;
}



