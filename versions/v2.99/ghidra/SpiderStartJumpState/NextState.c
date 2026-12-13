// SpiderStartJumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderStartJumpState__NextState (SpiderStartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x107988

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartJumpState::NextState
               (SpiderStartJumpState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  System_String *name;
  bool bVar1;
  int iVar2;
  AudioManager *__this_00;
  UnityEngine_Transform *method_00;
  float fVar3;
  undefined8 in_register_00000304;
  undefined1 auVar4 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_01;
  UnityEngine_Transform UStack_24;
  
  auVar4._4_8_ = in_register_00000304;
  auVar4._0_4_ = deltaTime;
  if (cRam00e62f12 == '\0') {
    auVar4._0_4_ = func_0x00b9583c(0x26b1);
    auVar4._4_8_ = extraout_var;
    cRam00e62f12 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_8_ = extraout_var_00;
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x00117b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4 +
                  -4) != _DAT_00e65378) {
        enemy = (Enemy *)0x0;
      }
      if ((Spider *)enemy != (Spider *)0x0) {
        bVar1 = Spider::get_CanJump((Spider *)enemy,(void *)0x0);
        if (!bVar1) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar3 = (float)(**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                                   (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x78),8,
                                    *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
          bVar1 = Enemy::AnimationPlayed
                            (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x78),fVar3,
                             (void *)0x3f0a3d71);
          if (!bVar1) {
            return;
          }
          Spider::set_CanJump((Spider *)enemy,true,(void *)0x0);
          name = _DAT_00e71bd0;
          __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          method_00 = ((Spider *)enemy)->enemyTransform;
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
          if (__this_00 == (AudioManager *)0x0) {
            pos.x = (float)func_0x00bbf674();
            pos.y = (float)(int)extraout_var_01;
            pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          AudioManager::PlaySoundSingleAt(__this_00,name,pos,UStack_24.klass);
          return;
        }
        bVar1 = Spider::Jump((Spider *)enemy,auVar4._0_4_,player);
        fVar3 = auVar4._0_4_;
        if (bVar1) {
          if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 4),
                     *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
          Spider::SetJumpIdleTimeNow((Spider *)enemy,(void *)0x0);
          ((Spider *)enemy)->canJump = false;
          return;
        }
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          fVar3 = (float)func_0x00ba83b8();
        }
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x78),fVar3,
                           (void *)0x3f800000);
        if (bVar1) {
          if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
                    /* WARNING: Could not recover jumptable at 0x00117ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x7c),2,
                     *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
          return;
        }
        if (((*(ushort *)(_DAT_00e65040 + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
                    /* WARNING: Could not recover jumptable at 0x00117cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)((Spider *)enemy)->klass + 0xe4))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x78),8,
                   *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe8));
        return;
      }
    }
  }
  return;
}
