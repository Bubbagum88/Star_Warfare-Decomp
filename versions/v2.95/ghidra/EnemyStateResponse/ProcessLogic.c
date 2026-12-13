// EnemyStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
