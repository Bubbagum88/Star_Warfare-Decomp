// EnemyStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyStateResponse___ctor (EnemyStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b1170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateResponse::_ctor(EnemyStateResponse *__this,void *method)

{
  return;
}



// void EnemyStateResponse__ReadData (EnemyStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b1178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateResponse::ReadData(EnemyStateResponse *__this,void *data,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 gfTarget;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 uVar12;
  byte bVar13;
  bool bVar14;
  short sVar15;
  undefined4 uVar16;
  BytesBuffer *__this_02;
  int iVar17;
  Lobby *__this_03;
  GameApp *__this_04;
  GameWorld *__this_05;
  void *pvVar18;
  System_String *enemyID;
  AssistMantis *__this_06;
  UnityEngine_Transform *__this_07;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  AssistMantis *pAVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined8 uVar24;
  undefined4 *puVar25;
  undefined2 auStack_60 [2];
  void *pvStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141e0a4 == '\x01') {
    uVar16 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar16 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar16;
    cRam0141e0a4 = '\x01';
  }
  __this_02 = (BytesBuffer *)func_0x00e919f4(uVar16);
  BytesBuffer::_ctor(__this_02,data,(void *)0x0);
  if (__this_02 != (BytesBuffer *)0x0) {
    bVar13 = BytesBuffer::ReadByte(__this_02,(void *)0x0);
    __this->state = bVar13;
    sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
    __this->m_enemyID = sVar15;
    if (__this->state == 0x5d) {
      iVar17 = BytesBuffer::ReadInt(__this_02,(void *)0x0);
      __this->m_StateIndex = iVar17;
      iVar17 = BytesBuffer::ReadInt(__this_02,(void *)0x0);
      __this->m_targetID = iVar17;
      return;
    }
    sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
    __this->m_x = sVar15;
    sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
    __this->m_y = sVar15;
    sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
    __this->m_z = sVar15;
    bVar13 = __this->state;
    if (bVar13 == 3 || bVar13 == 5) {
      sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
      __this->m_sx = sVar15;
      sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
      __this->m_sy = sVar15;
      sVar15 = BytesBuffer::ReadShort(__this_02,(void *)0x0);
      __this->m_sz = sVar15;
      bVar13 = __this->state;
    }
    switch(bVar13) {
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
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
      iVar17 = BytesBuffer::ReadInt(__this_02,(void *)0x0);
      __this->m_targetID = iVar17;
      bVar13 = __this->state;
    }
    if ((byte)(bVar13 + 0xba) < 6) {
      bVar13 = BytesBuffer::ReadByte(__this_02,(void *)0x0);
      __this->m_targetPointID = bVar13;
      return;
    }
    return;
  }
  iVar17 = func_0x00e899f0();
  if (cRam0141e0a8 == '\0') {
    uVar16 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar16;
    uVar16 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar16;
    uVar16 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar16;
    uVar16 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar16;
    uVar16 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar16;
    uVar16 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar16;
    uVar16 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar16;
    uVar16 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar16;
    uVar16 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar16;
    uVar16 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar16;
    uVar16 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar16;
    uVar16 = func_0x00e8f1d0(0x136);
    cRam0141e0a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar16;
  }
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  uStack_58 = 0;
  pvStack_5c = (void *)0x0;
  uStack_48 = 0;
  fStack_54 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) goto LAB_001b71c2;
  bVar14 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
  if ((bVar14) && (*(char *)(iVar17 + 0xc) != '\x05')) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_04 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (GameApp *)0x0) goto LAB_001b71c2;
  __this_05 = GameApp::GetGameWorld(__this_04,(void *)0x0);
  auStack_60[0] = *(undefined2 *)(iVar17 + 10);
  pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_60);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  enemyID = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar18,(void *)0x0);
  if (__this_05 == (GameWorld *)0x0) goto LAB_001b71c2;
  __this_06 = (AssistMantis *)GameWorld::GetEnemyByID(__this_05,enemyID,(void *)0x0);
  if (__this_06 == (AssistMantis *)0x0) {
    return;
  }
  uVar1 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0xe),(int)*(short *)(iVar17 + 0xe)),0,0,0,0x20
                   );
  uVar24 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0x12),(int)*(short *)(iVar17 + 0x12)),0,0,0,
                     0x20);
  uVar2 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0x10),(int)*(short *)(iVar17 + 0x10)),0,0,0,
                    0x20);
  __this_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  __this_00.x = (float)uVar1 / 10.0;
  __this_00.z = (float)uVar2;
  UnityEngine.Vector3::_ctor
            (__this_00,(float)((ulonglong)uVar2 >> 0x20),(float)uVar24 / 10.0,
             (float)((ulonglong)uVar24 >> 0x20),&pvStack_50);
  uVar1 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0x14),(int)*(short *)(iVar17 + 0x14)),0,0,0,
                    0x20);
  uVar24 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0x18),(int)*(short *)(iVar17 + 0x18)),0,0,0,
                     0x20);
  uVar2 = FixedToFP(CONCAT44((int)*(short *)(iVar17 + 0x16),(int)*(short *)(iVar17 + 0x16)),0,0,0,
                    0x20);
  __this_01.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  __this_01.x = (float)uVar1 / 10.0;
  __this_01.z = (float)uVar2;
  UnityEngine.Vector3::_ctor
            (__this_01,(float)((ulonglong)uVar2 >> 0x20),(float)uVar24 / 10.0,
             (float)((ulonglong)uVar24 >> 0x20),&pvStack_5c);
  uVar12 = uStack_48;
  uVar16 = uStack_4c;
  pvVar18 = pvStack_50;
  if (*(char *)(iVar17 + 0xc) == ']') {
LAB_001b572a:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      SatanMachine::LaunchMissile
                ((SatanMachine *)__this_06,*(int *)(iVar17 + 0x24),*(int *)(iVar17 + 0x1c),
                 (void *)0x0);
      return;
    }
    goto LAB_001b71c2;
  }
  if (*(char *)(iVar17 + 0xc) == 'V') {
    __this_07 = Enemy::GetTransform((Enemy *)__this_06,(void *)0x0);
    if (__this_07 == (UnityEngine_Transform *)0x0) goto LAB_001b71c2;
    puVar25 = (undefined4 *)0x0;
    value.y = (float)extraout_s1;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_position(__this_07,value,pvStack_50);
  }
  else {
    func_0x00e97d5c(&uStack_44,10,__this_06);
    puVar25 = puStack_40;
    (*(code *)*puStack_40)(uStack_44,pvVar18,uVar16,uVar12,puStack_40);
  }
  puVar11 = PTR_DAT_0127df60;
  puVar10 = PTR_DAT_0127dca8;
  puVar9 = PTR_DAT_0127dc9c;
  puVar8 = PTR_DAT_0127dc60;
  piVar21 = (int *)PTR_DAT_0127d7ec;
  puVar7 = PTR_DAT_0127d734;
  puVar6 = PTR_DAT_0127d6f4;
  puVar5 = PTR_DAT_0127d6c8;
  puVar4 = PTR_DAT_0127d674;
  piVar22 = (int *)PTR_DAT_0127cac4;
  puVar3 = PTR_DAT_0127c980;
  switch(*(undefined1 *)(iVar17 + 0xc)) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar16 = *(undefined4 *)(*(int *)(*piVar22 + 0x50) + 0x10);
    goto code_r0x001b57a6;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127dca8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar10 + 0x50) + 8);
    goto code_r0x001b57a6;
  case 3:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
    if (*(byte *)((int)__this_06->klass + 0xa8) < uVar20) {
      return;
    }
    if (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) !=
        *(int *)PTR_DAT_0127dca8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x84);
    func_0x00e97d5c(&uStack_44,6,__this_06);
    (*(code *)*puStack_40)(uStack_44,uVar16,8);
    (__this_06->deltaPosition).x = fStack_54;
    (__this_06->targetToLookAt).y = (float)pvStack_5c;
    (__this_06->targetToLookAt).z = (float)uStack_58;
    iVar17 = *(int *)puVar10;
    if ((*(byte *)(iVar17 + 0xad) & 1) != 0) {
      if (*(int *)(iVar17 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar17 = *(int *)puVar10;
    }
    uVar16 = *(undefined4 *)(*(int *)(iVar17 + 0x50) + 4);
code_r0x001b57a6:
    func_0x00e97d5c(&uStack_44,0xd,__this_06);
    (*(code *)*puStack_40)(uStack_44,uVar16);
LAB_001b5772:
    return;
  case 4:
    iVar17 = *(int *)PTR_DAT_0127df60;
    if ((uint)*(byte *)((int)__this_06->klass + 0xa8) < (uint)*(byte *)(iVar17 + 0xa8)) {
      return;
    }
    if (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4)
        != iVar17) {
      return;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar16 = **(undefined4 **)(*(int *)puVar11 + 0x50);
    func_0x00e97d5c(&uStack_44,0xd,__this_06);
    (*(code *)*puStack_40)(uStack_44,uVar16);
    Tank::OnStartRush((Tank *)__this_06,(void *)0x0);
    return;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar16 = *(undefined4 *)(*(int *)(*piVar22 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_44,0xd,__this_06);
    (*(code *)*puStack_40)(uStack_44,uVar16);
    Enemy::SetStartGravityForceTimeNow((Enemy *)__this_06,(void *)0x0);
    gfTarget.y = (float)extraout_s1_00;
    gfTarget.x = (float)extraout_s0_00;
    gfTarget.z = extraout_s2_00;
    Enemy::SetGravityForceTarget((Enemy *)__this_06,gfTarget,pvStack_5c);
    Enemy::StartGravityForceEffect((Enemy *)__this_06,(void *)0x0);
    return;
  default:
    goto LAB_001b5772;
  case 10:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    pAVar23 = (AssistMantis *)0x0;
    if ((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
        *(int *)PTR_DAT_0127d7ec)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) goto code_r0x001b6b78;
    func_0x00e899f0();
  case 0xb:
    puVar3 = PTR_DAT_0127d7ec;
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) break;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x30);
code_r0x001b6e52:
    func_0x00e97d5c(&uStack_44,0xd,pAVar23);
    (*(code *)*puStack_40)(uStack_44,uVar16);
    goto code_r0x001b6e66;
  case 0xc:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) break;
    uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x2c);
    goto code_r0x001b6e52;
  case 0xd:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = **(undefined4 **)(*piVar21 + 0x50);
