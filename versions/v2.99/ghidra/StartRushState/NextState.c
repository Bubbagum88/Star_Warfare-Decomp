// StartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartRushState__NextState (StartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x119530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::NextState
               (StartRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  Tank *__this_00;
  Player *__this_01;
  float fVar4;
  undefined8 in_register_00000304;
  undefined1 auVar5 [12];
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar6;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar8;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  auVar5._4_8_ = in_register_00000304;
  auVar5._0_4_ = deltaTime;
  if (cRam00e62f59 == '\0') {
    auVar5._0_4_ = func_0x00b9583c(0x2761);
    auVar5._4_8_ = extraout_var;
    cRam00e62f59 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65374 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (Tank *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65374 + 0xac) * 4
                    + -4) == _DAT_00e65374) {
          __this_00 = (Tank *)enemy;
        }
        if (__this_00 != (Tank *)0x0) {
          bVar1 = Tank::get_NeedLookAtTarget(__this_00,(void *)0x0);
          fVar4 = auVar5._0_4_;
          if (bVar1) {
            fVar4 = (float)(**(code **)((int)__this_00->klass + 0x16c))
                                     (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
          }
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            fVar4 = (float)func_0x00ba83b8();
          }
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xd8),fVar4,
                             (void *)0x3f800000);
          if (!bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e65374 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65374 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65374 + 0x50) + 4),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          if (cRam00e722cc == '\0') {
            func_0x00b9583c(0x2909,0);
            cRam00e722cc = '\x01';
          }
          uStack_20 = 0;
          uStack_24 = 0;
          uStack_28 = 0;
          if (__this_00-><NeedLookAtTarget>k__BackingField != false) {
            __this_01 = __this_00->targetPlayer;
            if (__this_01 == (Player *)0x0) {
              func_0x00bbf674();
            }
            pUVar3 = Player::GetTransform(__this_01,(void *)0x0);
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_34,pUVar3);
            pUVar3 = __this_00->enemyTransform;
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            a = UnityEngine.Transform::get_position(&UStack_40,pUVar3);
            uVar6 = extraout_s3;
            uVar7 = extraout_s4;
            fVar4 = extraout_s5;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a.x = (float)func_0x00ba83b8();
              a.y = (float)(int)extraout_var_00;
              a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
              uVar6 = extraout_s3_00;
              uVar7 = extraout_s4_00;
              fVar4 = extraout_s5_00;
            }
            uVar8 = 0;
            b.y = (float)uVar7;
            b.x = (float)uVar6;
            b.z = fVar4;
            UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
            uStack_28 = uStack_50;
            uStack_24 = uStack_4c;
            uStack_20 = uStack_48;
            func_0x00ae8d14(&fStack_5c,&uStack_28,0,uStack_4c,UStack_34.m_CachedPtr,UStack_40.klass,
                            UStack_40.monitor,UStack_40.m_CachedPtr,uVar8);
            (__this_00->dir).x = fStack_5c;
            (__this_00->dir).y = fStack_58;
            (__this_00->dir).z = fStack_54;
          }
          return;
        }
      }
      return;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00129744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
