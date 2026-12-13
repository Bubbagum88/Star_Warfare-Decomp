// EarthwormStartRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EarthwormStartRushState__NextState (EarthwormStartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x219460

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormStartRushState::NextState
               (EarthwormStartRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  UnityEngine_Ray ray;
  int iVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  code *pcVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Vector3 *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 UVar13;
  undefined8 extraout_var_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 uVar14;
  float extraout_s3_04;
  float extraout_s3_05;
  undefined4 extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar15;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar16;
  float extraout_s5_04;
  float extraout_s5_05;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e725c4 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xf2d);
    cRam00e725c4 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674();
    iVar1 = iRam00000074;
    func_0x00bbf674();
    if (0 < iVar1) {
      return;
    }
  }
  else if (0 < enemy->hp) {
    if ((uint)*(byte *)(_DAT_00e652b4 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) {
      if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e652b4 + 0xac) * 4 +
                  -4) != _DAT_00e652b4) {
        enemy = (Enemy *)0x0;
      }
      if (enemy != (Enemy *)0x0) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          deltaTime = (float)func_0x00ba83b8();
        }
        (**(code **)((int)enemy->klass + 0xe4))
                  (deltaTime,enemy,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x128),8,
                   *(undefined4 *)((int)enemy->klass + 0xe8));
        fVar10 = (float)(**(code **)((int)enemy->klass + 0x174))
                                  (enemy,*(undefined4 *)((int)enemy->klass + 0x178));
        bVar2 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x128),fVar10,
                           (void *)0x3f800000);
        if (bVar2) {
          if (((*(byte *)(_DAT_00e652b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e652b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,**(undefined4 **)(_DAT_00e652b4 + 0x50),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          if (cRam00e72b4e == '\0') {
            func_0x00b9583c(0xf0f,0);
            cRam00e72b4e = '\x01';
          }
          uStack_40 = 0;
          uStack_44 = 0;
          uStack_50 = 0;
          uStack_54 = 0;
          fStack_60 = 0.0;
          fStack_64 = 0.0;
          uStack_48 = 0;
          uStack_58 = 0;
          fStack_68 = 0.0;
          enemy[1].enemyType = (int)((float)enemy[1].enemyType * 5.0);
          pUVar6 = enemy->enemyTransform;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_74,pUVar6);
          pvVar3 = UStack_74.klass;
          pUVar6 = enemy->enemyTransform;
          if (pUVar6 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Transform::get_position(&UStack_80,pUVar6);
          func_0x00ae7d38(&uStack_48,pvVar3,0x3f800000,UStack_80.m_CachedPtr,0);
          UVar13.x = (float)func_0x00ae7d38(&uStack_58,enemy[1].spawnCenter.x,0x3f800000,
                                            enemy[1].spawnCenter.z,0);
          UVar13.y = (float)(int)extraout_var;
          UVar13.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          uVar19 = extraout_s3;
          uVar14 = extraout_s4;
          fVar10 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            UVar13.x = (float)func_0x00ba83b8();
            UVar13.y = (float)(int)extraout_var_00;
            UVar13.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            uVar19 = extraout_s3_00;
            uVar14 = extraout_s4_00;
            fVar10 = extraout_s5_00;
          }
          uVar17 = 0;
          b.y = (float)uVar14;
          b.x = (float)uVar19;
          b.z = fVar10;
          UnityEngine.Vector3::op_Subtraction(&fStack_8c,UVar13,b,(void *)0x0);
          pUVar7 = &enemy->dir;
          pUVar7->x = fStack_8c;
          (enemy->dir).y = fStack_88;
          (enemy->dir).z = fStack_84;
          func_0x00af89c0(pUVar7,0);
          uVar15 = uStack_50;
          uVar14 = uStack_54;
          uVar19 = uStack_58;
          fVar9 = pUVar7->x;
          fVar10 = (enemy->dir).y;
          fVar8 = (enemy->dir).z;
          func_0x00112de0(&fStack_a8,0x18);
          a.x = (float)func_0x00ae8cd0(&fStack_a8,uVar19,uVar14,uVar15,fVar9,fVar10,fVar8,0,uVar17);
          fVar9 = fStack_a0;
          fVar8 = fStack_a4;
          fVar10 = fStack_a8;
          a.y = (float)(int)extraout_var_01;
          a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
          (enemy->ray).m_Origin.x = fStack_a8;
          (enemy->ray).m_Origin.y = fStack_a4;
          (enemy->ray).m_Origin.z = fStack_a0;
          (enemy->ray).m_Direction.x = fStack_9c;
          (enemy->ray).m_Direction.y = fStack_98;
          (enemy->ray).m_Direction.z = fStack_94;
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_02;
            a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          }
          pvVar3 = (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                           1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f));
          uVar19 = 0;
          ray.m_Direction.y = fStack_98;
          ray.m_Direction.x = fStack_9c;
          ray.m_Direction.z = fStack_94;
          ray.m_Origin.y = fVar8;
          ray.m_Origin.x = fVar10;
          ray.m_Origin.z = fVar9;
          bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,&enemy->rayhit,a.x,0x42c80000,pvVar3)
          ;
          if (bVar2) {
            a.x = (float)func_0x00b85d28(&fStack_a8,&enemy->rayhit,0);
            a.y = (float)(int)extraout_var_03;
            a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
            enemy[1].deadRotation.x = fStack_a8;
            enemy[1].deadRotation.y = fStack_a4;
            enemy[1].deadRotation.z = fStack_a0;
            fVar10 = fStack_a8;
            fVar8 = fStack_a4;
            fVar9 = fStack_a0;
            uVar14 = extraout_s3_02;
            uVar15 = extraout_s4_02;
            fVar16 = extraout_s5_02;
          }
          else {
            fVar10 = enemy[1].deadRotation.x;
            fVar8 = enemy[1].deadRotation.y;
            fVar9 = enemy[1].deadRotation.z;
            uVar14 = extraout_s3_01;
            uVar15 = extraout_s4_01;
            fVar16 = extraout_s5_01;
          }
          uVar17 = uStack_50;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            a.x = (float)func_0x00ba83b8();
            a.y = (float)(int)extraout_var_04;
            a.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            uVar14 = extraout_s3_03;
            uVar15 = extraout_s4_03;
            fVar16 = extraout_s5_03;
          }
          uVar18 = 0;
          b_00.y = (float)uVar15;
          b_00.x = (float)uVar14;
          b_00.z = fVar16;
          UnityEngine.Vector3::op_Subtraction(&fStack_a8,a,b_00,(void *)0x0);
          fStack_68 = fStack_a8;
          fStack_64 = fStack_a4;
          fStack_60 = fStack_a0;
          fVar10 = (float)func_0x00af8f10(&fStack_68,0,fStack_a8,fStack_a4,uVar17,fVar10,fVar8,fVar9
                                          ,uVar18,pvVar3,uVar19);
          auVar11._4_8_ = extraout_var_05;
          auVar11._0_4_ = 0x41200000;
          auVar12._0_8_ = auVar11._0_8_;
          auVar12._8_4_ = fVar10;
          a_00._4_8_ = auVar12._4_8_;
          a_00.x = (10.0 - enemy[1].ray.m_Origin.z) + enemy[1].dir.x;
          if (a_00.x <= fVar10) {
            fVar8 = enemy[1].spawnCenter.z;
            fVar10 = extraout_s3_04;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_00.x = (float)func_0x00ba83b8();
              a_00.y = (float)(int)extraout_var_07;
              a_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              fVar10 = extraout_s3_07;
            }
            UVar13 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a_00,fVar10,(void *)0x0);
            uVar19 = 0;
            b_02.y = (float)extraout_s4_05;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_05;
            UnityEngine.Vector3::op_Addition(&UStack_74,UVar13,b_02,(void *)0x0);
            pUVar6 = &UStack_74;
          }
          else {
            fVar10 = extraout_s3_04;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              a_00.x = (float)func_0x00ba83b8();
              a_00.y = (float)(int)extraout_var_06;
              a_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
              fVar10 = extraout_s3_05;
            }
            UVar13 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a_00,fVar10,(void *)0x0);
            uVar19 = 0;
            b_01.y = (float)extraout_s4_04;
            b_01.x = (float)extraout_s3_06;
            b_01.z = extraout_s5_04;
            UnityEngine.Vector3::op_Subtraction(&UStack_74,UVar13,b_01,(void *)0x0);
            UStack_80.m_CachedPtr = (void *)0x0;
            UStack_80.monitor = (void *)0x0;
            UStack_80.klass = (void *)0x0;
            fVar8 = 0.0;
            func_0x00ae7d38(&UStack_80,UStack_74.klass,enemy[1].spawnCenter.y,UStack_74.m_CachedPtr,
                            0,fStack_a8,fStack_a4,fStack_a0,uVar19);
            pUVar6 = &UStack_80;
          }
          pvVar3 = pUVar6->monitor;
          pvVar4 = pUVar6->m_CachedPtr;
          enemy[1].spawnCenter.x = (float)pUVar6->klass;
          enemy[1].spawnCenter.y = (float)pvVar3;
          enemy[1].spawnCenter.z = (float)pvVar4;
          pcVar5 = *(code **)((int)enemy->klass + 0x23c);
          (*pcVar5)(enemy,1,*(undefined4 *)((int)enemy->klass + 0x240),pcVar5,fVar8,fStack_a8,
                    fStack_a4,fStack_a0,uVar19);
          return;
        }
      }
    }
    return;
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
                    /* WARNING: Could not recover jumptable at 0x00229658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)enemy->klass + 0x11c))
            (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
             *(undefined4 *)((int)enemy->klass + 0x120));
  return;
}
