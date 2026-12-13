// CoopMantisFlyStartDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisFlyStartDiveState__NextState (CoopMantisFlyStartDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x268e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisFlyStartDiveState::NextState
               (CoopMantisFlyStartDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  CoopMantis *__this_00;
  void *pvVar4;
  UnityEngine_Transform *method_01;
  uint uVar5;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar6 [12];
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar7;
  float extraout_s5;
  float extraout_s5_00;
  float fVar8;
  UnityEngine_Vector3 b;
  undefined4 uVar9;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_Animation *pUStack_4c;
  UnityEngine_Rigidbody *pUStack_48;
  UnityEngine_Transform UStack_40;
  undefined1 auStack_34 [8];
  UnityEngine_GameObject *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Animation *pUStack_24;
  UnityEngine_Rigidbody *pUStack_20;
  
  if (cRam00e72733 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xa9b);
    cRam00e72733 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar3 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar3) {
      return;
    }
  }
  else {
    iVar3 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar3) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (CoopMantis *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4
                    + -4) == _DAT_00e65054) {
          __this_00 = (CoopMantis *)enemy;
        }
        if (__this_00 != (CoopMantis *)0x0) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          auVar6._0_4_ = (**(code **)((int)__this_00->klass + 0xe4))
                                   (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0)
                                    ,8,*(undefined4 *)((int)__this_00->klass + 0xe8));
          auVar6._4_8_ = extraout_var_03;
          EnemyBoss::StopSound((EnemyBoss *)__this_00,_DAT_00e70c90,(void *)0x0);
          EnemyBoss::PlaySoundSingle((EnemyBoss *)__this_00,_DAT_00e70fcc,(void *)0x0);
          CoopMantis::LookAtTargetPoint(__this_00,method_00);
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0),auVar6._0_4_
                             ,(void *)0x3f800000);
          if (!bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e65054 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          value.x = (float)(**(code **)((int)__this_00->klass + 0x11c))
                                     (__this_00,
                                      *(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x1c),
                                      *(undefined4 *)((int)__this_00->klass + 0x120));
          value.y = (float)(int)extraout_var_04;
          value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          if (cRam00e72727 == '\0') {
            value.x = (float)func_0x00b9583c(0xa90);
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            cRam00e72727 = '\x01';
          }
          pUStack_20 = (UnityEngine_Rigidbody *)0x0;
          pUStack_24 = (UnityEngine_Animation *)0x0;
          pUStack_28 = (UnityEngine_Transform *)0x0;
          pvVar4 = __this_00->mTargetPoints;
          uVar5 = __this_00->mTargetPoint;
          if (pvVar4 == (void *)0x0) {
            value.x = (float)func_0x00bbf674();
            value.y = (float)(int)extraout_var_00;
            value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          }
          if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
            uVar2 = func_0x00bc04b4();
            value.x = (float)func_0x00bbf534(uVar2,0);
            value.y = (float)(int)extraout_var_01;
            value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          }
          Mantis::set_DiveTargetPos
                    ((Mantis *)__this_00,value,*(void **)((int)pvVar4 + uVar5 * 0xc + 0x10));
          Mantis::get_DiveTargetPos((Mantis *)auStack_34,__this_00);
          method_01 = __this_00->enemyTransform;
          if (method_01 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          a = UnityEngine.Transform::get_position(&UStack_40,method_01);
          uVar2 = extraout_s3;
          uVar7 = extraout_s4;
          fVar8 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_02;
            a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
            uVar2 = extraout_s3_00;
            uVar7 = extraout_s4_00;
            fVar8 = extraout_s5_00;
          }
          uVar9 = 0;
          b.y = (float)uVar7;
          b.x = (float)uVar2;
          b.z = fVar8;
          UnityEngine.Vector3::op_Subtraction(&pUStack_50,a,b,(void *)0x0);
          pUStack_28 = pUStack_50;
          pUStack_24 = pUStack_4c;
          pUStack_20 = pUStack_48;
          func_0x00ae8d14(&fStack_5c,&pUStack_28,0,pUStack_4c,pUStack_2c,UStack_40.klass,
                          UStack_40.monitor,UStack_40.m_CachedPtr,uVar9);
          (__this_00->dir).x = fStack_5c;
          (__this_00->dir).y = fStack_58;
          (__this_00->dir).z = fStack_54;
          (**(code **)((int)__this_00->klass + 0x23c))
                    (__this_00,1,*(undefined4 *)((int)__this_00->klass + 0x240));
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
                    /* WARNING: Could not recover jumptable at 0x002790a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