code_r0x001b62f2:
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6324:
      func_0x00e97d5c(&uStack_44,0x33,pAVar23);
      (*(code *)*puStack_40)(uStack_44,0);
      return;
    }
    break;
  case 0xe:
    iVar17 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4)
        == iVar17)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 4);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Mantis::SetFlyIdleTimeNow((Mantis *)pAVar23,(void *)0x0);
      Mantis::SetFlyTimeNow((Mantis *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0xf:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar22 = piVar21;
    if (pAVar23 == (AssistMantis *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5b34;
    }
    goto code_r0x001b6b78;
  case 0x10:
code_r0x001b5b34:
    puVar3 = PTR_DAT_0127d7ec;
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6aa0:
      Mantis::StartFlyShot((Mantis *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x11:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
code_r0x001b5ea0:
      uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x18);
      goto code_r0x001b6e52;
    }
    break;
  case 0x12:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
code_r0x001b653c:
      uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x28);
      goto code_r0x001b6e52;
    }
    func_0x00e899f0();
  case 0x13:
    puVar3 = PTR_DAT_0127d7ec;
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Mantis::StartFlyBoomerang((Mantis *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x14:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) break;
    uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_44,0xd,pAVar23);
    (*(code *)*puStack_40)(uStack_44,uVar16);
    Mantis::LaserFireStart((Mantis *)pAVar23,(void *)0x0);
    goto code_r0x001b6e66;
  case 0x15:
    iVar19 = *(int *)PTR_DAT_0127d7ec;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*piVar21 + 0x50) + 0xc);
      goto code_r0x001b6e52;
    }
    break;
  case 0x1e:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    pAVar23 = (AssistMantis *)0x0;
    if ((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
        *(int *)PTR_DAT_0127dc9c)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5e02;
    }
    goto code_r0x001b6b78;
  case 0x1f:
