// SatanMachineStompState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineStompState__NextState (SatanMachineStompState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c95ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineStompState::NextState
               (SatanMachineStompState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Object *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  float extraout_r0;
  UnityEngine_Transform *value;
  uint uVar8;
  SatanMachine *__this_00;
  UnityEngine_Component *__this_01;
  Player *pPVar9;
  float percent;
  UnityEngine_Vector3 a;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar13;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  int iStack_88;
  void *pvStack_84;
  undefined1 auStack_7c [12];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [4];
  UnityEngine_Transform *pUStack_60;
  UnityEngine_Animation *pUStack_5c;
  UnityEngine_Rigidbody *pUStack_58;
  UnityEngine_Transform *pUStack_54;
  UnityEngine_GameObject *pUStack_50;
  UnityEngine_Transform *pUStack_4c;
  UnityEngine_Animation *pUStack_48;
  UnityEngine_Rigidbody *pUStack_44;
  UnityEngine_Transform *pUStack_40;
  UnityEngine_GameObject *pUStack_3c;
  void *apvStack_38 [2];
  undefined8 in_stack_ffffffd0;
  UnityEngine_Rigidbody *pUStack_28;
  UnityEngine_Transform *pUStack_24;
  
  if (cRam00e72444 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23b3);
    cRam00e72444 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar7 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar7 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001d97a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      __this_00 = (SatanMachine *)enemy;
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 +
                  -4) != _DAT_00e6537c) {
        __this_00 = (SatanMachine *)0x0;
      }
      if (__this_00 != (SatanMachine *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        percent = (float)(**(code **)((int)__this_00->klass + 0xec))
                                   (__this_00,
                                    *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x138),8,
                                    0x3f800000);
        if (__this_00-><IsDoStomp>k__BackingField == false) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            percent = (float)func_0x00ba83b8();
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x138),percent,
                             (void *)0x3e800000);
          enemy = (Enemy *)__this_00;
          if (bVar1) {
            __this_00-><IsDoStomp>k__BackingField = true;
            if (cRam00e72418 == '\0') {
              func_0x00b9583c(0x237d);
              cRam00e72418 = '\x01';
            }
            pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a90,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)0x0;
            if (pUVar3 != (UnityEngine_Object *)0x0) {
              if (pUVar3->klass != _DAT_00e64608) {
                pUVar3 = (UnityEngine_Object *)0x0;
              }
              pUVar6 = (UnityEngine_GameObject *)pUVar3;
            }
            Enemy::GetPosition((Enemy *)&pUStack_3c,__this_00);
            if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UVar11 = UnityEngine.Quaternion::get_identity(&pUStack_4c,(void *)0x0);
            uVar5 = extraout_s4_01;
            uVar13 = extraout_s5_01;
            uVar14 = extraout_s6_01;
            if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
              UVar11.x = (float)func_0x00ba83b8();
              UVar11.y = (float)extraout_var_00._0_4_;
              UVar11.z = (float)extraout_var_00._4_4_;
              UVar11.w = (float)extraout_var_00._8_4_;
              uVar5 = extraout_s4_02;
              uVar13 = extraout_s5_02;
              uVar14 = extraout_s6_02;
            }
            rotation_00.x = UVar11.w;
            rotation_00.y = (float)uVar5;
            rotation_00.w = (float)uVar14;
            rotation_00.z = (float)uVar13;
            pUVar2 = _DAT_00e68900;
            UnityEngine.Object::Instantiate<GameObject>
                      ((void *)0x0,pUVar6,UVar11._0_12_,rotation_00,pUStack_3c);
            EnemyBoss::PlaySound((EnemyBoss *)__this_00,_DAT_00e71a94,(void *)0x0);
            Enemy::GetPosition((Enemy *)&pUStack_58,__this_00);
            Enemy::GetPosition((Enemy *)auStack_64,__this_00);
            uStack_68 = 0;
            uStack_6c = 0;
            uStack_70 = 0;
            func_0x00ae7d38(&uStack_70,pUStack_58,0,pUStack_5c,0,pUStack_4c,pUStack_48,pUStack_44,
                            pUStack_40,pUVar2);
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            uVar8 = 0;
            a = UnityEngine.Vector3::get_up(auStack_7c,(void *)0x0);
            b.y = (float)extraout_s4_03;
            b.x = (float)extraout_s3;
            b.z = extraout_s5_03;
            auVar12._0_12_ = UnityEngine.Vector3::op_Addition(&iStack_88,a,b,(void *)0x0);
            auVar12._12_4_ = extraout_s3_00;
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              auVar12._0_4_ = func_0x00ba83b8();
              auVar12._4_12_ = extraout_var_01;
            }
            pvVar4 = UnityEngine.Physics::OverlapSphere
                               ((void *)0x0,auVar12._0_12_,auVar12._12_4_,iStack_88,pvStack_84);
            while( true ) {
              if (pvVar4 == (void *)0x0) {
                auVar12._0_4_ = func_0x00bbf674();
                auVar12._4_12_ = extraout_var_02;
              }
              if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar8) break;
              if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
                uVar5 = func_0x00bc04b4();
                auVar12._0_4_ = func_0x00bbf534(uVar5,0);
                auVar12._4_12_ = extraout_var_03;
              }
              __this_01 = *(UnityEngine_Component **)((int)pvVar4 + uVar8 * 4 + 0x10);
              if (__this_01 == (UnityEngine_Component *)0x0) {
                auVar12._0_4_ = func_0x00bbf674();
                auVar12._4_12_ = extraout_var_04;
              }
              pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar6 == (UnityEngine_GameObject *)0x0) {
                auVar12._0_4_ = func_0x00bbf674();
                auVar12._4_12_ = extraout_var_05;
              }
              iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
              if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
                auVar12._0_4_ = func_0x00ba83b8();
                auVar12._4_12_ = extraout_var_06;
              }
              if (iVar7 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
                pPVar9 = __this_00->player;
                iVar7 = __this_00->stompDamage;
                if (pPVar9 == (Player *)0x0) {
                  auVar12._0_4_ = func_0x00bbf674();
                  auVar12._4_12_ = extraout_var_07;
                }
                Player::OnHit(pPVar9,iVar7,(void *)0x0);
                SatanMachine::CheckKnocked
                          (__this_00,auVar12._0_4_,(void *)__this_00->stompKnockSpeed);
              }
              uVar8 = uVar8 + 1;
            }
            return;
          }
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          percent = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x138),percent
                           ,(void *)0x3f800000);
        if (bVar1) {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          __this_00->lastStompTime = extraout_r0;
          if (cRam00e72421 == '\0') {
            func_0x00b9583c(0x238e);
            cRam00e72421 = '\x01';
          }
          EnemyBoss::PlaySound((EnemyBoss *)__this_00,_DAT_00e71a84,(void *)0x0);
          EnemyBoss::PlaySound((EnemyBoss *)__this_00,_DAT_00e71aa4,(void *)0x0);
          if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x10),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          __this_00-><IsDoShotLaser>k__BackingField = false;
          (**(code **)((int)__this_00->klass + 0x174))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
          pPVar9 = Enemy::GetTargetPlayer((Enemy *)__this_00,(void *)0x0);
          if (pPVar9 == (Player *)0x0) {
            func_0x00bbf674();
          }
          pUVar2 = Player::GetTransform(pPVar9,(void *)0x0);
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(apvStack_38 + 3),pUVar2);
          (__this_00->laserTarget).x = (float)SUB84(in_stack_ffffffd0,4);
          (__this_00->laserTarget).y = (float)pUStack_28;
          (__this_00->laserTarget).z = (float)pUStack_24;
          pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71aa8,(void *)0x0);
          pUVar6 = (UnityEngine_GameObject *)0x0;
          if (pUVar3 != (UnityEngine_Object *)0x0) {
            if (pUVar3->klass != _DAT_00e64608) {
              pUVar3 = (UnityEngine_Object *)0x0;
            }
            pUVar6 = (UnityEngine_GameObject *)pUVar3;
          }
          pUVar2 = __this_00->mouseTrans;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_38,pUVar2);
          if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UVar10 = UnityEngine.Quaternion::get_identity(&pUStack_48,(void *)0x0);
          uVar5 = extraout_s4;
          uVar13 = extraout_s5;
          uVar14 = extraout_s6;
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            UVar10.x = (float)func_0x00ba83b8();
            UVar10.y = (float)extraout_var._0_4_;
            UVar10.z = (float)extraout_var._4_4_;
            UVar10.w = (float)extraout_var._8_4_;
            uVar5 = extraout_s4_00;
            uVar13 = extraout_s5_00;
            uVar14 = extraout_s6_00;
          }
          pUStack_60 = (UnityEngine_Transform *)in_stack_ffffffd0;
          pUStack_4c = _DAT_00e68900;
          pUStack_5c = pUStack_48;
          pUStack_58 = pUStack_44;
          pUStack_54 = pUStack_40;
          pUStack_50 = pUStack_3c;
          rotation.x = UVar10.w;
          rotation.y = (float)uVar5;
          rotation.w = (float)uVar14;
          rotation.z = (float)uVar13;
          pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                             ((void *)0x0,pUVar6,UVar10._0_12_,rotation,apvStack_38[0]);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) {
            func_0x00bbf674();
          }
          pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
          value = __this_00->mouseTrans;
          if (pUVar2 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::set_parent(pUVar2,value,(void *)0x0);
          return;
        }
      }
    }
  }
  return;
}
