// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WaitVSRebirthHUD__DoRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5138

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::DoRebirth(WaitVSRebirthHUD *__this,void *method)

{
  UnityEngine_Ray ray;
  undefined4 uVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  void *method_00;
  uint uVar6;
  void *__this_00;
  undefined4 uVar7;
  int iVar8;
  UnityEngine_Object *__this_01;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  int iVar12;
  Player *__this_02;
  float fVar13;
  float maxDistance;
  PlayerRebirthRequest *__this_03;
  NetworkManager *__this_04;
  PlayerState *arg1;
  InGameUIScript *__this_05;
  GameApp *pGVar14;
  GameWorld *pGVar15;
  LocalPlayer *__this_06;
  byte spawnPointIndex;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Renderer *pUVar16;
  uint uVar17;
  System_String *value;
  int index;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar18;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar19;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar20;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar21;
  float extraout_s5;
  float extraout_s5_00;
  float fVar22;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  undefined4 uVar25;
  undefined4 uVar26;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [12];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  UnityEngine_Transform UStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Transform UStack_e4;
  UnityEngine_RaycastHit UStack_d8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam00e728f7 == '\0') {
    func_0x00b9583c(0x3151);
    cRam00e728f7 = '\x01';
  }
  __this->mUseMithril = true;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
  if (pGVar15 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
  if (__this_06 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e725ab == '\0') {
    func_0x00b9583c(0x19c0,0);
    cRam00e725ab = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  uStack_90 = 0;
  func_0x00112de0(&uStack_a8,0x18);
  func_0x00112de0(&UStack_d8,0x2c);
  bVar3 = Player::get_SendingRebirthRequest((Player *)__this_06,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x14),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar15 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    if (pGVar15 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    method_00 = GameWorld::GetRemotePlayers(pGVar15,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = UnityEngine.Random::Range((void *)0x0,0,*(int *)((int)pvVar5 + 0xc),(void *)0x0);
    __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64d18);
    System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e681f8);
    uVar17 = uVar6;
    while( true ) {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar17) break;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar16 = *(UnityEngine_Renderer **)((int)pvVar5 + uVar17 * 4 + 0x10);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,pUVar16,_DAT_00e680d0);
      uVar17 = uVar17 + 1;
    }
    if (0 < (int)uVar6) {
      uVar17 = 0;
      do {
        if (pvVar5 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar5 + 0xc) <= uVar17) {
          uVar7 = func_0x00bc04b4();
          func_0x00bbf534(uVar7,0);
        }
        pUVar16 = *(UnityEngine_Renderer **)((int)pvVar5 + uVar17 * 4 + 0x10);
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<Renderer>::Add(__this_00,pUVar16,_DAT_00e680d0);
        uVar17 = uVar17 + 1;
      } while (uVar6 != uVar17);
    }
    iStack_18c = -1;
    index = 0;
    fVar23 = 0.0;
    iStack_188 = -1;
    fVar24 = fVar23;
    while( true ) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e680c0);
      iVar12 = -1;
      if (iVar8 <= index) break;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_00,index,_DAT_00e680b8);
      if (__this_01 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pSVar9 = UnityEngine.Object::get_name(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e6567c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6567c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = *(System_String **)(*(int *)(_DAT_00e6567c + 0x50) + 8);
      if (pSVar9 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = System.String::StartsWith(pSVar9,value,(void *)0x0);
      if (bVar3) {
        if (__this_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (__this_00,index,_DAT_00e680b8);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) {
          func_0x00bbf674();
        }
        pUVar11 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar11 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_e4,pUVar11);
        uStack_e8 = 0;
        uStack_ec = 0;
        uStack_f0 = 0;
        UVar18.x = (float)func_0x00ae7d38(&uStack_f0,0,0x3f800000,0,0);
        UVar18.y = (float)(int)extraout_var;
        UVar18.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        uVar7 = extraout_s3;
        uVar20 = extraout_s4;
        fVar22 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          UVar18.x = (float)func_0x00ba83b8();
          UVar18.y = (float)(int)extraout_var_00;
          UVar18.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          uVar7 = extraout_s3_00;
          uVar20 = extraout_s4_00;
          fVar22 = extraout_s5_00;
        }
        b.y = (float)uVar20;
        b.x = (float)uVar7;
        b.z = fVar22;
        UnityEngine.Vector3::op_Addition(&uStack_fc,UVar18,b,(void *)0x0);
        uVar1 = uStack_f4;
        uVar20 = uStack_f8;
        uVar7 = uStack_fc;
        if (method_00 == (void *)0x0) {
          func_0x00bbf674();
        }
        System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_110,method_00)
        ;
        uStack_70 = uStack_110;
        uStack_6c = uStack_10c;
        uStack_68 = uStack_108;
        uStack_64 = uStack_104;
        bVar3 = false;
        fVar22 = 9999.0;
        do {
          do {
            do {
              iVar12 = func_0x0097fc68(&uStack_70,_DAT_00e68928);
              if (iVar12 == 0) {
                func_0x0097fc48(&uStack_70,_DAT_00e6892c);
                if (bVar3) {
                  if (fVar24 < fVar22) {
                    fVar24 = fVar22;
                    iStack_188 = index;
                  }
                  goto LAB_00222838;
                }
                if (225.0 <= fVar22) {
                  iVar12 = index;
                  goto LAB_00222da4;
                }
                if (fVar23 < fVar22) {
                  fVar23 = fVar22;
                  iStack_18c = index;
                }
                goto LAB_00222838;
              }
              __this_02 = (Player *)func_0x0097fd2c(&uStack_70,_DAT_00e68924);
            } while (((__this_02 == (Player *)0x0) ||
                     (bVar4 = Player::InPlayingState(__this_02,(void *)0x0), !bVar4)) ||
                    (bVar4 = Player::IsSameTeam((Player *)__this_06,__this_02,(void *)0x0), bVar4));
            pUVar11 = Player::GetTransform(__this_02,(void *)0x0);
            if (pUVar11 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_11c,pUVar11);
            uStack_120 = 0;
            uStack_124 = 0;
            uStack_128 = 0;
            a.x = (float)func_0x00ae7d38(&uStack_128,0,0x3f800000,0,0);
            a.y = (float)(int)extraout_var_01;
            a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            uVar19 = extraout_s3_01;
            uVar21 = extraout_s4_01;
            fVar13 = extraout_s5_01;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a.x = (float)func_0x00ba83b8();
              a.y = (float)(int)extraout_var_02;
              a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
              uVar19 = extraout_s3_02;
              uVar21 = extraout_s4_02;
              fVar13 = extraout_s5_02;
            }
            b_00.y = (float)uVar21;
            b_00.x = (float)uVar19;
            b_00.z = fVar13;
            UVar18 = UnityEngine.Vector3::op_Addition(auStack_134,a,b_00,(void *)0x0);
            uVar26 = 0;
            b_01.y = (float)b_00.y;
            b_01.x = (float)extraout_s3_03;
            b_01.z = b_00.z;
            uVar19 = uVar7;
            uVar21 = uVar20;
            uVar25 = uVar1;
            UnityEngine.Vector3::op_Subtraction(&uStack_140,UVar18,b_01,(void *)0x0);
            uStack_80 = uStack_140;
            uStack_7c = uStack_13c;
            uStack_78 = uStack_138;
            func_0x00ae7d38(&uStack_90,uStack_140,0,uStack_138,0,uVar19,uVar21,uVar25,uVar26);
            fVar13 = (float)func_0x00af9000(&uStack_90,0);
            if (fVar13 < fVar22) {
              fVar22 = fVar13;
            }
          } while (!(bool)(fVar13 < 2025.0 & (bVar3 ^ 1U)));
          func_0x00ae8cd0(&uStack_a8,uVar7,uVar20,uVar1,uStack_80,uStack_7c,uStack_78,0);
          maxDistance = (float)func_0x00af8f10(&uStack_80,0);
          fVar2 = fStack_94;
          uVar26 = uStack_98;
          uVar25 = uStack_9c;
          fVar13 = fStack_a0;
          uVar21 = uStack_a4;
          uVar19 = uStack_a8;
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar12 = *(int *)(_DAT_00e64ff4 + 0x50);
          ray.m_Direction.y = (float)uVar26;
          ray.m_Direction.x = (float)uVar25;
          ray.m_Direction.z = fVar2;
          ray.m_Origin.y = (float)uVar21;
          ray.m_Origin.x = (float)uVar19;
          ray.m_Origin.z = fVar13;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,&UStack_d8,maxDistance,(int)maxDistance,
                             (void *)(1 << (*(uint *)(iVar12 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar12 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar12 + 0x10) & 0x1f)));
          bVar3 = (bool)(bVar3 | !bVar4);
        } while( true );
      }
LAB_00222838:
      index = index + 1;
    }
LAB_00222da4:
    if (iVar12 != -1) {
      iStack_18c = iVar12;
    }
    if (iStack_18c == -1) {
      iStack_18c = iStack_188;
    }
    if (iStack_18c == -1) {
      iStack_18c = 0;
    }
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    func_0x00112ae4(iStack_18c + uVar6,*(undefined4 *)((int)pvVar5 + 0xc));
    __this_03 = (PlayerRebirthRequest *)func_0x00bcd2dc(_DAT_00e65680);
    PlayerRebirthRequest::_ctor(__this_03,spawnPointIndex,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
    Player::set_SendingRebirthRequest((Player *)__this_06,true,(void *)0x0);
    arg1 = Player::get_State((Player *)__this_06,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar9 = System.String::Concat((void *)0x0,_DAT_00e71638,arg1,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
    pUVar10 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = (InGameUIScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar10,_DAT_00e68a2c);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_05,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        pvVar5 = extraout_r1;
        if (__this_05 == (InGameUIScript *)0x0) {
          func_0x00bbf674();
          pvVar5 = extraout_r1_00;
        }
        InGameUIScript::WaitVSRebirthEnd(__this_05,pvVar5);
      }
    }
  }
  return;
}
