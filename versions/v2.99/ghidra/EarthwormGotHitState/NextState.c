// EarthwormGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormGotHitState__NextState (EarthwormGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x37047c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormGotHitState::NextState
               (EarthwormGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  UnityEngine_Transform UStack_24;
  undefined4 uStack_18;
  
  if (cRam00e72b73 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf21);
    cRam00e72b73 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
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
                    /* WARNING: Could not recover jumptable at 0x00380690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        enemy = (Enemy *)0x0;
      }
      if ((EnemyBoss *)enemy != (EnemyBoss *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uStack_18 = *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0xf0);
        fVar4 = (float)(**(code **)((int)((EnemyBoss *)enemy)->klass + 0xec))
                                 (enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c),8,
                                  0x3f800000);
        bVar1 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x6c),fVar4,
                           (void *)0x3f800000);
        if (bVar1) {
          bVar1 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
          if (bVar1) {
            if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e652b4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)((EnemyBoss *)enemy)->klass + 0x11c))
                      (enemy,*(undefined4 *)(*(int *)(_DAT_00e652b4 + 0x50) + 0x10),
                       *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0x120));
            if (cRam00e72b5d == '\0') {
              func_0x00b9583c(0xf16);
              cRam00e72b5d = '\x01';
            }
            pUVar3 = ((EnemyBoss *)enemy)->enemyTransform;
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UnityEngine.Transform::get_position(&UStack_24,pUVar3);
            pUVar3 = ((EnemyBoss *)enemy)->enemyTransform;
            if (pUVar3 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
            }
            UVar5 = UnityEngine.Transform::get_forward(&UStack_30,pUVar3);
            fVar4 = extraout_s3;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              UVar5.x = (float)func_0x00ba83b8();
              UVar5.y = (float)(int)extraout_var;
              UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              fVar4 = extraout_s3_00;
            }
            a.z = fVar4;
            a.x = UVar5.y;
            a.y = UVar5.z;
            UVar5 = UnityEngine.Vector3::op_Multiply(auStack_3c,UVar5.x,a,(void *)0x0);
            b.y = (float)extraout_s4;
            b.x = (float)a.z;
            b.z = extraout_s5;
            UnityEngine.Vector3::op_Addition(&fStack_48,UVar5,b,(void *)0x0);
            (((EnemyBoss *)enemy)->targetToLookAt).x = fStack_48;
            (((EnemyBoss *)enemy)->targetToLookAt).y = fStack_44;
            (((EnemyBoss *)enemy)->targetToLookAt).z = fStack_40;
            return;
          }
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)((EnemyBoss *)enemy)->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)((EnemyBoss *)enemy)->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          ((EnemyBoss *)((int)enemy + 0x294))->enemyObject = extraout_r0;
        }
      }
    }
  }
  return;
}
