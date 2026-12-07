// EnemyStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o speed, const MethodInfo* method);
// RVA 0x1aba2c

void EnemyStateRequest::_ctor
               (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  Request::_ctor(param_1,0);
  uVar4 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  *(undefined2 *)(param_1 + 8) = param_2;
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,param_7),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 10) = param_3;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s1,param_6),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,param_8),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),param_9),0x4120000041200000,2,
                          0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  *(short *)(param_1 + 0xc) = (short)uVar1;
  *(short *)(param_1 + 0xe) = (short)uVar3;
  *(short *)(param_1 + 0x10) = (short)uVar2;
  *(short *)(param_1 + 0x12) = (short)uVar6;
  *(short *)(param_1 + 0x14) = (short)uVar4;
  *(short *)(param_1 + 0x16) = (short)uVar5;
  return;
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, int32_t targetID, const MethodInfo* method);
// RVA 0x1abac0

void EnemyStateRequest::_ctor
               (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  Request::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  uVar3 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 10) = param_3;
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,param_6),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  *(short *)(param_1 + 0xc) = (short)uVar1;
  *(short *)(param_1 + 0xe) = (short)uVar3;
  *(short *)(param_1 + 0x10) = (short)uVar2;
  *(undefined4 *)(param_1 + 0x18) = param_7;
  return;
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, UnityEngine_Vector3_o pos, uint8_t targetPointID, const MethodInfo* method);
// RVA 0x1abb20

void EnemyStateRequest::_ctor
               (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  Request::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  uVar3 = FloatVectorMult(CONCAT44(param_4,param_4),0x4120000041200000,2,0x20);
  *(undefined1 *)(param_1 + 10) = param_3;
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,param_5),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,param_6),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  *(short *)(param_1 + 0xc) = (short)uVar1;
  *(short *)(param_1 + 0xe) = (short)uVar3;
  *(short *)(param_1 + 0x10) = (short)uVar2;
  *(undefined1 *)(param_1 + 0x1c) = param_7;
  return;
}



// void EnemyStateRequest___ctor (EnemyStateRequest_o* __this, int16_t enemyID, uint8_t state, int32_t stateIndex, int32_t targetID, const MethodInfo* method);
// RVA 0x1abb80

void EnemyStateRequest::_ctor
               (int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Request::_ctor(param_1,0);
  *(undefined2 *)(param_1 + 8) = param_2;
  *(undefined1 *)(param_1 + 10) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  return;
}



// System_Byte_array* EnemyStateRequest__GetBytes (EnemyStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1abba8

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 EnemyStateRequest::GetBytes(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined4 extraout_s5;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 in_stack_00000000;
  
  if (cRam0141df6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141df6c = '\x01';
  }
  switch((uint)*(byte *)(param_1 + 10)) {
  case 1:
  case 2:
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(iVar4,0xb,0);
    if (iVar4 != 0) goto code_r0x001afeaa;
    func_0x00e899f0();
  case 3:
  case 5:
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    uVar11 = BytesBuffer::_ctor(iVar4,0x11,0);
    if (iVar4 == 0) goto LAB_001aff08;
    BytesBuffer::AddByte(iVar4,0x6a,0);
    BytesBuffer::AddByte(iVar4,0xf,0);
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 10),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 8),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xc),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xe),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0x10),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0x12),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0x14),0);
    sVar1 = *(short *)(param_1 + 0x16);
code_r0x001afef0:
    uVar11 = BytesBuffer::AddShort(iVar4,(int)sVar1,0);
    break;
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xe:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x40:
LAB_001afe8c:
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    uVar11 = BytesBuffer::_ctor(iVar4,0xb,0);
    if (iVar4 == 0) goto LAB_001aff08;
code_r0x001afeaa:
    BytesBuffer::AddByte(iVar4,0x6a,0);
    BytesBuffer::AddByte(iVar4,9,0);
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 10),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 8),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xc),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xe),0);
    sVar1 = *(short *)(param_1 + 0x10);
    goto code_r0x001afef0;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x3d:
  case 0x3e:
  case 0x3f:
