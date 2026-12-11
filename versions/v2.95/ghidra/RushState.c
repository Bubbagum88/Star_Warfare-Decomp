// RushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RushState___ctor (RushState_o* __this, const MethodInfo* method);
// RVA 0x142590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RushState::_ctor(RushState *__this,void *method)

{
  return;
}



// void RushState__NextState (RushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x142598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RushState::NextState
               (RushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  int *piVar3;
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  int iVar7;
  Lobby *__this_01;
  GameApp *pGVar8;
  GameMode *pGVar9;
  UnityEngine_Transform *pUVar10;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  Enemy *__this_04;
  UnityEngine_Collider *__this_05;
  undefined4 extraout_r0;
  float extraout_r0_00;
  void *method_00;
  uint uVar11;
  code *unaff_r6;
  int unaff_r8;
  undefined4 extraout_s0;
  float fVar12;
  float speed;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s3;
  float d;
  float d_00;
  undefined4 extraout_s4;
  float extraout_s5;
  ulonglong uVar13;
  UnityEngine_Vector3 speed_00;
  UnityEngine_Bounds aUStackY_ce8 [128];
  undefined4 in_stack_ffffff30;
  undefined8 in_stack_ffffff34;
  float in_stack_ffffff3c;
  void *in_stack_ffffff40;
  uint uStack_bc;
  UnityEngine_Bounds UStack_b8;
  int iStack_a0;
  void *pvStack_9c;
  undefined1 auStack_94 [12];
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  Enemy *pEStack_6c;
  uint uStack_68;
  code *pcStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  int iStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141d5a0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar6;
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    cRam0141d5a0 = '\x01';
  }
  uVar11 = 0x141d5a0;
  if (enemy != (Enemy *)0x0) {
    iVar7 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar7 < 1) {
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x1f,enemy);
      (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr);
      puVar4 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0x14);
      goto LAB_0014673a;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar4 = PTR_DAT_0127c980;
    uVar11 = (uint)*(byte *)(*(int *)PTR_DAT_0127df60 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar11) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar11 * 4 + -4) != *(int *)PTR_DAT_0127df60)
    {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xdc);
    func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,6,enemy);
    unaff_r6 = (code *)*uStack_24;
    (*unaff_r6)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6,2);
    bVar5 = Tank::Rush((Tank *)enemy,method_00);
    uVar11 = (uint)bVar5;
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 != (Lobby *)0x0) {
      bVar5 = Lobby::get_IsMasterPlayer(__this_01,(void *)0x0);
      piVar3 = (int *)PTR_DAT_0127cb14;
      if (!bVar5) {
        iVar7 = *(int *)PTR_DAT_0127cb14;
        uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
           (uVar13 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
          uVar13 = func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
        pGVar9 = (GameMode *)0x0;
        if (pGVar8 != (GameApp *)0x0) {
          pGVar9 = pGVar8->gameMode;
        }
        if (pGVar8 == (GameApp *)0x0 || pGVar9 == (GameMode *)0x0) goto LAB_00146884;
        piVar3 = (int *)PTR_DAT_0127cb14;
        if (pGVar9-><TypeOfNetwork>k__BackingField != 0) {
          return;
        }
      }
      if (uVar11 != 1) {
        PTR_DAT_0127cb14 = (undefined *)piVar3;
        return;
      }
      iVar7 = *piVar3;
      uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
      PTR_DAT_0127cb14 = (undefined *)piVar3;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (uVar13 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
        uVar13 = func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
      pGVar9 = (GameMode *)0x0;
      if (pGVar8 != (GameApp *)0x0) {
        pGVar9 = pGVar8->gameMode;
      }
      if (pGVar8 != (GameApp *)0x0 && pGVar9 != (GameMode *)0x0) {
        if (pGVar9-><TypeOfNetwork>k__BackingField == 0) {
LAB_0014685a:
          puVar4 = PTR_DAT_0127cac4;
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 4);
LAB_0014673a:
          func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,enemy);
          (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar6);
          return;
        }
        enemyID = Enemy::get_EnemyID(enemy,(void *)0x0);
        unaff_r8 = (int)enemyID;
        pUVar10 = Enemy::GetTransform(enemy,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_34,pUVar10);
          UVar2 = UnityEngine.Vector3::get_zero(&uStack_40,(void *)0x0);
          __this_02 = (EnemyStateRequest *)
                      func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cac0);
          pvStack_58 = UStack_34.monitor;
          iStack_54 = UStack_34.m_UnityRuntimeReferenceData.instanceID;
          uStack_50 = uStack_40;
          pcStack_4c = pcStack_3c;
          uStack_48 = uStack_38;
          uStack_44 = 0;
          speed_00.y = (float)extraout_s4;
          speed_00.x = (float)extraout_s3;
          speed_00.z = extraout_s5;
          UVar2.y = (float)extraout_s1;
          UVar2.x = (float)extraout_s0;
          UVar2.z = extraout_s2;
          EnemyStateRequest::_ctor(__this_02,enemyID,0,UVar2,speed_00,UStack_34.klass);
          iVar7 = *piVar3;
          uVar13 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
             (uVar13 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
            uVar13 = func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)uVar13,(void *)(uVar13 >> 0x20));
          __this_03 = (NetworkManager *)0x0;
          if (pGVar8 != (GameApp *)0x0) {
            __this_03 = pGVar8->networkMgr;
          }
          uVar11 = uStack_38;
          unaff_r6 = pcStack_3c;
          if (pGVar8 != (GameApp *)0x0 && __this_03 != (NetworkManager *)0x0) {
            NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            goto LAB_0014685a;
          }
        }
      }
    }
  }