code_r0x001b5e02:
    puVar3 = PTR_DAT_0127dc9c;
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
      goto code_r0x001b6e52;
    }
    break;
  case 0x20:
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar21 = (int *)puVar9;
    if (pAVar23 != (AssistMantis *)0x0) goto code_r0x001b5ea0;
    goto code_r0x001b71c6;
  case 0x21:
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = **(undefined4 **)(*(int *)puVar9 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      Spider::StartJump((Spider *)pAVar23,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x22:
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      Spider::StartRush((Spider *)pAVar23,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x23:
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x10);
      goto code_r0x001b6e52;
    }
    break;
  case 0x24:
    iVar19 = *(int *)PTR_DAT_0127dc9c;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14);
      goto code_r0x001b6e52;
    }
    break;
  case 0x2d:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = **(undefined4 **)(*(int *)puVar6 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::SetFlyTimeNow((Dragon *)pAVar23,(void *)0x0);
      goto code_r0x001b6324;
    }
    break;
  case 0x2e:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    pAVar23 = (AssistMantis *)0x0;
    if ((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
        *(int *)PTR_DAT_0127d6f4)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) goto code_r0x001b6b78;
    break;
  case 0x2f:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) break;
    uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0xc);
    goto code_r0x001b6b7e;
  case 0x30:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartFlyShot((Dragon *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x31:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::OnDive((Dragon *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x32:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4);
      goto code_r0x001b62f2;
    }
    break;
  case 0x33:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartShot((Dragon *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x34:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      func_0x00e97d5c(&uStack_44,0x33,pAVar23);
      (*(code *)*puStack_40)(uStack_44,1);
      return;
    }
    break;
  case 0x35:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartPu((Dragon *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x36:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar21 = (int *)puVar6;
    if (pAVar23 != (AssistMantis *)0x0) goto code_r0x001b653c;
    break;
  case 0x37:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x34);
      goto code_r0x001b6e52;
    }
    break;
  case 0x38:
    iVar19 = *(int *)PTR_DAT_0127d6f4;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      Dragon::StartNormalAttack((Dragon *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x3c:
    iVar17 = *(int *)PTR_DAT_0127d674;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4)
        == iVar17)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
code_r0x001b70fa:
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      return;
    }
    break;
  case 0x3d:
    iVar19 = *(int *)PTR_DAT_0127d674;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      AssistMantis::StartShot(pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x3e:
    iVar19 = *(int *)PTR_DAT_0127d674;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
      AssistMantis::StartBoomerang(pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x3f:
    iVar19 = *(int *)PTR_DAT_0127d674;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x18,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b6a24:
      Mantis::LaserFireStart((Mantis *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x46:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = **(undefined4 **)(*(int *)puVar5 + 0x50);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar23,false,(void *)0x0);
      func_0x00e97d5c(&uStack_44,0x3c,pAVar23);
      (*(code *)*puStack_40)(uStack_44);
code_r0x001b69a8:
      CoopMantis::InitCoopAttackCount((CoopMantis *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x47:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar23,false,(void *)0x0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x48:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar23,false,(void *)0x0);
      CoopMantis::SetCoopFlyTimeNow((CoopMantis *)pAVar23,(void *)0x0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x49:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      goto code_r0x001b6a24;
    }
    break;
  case 0x4a:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      goto code_r0x001b6aa0;
    }
    break;
  case 0x4b:
    iVar19 = *(int *)PTR_DAT_0127d6c8;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar23,(uint)*(byte *)(iVar17 + 0x20),(void *)0x0);
      return;
    }
    break;
  case 0x50:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    pAVar23 = (AssistMantis *)0x0;
    if ((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
        *(int *)PTR_DAT_0127d734)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 == (AssistMantis *)0x0) goto code_r0x001b71ca;
code_r0x001b6b78:
    uVar16 = *(undefined4 *)(*(int *)(*piVar22 + 0x50) + 8);
code_r0x001b6b7e:
    func_0x00e97d5c(&uStack_44,0xd,pAVar23);
    (*(code *)*puStack_40)(uStack_44,uVar16);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pAVar23,(void *)0x0);
code_r0x001b6e66:
    Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
code_r0x001b6e72:
    func_0x00e97d5c(&uStack_44,0x18,pAVar23);
    (*(code *)*puStack_40)(uStack_44);
    return;
  case 0x51:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      Earthworm::LookAtTargetInNormalAttack((Earthworm *)pAVar23,(void *)0x0);
      return;
    }
    break;
  case 0x52:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      Earthworm::StartRush((Earthworm *)pAVar23,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x53:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 4);
      goto code_r0x001b6e52;
    }
    break;
  case 0x54:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 8);
      goto code_r0x001b6e52;
    }
    break;
  case 0x55:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x20);
      goto code_r0x001b6e52;
    }
    break;
  case 0x56:
    iVar19 = *(int *)PTR_DAT_0127d734;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x2c);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar23,*(int *)(iVar17 + 0x1c),(void *)0x0);
      Earthworm::StartSuperRush((Earthworm *)pAVar23,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x57:
    iVar19 = *(int *)PTR_DAT_0127dc60;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar19 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
        == iVar19)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = **(undefined4 **)(*(int *)puVar8 + 0x50);
      goto code_r0x001b6e52;
    }
    break;
  case 0x58:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToStomp((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x59:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToLaunchMissileA((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x5a:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToLaunchMissileB((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x5b:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToShotLaser((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x5c:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToShotGiftBomb((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x5d:
    goto LAB_001b572a;
  case 0x5e:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
      SatanMachine::ReadyToStartRage((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x5f:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      SatanMachine::ReadyToEndRage((SatanMachine *)__this_06,(void *)0x0);
      return;
    }
    break;
  case 0x60:
    iVar17 = *(int *)PTR_DAT_0127dc60;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4)
        == iVar17)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 4);
      goto code_r0x001b70fa;
    }
    break;
  case 0x61:
    iVar17 = *(int *)PTR_DAT_0127dc60;
    pAVar23 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar17 + 0xa8) <= (uint)*(byte *)((int)__this_06->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_06->klass + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4)
        == iVar17)) {
      pAVar23 = __this_06;
    }
    if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar23 != (AssistMantis *)0x0) {
      uVar16 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 8);
      func_0x00e97d5c(&uStack_44,0xd,pAVar23);
      (*(code *)*puStack_40)(uStack_44,uVar16,puStack_40,(code *)*puStack_40,puVar25);
      SatanMachine::set_IsDoPlayReloadSound((SatanMachine *)pAVar23,false,(void *)0x0);
      return;
    }
    break;
  case 0x62:
    uVar20 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar20 <= *(byte *)((int)__this_06->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_06->klass + 0x58) + uVar20 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_06 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_06,*(int *)(iVar17 + 0x1c),(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyStateResponse::ProcessLogic(EnemyStateResponse *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 gfTarget;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 uVar14;
  Lobby *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  void *pvVar15;
  System_String *enemyID;
  AssistMantis *__this_05;
  UnityEngine_Transform *__this_06;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  AssistMantis *pAVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined8 uVar21;
  undefined4 *puVar22;
  short asStack_4c [2];
  void *pvStack_48;
  undefined4 uStack_44;
  float fStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e0a8 == '\0') {
    uVar14 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar14;
    uVar14 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar14;
    uVar14 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar14;
    uVar14 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar14;
    uVar14 = func_0x00e8e7f8(0x195);
    *(undefined4 *)PTR_DAT_0127d7ec = uVar14;
    uVar14 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar14;
    uVar14 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar14;
    uVar14 = func_0x00e8e7f8(0x188);
    *(undefined4 *)PTR_DAT_0127d6c8 = uVar14;
    uVar14 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar14;
    uVar14 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar14;
    uVar14 = func_0x00e8f1d0(0x136);
    cRam0141e0a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar14;
  }
  uStack_38 = 0;
  pvStack_3c = (void *)0x0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  uStack_34 = 0;
  fStack_40 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) goto LAB_001b71c2;
  bVar13 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if ((bVar13) && (__this->state != 5)) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) goto LAB_001b71c2;
  __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
  asStack_4c[0] = __this->m_enemyID;
  pvVar15 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_4c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  enemyID = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar15,(void *)0x0);
  if (__this_04 == (GameWorld *)0x0) goto LAB_001b71c2;
  __this_05 = (AssistMantis *)GameWorld::GetEnemyByID(__this_04,enemyID,(void *)0x0);
  if (__this_05 == (AssistMantis *)0x0) {
    return;
  }
  uVar1 = FixedToFP(CONCAT44((int)__this->m_x,(int)__this->m_x),0,0,0,0x20);
  uVar21 = FixedToFP(CONCAT44((int)__this->m_z,(int)__this->m_z),0,0,0,0x20);
  uVar2 = FixedToFP(CONCAT44((int)__this->m_y,(int)__this->m_y),0,0,0,0x20);
  __this_00.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  __this_00.x = (float)uVar1 / 10.0;
  __this_00.z = (float)uVar2;
  UnityEngine.Vector3::_ctor
            (__this_00,(float)((ulonglong)uVar2 >> 0x20),(float)uVar21 / 10.0,
             (float)((ulonglong)uVar21 >> 0x20),&pvStack_3c);
  uVar1 = FixedToFP(CONCAT44((int)__this->m_sx,(int)__this->m_sx),0,0,0,0x20);
  uVar21 = FixedToFP(CONCAT44((int)__this->m_sz,(int)__this->m_sz),0,0,0,0x20);
  uVar2 = FixedToFP(CONCAT44((int)__this->m_sy,(int)__this->m_sy),0,0,0,0x20);
  __this_01.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  __this_01.x = (float)uVar1 / 10.0;
  __this_01.z = (float)uVar2;
  UnityEngine.Vector3::_ctor
            (__this_01,(float)((ulonglong)uVar2 >> 0x20),(float)uVar21 / 10.0,
             (float)((ulonglong)uVar21 >> 0x20),&pvStack_48);
  uVar12 = uStack_34;
  uVar14 = uStack_38;
  pvVar15 = pvStack_3c;
  if (__this->state == 0x5d) {
LAB_001b572a:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      SatanMachine::LaunchMissile
                ((SatanMachine *)__this_05,__this->m_StateIndex,__this->m_targetID,(void *)0x0);
      return;
    }
    goto LAB_001b71c2;
  }
  if (__this->state == 0x56) {
    __this_06 = Enemy::GetTransform((Enemy *)__this_05,(void *)0x0);
    if (__this_06 == (UnityEngine_Transform *)0x0) goto LAB_001b71c2;
    puVar22 = (undefined4 *)0x0;
    value.y = (float)extraout_s1;
    value.x = (float)extraout_s0;
    value.z = extraout_s2;
    UnityEngine.Transform::set_position(__this_06,value,pvStack_3c);
  }
  else {
    func_0x00e97d5c(&uStack_30,10,__this_05);
    puVar22 = puStack_2c;
    (*(code *)*puStack_2c)(uStack_30,pvVar15,uVar14,uVar12,puStack_2c);
  }
  puVar11 = PTR_DAT_0127df60;
  puVar10 = PTR_DAT_0127dca8;
  puVar9 = PTR_DAT_0127dc9c;
  puVar8 = PTR_DAT_0127dc60;
  piVar18 = (int *)PTR_DAT_0127d7ec;
  puVar7 = PTR_DAT_0127d734;
  puVar6 = PTR_DAT_0127d6f4;
  puVar5 = PTR_DAT_0127d6c8;
  puVar4 = PTR_DAT_0127d674;
  piVar19 = (int *)PTR_DAT_0127cac4;
  puVar3 = PTR_DAT_0127c980;
  switch(__this->state) {
  case 1:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar14 = *(undefined4 *)(*(int *)(*piVar19 + 0x50) + 0x10);
    goto code_r0x001b57a6;
  case 2:
    if (((*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127dca8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar10 + 0x50) + 8);
    goto code_r0x001b57a6;
  case 3:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dca8 + 0xa8);
    if (*(byte *)((int)__this_05->klass + 0xa8) < uVar17) {
      return;
    }
    if (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) !=
        *(int *)PTR_DAT_0127dca8) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x84);
    func_0x00e97d5c(&uStack_30,6,__this_05);
    (*(code *)*puStack_2c)(uStack_30,uVar14,8);
    (__this_05->deltaPosition).x = fStack_40;
    (__this_05->targetToLookAt).y = (float)pvStack_48;
    (__this_05->targetToLookAt).z = (float)uStack_44;
    iVar16 = *(int *)puVar10;
    if ((*(byte *)(iVar16 + 0xad) & 1) != 0) {
      if (*(int *)(iVar16 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar16 = *(int *)puVar10;
    }
    uVar14 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 4);
code_r0x001b57a6:
    func_0x00e97d5c(&uStack_30,0xd,__this_05);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
LAB_001b5772:
    return;
  case 4:
    iVar16 = *(int *)PTR_DAT_0127df60;
    if ((uint)*(byte *)((int)__this_05->klass + 0xa8) < (uint)*(byte *)(iVar16 + 0xa8)) {
      return;
    }
    if (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        != iVar16) {
      return;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar14 = **(undefined4 **)(*(int *)puVar11 + 0x50);
    func_0x00e97d5c(&uStack_30,0xd,__this_05);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
    Tank::OnStartRush((Tank *)__this_05,(void *)0x0);
    return;
  case 5:
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar14 = *(undefined4 *)(*(int *)(*piVar19 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_30,0xd,__this_05);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
    Enemy::SetStartGravityForceTimeNow((Enemy *)__this_05,(void *)0x0);
    gfTarget.y = (float)extraout_s1_00;
    gfTarget.x = (float)extraout_s0_00;
    gfTarget.z = extraout_s2_00;
    Enemy::SetGravityForceTarget((Enemy *)__this_05,gfTarget,pvStack_48);
    Enemy::StartGravityForceEffect((Enemy *)__this_05,(void *)0x0);
    return;
  default:
    goto LAB_001b5772;
  case 10:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127d7ec + 0xa8);
    pAVar20 = (AssistMantis *)0x0;
    if ((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
        *(int *)PTR_DAT_0127d7ec)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) goto code_r0x001b6b78;
    func_0x00e899f0();
  case 0xb:
    puVar3 = PTR_DAT_0127d7ec;
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) break;
    uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x30);
