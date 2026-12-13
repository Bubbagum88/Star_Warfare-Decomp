// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Update (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x23fde8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Update(FlyGrenadeShotScript *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray ray;
  bool bVar2;
  UnityEngine_GameObject *obj;
  FlyGrenadeShotScript_TrackedTarget *pFVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  GameApp *pGVar4;
  GameMode *__this_00;
  int iVar5;
  Lobby *__this_01;
  void *pvVar6;
  Request *__this_02;
  NetworkManager *__this_03;
  void *method_00;
  void *method_01;
  UnityEngine_Object *x;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  float fVar9;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_05;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 translation;
  undefined8 extraout_var_07;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar13;
  float extraout_s3_04;
  float extraout_s3_05;
  float d;
  float d_00;
  float d_01;
  undefined4 extraout_s3_06;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar14;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s6;
  float extraout_s6_00;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar17;
  void *pvVar18;
  undefined4 uVar19;
  int iStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  void *pvStack_88;
  float fStack_84;
  float fStack_80;
  UnityEngine_Transform UStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  float fStack_50;
  
  if (cRam00e72665 == '\0') {
    func_0x00b9583c(0x1232);
    cRam00e72665 = '\x01';
  }
  fStack_50 = 0.0;
  fStack_54 = 0.0;
  pvStack_58 = (void *)0x0;
  UVar10.x = (float)func_0x00112de0(&uStack_70,0x18);
  UVar10.y = (float)(int)extraout_var;
  UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  fVar9 = extraout_s3;
  if (__this->findTarget != false) {
    x = (UnityEngine_Object *)__this->targetTransform;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      pUVar7 = __this->targetTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
      (__this->targetPos).x = (float)UStack_7c.klass;
      (__this->targetPos).y = (float)UStack_7c.monitor;
      (__this->targetPos).z = (float)UStack_7c.m_CachedPtr;
      pvVar6 = UStack_7c.m_CachedPtr;
    }
    else {
      pvVar6 = (void *)(__this->targetPos).z;
    }
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
    uVar13 = extraout_s3_00;
    uVar14 = extraout_s4;
    fVar9 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar13 = extraout_s3_01;
      uVar14 = extraout_s4_00;
      fVar9 = extraout_s5_00;
    }
    uVar19 = 0;
    b.y = (float)uVar14;
    b.x = (float)uVar13;
    b.z = fVar9;
    pvVar8 = UStack_7c.klass;
    pvVar17 = UStack_7c.monitor;
    pvVar18 = UStack_7c.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&pvStack_88,a,b,(void *)0x0);
    pvStack_58 = pvStack_88;
    fStack_54 = fStack_84;
    fStack_50 = fStack_80;
    if ((__this->isLocal != false) &&
       ((float)pvStack_88 * (float)pvStack_88 + fStack_80 * fStack_80 < 1.0)) {
      Explode(__this,pvStack_88);
      if (__this->destroyed != false) {
        return;
      }
      __this->destroyed = true;
      obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      goto LAB_002504d8;
    }
    fStack_54 = 0.0;
    a_00.x = (float)func_0x00ae8d14(&UStack_7c,&pvStack_58,0,fStack_80,pvVar6,pvVar8,pvVar17,pvVar18
                                    ,uVar19);
    a_00.y = (float)(int)extraout_var_01;
    a_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar13 = extraout_s3_02;
    uVar14 = extraout_s4_01;
    fVar9 = extraout_s5_01;
    fVar15 = extraout_s6;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_02;
      a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar13 = extraout_s3_03;
      uVar14 = extraout_s4_02;
      fVar9 = extraout_s5_02;
      fVar15 = extraout_s6_00;
    }
    b_00.y = (float)uVar14;
    b_00.x = (float)uVar13;
    b_00.z = fVar9;
    UVar10 = UnityEngine.Vector3::Slerp(&pvStack_88,a_00,b_00,fVar15,(void *)0x0);
    (__this->horizontalDir).x = (float)pvStack_88;
    (__this->horizontalDir).y = fStack_84;
    (__this->horizontalDir).z = fStack_80;
    fVar9 = extraout_s3_04;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)(int)extraout_var_03;
    UVar10.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    fVar9 = extraout_s3_05;
  }
  UnityEngine.Vector3::op_Multiply(&UStack_7c,UVar10,fVar9,(void *)0x0);
  a_01.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_01.y = (float)(int)extraout_var_04;
  a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  UnityEngine.Vector3::op_Multiply(&pvStack_88,a_01,d,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar7);
  UnityEngine.Vector3::get_down(&iStack_a0,(void *)0x0);
  fVar9 = (float)func_0x00ae8cd0(&uStack_70,UStack_94.klass,UStack_94.monitor,UStack_94.m_CachedPtr,
                                 iStack_a0,pvStack_9c,uStack_98,0);
  ray.m_Origin.y = (float)uStack_6c;
  ray.m_Origin.x = (float)uStack_70;
  ray.m_Origin.z = fStack_68;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar9 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_60;
  ray.m_Direction.x = (float)uStack_64;
  ray.m_Direction.z = fStack_5c;
  bVar2 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&__this->rayhit,fVar9,0x42c80000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar2) {
    func_0x00b85d28(&UStack_7c,&__this->rayhit,0);
    pvVar6 = UStack_7c.monitor;
  }
  else {
    pvVar6 = (void *)0x0;
  }
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
  pvVar8 = UStack_7c.monitor;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  if ((float)pvVar8 <= (float)pvVar6 + 8.0 + -1.0) {
    UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
    fVar9 = __this->verticalSpeed;
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar11._4_8_ = extraout_var_05;
    auVar11._0_4_ = extraout_r0;
    auVar12._0_8_ = auVar11._0_8_;
    if ((float)UStack_7c.monitor <= (float)pvVar6 + 1.0) {
      auVar12._8_4_ = 0x43480000;
    }
    else {
      auVar12._8_4_ = 0x41a00000;
    }
    __this->verticalSpeed = fVar9 + auVar12._0_4_ * auVar12._8_4_;
  }
  else {
    UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
    __this->verticalSpeed = (((float)pvVar6 + 8.0) - (float)UStack_7c.monitor) * 10.0;
    if (((__this->findTarget == false) && (__this->isLocal != false)) &&
       (pFVar3 = FindTarget(__this,method_00), __this->findTarget != false)) {
      if (pFVar3 == (FlyGrenadeShotScript_TrackedTarget *)0x0) {
        func_0x00bbf674();
      }
      if (pFVar3->enemy == (Enemy *)0x0) {
        pUVar7 = (UnityEngine_Transform *)0x0;
        if (pFVar3->remotePlayer != (RemotePlayer *)0x0) {
          pUVar7 = Player::GetTransform((Player *)pFVar3->remotePlayer,(void *)0x0);
        }
      }
      else {
        pUVar7 = pFVar3->enemy->enemyTransform;
      }
      __this->targetTransform = pUVar7;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        pUVar7 = __this->targetTransform;
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
        (__this->targetPos).x = (float)UStack_7c.klass;
        (__this->targetPos).y = (float)UStack_7c.monitor;
        (__this->targetPos).z = (float)UStack_7c.m_CachedPtr;
      }
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0);
      if (__this_00 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
      if ((pFVar3 != (FlyGrenadeShotScript_TrackedTarget *)0x0) && (bVar2)) {
        if (pFVar3->enemy == (Enemy *)0x0) {
          if (pFVar3->remotePlayer == (RemotePlayer *)0x0) goto LAB_00250378;
          iVar5 = Player::GetUserID((Player *)pFVar3->remotePlayer,(void *)0x0);
        }
        else {
          iVar5 = (int)pFVar3->enemy-><EnemyID>k__BackingField;
        }
        if (iVar5 != -1) {
          if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (Lobby *)0x0) {
            func_0x00bbf674();
          }
          pvVar6 = (void *)Lobby::GetChannelID(__this_01,(void *)0x0);
          bVar1 = __this->grenadeId;
          if (pFVar3->enemy == (Enemy *)0x0) {
            pvVar8 = (void *)0xffffffff;
            if (pFVar3->remotePlayer != (RemotePlayer *)0x0) {
              pvVar8 = (void *)Player::GetUserID((Player *)pFVar3->remotePlayer,(void *)0x0);
            }
          }
          else {
            pvVar8 = (void *)(int)pFVar3->enemy-><EnemyID>k__BackingField;
          }
          fVar9 = (__this->targetPos).x;
          fVar15 = (__this->targetPos).y;
          fVar16 = (__this->targetPos).z;
          __this_02 = (Request *)func_0x00bcd2dc(_DAT_00e653a4);
          Request::_ctor(__this_02,(void *)0x0);
          __this_02[1].klass = pvVar6;
          *(byte *)&__this_02[1].monitor = bVar1;
          __this_02[2].klass = pvVar8;
          *(short *)&__this_02[2].monitor = (short)(int)(fVar9 * 10.0);
          *(short *)((int)&__this_02[2].monitor + 2) = (short)(int)(fVar15 * 10.0);
          *(short *)&__this_02[3].klass = (short)(int)(fVar16 * 10.0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_03 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
          if (__this_03 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
        }
      }
    }
  }
LAB_00250378:
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar10 = UnityEngine.Vector3::get_up(&UStack_7c,(void *)0x0);
  a_02._4_8_ = UVar10._4_8_;
  a_02.x = __this->verticalSpeed;
  UnityEngine.Vector3::op_Multiply(&pvStack_88,a_02,d_00,(void *)0x0);
  a_03.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_03.y = (float)(int)extraout_var_06;
  a_03.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_94,a_03,d_01,(void *)0x0);
  b_01.y = (float)extraout_s4_03;
  b_01.x = (float)extraout_s3_06;
  b_01.z = extraout_s5_03;
  translation = UnityEngine.Vector3::op_Addition(&iStack_a0,UVar10,b_01,(void *)0x0);
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    translation.x = (float)func_0x00bbf674();
    translation.y = (float)(int)extraout_var_07;
    translation.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
  }
  UnityEngine.Transform::Translate(pUVar7,translation,iStack_a0,pvStack_9c);
  if (__this->destroyed != false) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0_00 - __this->createdTime <= __this->life) {
    return;
  }
  Explode(__this,method_01);
  if (__this->destroyed != false) {
    return;
  }
  __this->destroyed = true;
  obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
LAB_002504d8:
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
  return;
}
