// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// TrackingGrenadeScript_TrackedTarget_o* TrackingGrenadeScript__SearchForEnemy (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x19003c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TrackingGrenadeScript_TrackedTarget *
TrackingGrenadeScript::SearchForEnemy(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray ray;
  int layerMask;
  void *method_00;
  undefined4 uVar1;
  bool bVar2;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar3;
  undefined4 uVar4;
  float fVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *player;
  UnityEngine_GameObject *pUVar9;
  System_String *pSVar10;
  int iVar11;
  RemotePlayer *__this_00;
  Enemy *pEVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Component *__this_01;
  TrackingGrenadeScript_TrackedTarget *__this_02;
  uint uVar14;
  float extraout_s0;
  float maxDistance;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar16;
  float layerMask_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  void *pvStack_b8;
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
  
  if (cRam00e72318 == '\0') {
    func_0x00b9583c(0x2a1a);
    cRam00e72318 = '\x01';
  }
  func_0x00112de0(&UStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  __this_02 = (TrackingGrenadeScript_TrackedTarget *)0x0;
  uStack_90 = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (0.2 < extraout_r0 - __this->mUpdateSearchTime) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mUpdateSearchTime = extraout_r0_00;
    pUVar13 = __this->proTransform;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_a4,pUVar13);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar15 = UnityEngine.Vector3::op_Addition(&iStack_bc,UVar15,b,(void *)0x0);
    uVar1 = uStack_b4;
    method_00 = pvStack_b8;
    layerMask = iStack_bc;
    fVar16 = extraout_s3_00;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)(int)extraout_var;
      UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      fVar16 = extraout_s3_01;
    }
    pvVar3 = UnityEngine.Physics::OverlapSphere((void *)0x0,UVar15,fVar16,layerMask,method_00);
    uVar14 = 0;
    __this_02 = (TrackingGrenadeScript_TrackedTarget *)0x0;
    fVar16 = 9999999.0;
    while( true ) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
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
      pUVar13 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_a4,pUVar13);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_up(auStack_b0,(void *)0x0);
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_00;
      UVar15 = UnityEngine.Vector3::op_Addition(&iStack_bc,UVar15,b_00,(void *)0x0);
      uVar4 = uStack_b4;
      pvVar17 = pvStack_b8;
      iVar11 = iStack_bc;
      uVar18 = 0;
      b_01.y = (float)b_00.y;
      b_01.x = (float)extraout_s3_03;
      b_01.z = b_00.z;
      UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar15,b_01,(void *)0x0);
      a.x = (float)func_0x00ae8cd0(&UStack_58,layerMask,method_00,uVar1,uStack_c8,uStack_c4,
                                   uStack_c0,0,uVar18);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar19 = 0;
      b_02.y = (float)extraout_s4_01;
      b_02.x = (float)extraout_s3_04;
      b_02.z = extraout_s5_01;
      uVar18 = uVar1;
      UnityEngine.Vector3::op_Subtraction(&uStack_d8,a,b_02,(void *)0x0);
      uStack_98 = uStack_d8;
      uStack_94 = uStack_d4;
      uStack_90 = uStack_d0;
      fVar5 = (float)func_0x00af9000(&uStack_98,0,uStack_d8,uStack_d4,uVar18,iVar11,pvVar17,uVar4,
                                     uVar19);
      maxDistance = extraout_s0;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      layerMask_00 = SQRT(fVar5);
      if (NAN(layerMask_00)) {
        layerMask_00 = (float)func_0x00112d34(fVar5);
        maxDistance = extraout_s0_00;
      }
      fVar5 = fStack_44;
      uVar18 = uStack_48;
      uVar4 = uStack_4c;
      UVar15 = UStack_58;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      ray.m_Direction.y = (float)uVar18;
      ray.m_Direction.x = (float)uVar4;
      ray.m_Direction.z = fVar5;
      ray.m_Origin = UVar15;
      bVar2 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_88,maxDistance,(int)layerMask_00,
                         (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                                 1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
      if (bVar2) {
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
        bVar2 = GameMode::IsVSMode(pGVar7,(void *)0x0);
        if (bVar2) {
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
          iVar11 = System.Int32::Parse((void *)0x0,pSVar10,(void *)0x0);
          if (pGVar8 == (GameWorld *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = GameWorld::GetRemotePlayerByUserID(pGVar8,iVar11,(void *)0x0);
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
            bVar2 = GameMode::IsTeamMode(pGVar7,(void *)0x0);
            if (bVar2) {
              bVar2 = Player::IsSameTeam((Player *)__this_00,(Player *)player,(void *)0x0);
              if ((layerMask_00 < fVar16) && (!bVar2)) {
LAB_001a084c:
                __this_02 = (TrackingGrenadeScript_TrackedTarget *)func_0x00bcd2dc(_DAT_00e65bbc);
                System.Object::_ctor(__this_02,(void *)0x0);
                if (__this_02 == (TrackingGrenadeScript_TrackedTarget *)0x0) {
                  func_0x00bbf674();
                }
                __this_02->remotePlayer = __this_00;
                goto LAB_001a0874;
              }
            }
            else if (layerMask_00 < fVar16) goto LAB_001a084c;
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
          bVar2 = System.String::StartsWith(pSVar10,_DAT_00e70a18,(void *)0x0);
          if (bVar2) {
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
            pEVar12 = GameWorld::GetEnemyByID(pGVar8,pSVar10,(void *)0x0);
            if (layerMask_00 < fVar16) {
              __this_02 = (TrackingGrenadeScript_TrackedTarget *)func_0x00bcd2dc(_DAT_00e65bbc);
              System.Object::_ctor(__this_02,(void *)0x0);
              if (__this_02 == (TrackingGrenadeScript_TrackedTarget *)0x0) {
                func_0x00bbf674();
              }
              __this_02->enemy = pEVar12;
LAB_001a0874:
              fVar16 = layerMask_00;
            }
          }
        }
      }
      uVar14 = uVar14 + 1;
    }
  }
  return __this_02;
}
