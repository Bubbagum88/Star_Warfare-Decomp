// SpiderStartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SpiderStartRushState__NextState (SpiderStartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x107d44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartRushState::NextState
               (SpiderStartRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  void *pvVar4;
  code *pcVar5;
  Enemy *__this_00;
  GameWorld *pGVar6;
  UnityEngine_Transform *method_00;
  void *pvVar7;
  float fVar8;
  undefined8 uVar9;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined8 extraout_var_02;
  undefined1 auVar14 [12];
  undefined8 extraout_var_03;
  undefined1 auVar15 [12];
  undefined8 extraout_var_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar16;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 a_00;
  undefined4 uVar17;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  UnityEngine_Transform UStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e62f13 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x26b2);
    cRam00e62f13 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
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
      if ((uint)*(byte *)(_DAT_00e65378 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (Enemy *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65378 + 0xac) * 4
                    + -4) == _DAT_00e65378) {
          __this_00 = enemy;
        }
        if (__this_00 != (Enemy *)0x0) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0xe4))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xd4),8,
                     *(undefined4 *)((int)__this_00->klass + 0xe8));
          fVar8 = (float)(**(code **)((int)__this_00->klass + 0x174))
                                   (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
          bVar1 = Enemy::AnimationPlayed
                            (__this_00,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xd4),
                             fVar8,(void *)0x3f800000);
          if (!bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e65378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65378 + 0x50) + 0xc),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          if (cRam00e724c8 == '\0') {
            func_0x00b9583c(0x2695,0);
            cRam00e724c8 = '\x01';
          }
          uStack_40 = 0;
          uStack_44 = 0;
          uStack_48 = 0;
          __this_00[1].enemyType = (int)((float)__this_00[1].enemyType * 5.0);
          method_00 = __this_00->enemyTransform;
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar10 = UnityEngine.Transform::get_position(&UStack_54,method_00);
          uVar17 = extraout_s3;
          uVar16 = extraout_s4;
          fVar8 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            UVar10.x = (float)func_0x00ba83b8();
            UVar10.y = (float)(int)extraout_var;
            UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            uVar17 = extraout_s3_00;
            uVar16 = extraout_s4_00;
            fVar8 = extraout_s5_00;
          }
          b.y = (float)uVar16;
          b.x = (float)uVar17;
          b.z = fVar8;
          UnityEngine.Vector3::op_Subtraction(&fStack_60,UVar10,b,(void *)0x0);
          (__this_00->dir).x = fStack_60;
          (__this_00->dir).y = 0.0;
          (__this_00->dir).z = fStack_58;
          a.x = (float)func_0x00af89c0(&__this_00->dir,0);
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          fVar8 = __this_00[1].spawnCenter.z;
          pGVar6 = __this_00[1].gameWorld;
          pvVar4 = (void *)__this_00[1].lastTarget.y;
          pvVar7 = (void *)__this_00[1].lastTarget.z;
          uVar17 = 0;
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_01;
          UnityEngine.Vector3::op_Subtraction(&uStack_70,a,b_00,(void *)0x0);
          uStack_48 = uStack_70;
          uStack_40 = uStack_68;
          uStack_44 = 0;
          fVar3 = (float)func_0x00af8f10(&uStack_48,0,uStack_70,uStack_6c,fVar8,pvVar4,pvVar7,pGVar6
                                         ,uVar17);
          auVar11._0_4_ = __this_00[1].player;
          auVar11._4_8_ = extraout_var_01;
          auVar12._0_8_ = auVar11._0_8_;
          auVar12._8_4_ = fVar3;
          if (fVar3 < (float)auVar11._0_4_) {
            auVar13._4_8_ = auVar12._4_8_;
            auVar13._0_4_ = (float)auVar11._0_4_ - fVar3;
            uVar9 = auVar13._0_8_;
            if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
              auVar14._0_4_ = func_0x00ba83b8();
              auVar14._4_8_ = extraout_var_02;
              uVar9 = auVar14._0_8_;
            }
            auVar15._0_4_ =
                 UnityEngine.Mathf::Min
                           ((void *)0x0,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),
                            (void *)(auVar13._0_4_ * 0.5));
            auVar15._4_8_ = extraout_var_03;
            fVar8 = __this_00[1].spawnCenter.z;
            fVar3 = extraout_s3_02;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              auVar15._0_4_ = (float)func_0x00ba83b8();
              auVar15._4_8_ = extraout_var_04;
              fVar3 = extraout_s3_03;
            }
            a_00.z = fVar3;
            a_00.x = (float)auVar15._4_4_;
            a_00.y = (float)auVar15._8_4_;
            UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_54,auVar15._0_4_,a_00,(void *)0x0);
            uVar17 = 0;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)a_00.z;
            b_01.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(&fStack_60,UVar10,b_01,(void *)0x0);
            __this_00[1].spawnCenter.x = fStack_60;
            __this_00[1].spawnCenter.y = fStack_5c;
            __this_00[1].spawnCenter.z = fStack_58;
            pvVar4 = UStack_54.klass;
            pvVar7 = UStack_54.monitor;
            pGVar6 = UStack_54.m_CachedPtr;
          }
          pcVar5 = *(code **)((int)__this_00->klass + 0x23c);
          (*pcVar5)(__this_00,1,*(undefined4 *)((int)__this_00->klass + 0x240),pcVar5,fVar8,pvVar4,
                    pvVar7,pGVar6,uVar17);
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
                    /* WARNING: Could not recover jumptable at 0x00117f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
