// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__TouchPlayer (CoopMantis_o* __this, const MethodInfo* method);
// RVA 0x10b724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::TouchPlayer(CoopMantis *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Collider *pUVar5;
  CoopMantis *__this_02;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  GameApp *pGVar8;
  GameMode *__this_03;
  PlayerOnKnockedRequest *__this_04;
  NetworkManager *__this_05;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r1_00;
  void *method_02;
  undefined4 uVar9;
  float *pfVar10;
  EnemyState *pEVar11;
  float speed;
  float speed_00;
  float speed_01;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 to;
  undefined1 auStackY_128 [12];
  undefined1 auStackY_11c [24];
  undefined1 auStackY_104 [24];
  void *pvStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  undefined4 in_stack_ffffff50;
  undefined8 in_stack_ffffff54;
  float in_stack_ffffff5c;
  void *in_stack_ffffff60;
  uint uStack_9c;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  UnityEngine_Bounds UStack_68;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cfc4 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar4;
    cRam0141cfc4 = '\x01';
  }
  fStack_4c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  fStack_50 = 0.0;
  uStack_28._0_4_ = 0.0;
  uStack_28._4_4_ = 0.0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  pEVar11 = __this->state;
  fStack_34 = fStack_4c;
  fStack_30 = fStack_48;
  fStack_2c = fStack_44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127cac4;
  }
  if (pEVar11 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 0x14)) {
    return;
  }
  if (__this->touchtimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->touchtimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    func_0x00e97d5c(&uStack_20,0x2d,__this);
    iVar4 = (*(code *)*puStack_1c)(uStack_20);
    pfVar10 = &fStack_50;
    if (iVar4 == 1) {
      if (__this->flyBodyCollider != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_68,__this->flyBodyCollider,(void *)0x0);
        fStack_38 = UStack_68.m_Center.x;
        fStack_34 = UStack_68.m_Center.y;
        fStack_30 = UStack_68.m_Center.z;
        fStack_2c = UStack_68.m_Extents.x;
        uStack_28._0_4_ = UStack_68.m_Extents.y;
        uStack_28._4_4_ = UStack_68.m_Extents.z;
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetCollider(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Collider *)0x0)) {
          UnityEngine.Collider::get_bounds(&UStack_80,pUVar5,(void *)0x0);
          __this_00.m_Extents.z = UStack_80.m_Extents.y;
          __this_00.m_Extents.y = UStack_80.m_Extents.x;
          __this_00.m_Center.y = UStack_80.m_Center.x;
          __this_00.m_Center.x = (float)&fStack_38;
          __this_00.m_Center.z = UStack_80.m_Center.y;
          __this_00.m_Extents.x = UStack_80.m_Center.z;
          bounds.m_Center.y = 0.0;
          bounds.m_Center.x = UStack_80.m_Extents.z;
          bounds.m_Center.z = (float)in_stack_ffffff50;
          bounds.m_Extents.x = (float)(int)in_stack_ffffff54;
          bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds.m_Extents.z = in_stack_ffffff5c;
          bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff60);
          if (!bVar3) {
            return;
          }
          if (__this->player != (Player *)0x0) {
            Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
            Enemy::CheckKnocked((Enemy *)__this,speed,(void *)__this->touchKnockSpeed);
            OnTouchPlayer(__this,method_00);
            __this_02 = __this->mCoopMantis;
            method_02 = extraout_r1;
            if (__this_02 != (CoopMantis *)0x0) goto LAB_0010f8ea;
            func_0x00e899f0();
            pfVar10 = (float *)UStack_80.m_Extents.z;
            goto LAB_0010f86c;
          }
        }
      }
    }
    else {
LAB_0010f86c:
      if (__this->bodyCollider != (UnityEngine_Collider *)0x0) {
        UnityEngine.Collider::get_bounds(&UStack_98,__this->bodyCollider,(void *)0x0);
        *pfVar10 = UStack_98.m_Center.x;
        pfVar10[1] = UStack_98.m_Center.y;
        pfVar10[2] = UStack_98.m_Center.z;
        pfVar10[3] = UStack_98.m_Extents.x;
        uStack_40._0_4_ = UStack_98.m_Extents.y;
        uStack_40._4_4_ = UStack_98.m_Extents.z;
        if ((__this->player != (Player *)0x0) &&
           (pUVar5 = Player::GetCollider(__this->player,(void *)0x0),
           pUVar5 != (UnityEngine_Collider *)0x0)) {
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)(auStackY_104 + 0x54),pUVar5,(void *)0x0);
          __this_01.m_Extents.z = (float)in_stack_ffffff60;
          __this_01.m_Extents.y = in_stack_ffffff5c;
          __this_01.m_Center.y = (float)in_stack_ffffff50;
          __this_01.m_Center.x = (float)&fStack_50;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff54;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)uStack_9c;
          bounds_00.m_Center.z = (float)in_stack_ffffff50;
          bounds_00.m_Extents.x = (float)(int)in_stack_ffffff54;
          bounds_00.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff54 >> 0x20);
          bounds_00.m_Extents.z = in_stack_ffffff5c;
          bVar3 = UnityEngine.Bounds::Intersects(__this_01,bounds_00,in_stack_ffffff60);
          if (!bVar3) {
            return;
          }
          if (__this->player != (Player *)0x0) {
            Player::OnHit(__this->player,__this->touchDamage,(void *)0x0);
            Enemy::CheckKnocked((Enemy *)__this,speed_00,(void *)__this->touchKnockSpeed);
            OnTouchPlayer(__this,method_01);
            __this_02 = __this->mCoopMantis;
            method_02 = extraout_r1_00;
            if (__this_02 != (CoopMantis *)0x0) {
LAB_0010f8ea:
              OnTouchPlayer(__this_02,method_02);
              return;
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  if (cRam0141d174 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1dc);
    *(undefined4 *)PTR_DAT_0127d80c = uVar6;
    cRam0141d174 = '\x01';
  }
  uStackY_e8 = 0;
  pvStackY_ec = (void *)0x0;
  uStackY_e4 = 0;
  if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
     (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_forward((UnityEngine_Transform *)(auStackY_104 + 0xc),pUVar7);
    if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
       (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UVar1 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)auStackY_104,pUVar7);
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStackY_ec);
      if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStackY_11c + 0xc),*(void **)(iVar4 + 0xc));
        if ((*(Player **)(iVar4 + 0x50) != (Player *)0x0) &&
           (pUVar7 = Player::GetTransform(*(Player **)(iVar4 + 0x50),(void *)0x0),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_11c,pUVar7);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar1 = UnityEngine.Vector3::op_Subtraction(auStackY_128,UVar1,b,(void *)0x0);
          to.y = (float)b.y;
          to.x = (float)extraout_s3_00;
          to.z = b.z;
          UnityEngine.Vector3::Angle((void *)0x0,UVar1,to,pvStackY_ec);
          uVar12 = FloatVectorNeg(CONCAT44(uVar9,uVar9),2,2);
          if (*(Player **)(iVar4 + 0x50) != (Player *)0x0) {
            Player::OnKnocked(*(Player **)(iVar4 + 0x50),90.0,(void *)uVar12);
            puVar2 = PTR_DAT_0127cb14;
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 != (GameApp *)0x0) &&
               (__this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0), __this_03 != (GameMode *)0x0))
            {
              bVar3 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
              if (bVar3) {
                __this_04 = (PlayerOnKnockedRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d80c);
                PlayerOnKnockedRequest::_ctor(__this_04,speed_01,(void *)uVar12);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 == (GameApp *)0x0) ||
                   (__this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   __this_05 == (NetworkManager *)0x0)) goto LAB_0010faca;
                NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_0010faca:
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x3b9) = 1;
  return;
}
