// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__DoVSDamage (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x320bc4

/* WARNING: Removing unreachable block (ram,0x003315c4) */
/* WARNING: Removing unreachable block (ram,0x003315cc) */
/* WARNING: Removing unreachable block (ram,0x00330fc0) */
/* WARNING: Removing unreachable block (ram,0x00330fe0) */
/* WARNING: Removing unreachable block (ram,0x00330fcc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoVSDamage(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  LocalPlayer *player;
  GameMode *pGVar3;
  GameWorld *__this_01;
  void *pvVar4;
  int iVar5;
  Player *__this_02;
  void *method_00;
  RemotePlayer *__this_03;
  UnityEngine_Transform *pUVar6;
  float fVar7;
  UnityEngine_Component *__this_04;
  UnityEngine_GameObject *__this_05;
  int playerID;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  PenerateHitInfo *pPVar8;
  int iVar9;
  float time;
  float maxDistance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar10;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  UnityEngine_Transform UStack_128;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  UnityEngine_Transform UStack_100;
  undefined1 auStack_f4 [8];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  UnityEngine_Transform UStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  UnityEngine_RaycastHit UStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72a68 == '\0') {
    func_0x00b9583c(0x1fe3);
    cRam00e72a68 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  func_0x00112de0(&uStack_80,0x18);
  func_0x00112de0(&UStack_b0,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (pGVar3 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(pGVar3,(void *)0x0);
  if ((bVar1) && (__this->isLocal != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_c0,pvVar4);
    uStack_48 = uStack_c0;
    uStack_44 = uStack_bc;
    uStack_40 = uStack_b8;
    uStack_3c = uStack_b4;
LAB_00330ea8:
    iVar5 = func_0x0097fc68(&uStack_48,_DAT_00e68928);
    if (iVar5 != 0) {
      __this_02 = (Player *)func_0x0097fd2c(&uStack_48,_DAT_00e68924);
      pvVar4 = __this->penetratingTargets;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&uStack_d0,pvVar4);
      uStack_58 = uStack_d0;
      uStack_54 = uStack_cc;
      uStack_50 = uStack_c8;
      uStack_4c = uStack_c4;
      do {
        iVar5 = func_0x00a16104(&uStack_58,_DAT_00e68ea8);
        pPVar8 = (PenerateHitInfo *)0x0;
        if (iVar5 == 0) break;
        pPVar8 = (PenerateHitInfo *)func_0x00a16220(&uStack_58,_DAT_00e68ea4);
        if (__this_02 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = Player::GetUserID(__this_02,(void *)0x0);
        if (pPVar8 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while (iVar5 != pPVar8->enemyID);
      func_0x00a16230(&uStack_58,_DAT_00e68eac);
      if (pPVar8 != (PenerateHitInfo *)0x0) goto code_r0x00330fec;
      pvVar4 = __this->penetratingTargets;
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = Player::GetUserID(__this_02,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPVar8 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
      PenerateHitInfo::_ctor(pPVar8,iVar5,time,method_00);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar4,pPVar8,_DAT_00e68eb0);
      goto LAB_0033107c;
    }
    func_0x0097fc48(&uStack_48,_DAT_00e6892c);
  }
  return;
code_r0x00330fec:
  bVar1 = PenerateHitInfo::CouldHit(pPVar8,(void *)0x0);
  if (bVar1) {
LAB_0033107c:
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar3 = GameApp::GetGameMode(pGVar2,(void *)0x0);
    if (pGVar3 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsTeamMode(pGVar3,(void *)0x0);
    if (bVar1) {
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = Player::GetUserID(__this_02,(void *)0x0);
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar5,(void *)0x0);
      if ((__this_03 == (RemotePlayer *)0x0) ||
         (bVar1 = Player::IsSameTeam((Player *)__this_03,(Player *)player,(void *)0x0), bVar1))
      goto LAB_00330ea8;
    }
    if (__this_02 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = Player::GetTransform(__this_02,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_dc,pUVar6);
    uStack_e0 = 0;
    uStack_e4 = 0;
    uStack_e8 = 0;
    UVar10.x = (float)func_0x00ae7d38(&uStack_e8,0,0x3f800000,0,0);
    UVar10.y = (float)(int)extraout_var;
    UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar11 = extraout_s3;
    uVar14 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00ba83b8();
      UVar10.y = (float)(int)extraout_var_00;
      UVar10.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar11 = extraout_s3_00;
      uVar14 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    b.y = (float)uVar14;
    b.x = (float)uVar11;
    b.z = fVar7;
    UnityEngine.Vector3::op_Addition(auStack_f4,UVar10,b,(void *)0x0);
    uVar11 = uStack_ec;
    pUVar6 = __this->proTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar10 = UnityEngine.Transform::get_position(&UStack_100,pUVar6);
    uVar14 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    pvVar4 = UStack_100.klass;
    pvVar12 = UStack_100.monitor;
    pvVar13 = UStack_100.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_110,UVar10,b_00,(void *)0x0);
    uStack_68 = uStack_110;
    uStack_64 = uStack_10c;
    uStack_60 = uStack_108;
    fVar7 = (float)func_0x00af9000(&uStack_68,0,uStack_110,uStack_10c,uVar11,pvVar4,pvVar12,pvVar13,
                                   uVar14);
    if (fVar7 < __this->explodeRadius * __this->explodeRadius) {
      pUVar6 = __this->proTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_11c,pUVar6);
      pUVar6 = __this->proTransform;
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_position(&UStack_128,pUVar6);
      uVar11 = extraout_s3_02;
      uVar14 = extraout_s4_02;
      fVar7 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar11 = extraout_s3_03;
        uVar14 = extraout_s4_03;
        fVar7 = extraout_s5_03;
      }
      uVar15 = 0;
      b_01.y = (float)uVar14;
      b_01.x = (float)uVar11;
      b_01.z = fVar7;
      UnityEngine.Vector3::op_Subtraction(&uStack_134,a,b_01,(void *)0x0);
      maxDistance = (float)func_0x00ae8cd0(&uStack_80,UStack_11c.klass,UStack_11c.monitor,
                                           UStack_11c.m_CachedPtr,uStack_134,uStack_130,uStack_12c,0
                                           ,uVar15);
      fVar7 = fStack_6c;
      pvVar4 = pvStack_70;
      uVar11 = uStack_74;
      ray.m_Origin.y = (float)uStack_7c;
      ray.m_Origin.x = (float)uStack_80;
      ray.m_Origin.z = fStack_78;
      layerMask = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)pvVar4;
      ray.m_Direction.x = (float)uVar11;
      ray.m_Direction.z = fVar7;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_b0,maxDistance,(int)layerMask,
                         (void *)(1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar5 + 0x24) & 0x1f)));
      if (bVar1) {
        __this_04 = (UnityEngine_Component *)func_0x00b85d88(&UStack_b0,0);
        if (__this_04 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        __this_05 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
        if (__this_05 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnityEngine.GameObject::get_layer(__this_05,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar5 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar5 = __this->damage;
          if (__this_02 == (Player *)0x0) {
            func_0x00bbf674();
          }
          playerID = Player::GetUserID(__this_02,(void *)0x0);
          iVar9 = __this->gunType;
          __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor(__this_06,(short)iVar5,playerID,false,(byte)iVar9,pvVar4);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar2 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_07 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
          if (__this_07 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        }
      }
    }
  }
  goto LAB_00330ea8;
}