code_r0x001b6e52:
    func_0x00e97d5c(&uStack_30,0xd,pAVar20);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
    goto code_r0x001b6e66;
  case 0xc:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) break;
    uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 0x2c);
    goto code_r0x001b6e52;
  case 0xd:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = **(undefined4 **)(*piVar18 + 0x50);
code_r0x001b62f2:
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6324:
      func_0x00e97d5c(&uStack_30,0x33,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,0);
      return;
    }
    break;
  case 0xe:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Mantis::SetFlyIdleTimeNow((Mantis *)pAVar20,(void *)0x0);
      Mantis::SetFlyTimeNow((Mantis *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0xf:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar19 = piVar18;
    if (pAVar20 == (AssistMantis *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5b34;
    }
    goto code_r0x001b6b78;
  case 0x10:
code_r0x001b5b34:
    puVar3 = PTR_DAT_0127d7ec;
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6aa0:
      Mantis::StartFlyShot((Mantis *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x11:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
code_r0x001b5ea0:
      uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 0x18);
      goto code_r0x001b6e52;
    }
    break;
  case 0x12:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
code_r0x001b653c:
      uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 0x28);
      goto code_r0x001b6e52;
    }
    func_0x00e899f0();
  case 0x13:
    puVar3 = PTR_DAT_0127d7ec;
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Mantis::StartFlyBoomerang((Mantis *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x14:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) break;
    uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 0x20);
    func_0x00e97d5c(&uStack_30,0xd,pAVar20);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
    Mantis::LaserFireStart((Mantis *)pAVar20,(void *)0x0);
    goto code_r0x001b6e66;
  case 0x15:
    iVar16 = *(int *)PTR_DAT_0127d7ec;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*piVar18 + 0x50) + 0xc);
      goto code_r0x001b6e52;
    }
    break;
  case 0x1e:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    pAVar20 = (AssistMantis *)0x0;
    if ((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
        *(int *)PTR_DAT_0127dc9c)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) {
      func_0x00e899f0();
      goto code_r0x001b5e02;
    }
    goto code_r0x001b6b78;
  case 0x1f:
