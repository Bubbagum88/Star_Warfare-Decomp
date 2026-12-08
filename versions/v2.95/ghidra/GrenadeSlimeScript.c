// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GrenadeSlimeScript___ctor (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb483c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::_ctor(GrenadeSlimeScript *__this,void *method)

{
  __this->disappearTime = 5.0;
  __this->isLocal = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void GrenadeSlimeScript__Start (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb4850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::Start(GrenadeSlimeScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void GrenadeSlimeScript__Update (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0xb4864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::Update(GrenadeSlimeScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_GameObject *pUVar1;
  undefined4 extraout_s3;
  undefined8 uVar2;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar2 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_s3,__this->startTime),2
                         ,0x20);
  if ((float)uVar2 <= __this->disappearTime) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar1,0);
  return;
}



// void GrenadeSlimeScript__OnTriggerStay (GrenadeSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb48a4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::OnTriggerStay
               (GrenadeSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  DamageProperty *__this_00;
  GameApp *pGVar8;
  System_String *pSVar9;
  Enemy *__this_01;
  void *pvVar10;
  GameMode *pGVar11;
  GameWorld *__this_02;
  LocalPlayer *player;
  RemotePlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  PlayerHitPlayerRequest *__this_05;
  NetworkManager *pNVar12;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  SendPacketCache *__this_06;
  undefined4 uVar13;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *pvVar14;
  int iVar15;
  void *method_00;
  System_AsyncCallback *__this_07;
  undefined *extraout_r1;
  undefined *puVar16;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  GameWorld *__this_08;
  TimerInfo *pTVar17;
  float fVar18;
  undefined4 extraout_s1;
  undefined8 uVar19;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puVar20;
  
  __this_08 = (GameWorld *)&cRam0141c9c8;
  if (cRam0141c9c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar4;
    cRam0141c9c8 = '\x01';
  }
  if (__this->slimeTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->slimeTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((other != (UnityEngine_Collider *)0x0) &&
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
       pUVar5 != (UnityEngine_GameObject *)0x0)) {
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      __this_08 = (GameWorld *)PTR_DAT_0127cc1c;
      iVar7 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)__this_08;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0xc)) goto LAB_000b8a08;
      __this_00 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_00,(void *)0x0);
      if (__this_00 != (DamageProperty *)0x0) {
        __this_00->damage = __this->slimeDamage;
        puVar16 = PTR_DAT_0127cb14;
        __this_00->isLocal = __this->isLocal;
        if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          __this_08 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
          pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)other,(void *)0x0);
          if (__this_08 != (GameWorld *)0x0) {
            __this_01 = GameWorld::GetEnemyByID(__this_08,pSVar9,(void *)0x0);
            if (__this_01 != (Enemy *)0x0) {
              Enemy::HitEnemy(__this_01,__this_00,(void *)0x0);
            }
            if (__this->slimeTimer != (Timer *)0x0) {
              pTVar17 = __this->slimeTimer->info;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (pTVar17 != (TimerInfo *)0x0) {
                pTVar17->lastDoTime = extraout_r0_00;
                return;
              }
              iVar6 = func_0x00e899f0();
              if (*(char *)(iVar6 + 0xc) != '\0') {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar7 = *(int *)(iVar6 + 8);
                if (iVar7 == 0) {
                  iVar7 = func_0x00e899f0();
                  if (*(int *)(iVar7 + 8) != 0) {
                    return;
                  }
                  iVar7 = func_0x00e899f0(0);
                  if (*(char *)(iVar7 + 0xc) == '\0') {
                    return;
                  }
                  uStack_2c = iVar6;
                  fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  iVar6 = *(int *)(iVar7 + 8);
                  if (iVar6 != 0) {
                    in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                    fVar18 = *(float *)(iVar6 + 8);
                  }
                  FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar18),2,0x20);
                  if (iVar6 != 0) {
                    return;
                  }
                  iVar6 = func_0x00e899f0();
                  uStack_30 = 0x1994d1;
                  SStack_3c.ticks._ticks._0_4_ = iVar7;
                  SStack_3c.kind = (int)register0x00000054 + -0x28;
                  if (cRam0141dc80 == '\0') {
                    uVar4 = func_0x00e8f1d0(0x3d9);
                    *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                    uVar4 = func_0x00e8f1d0(0x130);
                    *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                    cRam0141dc80 = '\x01';
                  }
                  puVar2 = PTR_DAT_0127e770;
                  *(undefined1 *)(iVar6 + 0x10) = 1;
                  *(undefined1 *)(iVar6 + 0x11) = 1;
                  *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
                  *(undefined1 *)(iVar6 + 0x18) = 1;
                  *(undefined1 *)(iVar6 + 0x19) = 1;
                  *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
                  puVar16 = PTR_DAT_0127cf80;
                  *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar2;
                  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar16;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar6);
                  return;
                }
                uVar19 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                        CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
                if (*(float *)(iVar7 + 0xc) < (float)uVar19) {
                  return;
                }
              }
              return;
            }
          }
        }
      }
    }
  }
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                func_0x00e899f0();
LAB_000b8a08:
                pUVar5 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)other,(void *)0x0);
              } while (pUVar5 == (UnityEngine_GameObject *)0x0);
              iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
              pvVar10 = __this_08->klass;
              if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                pvVar10 = __this_08->klass;
              }
              __this_08 = (GameWorld *)PTR_DAT_0127cb14;
              if (iVar6 != *(int *)(*(int *)((int)pvVar10 + 0x50) + 0x24)) {
                return;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            } while ((pGVar8 == (GameApp *)0x0) ||
                    (pGVar11 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar11 == (GameMode *)0x0)
                    );
            bVar3 = GameMode::IsVSMode(pGVar11,(void *)0x0);
            if (!bVar3) {
              return;
            }
            if (__this->isLocal == false) {
              return;
            }
            if (((*(byte *)(*(int *)__this_08 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)__this_08 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          } while ((pGVar8 == (GameApp *)0x0) ||
                  (__this_02 = GameApp::GetGameWorld(pGVar8,(void *)0x0),
                  __this_02 == (GameWorld *)0x0));
          player = GameWorld::GetPlayer(__this_02,(void *)0x0);
          pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
        } while (pUVar5 == (UnityEngine_GameObject *)0x0);
        pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
        other = (UnityEngine_Collider *)System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
        __this_03 = GameWorld::GetRemotePlayerByUserID(__this_02,(int)other,(void *)0x0);
        if (__this_03 == (RemotePlayer *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)__this_08 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_08 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      } while ((pGVar8 == (GameApp *)0x0) ||
              (pGVar11 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar11 == (GameMode *)0x0));
      bVar3 = GameMode::IsTeamMode(pGVar11,(void *)0x0);
      if ((bVar3) &&
         (bVar3 = Player::IsSameTeam((Player *)__this_03,(Player *)player,(void *)0x0), bVar3)) {
        return;
      }
      __this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0);
    } while (__this_04 == (PlayerSkill *)0x0);
    PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
    if (0.0 < extraout_r0) {
      return;
    }
    iVar6 = __this->slimeDamage;
    __this_05 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    __this = (GrenadeSlimeScript *)0x18;
    uVar4 = 0x18;
    puVar20 = (undefined4 *)0x0;
    PlayerHitPlayerRequest::_ctor(__this_05,(short)iVar6,(int)other,false,0x18,(void *)0x0);
    if (((*(byte *)(*(int *)__this_08 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)__this_08 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  } while ((pGVar8 == (GameApp *)0x0) ||
          (pNVar12 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
          pNVar12 == (NetworkManager *)0x0));
  pvVar10 = (void *)0x0;
  __this_06 = pNVar12->sendPacketCache;
  if (__this_06 == (SendPacketCache *)0x0) {
    __this_06 = (SendPacketCache *)func_0x00e899f0();
    pvVar10 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_06,__this_05,pvVar10);
  if (cRam0141dd30 == '\0') {
    uVar13 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
  }
  puVar16 = PTR_DAT_0127e81c;
  uStack_2c = 0;
  uStack_30 = 0;
  pNVar12->packetNum = pNVar12->packetNum + 1;
  iVar7 = pNVar12->byteNum;
  iVar6 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar16);
  if (iVar6 != 0) {
    uVar13 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar16);
    func_0x00e97d5c((int)register0x00000054 + -0x28,4,uVar13);
    iVar6 = (*(code *)*puVar20)(uVar4);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar16 = PTR_DAT_0127c1ec;
      pNVar12->byteNum = iVar7 + (uint)*(byte *)(iVar6 + 0x11) + 2;
      iVar6 = *(int *)puVar16;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      d1.ticks._ticks._4_4_ = SStack_3c.ticks._ticks._4_4_;
      d1.ticks._ticks._0_4_ = (int)SStack_3c.ticks._ticks;
      d1.kind = SStack_3c.kind;
      System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar12->lastTime,(void *)0x0);
      uStack_2c = SStack_44._ticks._4_4_;
      uStack_30 = (undefined4)SStack_44._ticks;
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,method_02);
      puVar2 = PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      iVar6 = pNVar12->packetNum;
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = &uStack_30;
      System.TimeSpan::get_TotalSeconds(__this_10,method_03);
      if (pGVar8 != (GameApp *)0x0) {
        uVar19 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        pGVar8->AverageSendPacket =
             (float)uVar19 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_04);
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        iVar6 = pNVar12->byteNum;
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_30;
        System.TimeSpan::get_TotalSeconds(__this_11,method_04);
        if (pGVar8 != (GameApp *)0x0) {
          uVar19 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          pGVar8->AverageSendByte =
               (float)uVar19 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_05);
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            if (50.0 < pGVar8->AverageSendPacket) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) goto LAB_001a293e;
              fStack_48 = pGVar8->AverageSendPacket;
              pvVar10 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar10,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
            }
            pNVar12->packetNum = 0;
            pNVar12->byteNum = 0;
            iVar6 = *(int *)puVar16;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
            (pNVar12->lastTime).kind = SStack_54.kind;
            (pNVar12->lastTime).ticks._ticks = SStack_54.ticks._ticks;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar6 = -(int)extraout_r1;
  uStack_6c = 0x1a2943;
  puVar16 = extraout_r1;
  piStack_70 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f2);
    puVar16 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar4;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar6 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar6 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar6 + 0x38) != (SendPacketCache *)0x0) {
      bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar6 + 0x38),puVar16);
      cVar1 = bVar3;
      if (!bVar3) {
        cVar1 = *(char *)(iVar6 + 0x40);
      }
      if (bVar3 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar6 + 0x38) != (SendPacketCache *)0x0) {
        pvVar10 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar6 + 0x38),method_01);
        pvVar10 = (void *)func_0x001a2a3c(pvVar10,*(undefined4 *)PTR_DAT_0127e81c);
        cVar1 = cRam0141dd74;
        pvVar14 = *(void **)(iVar6 + 0x18);
        if (pvVar14 != (void *)0x0) {
          ppiStack_e4 = &piStack_70;
          puStack_dc = auStackY_1c0 + 0x80;
          puStack_ec = PTR____gxx_personality_sj0_0127c070;
          puStack_e8 = &UNK_0125aa84;
          puStack_e0 = &UNK_001a2d6d;
          __Unwind_SjLj_Register(auStack_104);
          if (cVar1 == '\0') {
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar4;
            uStack_100 = 0xffffffff;
            uVar4 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar4;
          }
          if (pvVar10 == (void *)0x0) {
            uStack_100 = 1;
            func_0x00e899f0();
          }
          uStack_100 = 2;
          func_0x00e97d5c(&uStack_114,4,pvVar10);
          uStack_100 = 3;
          iVar6 = (*(code *)*puStack_110)(uStack_114);
          iVar7 = *(int *)((int)pvVar14 + 0x30);
          if (iVar7 == 0) {
            uStack_100 = 4;
            iVar7 = func_0x00e899f0();
            iVar6 = extraout_r2_00;
          }
          if (iVar6 == 0) {
            uStack_100 = 5;
            iVar7 = func_0x00e899f0();
            iVar6 = extraout_r2_01;
          }
          iVar15 = *(int *)(iVar7 + 0xc);
          method_00 = *(void **)PTR_DAT_0127e82c;
          uStack_100 = 6;
          __this_07 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
          uStack_100 = 7;
          System.AsyncCallback::_ctor(__this_07,pvVar14,method_00,(void *)0x0);
          iVar7 = *(int *)((int)pvVar14 + 0x30);
          if (iVar7 == 0) {
            uStack_100 = 8;
            func_0x00e899f0();
            iVar6 = extraout_r1_00;
            iVar7 = extraout_r2_02;
          }
          uVar19 = CONCAT44(iVar6,iVar15);
          if (iVar15 == 0) {
            uStack_100 = 9;
            uVar19 = func_0x00e899f0();
            iVar7 = extraout_r2_03;
          }
          pvVar14 = (void *)((ulonglong)uVar19 >> 0x20);
          uStack_100 = 10;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar19,pvVar14,0,*(int *)((int)pvVar14 + 0xc),0,
                     __this_07,*(void **)(iVar7 + 0xc),(void *)0x0);
          uStack_100 = 0xb;
          UnityEngine.Debug::Log((void *)0x0,pvVar10,(void *)0x0);
          __Unwind_SjLj_Unregister(auStack_104);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



