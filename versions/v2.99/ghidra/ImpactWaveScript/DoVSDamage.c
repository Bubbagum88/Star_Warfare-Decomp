// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript__DoVSDamage (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0x1ebe10

/* WARNING: Removing unreachable block (ram,0x001fc84c) */
/* WARNING: Removing unreachable block (ram,0x001fc224) */
/* WARNING: Removing unreachable block (ram,0x001fc244) */
/* WARNING: Removing unreachable block (ram,0x001fc230) */
/* WARNING: Removing unreachable block (ram,0x001fc854) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::DoVSDamage(ImpactWaveScript *__this,void *method)

{
  UnityEngine_Ray ray;
  float fVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  LocalPlayer *player;
  GameMode *pGVar4;
  GameWorld *__this_01;
  void *pvVar5;
  int iVar6;
  Player *__this_02;
  void *method_00;
  RemotePlayer *__this_03;
  UnityEngine_Transform *pUVar7;
  float fVar8;
  UnityEngine_Component *__this_04;
  UnityEngine_GameObject *__this_05;
  int playerID;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  PenerateHitInfo *pPVar9;
  int iVar10;
  float time;
  float maxDistance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar12;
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
  void *pvVar13;
  void *pvVar14;
  undefined4 uVar15;
  undefined4 uVar16;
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
  undefined4 uStack_70;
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
  
  if (cRam00e724ee == '\0') {
    func_0x00b9583c(0x157a);
    cRam00e724ee = '\x01';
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
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  player = GameWorld::GetPlayer(__this_00,(void *)0x0);
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
  if (pGVar4 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsVSMode(pGVar4,(void *)0x0);
  if ((bVar2) && (__this->isLocal != false)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_c0,pvVar5);
    uStack_48 = uStack_c0;
    uStack_44 = uStack_bc;
    uStack_40 = uStack_b8;
    uStack_3c = uStack_b4;
LAB_001fc108:
    iVar6 = func_0x0097fc68(&uStack_48,_DAT_00e68928);
    if (iVar6 != 0) {
      __this_02 = (Player *)func_0x0097fd2c(&uStack_48,_DAT_00e68924);
      pvVar5 = __this->penetratingTargets;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&uStack_d0,pvVar5);
      uStack_58 = uStack_d0;
      uStack_54 = uStack_cc;
      uStack_50 = uStack_c8;
      uStack_4c = uStack_c4;
      do {
        iVar6 = func_0x00a16104(&uStack_58,_DAT_00e68ea8);
        pPVar9 = (PenerateHitInfo *)0x0;
        if (iVar6 == 0) break;
        pPVar9 = (PenerateHitInfo *)func_0x00a16220(&uStack_58,_DAT_00e68ea4);
        if (__this_02 == (Player *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = Player::GetUserID(__this_02,(void *)0x0);
        if (pPVar9 == (PenerateHitInfo *)0x0) {
          func_0x00bbf674();
        }
      } while (iVar6 != pPVar9->enemyID);
      func_0x00a16230(&uStack_58,_DAT_00e68eac);
      if (pPVar9 != (PenerateHitInfo *)0x0) goto code_r0x001fc250;
      pvVar5 = __this->penetratingTargets;
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Player::GetUserID(__this_02,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPVar9 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
      PenerateHitInfo::_ctor(pPVar9,iVar6,time,method_00);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar5,pPVar9,_DAT_00e68eb0);
      goto LAB_001fc2e0;
    }
    func_0x0097fc48(&uStack_48,_DAT_00e6892c);
  }
  return;
code_r0x001fc250:
  bVar2 = PenerateHitInfo::CouldHit(pPVar9,(void *)0x0);
  if (bVar2) {
LAB_001fc2e0:
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71554,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar4 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar4 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsTeamMode(pGVar4,(void *)0x0);
    if (bVar2) {
      if (__this_02 == (Player *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = Player::GetUserID(__this_02,(void *)0x0);
      if (__this_00 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameWorld::GetRemotePlayerByUserID(__this_00,iVar6,(void *)0x0);
      if ((__this_03 == (RemotePlayer *)0x0) ||
         (bVar2 = Player::IsSameTeam((Player *)__this_03,(Player *)player,(void *)0x0), bVar2))
      goto LAB_001fc108;
    }
    if (__this_02 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = Player::GetTransform(__this_02,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_dc,pUVar7);
    uStack_e0 = 0;
    uStack_e4 = 0;
    uStack_e8 = 0;
    UVar11.x = (float)func_0x00ae7d38(&uStack_e8,0,0x3f800000,0,0);
    UVar11.y = (float)(int)extraout_var;
    UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar12 = extraout_s3;
    uVar15 = extraout_s4;
    fVar8 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)(int)extraout_var_00;
      UVar11.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar12 = extraout_s3_00;
      uVar15 = extraout_s4_00;
      fVar8 = extraout_s5_00;
    }
    b.y = (float)uVar15;
    b.x = (float)uVar12;
    b.z = fVar8;
    UnityEngine.Vector3::op_Addition(auStack_f4,UVar11,b,(void *)0x0);
    uVar12 = uStack_ec;
    pUVar7 = __this->proTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_100,pUVar7);
    uVar15 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    pvVar5 = UStack_100.klass;
    pvVar13 = UStack_100.monitor;
    pvVar14 = UStack_100.m_CachedPtr;
    UnityEngine.Vector3::op_Subtraction(&uStack_110,UVar11,b_00,(void *)0x0);
    uStack_68 = uStack_110;
    uStack_64 = uStack_10c;
    uStack_60 = uStack_108;
    fVar8 = (float)func_0x00af9000(&uStack_68,0,uStack_110,uStack_10c,uVar12,pvVar5,pvVar13,pvVar14,
                                   uVar15);
    if (fVar8 < __this->explodeRadius * __this->explodeRadius) {
      pUVar7 = __this->proTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_11c,pUVar7);
      pUVar7 = __this->proTransform;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      a = UnityEngine.Transform::get_position(&UStack_128,pUVar7);
      uVar12 = extraout_s3_02;
      uVar15 = extraout_s4_02;
      fVar8 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar12 = extraout_s3_03;
        uVar15 = extraout_s4_03;
        fVar8 = extraout_s5_03;
      }
      uVar16 = 0;
      b_01.y = (float)uVar15;
      b_01.x = (float)uVar12;
      b_01.z = fVar8;
      UnityEngine.Vector3::op_Subtraction(&uStack_134,a,b_01,(void *)0x0);
      maxDistance = (float)func_0x00ae8cd0(&uStack_80,UStack_11c.klass,UStack_11c.monitor,
                                           UStack_11c.m_CachedPtr,uStack_134,uStack_130,uStack_12c,0
                                           ,uVar16);
      fVar1 = fStack_6c;
      uVar15 = uStack_70;
      uVar12 = uStack_74;
      fVar8 = fStack_78;
      ray.m_Origin.y = (float)uStack_7c;
      ray.m_Origin.x = (float)uStack_80;
      layerMask = __this->explodeRadius;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar6 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar15;
      ray.m_Direction.x = (float)uVar12;
      ray.m_Direction.z = fVar1;
      ray.m_Origin.z = fVar8;
      bVar2 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_b0,maxDistance,(int)layerMask,
                         (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar6 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar6 + 0x24) & 0x1f)));
      if (bVar2) {
        __this_04 = (UnityEngine_Component *)func_0x00b85d88(&UStack_b0,0);
        if (__this_04 == (UnityEngine_Component *)0x0) {
          func_0x00bbf674();
        }
        __this_05 = UnityEngine.Component::get_gameObject(__this_04,(void *)0x0);
        if (__this_05 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnityEngine.GameObject::get_layer(__this_05,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (iVar6 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
          iVar6 = __this->damage;
          if (__this_02 == (Player *)0x0) {
            func_0x00bbf674();
          }
          playerID = Player::GetUserID(__this_02,(void *)0x0);
          iVar10 = __this->gunType;
          __this_06 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
          PlayerHitPlayerRequest::_ctor
                    (__this_06,(short)iVar6,playerID,false,(byte)iVar10,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar3 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          __this_07 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
          if (__this_07 == (NetworkManager *)0x0) {
            func_0x00bbf674();
          }
          NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        }
      }
    }
  }
  goto LAB_001fc108;
}
