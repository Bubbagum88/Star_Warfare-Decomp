// RobotEnemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RobotEnemy___ctor (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x25cb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::_ctor(RobotEnemy *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Timer *pTVar4;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar5 [12];
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar6;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar7;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar8;
  undefined8 uStack_38;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ec4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    method = PTR_DAT_0127ccb4;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ec4c = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this_00.y = (float)(int)extraout_var;
  __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  __this_00.x = extraout_s0;
  if (pvVar3 != (void *)0x0) {
    fVar6 = extraout_s3;
    fVar7 = extraout_s4;
    fVar8 = extraout_s5;
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      __this_00.x = (float)func_0x00e89944();
      __this_00.y = (float)(int)extraout_var_00;
      __this_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      fVar6 = extraout_s3_00;
      fVar7 = extraout_s4_00;
      fVar8 = extraout_s5_00;
    }
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    UnityEngine.Vector3::_ctor(__this_00,fVar6,fVar7,fVar8,&uStack_20);
    *(undefined4 *)((int)pvVar3 + 0x18) = uStack_18;
    *(ulonglong *)((int)pvVar3 + 0x10) = CONCAT44(uStack_1c,uStack_20);
    fVar6 = extraout_s3_01;
    fVar7 = extraout_s4_01;
    fVar8 = extraout_s5_01;
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      func_0x00e89b48();
      __this_00.x = (float)func_0x00e89944();
      __this_00.y = (float)(int)extraout_var_01;
      __this_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar6 = extraout_s3_02;
      fVar7 = extraout_s4_02;
      fVar8 = extraout_s5_02;
    }
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor(__this_00,fVar6,fVar7,fVar8,&uStack_2c);
    *(undefined4 *)((int)pvVar3 + 0x24) = uStack_24;
    *(ulonglong *)((int)pvVar3 + 0x1c) = CONCAT44(uStack_28,uStack_2c);
    __this->targetPoses = pvVar3;
    UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
    puVar1 = PTR_DAT_0127ccb4;
    (__this->targetPos).z = fStack_30;
    (__this->targetPos).x = (float)(undefined4)uStack_38;
    (__this->targetPos).y = (float)uStack_38._4_4_;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->changeTargetTimer = pTVar4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
    auVar5._4_8_ = extraout_var_02;
    auVar5._0_4_ = extraout_s0_00;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->moveTimer = pTVar4;
    System.Object::_ctor(__this,(void *)0x0);
    if (__this->changeTargetTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->changeTargetTimer,auVar5._0_4_,false,(void *)0x1);
      if (__this->moveTimer != (Timer *)0x0) {
        Timer::SetTimer(__this->moveTimer,auVar5._0_4_,false,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// int16_t RobotEnemy__get_EnemyID (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x25cc4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short RobotEnemy::get_EnemyID(RobotEnemy *__this,void *method)

{
  return __this-><EnemyID>k__BackingField;
}



// void RobotEnemy__set_EnemyID (RobotEnemy_o* __this, int16_t value, const MethodInfo* method);
// RVA 0x25cc54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::set_EnemyID(RobotEnemy *__this,short value,void *method)

{
  __this-><EnemyID>k__BackingField = value;
  return;
}



// void RobotEnemy__Loop (RobotEnemy_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x25cc5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::Loop(RobotEnemy *__this,Robot *robot,void *method)

{
  undefined2 uVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  UnityEngine_Transform *pUVar6;
  Lobby *extraout_r0;
  Lobby *pLVar7;
  NetworkManager *__this_00;
  int iVar8;
  TimeManager *__this_01;
  GameApp *__this_02;
  UnityEngine_GameObject *__this_03;
  InputInfo *__this_04;
  System_Collections_Hashtable *__this_05;
  Timer *pTVar9;
  void *pvVar10;
  undefined4 extraout_r0_00;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  EnemyMoveRequest *__this_06;
  int iVar15;
  void *unaff_r6;
  uint uVar16;
  Robot *pRVar17;
  float unaff_r10;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar18;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_03;
  undefined1 auVar19 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d;
  float d_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 targetPos;
  undefined4 uStackY_11c;
  undefined4 *puStackY_118;
  undefined4 uStackY_114;
  undefined *puStackY_110;
  float fStackY_10c;
  undefined4 uStackY_108;
  int iStackY_104;
  uint uStackY_100;
  int ***pppiStackY_fc;
  undefined4 uStackY_f8;
  undefined2 auStackY_f4 [2];
  undefined2 auStackY_f0 [2];
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  Robot *pRStackY_e4;
  float fStackY_e0;
  undefined4 uStackY_dc;
  Timer *pTStackY_d8;
  undefined *puStackY_d4;
  undefined1 ***pppuStackY_d0;
  undefined4 uStackY_cc;
  void *pvStackY_c8;
  undefined1 **ppuStackY_c4;
  undefined4 uStackY_c0;
  RobotEnemy *pRStackY_bc;
  EnemyMoveRequest *pEStackY_b8;
  void *pvStackY_b4;
  undefined1 *puStackY_b0;
  undefined4 uStackY_ac;
  int iStack_80;
  void *pvStack_7c;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined8 uStack_50;
  float fStack_48;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined8 uStack_2c;
  undefined4 uStack_24;
  
  __this_06 = (EnemyMoveRequest *)0x141ec50;
  if (cRam0141ec50 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1d8);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d744 = uVar4;
    cRam0141ec50 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  pRVar17 = robot;
  if (__this->changeTargetTimer == (Timer *)0x0) goto LAB_00260ec6;
  bVar3 = Timer::Ready(__this->changeTargetTimer,(void *)0x0);
  if (bVar3) {
    unaff_r6 = (void *)(__this->currentTargetIndex + 1);
    __this->currentTargetIndex = (int)unaff_r6;
    __this_06 = __this->targetPoses;
    if (__this_06 == (EnemyMoveRequest *)0x0) goto LAB_00260ec6;
    pvVar5 = *(void **)&__this_06->y;
    if (unaff_r6 == pvVar5) {
      unaff_r6 = (void *)0x0;
      __this->currentTargetIndex = 0;
    }
    if (pvVar5 <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar20 = *(undefined8 *)(&__this_06->tx + (int)unaff_r6 * 6);
    (__this->lastTarget).z = (float)(&__this_06->targetID)[(int)unaff_r6 * 3];
    (__this->lastTarget).x = (float)(int)uVar20;
    (__this->lastTarget).y = (float)(int)((ulonglong)uVar20 >> 0x20);
    if (__this->o == (UnityEngine_GameObject *)0x0) goto LAB_00260ec6;
    unaff_r6 = (void *)(__this->lastTarget).x;
    unaff_r11 = (__this->lastTarget).y;
    unaff_r10 = 0.0;
    __this_06 = (EnemyMoveRequest *)(__this->lastTarget).z;
    pUVar6 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00260ec6;
    UVar18 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_38,pUVar6);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar18 = UnityEngine.Vector3::op_Subtraction(&uStack_44,UVar18,b,(void *)0x0);
    uStack_24 = uStack_3c;
    uStack_2c = uStack_44;
    UnityEngine.Vector3::get_normalized(UVar18,&uStack_50);
    (__this->dir).z = fStack_48;
    (__this->dir).x = (float)(undefined4)uStack_50;
    (__this->dir).y = (float)uStack_50._4_4_;
    if ((__this->o == (UnityEngine_GameObject *)0x0) ||
       (pUVar6 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_00260ec6;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar6);
    pLVar7 = extraout_r0;
    if (robot != (Robot *)0x0) {
      pLVar7 = robot->lobby;
    }
    if (robot == (Robot *)0x0 || pLVar7 == (Lobby *)0x0) goto LAB_00260ec6;
    pvVar5 = (void *)(__this->lastTarget).x;
    unaff_r6 = (void *)(__this->lastTarget).z;
    unaff_r10 = (float)(uint)(ushort)__this-><EnemyID>k__BackingField;
    unaff_r11 = (float)Lobby::GetChannelID(pLVar7,(void *)0x0);
    __this_06 = (EnemyMoveRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    in_q0.x = extraout_s0_00;
    UVar18.y = (float)extraout_s4_00;
    UVar18.x = (float)extraout_s3_00;
    UVar18.z = extraout_s5_00;
    EnemyMoveRequest::_ctor
              (__this_06,in_q0,UVar18,auStack_5c._0_2_,auStack_5c._4_4_,(bool)auStack_5c[8],pvVar5);
    if (robot->network == (NetworkManager *)0x0) goto LAB_00260ec6;
    NetworkManager::SendRequest(robot->network,__this_06,(void *)0x0);
    if (__this->changeTargetTimer == (Timer *)0x0) goto LAB_00260ec6;
    Timer::Do(__this->changeTargetTimer,(void *)0x0);
  }
  if (__this->moveTimer == (Timer *)0x0) goto LAB_00260ec6;
  bVar3 = Timer::Ready(__this->moveTimer,(void *)0x0);
  if (bVar3) {
    if ((__this->o == (UnityEngine_GameObject *)0x0) ||
       (pUVar6 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0),
       pUVar6 == (UnityEngine_Transform *)0x0)) goto LAB_00260ec6;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_68,pUVar6);
    unaff_r6 = (void *)(__this->lastTarget).x;
    unaff_r10 = (__this->lastTarget).y;
    unaff_r11 = (__this->lastTarget).z;
    pRVar17 = (Robot *)(int)__this-><EnemyID>k__BackingField;
    __this_06 = (EnemyMoveRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d744);
    in_q0.y = (float)(int)extraout_var_01;
    in_q0.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    in_q0.x = extraout_s0_01;
    targetPos.y = (float)extraout_s4_01;
    targetPos.x = (float)extraout_s3_01;
    targetPos.z = extraout_s5_01;
    EnemyMoveRequest::_ctor
              (__this_06,in_q0,targetPos,auStack_68._0_2_,auStack_68._4_4_,(bool)auStack_68[8],
               unaff_r6);
    __this_00 = (NetworkManager *)0x0;
    if (robot != (Robot *)0x0) {
      __this_00 = robot->network;
    }
    if (robot == (Robot *)0x0 || __this_00 == (NetworkManager *)0x0) goto LAB_00260ec6;
    NetworkManager::SendRequest(__this_00,__this_06,(void *)0x0);
    if (__this->moveTimer == (Timer *)0x0) goto LAB_00260ec6;
    Timer::Do(__this->moveTimer,(void *)0x0);
  }
  if (__this->o != (UnityEngine_GameObject *)0x0) {
    unaff_r6 = (void *)0x0;
    pUVar6 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
    UnityEngine.Vector3::op_Multiply(auStack_74,in_q0,d,(void *)0x0);
    a.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    UVar18 = UnityEngine.Vector3::op_Multiply(&iStack_80,a,d_00,(void *)0x0);
    __this_06 = (EnemyMoveRequest *)0x0;
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::Translate(pUVar6,UVar18,iStack_80,pvStack_7c);
      return;
    }
  }
LAB_00260ec6:
  pvVar5 = (void *)func_0x00e899f0();
  uStackY_ac = 0x260ecb;
  pRStackY_bc = __this;
  pEStackY_b8 = __this_06;
  pvStackY_b4 = unaff_r6;
  puStackY_b0 = auStack_38 + 0x30;
  if (cRam0141ec54 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x309);
    *(undefined4 *)PTR_DAT_0127e890 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x138);
    *(undefined4 *)PTR_DAT_0127d7b8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar4;
    uVar4 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x44f);
    *(undefined4 *)PTR_DAT_0127f4ec = uVar4;
    uVar4 = func_0x00e8e7f8(0x450);
    *(undefined4 *)PTR_DAT_0127f4f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x451);
    *(undefined4 *)PTR_DAT_0127f4f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x452);
    cRam0141ec54 = '\x01';
    *(undefined4 *)PTR_DAT_0127f4f8 = uVar4;
  }
  puVar2 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127e890;
  *(undefined4 *)((int)pvVar5 + 0xc) = **(undefined4 **)(iVar8 + 0x50);
  __this_01 = (TimeManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  TimeManager::_ctor(__this_01,(void *)0x0);
  *(TimeManager **)((int)pvVar5 + 0x14) = __this_01;
  __this_02 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb14);
  GameApp::_ctor(__this_02,(void *)0x0);
  *(GameApp **)((int)pvVar5 + 0x18) = __this_02;
  pLVar7 = (Lobby *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe4);
  Lobby::_ctor(pLVar7,(void *)0x0);
  *(Lobby **)((int)pvVar5 + 0x1c) = pLVar7;
  __this_03 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor(__this_03,(void *)0x0);
  *(UnityEngine_GameObject **)((int)pvVar5 + 0x24) = __this_03;
  __this_04 = (InputInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7b8);
  InputInfo::_ctor(__this_04,(void *)0x0);
  *(InputInfo **)((int)pvVar5 + 0x28) = __this_04;
  __this_05 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_05,(void *)0x0);
  *(System_Collections_Hashtable **)((int)pvVar5 + 0x2c) = __this_05;
  puVar2 = PTR_DAT_0127ccb4;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar5 + 0x34) = pTVar9;
  *(undefined4 *)((int)pvVar5 + 0x3c) = 3;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4ec);
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(void **)((int)pvVar5 + 0x44) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f4);
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(void **)((int)pvVar5 + 0x48) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f0);
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(void **)((int)pvVar5 + 0x4c) = pvVar10;
  pvVar10 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4f8);
  System.Object::_ctor(pvVar10,(void *)0x0);
  *(void **)((int)pvVar5 + 0x50) = pvVar10;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  auVar19._4_8_ = extraout_var_03;
  auVar19._0_4_ = extraout_s0_02;
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar5 + 0x54) = pTVar9;
  System.Object::_ctor(pvVar5,(void *)0x0);
  if (*(TimeManager **)((int)pvVar5 + 0x14) != (TimeManager *)0x0) {
    TimeManager::Init(*(TimeManager **)((int)pvVar5 + 0x14),(void *)0x0);
    if (*(TimeManager **)((int)pvVar5 + 0x14) != (TimeManager *)0x0) {
      TimeManager::setMaxLoopTimes(*(TimeManager **)((int)pvVar5 + 0x14),-1,(void *)0x0);
      if (*(TimeManager **)((int)pvVar5 + 0x14) != (TimeManager *)0x0) {
        TimeManager::setPeriod
                  (*(TimeManager **)((int)pvVar5 + 0x14),auVar19._0_4_,(void *)0x3f800000);
        *(undefined4 *)((int)pvVar5 + 0x40) = *(undefined4 *)((int)pvVar5 + 0x44);
        if (*(Timer **)((int)pvVar5 + 0x34) != (Timer *)0x0) {
          Timer::SetTimer(*(Timer **)((int)pvVar5 + 0x34),auVar19._0_4_,false,(void *)0x0);
          if (*(Timer **)((int)pvVar5 + 0x54) != (Timer *)0x0) {
            Timer::SetTimer(*(Timer **)((int)pvVar5 + 0x54),auVar19._0_4_,true,(void *)0x0);
            if (*(int *)((int)pvVar5 + 0x1c) != 0) {
              *(undefined1 *)(*(int *)((int)pvVar5 + 0x1c) + 0x24) = 0;
              return;
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar20 >> 0x20);
  uStackY_c0 = 0x2611c3;
  *(int *)((int)uVar20 + 0x40) = iVar8;
  pvStackY_c8 = pvVar5;
  ppuStackY_c4 = &puStackY_b0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar8 != 0) {
    *(undefined4 *)(iVar8 + 8) = extraout_r0_00;
    return;
  }
  uVar20 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar8 = (int)uVar20;
  uStackY_cc = 0x2611eb;
  puStackY_d4 = puVar2;
  uStackY_dc = 0;
  pRStackY_e4 = pRVar17;
  fStackY_e0 = unaff_r10;
  pTStackY_d8 = pTVar9;
  pppuStackY_d0 = &ppuStackY_c4;
  if (cRam0141ec60 == '\0') {
    uVar11 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar11;
    uVar11 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar11;
    cRam0141ec60 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb64;
  uVar16 = *(uint *)(iVar8 + 0x2c);
  uVar1 = (undefined2)((ulonglong)uVar20 >> 0x20);
  auStackY_f0[0] = uVar1;
  uVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStackY_f0);
  if (uVar16 != 0) {
    func_0x00e97d5c(&uStackY_ec,0x1e,uVar16);
    piVar12 = (int *)(*(code *)*puStackY_e8)(uStackY_ec,uVar11);
    if (piVar12 != (int *)0x0) {
      uVar16 = (uint)*(byte *)(*piVar12 + 0xa8);
      uVar14 = (uint)*(byte *)(*(int *)PTR_DAT_0127ebe4 + 0xa8);
      if (((uVar14 <= uVar16) &&
          (*(int *)(*(int *)(*piVar12 + 0x58) + uVar14 * 4 + -4) == *(int *)PTR_DAT_0127ebe4)) &&
         (piVar12 != (int *)0x0)) {
        UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar12[2],(void *)0x0);
        iVar15 = *(int *)(iVar8 + 0x2c);
        auStackY_f4[0] = uVar1;
        uVar11 = func_0x00e91990(*(undefined4 *)puVar2,auStackY_f4);
        iVar8 = 0;
        if (iVar15 != 0) {
          func_0x00e97d5c(&uStackY_ec,0x25,iVar15);
          (*(code *)*puStackY_e8)(uStackY_ec,uVar11);
          return;
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  uStackY_f8 = 0x2612dd;
  puStackY_110 = puVar2;
  uStackY_114 = uVar4;
  fStackY_10c = unaff_r11;
  uStackY_108 = uVar11;
  iStackY_104 = iVar8;
  uStackY_100 = uVar16;
  pppiStackY_fc = (int ***)&pppuStackY_d0;
  if (cRam0141ec64 == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec64 = '\x01';
  }
  if (*(int *)(iVar15 + 0x2c) != 0) {
    func_0x00e97d5c(&uStackY_11c,0x17);
    uVar4 = (*(code *)*puStackY_118)(uStackY_11c);
    uVar11 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar11);
    iVar8 = func_0x00e860a0(uVar11,uVar4);
    if (*(int *)(iVar15 + 0x2c) != 0) {
      func_0x00e97d5c(&uStackY_11c,0x1c);
      iVar13 = (*(code *)*puStackY_118)(uStackY_11c);
      if (iVar13 != 0) {
        func_0x00e97d9c(&uStackY_11c,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStackY_118)(uStackY_11c,iVar8,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar8 != 0) {
          uVar16 = 0;
          while( true ) {
            iVar13 = *(int *)(iVar15 + 0x2c);
            if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar16) break;
            if (*(uint *)(iVar8 + 0xc) <= uVar16) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (iVar13 == 0) goto LAB_00261454;
            uVar4 = *(undefined4 *)(iVar8 + 0x10 + uVar16 * 4);
            func_0x00e97d5c(&uStackY_11c,0x1e,iVar13);
            piVar12 = (int *)(*(code *)*puStackY_118)(uStackY_11c,uVar4);
            if (piVar12 == (int *)0x0) goto LAB_00261454;
            uVar14 = (uint)*(byte *)(*(int *)puVar2 + 0xa8);
            if (((*(byte *)(*piVar12 + 0xa8) < uVar14) ||
                (*(int *)(*(int *)(*piVar12 + 0x58) + uVar14 * 4 + -4) != *(int *)puVar2)) ||
               (piVar12 == (int *)0x0)) goto LAB_00261454;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)piVar12[2],(void *)0x0);
            uVar16 = uVar16 + 1;
          }
          if (iVar13 != 0) {
            func_0x00e97d5c(&uStackY_11c,0x22,iVar13);
            (*(code *)*puStackY_118)(uStackY_11c);
            return;
          }
        }
      }
    }
  }
LAB_00261454:
  func_0x00e899f0();
  return;
}



