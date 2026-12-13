// SpiderJumpState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderJumpState__NextState (SpiderJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x10506c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderJumpState::NextState
               (SpiderJumpState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_4c [4];
  float fStack_48;
  UnityEngine_Transform UStack_40;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (cRam00e62f04 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26a3);
    cRam00e62f04 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar3 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar3 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x0011526c. Too many branches */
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
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)((Spider *)enemy)->klass + 0xdc))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x7c),
                   *(undefined4 *)((int)((Spider *)enemy)->klass + 0xe0));
        Spider::GetJumpIdleTimeDuration((Spider *)enemy,(void *)0x0);
        Spider::get_MaxJumpIdleTime((Spider *)enemy,(void *)0x0);
        uVar1 = in_fpscr & 0xfffffff | (uint)(extraout_r0 < extraout_r0_00) << 0x1f |
                (uint)(extraout_r0 == extraout_r0_00) << 0x1e;
        uVar4 = uVar1 | (uint)(NAN(extraout_r0) || NAN(extraout_r0_00)) << 0x1c;
        bVar2 = (byte)(uVar1 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
          if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((Spider *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 8),
                     *(undefined4 *)((int)((Spider *)enemy)->klass + 0x120));
          if (cRam00e724d6 == '\0') {
            func_0x00b9583c(0x269b,0);
            cRam00e724d6 = '\x01';
          }
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector3::get_zero(&fStack_34,(void *)0x0);
          (((Spider *)enemy)->jumpSpeed).x = fStack_34;
          (((Spider *)enemy)->jumpSpeed).y = fStack_30;
          (((Spider *)enemy)->jumpSpeed).z = fStack_2c;
          method_00 = ((Spider *)enemy)->enemyTransform;
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_40,method_00);
          if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                             (byte)(uVar4 >> 0x16) & 3);
          UnityEngine.Physics::get_gravity(auStack_4c,(void *)0x0);
          fVar5 = ((Spider *)enemy)->landingGravity;
          fVar6 = ((float)UStack_40.monitor - fVar6) + -0.1;
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar5 = ((fVar6 + fVar6) / fStack_48) / fVar5;
          fVar6 = SQRT(fVar5);
          if (NAN(fVar6)) {
            fVar6 = (float)func_0x00112d34(fVar5);
          }
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((Spider *)enemy)-><StartLandTime>k__BackingField = fVar6 + extraout_r0_01 + -0.26;
          return;
        }
      }
    }
  }
  return;
}
