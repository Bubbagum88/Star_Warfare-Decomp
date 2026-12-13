// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* ReflectionFirelineScript__GetNearestAimPlayer (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0x38ff60

/* WARNING: Removing unreachable block (ram,0x003a06b0) */
/* WARNING: Removing unreachable block (ram,0x003a06b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * ReflectionFirelineScript::GetNearestAimPlayer
                   (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  UnityEngine_Ray ray;
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  bool bVar4;
  GameApp *pGVar5;
  GameWorld *__this_00;
  void *pvVar6;
  Player *__this_01;
  int iVar7;
  GameMode *__this_02;
  UnityEngine_Transform *pUVar8;
  float layerMask;
  int iVar9;
  undefined4 uVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_GameObject *pUVar12;
  uint uVar13;
  float maxDistance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float fVar15;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar17;
  void *pvVar18;
  undefined4 uVar19;
  int iStack_108;
  Player *pPStack_fc;
  UnityEngine_Transform UStack_ec;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_b8;
  undefined1 auStack_ac [8];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  UnityEngine_Transform UStack_94;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam00e72b9c == '\0') {
    func_0x00b9583c(0x2220);
    cRam00e72b9c = '\x01';
  }
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  func_0x00112de0(&uStack_68,0x18);
  uStack_70 = 0;
  uStack_74 = 0;
  uStack_78 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = GameWorld::GetRemotePlayers(__this_00,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_88,pvVar6);
  uStack_50 = uStack_88;
  uStack_4c = uStack_84;
  uStack_48 = uStack_80;
  uStack_44 = uStack_7c;
  fVar16 = 99999.0;
  pPStack_fc = (Player *)0x0;
  do {
    do {
      do {
        do {
          do {
            iVar9 = func_0x0097fc68(&uStack_50,_DAT_00e68928);
            if (iVar9 == 0) {
              func_0x0097fc48(&uStack_50,_DAT_00e6892c);
              return pPStack_fc;
            }
            __this_01 = (Player *)func_0x0097fd2c(&uStack_50,_DAT_00e68924);
          } while (__this_01 == (Player *)0x0);
          iVar9 = Player::GetUserID(__this_01,(void *)0x0);
          if (fromPlayer == (Player *)0x0) {
            func_0x00bbf674();
          }
          iVar7 = Player::GetUserID(fromPlayer,(void *)0x0);
        } while (iVar9 == iVar7);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar5 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0);
        if (__this_02 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = GameMode::IsTeamMode(__this_02,(void *)0x0);
      } while ((bVar4) &&
              (bVar4 = Player::IsSameTeam(__this_01,__this->localPlayer,(void *)0x0), bVar4));
      pUVar8 = Player::GetTransform(__this_01,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_94,pUVar8);
      uStack_98 = 0;
      uStack_9c = 0;
      uStack_a0 = 0;
      UVar14.x = (float)func_0x00ae7d38(&uStack_a0,0,0x3f800000,0,0);
      UVar14.y = (float)(int)extraout_var;
      UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar10 = extraout_s3;
      uVar19 = extraout_s4;
      fVar15 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar14.x = (float)func_0x00ba83b8();
        UVar14.y = (float)(int)extraout_var_00;
        UVar14.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar10 = extraout_s3_00;
        uVar19 = extraout_s4_00;
        fVar15 = extraout_s5_00;
      }
      b.y = (float)uVar19;
      b.x = (float)uVar10;
      b.z = fVar15;
      UnityEngine.Vector3::op_Addition(auStack_ac,UVar14,b,(void *)0x0);
      uVar10 = uStack_a4;
      func_0x00112de0(&uStack_68,0x18);
      if (fromPlayer == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Player::GetTransform(fromPlayer,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar14 = UnityEngine.Transform::get_position(&UStack_b8,pUVar8);
      uVar19 = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_01;
      pvVar6 = UStack_b8.klass;
      pvVar17 = UStack_b8.monitor;
      pvVar18 = UStack_b8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar14,b_00,(void *)0x0);
      uStack_78 = uStack_c8;
      uStack_74 = uStack_c4;
      uStack_70 = uStack_c0;
      func_0x00ae8d14(&uStack_d4,&uStack_78,0,uStack_c4,uVar10,pvVar6,pvVar17,pvVar18,uVar19);
      uVar1 = uStack_cc;
      uVar19 = uStack_d0;
      uVar10 = uStack_d4;
      if (fromPlayer == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Player::GetTransform(fromPlayer,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_e0,pUVar8);
      func_0x00ae8cd0(&uStack_68,UStack_e0.klass,UStack_e0.monitor,UStack_e0.m_CachedPtr,uVar10,
                      uVar19,uVar1,0);
      if (fromPlayer == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Player::GetTransform(fromPlayer,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar14 = UnityEngine.Transform::get_position(&UStack_ec,pUVar8);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      maxDistance = UnityEngine.Vector3::Distance((void *)0x0,UVar14,b_01,UStack_ec.klass);
      fVar3 = fStack_54;
      uVar2 = uStack_58;
      uVar1 = uStack_5c;
      fVar15 = fStack_60;
      uVar19 = uStack_64;
      uVar10 = uStack_68;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar9 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar2;
      ray.m_Direction.x = (float)uVar1;
      ray.m_Direction.z = fVar3;
      ray.m_Origin.y = (float)uVar19;
      ray.m_Origin.x = (float)uVar10;
      ray.m_Origin.z = fVar15;
      pvVar6 = UnityEngine.Physics::RaycastAll
                         ((void *)0x0,ray,maxDistance,(int)layerMask,
                          (void *)(1 << (*(uint *)(iVar9 + 0x10) & 0x1f) |
                                   1 << (*(uint *)(iVar9 + 4) & 0x1f) |
                                   1 << (*(uint *)(iVar9 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar9 + 0x24) & 0x1f)));
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
    } while (*(int *)((int)pvVar6 + 0xc) < 1);
    iStack_108 = (int)pvVar6 + 0x10;
    uVar13 = 0;
    while( true ) {
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar13) break;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      pUVar11 = (UnityEngine_Component *)func_0x00b85d88(iStack_108,0);
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) break;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
        uVar10 = func_0x00bc04b4();
        func_0x00bbf534(uVar10,0);
      }
      pUVar11 = (UnityEngine_Component *)func_0x00b85d88(iStack_108,0);
      if (pUVar11 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = UnityEngine.GameObject::get_layer(pUVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar9 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) break;
      uVar13 = uVar13 + 1;
      iStack_108 = iStack_108 + 0x2c;
      if (layerMask < fVar16) {
        pPStack_fc = __this_01;
        fVar16 = layerMask;
      }
    }
  } while( true );
}