LAB_001afd02:
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    uVar11 = BytesBuffer::_ctor(iVar4,0xf,0);
    if (iVar4 == 0) goto LAB_001aff08;
    BytesBuffer::AddByte(iVar4,0x6a,0);
    BytesBuffer::AddByte(iVar4,0xd,0);
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 10),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 8),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xc),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xe),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0x10),0);
LAB_001afd72:
    uVar11 = BytesBuffer::AddInt(iVar4,*(undefined4 *)(param_1 + 0x18),0);
    break;
  default:
    uVar3 = *(byte *)(param_1 + 10) - 0x46;
    if (0x1c < uVar3) goto LAB_001afe8c;
    uVar5 = 1 << (uVar3 & 0xff);
    if ((uVar5 & 0x1f7ffc00) != 0) goto LAB_001afd02;
    if ((uVar5 & 0x3f) == 0) {
      if (uVar3 != 0x17) goto LAB_001afe8c;
      iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
      uVar11 = BytesBuffer::_ctor(iVar4,0xd,0);
      if (iVar4 == 0) goto LAB_001aff08;
      BytesBuffer::AddByte(iVar4,0x6a,0);
      BytesBuffer::AddByte(iVar4,0xb,0);
      BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 10),0);
      BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 8),0);
      BytesBuffer::AddInt(iVar4,*(undefined4 *)(param_1 + 0x20),0);
      goto LAB_001afd72;
    }
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    uVar11 = BytesBuffer::_ctor(iVar4,0xc,0);
    if (iVar4 == 0) goto LAB_001aff08;
    BytesBuffer::AddByte(iVar4,0x6a,0);
    BytesBuffer::AddByte(iVar4,10,0);
    BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 10),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 8),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xc),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0xe),0);
    BytesBuffer::AddShort(iVar4,(int)*(short *)(param_1 + 0x10),0);
    uVar11 = BytesBuffer::AddByte(iVar4,*(undefined1 *)(param_1 + 0x1c),0);
  }
  if (iVar4 != 0) {
    return *(undefined4 *)(iVar4 + 8);
  }
LAB_001aff08:
  uVar11 = func_0x00e899f0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
  iVar4 = (int)uVar11;
  Request::_ctor(iVar4,0);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),0x4120000041200000,2,0x20);
  *(int *)(iVar4 + 8) = (int)((ulonglong)uVar11 >> 0x20);
  uVar10 = FloatVectorMult(CONCAT44(extraout_s3,unaff_r7),0x4120000041200000,2,0x20);
  *(undefined1 *)(iVar4 + 0xc) = extraout_r2;
  uVar11 = FloatVectorMult(CONCAT44(extraout_s1,unaff_r4),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar8,0,0,3,0x20);
  uVar9 = FloatVectorMult(CONCAT44(extraout_s1,unaff_r5),0x4120000041200000,2,0x20);
  uVar11 = FPToFixed(uVar11,0,0,3,0x20);
  uVar8 = FloatVectorMult(CONCAT44(extraout_s5,unaff_lr),0x4120000041200000,2,0x20);
  uVar10 = FPToFixed(uVar10,0,0,3,0x20);
  uVar7 = FPToFixed(uVar9,0,0,3,0x20);
  uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar6 >> 0x20),in_stack_00000000),
                          0x4120000041200000,2,0x20);
  uVar8 = FPToFixed(uVar8,0,0,3,0x20);
  uVar9 = FPToFixed(uVar9,0,0,3,0x20);
  *(short *)(iVar4 + 0xe) = (short)uVar6;
  *(short *)(iVar4 + 0x10) = (short)uVar11;
  *(short *)(iVar4 + 0x12) = (short)uVar7;
  *(short *)(iVar4 + 0x14) = (short)uVar10;
  *(short *)(iVar4 + 0x16) = (short)uVar8;
  *(short *)(iVar4 + 0x18) = (short)uVar9;
  return (int)uVar6;
}