code_r0x001b5e02:
    puVar3 = PTR_DAT_0127dc9c;
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar3 + 0x50) + 0x1c);
      goto code_r0x001b6e52;
    }
    break;
  case 0x20:
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar18 = (int *)puVar9;
    if (pAVar20 != (AssistMantis *)0x0) goto code_r0x001b5ea0;
    goto code_r0x001b71c6;
  case 0x21:
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = **(undefined4 **)(*(int *)puVar9 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      Spider::StartJump((Spider *)pAVar20,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x22:
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      Spider::StartRush((Spider *)pAVar20,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x23:
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x10);
      goto code_r0x001b6e52;
    }
    break;
  case 0x24:
    iVar16 = *(int *)PTR_DAT_0127dc9c;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar9 + 0x50) + 0x14);
      goto code_r0x001b6e52;
    }
    break;
  case 0x2d:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = **(undefined4 **)(*(int *)puVar6 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::SetFlyTimeNow((Dragon *)pAVar20,(void *)0x0);
      goto code_r0x001b6324;
    }
    break;
  case 0x2e:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    pAVar20 = (AssistMantis *)0x0;
    if ((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
        *(int *)PTR_DAT_0127d6f4)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) goto code_r0x001b6b78;
    break;
  case 0x2f:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) break;
    uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0xc);
    goto code_r0x001b6b7e;
  case 0x30:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartFlyShot((Dragon *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x31:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::OnDive((Dragon *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x32:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 4);
      goto code_r0x001b62f2;
    }
    break;
  case 0x33:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x24);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartShot((Dragon *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x34:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      func_0x00e97d5c(&uStack_30,0x33,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,1);
      return;
    }
    break;
  case 0x35:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartPu((Dragon *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x36:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    piVar18 = (int *)puVar6;
    if (pAVar20 != (AssistMantis *)0x0) goto code_r0x001b653c;
    break;
  case 0x37:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x34);
      goto code_r0x001b6e52;
    }
    break;
  case 0x38:
    iVar16 = *(int *)PTR_DAT_0127d6f4;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar6 + 0x50) + 0x38);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      Dragon::StartNormalAttack((Dragon *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x3c:
    iVar16 = *(int *)PTR_DAT_0127d674;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x10);
code_r0x001b70fa:
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      return;
    }
    break;
  case 0x3d:
    iVar16 = *(int *)PTR_DAT_0127d674;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      AssistMantis::StartShot(pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x3e:
    iVar16 = *(int *)PTR_DAT_0127d674;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
      AssistMantis::StartBoomerang(pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x3f:
    iVar16 = *(int *)PTR_DAT_0127d674;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x1c);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x18,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b6a24:
      Mantis::LaserFireStart((Mantis *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x46:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = **(undefined4 **)(*(int *)puVar5 + 0x50);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar20,false,(void *)0x0);
      func_0x00e97d5c(&uStack_30,0x3c,pAVar20);
      (*(code *)*puStack_2c)(uStack_30);
code_r0x001b69a8:
      CoopMantis::InitCoopAttackCount((CoopMantis *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x47:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 4);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar20,false,(void *)0x0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x48:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      CoopMantis::set_NeedChangeToCoop((CoopMantis *)pAVar20,false,(void *)0x0);
      CoopMantis::SetCoopFlyTimeNow((CoopMantis *)pAVar20,(void *)0x0);
      goto code_r0x001b69a8;
    }
    break;
  case 0x49:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      goto code_r0x001b6a24;
    }
    break;
  case 0x4a:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      goto code_r0x001b6aa0;
    }
    break;
  case 0x4b:
    iVar16 = *(int *)PTR_DAT_0127d6c8;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar5 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      CoopMantis::SetTargetPoint((CoopMantis *)pAVar20,(uint)__this->m_targetPointID,(void *)0x0);
      return;
    }
    break;
  case 0x50:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    pAVar20 = (AssistMantis *)0x0;
    if ((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
        *(int *)PTR_DAT_0127d734)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 == (AssistMantis *)0x0) goto code_r0x001b71ca;
