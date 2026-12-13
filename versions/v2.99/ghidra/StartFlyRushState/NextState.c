// StartFlyRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartFlyRushState__NextState (StartFlyRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x115f6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::NextState
               (StartFlyRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  Player *pPVar3;
  UnityEngine_Transform *pUVar4;
  float fVar5;
  code *pcVar6;
  EnemyBoss *pEVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3 UVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined8 extraout_var_02;
  undefined1 auVar16 [12];
  undefined8 extraout_var_03;
  undefined1 auVar17 [12];
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 dir;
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
  undefined4 uVar18;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  void *pvVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 a_01;
  undefined4 uVar20;
  undefined4 uVar21;
  void *apvStack_94 [3];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e62f44 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x274c);
    cRam00e62f44 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pEVar7 = (EnemyBoss *)0x0;
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar2 < 1) goto LAB_00126080;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar2 < 1) {
LAB_00126080:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x001260e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pEVar7 = (EnemyBoss *)0x0;
    if ((((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
        (pEVar7 = (EnemyBoss *)0x0,
        *(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4
                ) == _DAT_00e65268)) && (pEVar7 = (EnemyBoss *)enemy, enemy != (Enemy *)0x0)) {
      bVar1 = false;
      goto LAB_0012605c;
    }
  }
  func_0x00bbf674();
  enemy = (Enemy *)0x0;
  bVar1 = true;
LAB_0012605c:
  (**(code **)((int)enemy->klass + 0x24c))(pEVar7,0,*(undefined4 *)((int)enemy->klass + 0x250));
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)enemy->klass + 0xe4))
            (pEVar7,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
             *(undefined4 *)((int)enemy->klass + 0xe8));
  fVar10 = (float)(**(code **)((int)enemy->klass + 0x174))
                            (pEVar7,*(undefined4 *)((int)enemy->klass + 0x178));
  bVar1 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),fVar10,
                     (void *)0x3f800000);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)enemy->klass + 0x11c))
              (pEVar7,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    if (cRam00e72b13 == '\0') {
      func_0x00b9583c(0xe29,0);
      cRam00e72b13 = '\x01';
    }
    uStack_40 = 0;
    uStack_44 = 0;
    uStack_50 = 0;
    uStack_54 = 0;
    uStack_48 = 0;
    uStack_58 = 0;
    pEVar7->maxTurnRadian = pEVar7->maxTurnRadian * 5.0;
    pPVar3 = Enemy::GetTargetPlayer((Enemy *)pEVar7,(void *)0x0);
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = Player::GetTransform(pPVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,pUVar4);
    pEVar7[1].spawnCenter.x = (float)UStack_64.klass;
    pEVar7[1].spawnCenter.y = (float)UStack_64.monitor;
    pEVar7[1].spawnCenter.z = (float)UStack_64.m_CachedPtr;
    pUVar4 = pEVar7->enemyTransform;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_position(&UStack_70,pUVar4);
    uVar20 = extraout_s3;
    uVar18 = extraout_s4;
    fVar10 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar12.x = (float)func_0x00ba83b8();
      UVar12.y = (float)(int)extraout_var;
      UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar20 = extraout_s3_00;
      uVar18 = extraout_s4_00;
      fVar10 = extraout_s5_00;
    }
    b.y = (float)uVar18;
    b.x = (float)uVar20;
    b.z = fVar10;
    UnityEngine.Vector3::op_Subtraction(&UStack_7c,UVar12,b,(void *)0x0);
    (pEVar7->dir).x = (float)UStack_7c.klass;
    (pEVar7->dir).y = 0.0;
    (pEVar7->dir).z = (float)UStack_7c.m_CachedPtr;
    a.x = (float)func_0x00af89c0(&pEVar7->dir,0);
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    fVar10 = (pEVar7->areaCenter).y;
    fVar5 = (pEVar7->areaCenter).z;
    fVar9 = (pEVar7->areaCenter).x;
    fVar8 = pEVar7[1].spawnCenter.z;
    uVar20 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Subtraction(&uStack_88,a,b_00,(void *)0x0);
    uStack_48 = uStack_88;
    uStack_40 = uStack_80;
    uStack_44 = 0;
    fVar10 = (float)func_0x00af8f10(&uStack_48,0,&uStack_88,uStack_88,fVar8,fVar9,fVar10,fVar5,
                                    uVar20);
    auVar13._0_4_ = pEVar7->areaRadius;
    auVar13._4_8_ = extraout_var_01;
    auVar14._0_8_ = auVar13._0_8_;
    auVar14._8_4_ = fVar10;
    if (auVar13._0_4_ <= fVar10) {
      pvVar19 = (void *)pEVar7[1].spawnCenter.x;
    }
    else {
      auVar15._4_8_ = auVar14._4_8_;
      auVar15._0_4_ = auVar13._0_4_ - fVar10;
      uVar11 = auVar15._0_8_;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_8_ = extraout_var_02;
        uVar11 = auVar16._0_8_;
      }
      auVar17._0_4_ =
           UnityEngine.Mathf::Min
                     ((void *)0x0,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),
                      (void *)(auVar15._0_4_ * 0.5));
      auVar17._4_8_ = extraout_var_03;
      fVar10 = extraout_s3_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar17._0_4_ = (float)func_0x00ba83b8();
        auVar17._4_8_ = extraout_var_04;
        fVar10 = extraout_s3_03;
      }
      a_01.z = fVar10;
      a_01.x = (float)auVar17._4_4_;
      a_01.y = (float)auVar17._8_4_;
      UVar12 = UnityEngine.Vector3::op_Multiply(&UStack_64,auVar17._0_4_,a_01,(void *)0x0);
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)a_01.z;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(&UStack_70,UVar12,b_01,(void *)0x0);
      pEVar7[1].spawnCenter.x = (float)UStack_70.klass;
      pEVar7[1].spawnCenter.y = (float)UStack_70.monitor;
      pEVar7[1].spawnCenter.z = (float)UStack_70.m_CachedPtr;
      pvVar19 = UStack_70.klass;
    }
    pPVar3 = Enemy::GetTargetPlayer((Enemy *)pEVar7,(void *)0x0);
    if (pPVar3 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = Player::GetTransform(pPVar3,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_64,pUVar4);
    UStack_70.m_CachedPtr = (void *)0x0;
    UStack_70.monitor = (void *)0x0;
    UStack_70.klass = (void *)0x0;
    func_0x00ae7d38(&UStack_70,pvVar19,UStack_64.monitor,pEVar7[1].spawnCenter.z,0);
    pvVar19 = UStack_70.m_CachedPtr;
    pEVar7[1].spawnCenter.x = (float)UStack_70.klass;
    pEVar7[1].spawnCenter.y = (float)UStack_70.monitor;
    pEVar7[1].spawnCenter.z = (float)UStack_70.m_CachedPtr;
    pUVar4 = pEVar7->enemyTransform;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_00 = UnityEngine.Transform::get_position(&UStack_7c,pUVar4);
    uVar20 = extraout_s3_04;
    uVar18 = extraout_s4_03;
    fVar10 = extraout_s5_03;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_05;
      a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      uVar20 = extraout_s3_05;
      uVar18 = extraout_s4_04;
      fVar10 = extraout_s5_04;
    }
    uVar21 = 0;
    b_02.y = (float)uVar18;
    b_02.x = (float)uVar20;
    b_02.z = fVar10;
    UnityEngine.Vector3::op_Subtraction(&uStack_88,a_00,b_02,(void *)0x0);
    uStack_58 = uStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    dir.x = (float)func_0x00ae8d14(apvStack_94,&uStack_58,0,uStack_84,pvVar19,UStack_7c.klass,
                                   UStack_7c.monitor,UStack_7c.m_CachedPtr,uVar21);
    dir.y = (float)(int)extraout_var_06;
    dir.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    uVar20 = 0;
    EnemyBoss::SetDir(pEVar7,dir,apvStack_94[0]);
    pcVar6 = *(code **)((int)pEVar7->klass + 0x23c);
    (*pcVar6)(pEVar7,1,*(undefined4 *)((int)pEVar7->klass + 0x240),pcVar6,uVar20);
    return;
  }
  return;
}
