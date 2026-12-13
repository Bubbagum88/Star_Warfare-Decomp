// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling__Init (Zergling_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x148bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::Init(Zergling *__this,UnityEngine_GameObject *gObject,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  MonsterConfig *pMVar6;
  UnityEngine_AnimationState *__this_01;
  Enemy *pEVar7;
  int iVar8;
  UnityEngine_Transform *pUVar9;
  float extraout_r0;
  Boomer *__this_02;
  Lobby *__this_03;
  GameApp *pGVar10;
  GameMode *pGVar11;
  UnityEngine_Collider *pUVar12;
  float extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  EnemyState *method_01;
  UnityEngine_Object *x;
  UnityEngine_Transform *x_00;
  EnemyState *pEVar13;
  int iVar14;
  float *method_02;
  undefined *puVar15;
  UnityEngine_Bounds *unaff_r8;
  float value;
  float extraout_s0;
  float extraout_s0_00;
  float fVar16;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  undefined4 extraout_s3;
  float x_01;
  float d_00;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 unaff_d8;
  ulonglong uVar17;
  UnityEngine_Vector3 b;
  undefined4 uStackY_188;
  undefined4 *puStackY_184;
  UnityEngine_Bounds *pUStackY_180;
  Boomer *pBStackY_17c;
  EnemyState *pEStackY_178;
  undefined *puStackY_174;
  undefined1 ****ppppuStackY_170;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  EnemyState *pEStackY_164;
  undefined4 uStackY_160;
  void *apvStackY_15c [3];
  undefined4 uStackY_150;
  undefined4 uStackY_14c;
  UnityEngine_Bounds UStackY_148;
  undefined1 ***pppuStackY_130;
  undefined4 uStackY_12c;
  undefined4 in_stack_fffffee8;
  undefined8 in_stack_fffffeec;
  float in_stack_fffffef4;
  float *in_stack_fffffef8;
  UnityEngine_Transform *pUStack_104;
  UnityEngine_Bounds UStack_100;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 uStack_d8;
  UnityEngine_Bounds *pUStack_d0;
  Enemy *pEStack_c8;
  UnityEngine_Transform *pUStack_c4;
  int iStack_c0;
  undefined1 **ppuStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  UnityEngine_Transform *pUStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [24];
  UnityEngine_Transform UStack_8c;
  void *pvStack_78;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141d680 == '\0') {
    uVar5 = func_0x00e8f1d0(0x283);
    *(undefined4 *)PTR_DAT_0127dfe0 = uVar5;
    cRam0141d680 = '\x01';
  }
  iVar14 = 0;
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  UnityEngine.Vector3::get_zero(&uStack_20,(void *)0x0);
  (__this->lastTarget).z = uStack_18;
  (__this->lastTarget).x = (float)(undefined4)uStack_20;
  (__this->lastTarget).y = (float)uStack_20._4_4_;
  __this->attackRange = 2.8;
  UVar2 = UnityEngine.Vector3::get_one(auStack_2c,(void *)0x0);
  uStack_44 = uStack_24;
  uStack_40 = 0x3f4ccccd;
  uStack_3c = 0;
  UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_38,UVar2,d,(void *)0x0);
  (__this->localScale).z = fStack_30;
  (__this->localScale).x = (float)(undefined4)uStack_38;
  (__this->localScale).y = (float)uStack_38._4_4_;
  pMVar6 = __this->monsterConfig;
  if (pMVar6 != (MonsterConfig *)0x0) {
    gObject = pMVar6->attack;
  }
  if (pMVar6 != (MonsterConfig *)0x0 && gObject != (UnityEngine_GameObject *)0x0) {
    method_00 = extraout_r1;
    if ((gObject->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48(UVar2.x,UVar2.y,UVar2.z);
      func_0x00e89944();
      method_00 = extraout_r1_00;
    }
    if (gObject[1].monitor != (void *)0x0) {
      __this->rushDamage = *(int *)((int)gObject[1].monitor + 8);
      RandomRunAnimation(__this,method_00);
      bVar3 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
      if (!bVar3) {
LAB_0014ccc6:
        __this->shoutAudioName = *(void **)PTR_DAT_0127dfe0;
        return;
      }
      __this->hp = __this->hp * 3;
      uVar1 = FloatVectorAdd(CONCAT44(extraout_s1,__this->runSpeed),0,2);
      __this->runSpeed = (float)uVar1;
      __this->attackDamage = __this->attackDamage << 1;
      __this->rushDamage = __this->rushDamage << 1;
      if ((__this->animation != (UnityEngine_Animation *)0x0) &&
         (__this_01 = UnityEngine.Animation::get_Item
                                (__this->animation,__this->runAnimationName,(void *)0x0),
         __this_01 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::set_speed(__this_01,value,(void *)0x3fc00000);
        goto LAB_0014ccc6;
      }
    }
  }
  pEVar7 = (Enemy *)func_0x00e899f0();
  uStack_48 = 0x14cce1;
  fVar16 = extraout_s0;
  puStack_4c = auStack_2c + 0x24;
  if (cRam0141d684 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d684 = '\x01';
    fVar16 = extraout_s0_00;
  }
  x_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (pEVar7->attacked != false) {
    return;
  }
  iVar8 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar8 = *(int *)x_00;
  }
  bVar3 = Enemy::AnimationPlayed
                    (pEVar7,*(System_String **)(*(int *)(iVar8 + 0x50) + 0x58),fVar16,
                     (void *)0x3ecccccd);
  if (!bVar3) {
    return;
  }
  if (pEVar7->player != (Player *)0x0) {
    x_00 = pEVar7->enemyTransform;
    pUVar9 = Player::GetTransform(pEVar7->player,(void *)0x0);
    if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
       (UVar2 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)&UStack_8c.m_UnityRuntimeReferenceData.cachedPtr
                           ,pUVar9), x_00 != (UnityEngine_Transform *)0x0)) {
      pvStack_b4 = pvStack_78;
      pUStack_b0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::InverseTransformPoint(&UStack_8c,UVar2,x_00);
      if (pEVar7->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar5,UStack_8c.klass);
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_a4 + 0xc),pEVar7->enemyTransform);
        if (pEVar7->player != (Player *)0x0) {
          unaff_r8 = (UnityEngine_Bounds *)0x0;
          pUVar9 = Player::GetTransform(pEVar7->player,(void *)0x0);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,pUVar9);
            pvStack_b4 = (void *)auStack_a4._0_4_;
            pUStack_b0 = (UnityEngine_Transform *)auStack_a4._4_4_;
            iStack_ac = auStack_a4._8_4_;
            uStack_a8 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar2,b,(void *)auStack_a4._12_4_);
            if (3.0 <= extraout_r0) {
              return;
            }
            if ((float)UStack_8c.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar5,(float)UStack_8c.m_UnityRuntimeReferenceData.instanceID /
                                      (float)UStack_8c.klass);
            fVar16 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
            uVar1 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar1 <= fVar16) {
              return;
            }
            x_00 = (UnityEngine_Transform *)auStack_a4._4_4_;
            iVar14 = auStack_a4._8_4_;
            if (pEVar7->player != (Player *)0x0) {
              Player::OnHit(pEVar7->player,pEVar7->attackDamage,(void *)0x0);
              pEVar7->attacked = true;
              return;
            }
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_b8 = 0x14ce43;
  fStack_e4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_e0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_dc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &fStack_e8;
  fStack_e8 = 0.0;
  uStack_d8._0_4_ = 0.0;
  uStack_d8._4_4_ = 0.0;
  pUStack_d0 = unaff_r8;
  pEStack_c8 = pEVar7;
  pUStack_c4 = x_00;
  iStack_c0 = iVar14;
  ppuStack_bc = &puStack_4c;
  if (*(Player **)(iVar8 + 0x50) != (Player *)0x0) {
    x_00 = (UnityEngine_Transform *)Player::GetCollider(*(Player **)(iVar8 + 0x50),(void *)0x0);
    cVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    bVar3 = !(bool)cVar4;
    if (!bVar3) {
      cVar4 = *(char *)(iVar8 + 0xe1);
    }
    if (bVar3 || cVar4 != '\0') {
      return;
    }
    if (*(UnityEngine_Collider **)(iVar8 + 0x38) != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_100;
      UnityEngine.Collider::get_bounds
                (unaff_r8,*(UnityEngine_Collider **)(iVar8 + 0x38),(void *)0x0);
      fStack_e8 = UStack_100.m_Center.x;
      fStack_e4 = UStack_100.m_Center.y;
      fStack_e0 = UStack_100.m_Center.z;
      fStack_dc = UStack_100.m_Extents.x;
      uStack_d8._0_4_ = UStack_100.m_Extents.y;
      uStack_d8._4_4_ = UStack_100.m_Extents.z;
      if (x_00 != (UnityEngine_Transform *)0x0) {
        method_02 = in_stack_fffffef8;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_15c + 0x11),(UnityEngine_Collider *)x_00,
                   (void *)0x0);
        __this_00.m_Extents.z = (float)method_02;
        __this_00.m_Extents.y = in_stack_fffffef4;
        __this_00.m_Center.y = (float)in_stack_fffffee8;
        __this_00.m_Center.x = (float)&fStack_e8;
        __this_00.m_Center.z = (float)(int)in_stack_fffffeec;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffeec >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)pUStack_104;
        bounds.m_Center.z = (float)in_stack_fffffee8;
        bounds.m_Extents.x = (float)(int)in_stack_fffffeec;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffeec >> 0x20);
        bounds.m_Extents.z = in_stack_fffffef4;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,method_02);
        if (!bVar3) {
          return;
        }
        x_00 = pUStack_104;
        if (*(Player **)(iVar8 + 0x50) != (Player *)0x0) {
          Player::UnderAttack(*(Player **)(iVar8 + 0x50),*(int *)(iVar8 + 0xac),(void *)0x0);
          *(undefined1 *)(iVar8 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  __this_02 = (Boomer *)func_0x00e899f0();
  uStackY_12c = 0x14cef7;
  puVar15 = (undefined *)0x141d688;
  fVar16 = extraout_s0_01;
  UStackY_148.m_Center._4_8_ = unaff_d8;
  UStackY_148.m_Extents.x = (float)iVar8;
  UStackY_148.m_Extents.y = (float)x_00;
  UStackY_148.m_Extents.z = (float)method_02;
  pppuStackY_130 = &ppuStack_bc;
  if (cRam0141d688 == '\0') {
    uVar5 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x22f);
    *(undefined4 *)PTR_DAT_0127dca8 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar5;
    cRam0141d688 = '\x01';
    fVar16 = extraout_s0_02;
  }
  Enemy::DoLogic(__this_02,fVar16,method_01);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar13 = method_01;
  if (__this_03 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar3 = Lobby::get_IsMasterPlayer(__this_03,(void *)0x0);
  if (!bVar3) {
    iVar14 = *(int *)PTR_DAT_0127cb14;
    uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
       (uVar17 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
      uVar17 = func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)uVar17,(void *)(uVar17 >> 0x20));
    pGVar11 = (GameMode *)0x0;
    if (pGVar10 != (GameApp *)0x0) {
      pGVar11 = pGVar10->gameMode;
    }
    if (pGVar10 == (GameApp *)0x0 || pGVar11 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar11-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar15 = PTR_DAT_0127dca8;
  pEVar13 = __this_02->state;
  iVar14 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar15;
  }
  puVar15 = PTR_DAT_0127cac4;
  if (pEVar13 != *(EnemyState **)(*(int *)(iVar14 + 0x50) + 4)) {
    pEVar13 = __this_02->state;
    iVar14 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar15;
    }
    if (pEVar13 != (EnemyState *)**(undefined4 **)(iVar14 + 0x50)) {
      if (__this_02->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        pEVar7 = (Enemy *)func_0x00e899f0();
        uStackY_16c = 0x14d0df;
        pUStackY_180 = unaff_r8;
        pBStackY_17c = __this_02;
        pEStackY_178 = pEVar13;
        puStackY_174 = puVar15;
        ppppuStackY_170 = &pppuStackY_130;
        if (cRam0141d68c == '\0') {
          uVar5 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar5;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(pEVar7,(void *)0x0);
        puVar15 = PTR_DAT_0127c980;
        iVar14 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar15;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_188,6,pEVar7);
        (*(code *)*puStackY_184)(uStackY_188,uVar5,8);
        pEVar7->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pEVar7->lastAttackTime = extraout_r0_00;
        return;
      }
      pUVar12 = UnityEngine.GameObject::get_collider(__this_02->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar12 != (UnityEngine_Collider *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127ca48)
         ) {
        x = (UnityEngine_Object *)pUVar12;
      }
      pEVar13 = (EnemyState *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar3) {
        uStackY_14c = 0;
        uStackY_150 = 0;
        UStackY_148.m_Center.x = 0.0;
        uStackY_168 = 0;
        UVar2.y = (float)extraout_s1_00;
        UVar2.x = (float)extraout_s0_03;
        UVar2.z = extraout_s2;
        UnityEngine.Vector3::_ctor(UVar2,x_01,y,z,&uStackY_150);
        uStackY_160 = 0;
        uStackY_168 = UStackY_148.m_Center.x;
        a.y = (float)extraout_s1_01;
        a.x = (float)extraout_s0_04;
        a.z = extraout_s2_00;
        pEStackY_164 = method_01;
        UVar2 = UnityEngine.Vector3::op_Multiply(apvStackY_15c,a,d_00,(void *)0x0);
        __this_02 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_168 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar2,apvStackY_15c[0]);
      }
    }
  }
  return;
}
