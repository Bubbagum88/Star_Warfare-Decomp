// Zergling - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Zergling__CheckHit (Zergling_o* __this, const MethodInfo* method);
// RVA 0x148ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Zergling::CheckHit(Zergling *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  UnityEngine_Bounds bounds;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  float fVar8;
  Boomer *__this_01;
  Lobby *__this_02;
  GameApp *pGVar9;
  GameMode *pGVar10;
  UnityEngine_Collider *pUVar11;
  Enemy *__this_03;
  float extraout_r0_00;
  EnemyState *method_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *x_00;
  EnemyState *pEVar12;
  float *method_01;
  undefined *puVar13;
  UnityEngine_Bounds *unaff_r8;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float x_01;
  float d;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  ulonglong uVar14;
  undefined4 uStackY_144;
  undefined4 *puStackY_140;
  UnityEngine_Bounds *pUStackY_13c;
  Boomer *pBStackY_138;
  EnemyState *pEStackY_134;
  undefined *puStackY_130;
  undefined1 ***pppuStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  EnemyState *pEStackY_120;
  undefined4 uStackY_11c;
  void *apvStackY_118 [3];
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  UnityEngine_Bounds UStackY_104;
  undefined1 **ppuStackY_ec;
  undefined4 uStackY_e8;
  undefined4 in_stack_ffffff2c;
  undefined8 in_stack_ffffff30;
  float in_stack_ffffff38;
  float *in_stack_ffffff3c;
  UnityEngine_Transform *pUStack_c0;
  UnityEngine_Bounds UStack_bc;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined8 uStack_94;
  UnityEngine_Bounds *pUStack_8c;
  Zergling *pZStack_84;
  UnityEngine_Transform *pUStack_80;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  UnityEngine_Transform *pUStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [24];
  UnityEngine_Transform UStack_48;
  undefined4 uStack_34;
  
  if (cRam0141d684 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d684 = '\x01';
    in_s0 = extraout_s0;
  }
  x_00 = (UnityEngine_Transform *)PTR_DAT_0127c980;
  if (__this->attacked != false) {
    return;
  }
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar6 = *(int *)x_00;
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x58),in_s0,
                     (void *)0x3ecccccd);
  if (!bVar3) {
    return;
  }
  if (__this->player != (Player *)0x0) {
    x_00 = __this->enemyTransform;
    pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
    if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
       (UVar1 = UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)&UStack_48.m_UnityRuntimeReferenceData.cachedPtr
                           ,pUVar7), x_00 != (UnityEngine_Transform *)0x0)) {
      pvStack_70 = uStack_34;
      pUStack_6c = (UnityEngine_Transform *)0x0;
      UnityEngine.Transform::InverseTransformPoint(&UStack_48,UVar1,x_00);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        unaff_d8 = CONCAT44(uVar5,UStack_48.klass);
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_60 + 0xc),__this->enemyTransform);
        if (__this->player != (Player *)0x0) {
          unaff_r8 = (UnityEngine_Bounds *)0x0;
          pUVar7 = Player::GetTransform(__this->player,(void *)0x0);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_60,pUVar7);
            pvStack_70 = (void *)auStack_60._0_4_;
            pUStack_6c = (UnityEngine_Transform *)auStack_60._4_4_;
            iStack_68 = auStack_60._8_4_;
            uStack_64 = 0;
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar1,b,(void *)auStack_60._12_4_);
            if (3.0 <= extraout_r0) {
              return;
            }
            if ((float)UStack_48.m_UnityRuntimeReferenceData.instanceID <= 0.0) {
              return;
            }
            unaff_d8 = CONCAT44(uVar5,(float)UStack_48.m_UnityRuntimeReferenceData.instanceID /
                                      (float)UStack_48.klass);
            fVar8 = (float)_tanf(0x40400000,0x40400000,extraout_r0,extraout_r0,0x3f860a92);
            uVar2 = FloatVectorAbsolute(unaff_d8,4);
            if ((float)uVar2 <= fVar8) {
              return;
            }
            x_00 = (UnityEngine_Transform *)auStack_60._4_4_;
            if (__this->player != (Player *)0x0) {
              Player::OnHit(__this->player,__this->attackDamage,(void *)0x0);
              __this->attacked = true;
              return;
            }
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  uStack_74 = 0x14ce43;
  fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_01 = &fStack_a4;
  fStack_a4 = 0.0;
  uStack_94._0_4_ = 0.0;
  uStack_94._4_4_ = 0.0;
  pUStack_8c = unaff_r8;
  pZStack_84 = __this;
  pUStack_80 = x_00;
  puStack_78 = auStack_60 + 0x58;
  if (*(Player **)(iVar6 + 0x50) != (Player *)0x0) {
    x_00 = (UnityEngine_Transform *)Player::GetCollider(*(Player **)(iVar6 + 0x50),(void *)0x0);
    cVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    bVar3 = !(bool)cVar4;
    if (!bVar3) {
      cVar4 = *(char *)(iVar6 + 0xe1);
    }
    if (bVar3 || cVar4 != '\0') {
      return;
    }
    if (*(UnityEngine_Collider **)(iVar6 + 0x38) != (UnityEngine_Collider *)0x0) {
      unaff_r8 = &UStack_bc;
      UnityEngine.Collider::get_bounds
                (unaff_r8,*(UnityEngine_Collider **)(iVar6 + 0x38),(void *)0x0);
      fStack_a4 = UStack_bc.m_Center.x;
      fStack_a0 = UStack_bc.m_Center.y;
      fStack_9c = UStack_bc.m_Center.z;
      fStack_98 = UStack_bc.m_Extents.x;
      uStack_94._0_4_ = UStack_bc.m_Extents.y;
      uStack_94._4_4_ = UStack_bc.m_Extents.z;
      if (x_00 != (UnityEngine_Transform *)0x0) {
        method_01 = in_stack_ffffff3c;
        UnityEngine.Collider::get_bounds
                  ((UnityEngine_Bounds *)(apvStackY_118 + 0x11),(UnityEngine_Collider *)x_00,
                   (void *)0x0);
        __this_00.m_Extents.z = (float)method_01;
        __this_00.m_Extents.y = in_stack_ffffff38;
        __this_00.m_Center.y = (float)in_stack_ffffff2c;
        __this_00.m_Center.x = (float)&fStack_a4;
        __this_00.m_Center.z = (float)(int)in_stack_ffffff30;
        __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff30 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)pUStack_c0;
        bounds.m_Center.z = (float)in_stack_ffffff2c;
        bounds.m_Extents.x = (float)(int)in_stack_ffffff30;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff30 >> 0x20);
        bounds.m_Extents.z = in_stack_ffffff38;
        bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,method_01);
        if (!bVar3) {
          return;
        }
        x_00 = pUStack_c0;
        if (*(Player **)(iVar6 + 0x50) != (Player *)0x0) {
          Player::UnderAttack(*(Player **)(iVar6 + 0x50),*(int *)(iVar6 + 0xac),(void *)0x0);
          *(undefined1 *)(iVar6 + 0xe1) = 1;
          return;
        }
      }
    }
  }
  __this_01 = (Boomer *)func_0x00e899f0();
  uStackY_e8 = 0x14cef7;
  puVar13 = (undefined *)0x141d688;
  fVar8 = extraout_s0_00;
  UStackY_104.m_Center._4_8_ = unaff_d8;
  UStackY_104.m_Extents.x = (float)iVar6;
  UStackY_104.m_Extents.y = (float)x_00;
  UStackY_104.m_Extents.z = (float)method_01;
  ppuStackY_ec = &puStack_78;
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
    fVar8 = extraout_s0_01;
  }
  Enemy::DoLogic(__this_01,fVar8,method_00);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  pEVar12 = method_00;
  if (__this_02 == (Lobby *)0x0) goto LAB_0014d0da;
  bVar3 = Lobby::get_IsMasterPlayer(__this_02,(void *)0x0);
  if (!bVar3) {
    iVar6 = *(int *)PTR_DAT_0127cb14;
    uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar6 + 0xad),iVar6);
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
       (uVar14 = CONCAT44(*(int *)(iVar6 + 0x60),iVar6), *(int *)(iVar6 + 0x60) == 0)) {
      uVar14 = func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)uVar14,(void *)(uVar14 >> 0x20));
    pGVar10 = (GameMode *)0x0;
    if (pGVar9 != (GameApp *)0x0) {
      pGVar10 = pGVar9->gameMode;
    }
    if (pGVar9 == (GameApp *)0x0 || pGVar10 == (GameMode *)0x0) goto LAB_0014d0da;
    if (pGVar10-><TypeOfNetwork>k__BackingField != 0) {
      return;
    }
  }
  puVar13 = PTR_DAT_0127dca8;
  pEVar12 = __this_01->state;
  iVar6 = *(int *)PTR_DAT_0127dca8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar13;
  }
  puVar13 = PTR_DAT_0127cac4;
  if (pEVar12 != *(EnemyState **)(*(int *)(iVar6 + 0x50) + 4)) {
    pEVar12 = __this_01->state;
    iVar6 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar13;
    }
    if (pEVar12 != (EnemyState *)**(undefined4 **)(iVar6 + 0x50)) {
      if (__this_01->enemyObject == (UnityEngine_GameObject *)0x0) {
LAB_0014d0da:
        __this_03 = (Enemy *)func_0x00e899f0();
        uStackY_128 = 0x14d0df;
        pUStackY_13c = unaff_r8;
        pBStackY_138 = __this_01;
        pEStackY_134 = pEVar12;
        puStackY_130 = puVar13;
        pppuStackY_12c = &ppuStackY_ec;
        if (cRam0141d68c == '\0') {
          uVar5 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar5;
          cRam0141d68c = '\x01';
        }
        Enemy::OnAttack(__this_03,(void *)0x0);
        puVar13 = PTR_DAT_0127c980;
        iVar6 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar13;
        }
        uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
        func_0x00e97d5c(&uStackY_144,6,__this_03);
        (*(code *)*puStackY_140)(uStackY_144,uVar5,8);
        __this_03->attacked = false;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        __this_03->lastAttackTime = extraout_r0_00;
        return;
      }
      pUVar11 = UnityEngine.GameObject::get_collider(__this_01->enemyObject,(void *)0x0);
      x = (UnityEngine_Object *)0x0;
      if ((pUVar11 != (UnityEngine_Collider *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127ca48)
         ) {
        x = (UnityEngine_Object *)pUVar11;
      }
      pEVar12 = (EnemyState *)0x0;
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar3) {
        uStackY_108 = 0;
        uStackY_10c = 0;
        UStackY_104.m_Center.x = 0.0;
        uStackY_124 = 0;
        UVar1.y = (float)extraout_s1;
        UVar1.x = (float)extraout_s0_02;
        UVar1.z = extraout_s2;
        UnityEngine.Vector3::_ctor(UVar1,x_01,y,z,&uStackY_10c);
        uStackY_11c = 0;
        uStackY_124 = UStackY_104.m_Center.x;
        a.y = (float)extraout_s1_00;
        a.x = (float)extraout_s0_03;
        a.z = extraout_s2_00;
        pEStackY_120 = method_00;
        UVar1 = UnityEngine.Vector3::op_Multiply(apvStackY_118,a,d,(void *)0x0);
        __this_01 = (Boomer *)0x0;
        if (x == (UnityEngine_Object *)0x0) goto LAB_0014d0da;
        uStackY_124 = 0;
        UnityEngine.CharacterController::Move
                  ((UnityEngine_CharacterController *)x,UVar1,apvStackY_118[0]);
      }
    }
  }
  return;
}
