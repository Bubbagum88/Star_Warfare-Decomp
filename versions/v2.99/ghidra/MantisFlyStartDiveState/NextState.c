// MantisFlyStartDiveState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisFlyStartDiveState__NextState (MantisFlyStartDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x294fc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyStartDiveState::NextState
               (MantisFlyStartDiveState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  void *pvVar2;
  float fVar3;
  int iVar4;
  void *pvVar5;
  EnemyBoss *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Rigidbody *pUVar7;
  void *pvVar8;
  UnityEngine_Transform *method_00;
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
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auVar16 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar17;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  UnityEngine_Animation *pUVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  undefined4 uVar19;
  undefined4 uVar20;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  UnityEngine_Animation *pUStack_70;
  UnityEngine_Rigidbody *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  
  if (cRam00e727b9 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4d);
    cRam00e727b9 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar4 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar4) {
      return;
    }
  }
  else {
    iVar4 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar4) {
      Enemy::GetTransform(enemy,(void *)0x0);
      if ((uint)*(byte *)(_DAT_00e65068 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
        __this_00 = (EnemyBoss *)0x0;
        if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4
                    + -4) == _DAT_00e65068) {
          __this_00 = (EnemyBoss *)enemy;
        }
        if (__this_00 != (EnemyBoss *)0x0) {
          if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0xe4))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0),8,
                     *(undefined4 *)((int)__this_00->klass + 0xe8));
          auVar16._0_4_ =
               (**(code **)((int)__this_00->klass + 0x174))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0x178));
          auVar16._4_8_ = extraout_var_06;
          EnemyBoss::StopSound(__this_00,_DAT_00e70c90,(void *)0x0);
          EnemyBoss::PlaySoundSingle(__this_00,_DAT_00e70fcc,(void *)0x0);
          bVar1 = Enemy::AnimationPlayed
                            ((Enemy *)__this_00,
                             *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xe0),
                             auVar16._0_4_,(void *)0x3f800000);
          if (!bVar1) {
            return;
          }
          if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)__this_00->klass + 0x11c))
                    (__this_00,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x10),
                     *(undefined4 *)((int)__this_00->klass + 0x120));
          if (cRam00e72792 == '\0') {
            func_0x00b9583c(0x1a38);
            cRam00e72792 = '\x01';
          }
          pvStack_40 = (void *)0x0;
          uStack_44 = 0;
          uStack_50 = 0;
          uStack_54 = 0;
          pvStack_48 = (void *)0x0;
          uStack_58 = 0;
          __this_00->maxTurnRadian = __this_00->maxTurnRadian * 5.0;
          pUVar7 = (UnityEngine_Rigidbody *)(__this_00->targetToLookAt).y;
          pUVar6 = (UnityEngine_Transform *)(__this_00->targetToLookAt).z;
          __this_00[1].animation = (UnityEngine_Animation *)(__this_00->targetToLookAt).x;
          __this_00[1].rigidbody = pUVar7;
          __this_00[1].aimedTransform = pUVar6;
          pUVar6 = __this_00->enemyTransform;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar10 = UnityEngine.Transform::get_position(&UStack_64,pUVar6);
          uVar19 = extraout_s3;
          uVar17 = extraout_s4;
          fVar3 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            UVar10.x = (float)func_0x00ba83b8();
            UVar10.y = (float)(int)extraout_var;
            UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            uVar19 = extraout_s3_00;
            uVar17 = extraout_s4_00;
            fVar3 = extraout_s5_00;
          }
          b.y = (float)uVar17;
          b.x = (float)uVar19;
          b.z = fVar3;
          UnityEngine.Vector3::op_Subtraction(&pUStack_70,UVar10,b,(void *)0x0);
          (__this_00->dir).x = (float)pUStack_70;
          (__this_00->dir).y = 0.0;
          (__this_00->dir).z = (float)pUStack_68;
          a.x = (float)func_0x00af89c0(&__this_00->dir,0);
          a.y = (float)(int)extraout_var_00;
          a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
          pvVar2 = (void *)(__this_00->areaCenter).y;
          pvVar5 = (void *)(__this_00->areaCenter).z;
          pvVar8 = (void *)(__this_00->areaCenter).x;
          pUVar6 = __this_00[1].aimedTransform;
          uVar19 = 0;
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_01;
          UnityEngine.Vector3::op_Subtraction(&UStack_80,a,b_00,(void *)0x0);
          pvStack_48 = UStack_80.klass;
          pvStack_40 = UStack_80.m_CachedPtr;
          uStack_44 = 0;
          fVar3 = (float)func_0x00af8f10(&pvStack_48,0,UStack_80.klass,UStack_80.monitor,pUVar6,
                                         pvVar8,pvVar2,pvVar5,uVar19);
          auVar11._0_4_ = __this_00->areaRadius;
          auVar11._4_8_ = extraout_var_01;
          auVar12._0_8_ = auVar11._0_8_;
          auVar12._8_4_ = fVar3;
          if (auVar11._0_4_ <= fVar3) {
            pUVar18 = __this_00[1].animation;
          }
          else {
            auVar13._4_8_ = auVar12._4_8_;
            auVar13._0_4_ = auVar11._0_4_ - fVar3;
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
            fVar3 = extraout_s3_02;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              auVar15._0_4_ = (float)func_0x00ba83b8();
              auVar15._4_8_ = extraout_var_04;
              fVar3 = extraout_s3_03;
            }
            a_01.z = fVar3;
            a_01.x = (float)auVar15._4_4_;
            a_01.y = (float)auVar15._8_4_;
            UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_64,auVar15._0_4_,a_01,(void *)0x0);
            uVar19 = 0;
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)a_01.z;
            b_01.z = extraout_s5_02;
            pvVar2 = UStack_64.monitor;
            UnityEngine.Vector3::op_Addition(&pUStack_70,UVar10,b_01,(void *)0x0);
            __this_00[1].animation = pUStack_70;
            __this_00[1].rigidbody = pUStack_6c;
            __this_00[1].aimedTransform = pUStack_68;
            pUVar18 = pUStack_70;
            pvVar8 = UStack_64.klass;
            pvVar5 = UStack_64.m_CachedPtr;
          }
          pUVar6 = __this_00->target;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_64,pUVar6);
          pUStack_68 = (UnityEngine_Transform *)0x0;
          pUStack_6c = (UnityEngine_Rigidbody *)0x0;
          pUStack_70 = (UnityEngine_Animation *)0x0;
          func_0x00ae7d38(&pUStack_70,pUVar18,UStack_64.monitor,__this_00[1].aimedTransform,0,pvVar8
                          ,pvVar2,pvVar5,uVar19);
          pUVar6 = pUStack_68;
          __this_00[1].animation = pUStack_70;
          __this_00[1].rigidbody = pUStack_6c;
          __this_00[1].aimedTransform = pUStack_68;
          method_00 = __this_00->enemyTransform;
          if (method_00 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          a_00 = UnityEngine.Transform::get_position(&UStack_80,method_00);
          uVar19 = extraout_s3_04;
          uVar17 = extraout_s4_03;
          fVar3 = extraout_s5_03;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a_00.x = (float)func_0x00ba83b8();
            a_00.y = (float)(int)extraout_var_05;
            a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
            uVar19 = extraout_s3_05;
            uVar17 = extraout_s4_04;
            fVar3 = extraout_s5_04;
          }
          uVar20 = 0;
          b_02.y = (float)uVar17;
          b_02.x = (float)uVar19;
          b_02.z = fVar3;
          UnityEngine.Vector3::op_Subtraction(&uStack_90,a_00,b_02,(void *)0x0);
          uStack_58 = uStack_90;
          uStack_54 = uStack_8c;
          uStack_50 = uStack_88;
          func_0x00ae8d14(&fStack_9c,&uStack_58,0,uStack_8c,pUVar6,UStack_80.klass,UStack_80.monitor
                          ,UStack_80.m_CachedPtr,uVar20);
          (__this_00->dir).x = fStack_9c;
          (__this_00->dir).y = fStack_98;
          (__this_00->dir).z = fStack_94;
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
                    /* WARNING: Could not recover jumptable at 0x002a521c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
