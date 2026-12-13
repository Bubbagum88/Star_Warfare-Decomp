// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FlyGrenadeShotScript_TrackedTarget_o* FlyGrenadeShotScript__FindTarget (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x2408b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FlyGrenadeShotScript_TrackedTarget *
FlyGrenadeShotScript::FindTarget(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  undefined4 uVar4;
  float fVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *player;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  int userID;
  RemotePlayer *__this_00;
  Enemy *pEVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *pvVar12;
  UnityEngine_Component *__this_01;
  FlyGrenadeShotScript_TrackedTarget *pFVar13;
  uint uVar14;
  float extraout_s0;
  float maxDistance;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar16;
  float layerMask;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  FlyGrenadeShotScript_TrackedTarget *pFStack_118;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  UnityEngine_Transform UStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_RaycastHit UStack_88;
  UnityEngine_Vector3 UStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  
  if (cRam00e72666 == '\0') {
    func_0x00b9583c(0x122e);
    cRam00e72666 = '\x01';
  }
  func_0x00112de0(&UStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pFVar13 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
  if (0.2 < extraout_r0 - __this->mUpdateSearchTime) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateSearchTime = extraout_r0_00;
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar15 = UnityEngine.Transform::get_position(&UStack_a4,pUVar2);
    fVar16 = extraout_s3;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)(int)extraout_var;
      UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      fVar16 = extraout_s3_00;
    }
    pvVar3 = UnityEngine.Physics::OverlapSphere
                       ((void *)0x0,UVar15,fVar16,(int)UStack_a4.klass,UStack_a4.monitor);
    uVar14 = 0;
    fVar16 = 9999999.0;
    pFStack_118 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
    pvVar12 = extraout_r1;
    while( true ) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
        pvVar12 = extraout_r1_00;
      }
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar14) break;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar14) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      __this_01 = *(UnityEngine_Component **)((int)pvVar3 + uVar14 * 4 + 0x10);
      if (__this_01 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_a4,pUVar2);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5;
      UVar15 = UnityEngine.Vector3::op_Addition(&uStack_bc,UVar15,b,(void *)0x0);
      uVar18 = uStack_b4;
      uVar17 = uStack_b8;
      uVar4 = uStack_bc;
      uVar19 = 0;
      b_00.y = (float)b.y;
      b_00.x = (float)extraout_s3_02;
      b_00.z = b.z;
      UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar15,b_00,(void *)0x0);
      a.x = (float)func_0x00ae8cd0(&UStack_58,UStack_a4.klass,UStack_a4.monitor,
                                   UStack_a4.m_CachedPtr,uStack_c8,uStack_c4,uStack_c0,0,uVar19);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar19 = 0;
      b_01.y = (float)extraout_s4_00;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_00;
      pvVar12 = UStack_a4.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&uStack_d8,a,b_01,(void *)0x0);
      uStack_98 = uStack_d8;
      uStack_94 = uStack_d4;
      uStack_90 = uStack_d0;
      fVar5 = (float)func_0x00af9000(&uStack_98,0,uStack_d8,uStack_d4,pvVar12,uVar4,uVar17,uVar18,
                                     uVar19);
      maxDistance = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      layerMask = SQRT(fVar5);
      if (NAN(layerMask)) {
        layerMask = (float)func_0x00112d34(fVar5);
        maxDistance = extraout_s0_00;
      }
      fVar5 = fStack_44;
      uVar17 = uStack_48;
      uVar4 = uStack_4c;
      UVar15 = UStack_58;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      ray.m_Direction.y = (float)uVar17;
      ray.m_Direction.x = (float)uVar4;
      ray.m_Direction.z = fVar5;
      ray.m_Origin = UVar15;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_88,maxDistance,(int)layerMask,
                         (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                                 1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
      if (bVar1) {
        pvVar12 = extraout_r1_01;
      }
      else {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
        if (pGVar7 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = GameMode::IsVSMode(pGVar7,(void *)0x0);
        if (bVar1) {
          if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar6 == (GameApp *)0x0) {
            func_0x00bbf674();
          }
          pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          player = GameWorld::GetPlayer(pGVar8,(void *)0x0);
          if (__this_01 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
          userID = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = GameWorld::GetRemotePlayerByUserID(pGVar8,userID,(void *)0x0);
          pvVar12 = extraout_r1_02;
          if (__this_00 != (RemotePlayer *)0x0) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
            if (pGVar7 == (GameMode *)0x0) {
              func_0x00bbf674();
            }
            bVar1 = GameMode::IsTeamMode(pGVar7,(void *)0x0);
            if (bVar1) {
              bVar1 = Player::IsSameTeam((Player *)__this_00,(Player *)player,(void *)0x0);
              pvVar12 = extraout_r1_04;
              if ((layerMask < fVar16) && (!bVar1)) {
LAB_00251070:
                pFStack_118 = (FlyGrenadeShotScript_TrackedTarget *)func_0x00bcd2dc(_DAT_00e653a8);
                System.Object::_ctor(pFStack_118,(void *)0x0);
                pvVar12 = extraout_r1_09;
                if (pFStack_118 == (FlyGrenadeShotScript_TrackedTarget *)0x0) {
                  func_0x00bbf674();
                  pvVar12 = extraout_r1_10;
                }
                pFStack_118->remotePlayer = __this_00;
                goto LAB_00251098;
              }
            }
            else {
              pvVar12 = extraout_r1_03;
              if (layerMask < fVar16) goto LAB_00251070;
            }
          }
        }
        else {
          if (__this_01 == (UnityEngine_Component *)0x0) {
            func_0x00bbf674();
          }
          pUVar9 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
          if (pSVar10 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = System.String::StartsWith(pSVar10,_DAT_00e70a18,(void *)0x0);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar6 == (GameApp *)0x0) {
              func_0x00bbf674();
            }
            pGVar8 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
            if (__this_01 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_01,(void *)0x0);
            if (pGVar8 == (GameWorld *)0x0) {
              func_0x00bbf674();
            }
            pEVar11 = GameWorld::GetEnemyByID(pGVar8,pSVar10,(void *)0x0);
            pvVar12 = extraout_r1_06;
            if (layerMask < fVar16) {
              pFStack_118 = (FlyGrenadeShotScript_TrackedTarget *)func_0x00bcd2dc(_DAT_00e653a8);
              System.Object::_ctor(pFStack_118,(void *)0x0);
              pvVar12 = extraout_r1_07;
              if (pFStack_118 == (FlyGrenadeShotScript_TrackedTarget *)0x0) {
                func_0x00bbf674();
                pvVar12 = extraout_r1_08;
              }
              pFStack_118->enemy = pEVar11;
LAB_00251098:
              fVar16 = layerMask;
            }
          }
          else {
            pvVar12 = extraout_r1_05;
          }
        }
      }
      uVar14 = uVar14 + 1;
    }
    pFVar13 = (FlyGrenadeShotScript_TrackedTarget *)0x0;
    if ((pFStack_118 != (FlyGrenadeShotScript_TrackedTarget *)0x0) &&
       (bVar1 = FlyGrenadeShotScript.TrackedTarget::get_IsExist(pFStack_118,pvVar12),
       pFVar13 = pFStack_118, bVar1)) {
      __this->findTarget = true;
    }
  }
  return pFVar13;
}