code_r0x001b6b78:
    uVar14 = *(undefined4 *)(*(int *)(*piVar19 + 0x50) + 8);
code_r0x001b6b7e:
    func_0x00e97d5c(&uStack_30,0xd,pAVar20);
    (*(code *)*puStack_2c)(uStack_30,uVar14);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pAVar20,(void *)0x0);
code_r0x001b6e66:
    Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
code_r0x001b6e72:
    func_0x00e97d5c(&uStack_30,0x18,pAVar20);
    (*(code *)*puStack_2c)(uStack_30);
    return;
  case 0x51:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      Earthworm::LookAtTargetInNormalAttack((Earthworm *)pAVar20,(void *)0x0);
      return;
    }
    break;
  case 0x52:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      Earthworm::StartRush((Earthworm *)pAVar20,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x53:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 4);
      goto code_r0x001b6e52;
    }
    break;
  case 0x54:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 8);
      goto code_r0x001b6e52;
    }
    break;
  case 0x55:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x20);
      goto code_r0x001b6e52;
    }
    break;
  case 0x56:
    iVar16 = *(int *)PTR_DAT_0127d734;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar7 + 0x50) + 0x2c);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14);
      Enemy::ChangeTargetPlayer((Enemy *)pAVar20,__this->m_targetID,(void *)0x0);
      Earthworm::StartSuperRush((Earthworm *)pAVar20,(void *)0x0);
      goto code_r0x001b6e72;
    }
    break;
  case 0x57:
    iVar16 = *(int *)PTR_DAT_0127dc60;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = **(undefined4 **)(*(int *)puVar8 + 0x50);
      goto code_r0x001b6e52;
    }
    break;
  case 0x58:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToStomp((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x59:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToLaunchMissileA((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x5a:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToLaunchMissileB((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x5b:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToShotLaser((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x5c:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToShotGiftBomb((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x5d:
    goto LAB_001b572a;
  case 0x5e:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
      SatanMachine::ReadyToStartRage((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x5f:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      SatanMachine::ReadyToEndRage((SatanMachine *)__this_05,(void *)0x0);
      return;
    }
    break;
  case 0x60:
    iVar16 = *(int *)PTR_DAT_0127dc60;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 4);
      goto code_r0x001b70fa;
    }
    break;
  case 0x61:
    iVar16 = *(int *)PTR_DAT_0127dc60;
    pAVar20 = (AssistMantis *)0x0;
    if (((uint)*(byte *)(iVar16 + 0xa8) <= (uint)*(byte *)((int)__this_05->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_05->klass + 0x58) + (uint)*(byte *)(iVar16 + 0xa8) * 4 + -4)
        == iVar16)) {
      pAVar20 = __this_05;
    }
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar20 != (AssistMantis *)0x0) {
      uVar14 = *(undefined4 *)(*(int *)(*(int *)puVar8 + 0x50) + 8);
      func_0x00e97d5c(&uStack_30,0xd,pAVar20);
      (*(code *)*puStack_2c)(uStack_30,uVar14,puStack_2c,(code *)*puStack_2c,puVar22);
      SatanMachine::set_IsDoPlayReloadSound((SatanMachine *)pAVar20,false,(void *)0x0);
      return;
    }
    break;
  case 0x62:
    uVar17 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (((uVar17 <= *(byte *)((int)__this_05->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_05->klass + 0x58) + uVar17 * 4 + -4) ==
         *(int *)PTR_DAT_0127dc60)) && (__this_05 != (AssistMantis *)0x0)) {
      Enemy::ChangeTargetPlayer((Enemy *)__this_05,__this->m_targetID,(void *)0x0);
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