LAB_00146884:
  __this_04 = (Enemy *)func_0x00e899f0();
  uStack_5c = 0x146889;
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_80 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_88 = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78._4_4_ = 0.0;
  pUVar10 = __this_04->enemyTransform;
  a.y = (float)extraout_s1_00;
  a.x = (float)*(undefined4 *)((int)&__this_04[1].aimedTransform + 1);
  a.z = extraout_s2_00;
  iStack_70 = unaff_r8;
  pEStack_6c = enemy;
  uStack_68 = uVar11;
  pcStack_64 = unaff_r6;
  iStack_60 = (int)register0x00000054 + -8;
  UnityEngine.Vector3::op_Multiply(auStack_94,a,d,(void *)0x0);
  fVar12 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  a_00.y = (float)extraout_s1_01;
  a_00.x = fVar12;
  a_00.z = extraout_s2_01;
  UVar2 = UnityEngine.Vector3::op_Multiply(&iStack_a0,a_00,d_00,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar10,UVar2,iStack_a0,pvStack_9c);
    if (*(char *)((int)&__this_04[1].spawnCenter.y + 1) != '\0') goto LAB_00146980;
    if (__this_04->collider != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_b8,__this_04->collider,(void *)0x0);
      fStack_88 = UStack_b8.m_Center.x;
      fStack_84 = UStack_b8.m_Center.y;
      fStack_80 = UStack_b8.m_Center.z;
      fStack_7c = UStack_b8.m_Extents.x;
      uStack_78._0_4_ = UStack_b8.m_Extents.y;
      uStack_78._4_4_ = UStack_b8.m_Extents.z;
      if ((__this_04->player != (Player *)0x0) &&
         (__this_05 = Player::GetCollider(__this_04->player,(void *)0x0),
         __this_05 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_ce8 + 0x81,__this_05,(void *)0x0);
        __this_00.m_Extents.z = (float)in_stack_ffffff40;
        __this_00.m_Extents.y = in_stack_ffffff3c;
        __this_00.m_Center.y = (float)in_stack_ffffff30;
        __this_00.m_Center.x = (float)&fStack_88;
        __this_00.m_Center.z = (float)(int)in_stack_ffffff34;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_bc;
        bounds.m_Center.z = (float)in_stack_ffffff30;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff34;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff34 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff3c;
        bVar5 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff40);
        if (bVar5) {
          if (__this_04->player == (Player *)0x0) goto LAB_001469d8;
          Player::OnHit(__this_04->player,__this_04->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(__this_04,speed,(void *)0x3da3d70a);
          *(undefined1 *)((int)&__this_04[1].spawnCenter.y + 1) = 1;
        }
LAB_00146980:
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_s1_02,
                                        *(undefined4 *)((int)&__this_04[1].rigidbody + 1)),2,0x20);
        if (((5.0 < (float)uVar1) ||
            (Enemy::get_SqrDistanceFromPlayer(__this_04,(void *)0x0), extraout_r0_00 < 1.0)) ||
           (*(char *)((int)&__this_04[1].target + 1) != '\0')) {
          *(undefined1 *)((int)&__this_04[1].spawnCenter.y + 1) = 0;
        }
        return;
      }
    }
  }
LAB_001469d8:
  func_0x00e899f0();
  return;
}



// void RushState__OnHit (RushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1429dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RushState::OnHit(RushState *__this,Enemy *enemy,void *method)

{
  return;
}



