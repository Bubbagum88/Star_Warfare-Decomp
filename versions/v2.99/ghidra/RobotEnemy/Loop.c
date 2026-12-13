// RobotEnemy - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotEnemy__Loop (RobotEnemy_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x39c338

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::Loop(RobotEnemy *__this,Robot *robot,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  EnemyMoveRequest *pEVar4;
  Timer *pTVar5;
  int iVar6;
  uint uVar7;
  UnityEngine_GameObject *pUVar8;
  Lobby *__this_00;
  NetworkManager *pNVar9;
  void *pvVar10;
  float fVar11;
  float fVar12;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_13;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float d;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar13;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 targetPos;
  UnityEngine_Vector3 targetPos_00;
  void *pvVar14;
  void *pvVar15;
  undefined4 uVar16;
  undefined1 auStack_60 [12];
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  void *pvStack_34;
  int iStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72bdc == '\0') {
    in_q0.x = (float)func_0x00b9583c(0x2301);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e72bdc = '\x01';
  }
  uStack_28 = 0;
  pvStack_2c = (void *)0x0;
  iStack_30 = 0;
  pTVar5 = __this->changeTargetTimer;
  if (pTVar5 == (Timer *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_00;
    in_q0.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    iVar6 = __this->currentTargetIndex + 1;
    __this->currentTargetIndex = iVar6;
    pvVar10 = __this->targetPoses;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (iVar6 == *(int *)((int)pvVar10 + 0xc)) {
      uVar7 = 0;
      __this->currentTargetIndex = 0;
    }
    else {
      uVar7 = __this->currentTargetIndex;
    }
    pvVar10 = __this->targetPoses;
    if (pvVar10 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar10 + 0xc) <= uVar7) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    fVar12 = *(float *)((int)pvVar10 + uVar7 * 0xc + 0x14);
    fVar11 = *(float *)((int)pvVar10 + uVar7 * 0xc + 0x18);
    (__this->lastTarget).x = *(float *)((int)pvVar10 + uVar7 * 0xc + 0x10);
    (__this->lastTarget).y = fVar12;
    (__this->lastTarget).z = fVar11;
    pUVar8 = __this->o;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar3);
    uVar2 = extraout_s3;
    uVar13 = extraout_s4;
    fVar12 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_01;
      a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      uVar2 = extraout_s3_00;
      uVar13 = extraout_s4_00;
      fVar12 = extraout_s5_00;
    }
    uVar16 = 0;
    b.y = (float)uVar13;
    b.x = (float)uVar2;
    b.z = fVar12;
    pvVar10 = (void *)auStack_3c._0_4_;
    pvVar14 = (void *)auStack_3c._4_4_;
    pvVar15 = pvStack_34;
    UnityEngine.Vector3::op_Subtraction(&iStack_48,a,b,(void *)0x0);
    iStack_30 = iStack_48;
    pvStack_2c = pvStack_44;
    uStack_28 = uStack_40;
    func_0x00ae8d14(&fStack_54,&iStack_30,0,pvStack_44,fVar11,pvVar10,pvVar14,pvVar15,uVar16);
    (__this->dir).x = fStack_54;
    (__this->dir).y = fStack_50;
    (__this->dir).z = fStack_4c;
    pUVar8 = __this->o;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_60,pUVar3);
    pvVar10 = (void *)(__this->lastTarget).x;
    if (robot == (Robot *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = robot->lobby;
    if (__this_00 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    Lobby::GetChannelID(__this_00,(void *)0x0);
    pEVar4 = (EnemyMoveRequest *)func_0x00bcd2dc(_DAT_00e65308);
    in_q0.y = (float)(int)extraout_var_02;
    in_q0.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    in_q0.x = extraout_s0;
    targetPos.y = (float)extraout_s4_01;
    targetPos.x = (float)extraout_s3_01;
    targetPos.z = extraout_s5_01;
    EnemyMoveRequest::_ctor
              (pEVar4,in_q0,targetPos,auStack_60._0_2_,auStack_60._4_4_,(bool)auStack_60[8],pvVar10)
    ;
    pNVar9 = robot->network;
    if (pNVar9 == (NetworkManager *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_03;
      in_q0.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    NetworkManager::SendRequest(pNVar9,pEVar4,(void *)0x0);
    pTVar5 = __this->changeTargetTimer;
    if (pTVar5 == (Timer *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_04;
      in_q0.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    Timer::Do(pTVar5,(void *)0x0);
  }
  pTVar5 = __this->moveTimer;
  if (pTVar5 == (Timer *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_05;
    in_q0.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->o;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,pUVar3);
    pvVar10 = (void *)(__this->lastTarget).x;
    pEVar4 = (EnemyMoveRequest *)func_0x00bcd2dc(_DAT_00e65308);
    in_q0.y = (float)(int)extraout_var_06;
    in_q0.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    in_q0.x = extraout_s0_00;
    targetPos_00.y = (float)extraout_s4_02;
    targetPos_00.x = (float)extraout_s3_02;
    targetPos_00.z = extraout_s5_02;
    EnemyMoveRequest::_ctor
              (pEVar4,in_q0,targetPos_00,auStack_3c._0_2_,auStack_3c._4_4_,(bool)pvStack_34._0_1_,
               pvVar10);
    if (robot == (Robot *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_07;
      in_q0.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    }
    pNVar9 = robot->network;
    if (pNVar9 == (NetworkManager *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_08;
      in_q0.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    }
    NetworkManager::SendRequest(pNVar9,pEVar4,(void *)0x0);
    pTVar5 = __this->moveTimer;
    if (pTVar5 == (Timer *)0x0) {
      in_q0.x = (float)func_0x00bbf674();
      in_q0.y = (float)(int)extraout_var_09;
      in_q0.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    }
    Timer::Do(pTVar5,(void *)0x0);
  }
  pUVar8 = __this->o;
  if (pUVar8 == (UnityEngine_GameObject *)0x0) {
    in_q0.x = (float)func_0x00bbf674();
    in_q0.y = (float)(int)extraout_var_10;
    in_q0.z = (float)(int)((ulonglong)extraout_var_10 >> 0x20);
  }
  pUVar3 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
  fVar11 = extraout_s3_03;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    in_q0.x = (float)func_0x00ba83b8();
    in_q0.y = (float)(int)extraout_var_11;
    in_q0.z = (float)(int)((ulonglong)extraout_var_11 >> 0x20);
    fVar11 = extraout_s3_04;
  }
  UnityEngine.Vector3::op_Multiply(auStack_3c,in_q0,fVar11,(void *)0x0);
  a_00.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)(int)extraout_var_12;
  a_00.z = (float)(int)((ulonglong)extraout_var_12 >> 0x20);
  translation = UnityEngine.Vector3::op_Multiply(&iStack_48,a_00,d,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_13;
    translation.z = (float)(int)((ulonglong)extraout_var_13 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar3,translation,iStack_48,pvStack_44);
  return;
}
