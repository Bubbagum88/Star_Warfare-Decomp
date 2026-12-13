// CoopMantisStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopMantisStartFlyState__NextState (CoopMantisStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x2695e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantisStartFlyState::NextState
               (CoopMantisStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  void *method_00;
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  undefined4 uVar5;
  void *method_01;
  undefined4 uVar6;
  code *pcVar7;
  void *pvVar8;
  UnityEngine_Transform *pUVar9;
  uint uVar10;
  CoopMantis *pCVar11;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auVar12 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar13;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar14;
  UnityEngine_Vector3 b;
  undefined4 uVar15;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72736 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xa9e);
    cRam00e72736 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pCVar11 = (CoopMantis *)0x0;
    iVar4 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar4 < 1) goto LAB_00279794;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
  }
  else {
    iVar4 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar4 < 1) {
LAB_00279794:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x002797f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pCVar11 = (CoopMantis *)0x0;
    if ((((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
        (pCVar11 = (CoopMantis *)0x0,
        *(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4
                ) == _DAT_00e65054)) && (pCVar11 = (CoopMantis *)enemy, enemy != (Enemy *)0x0)) {
      bVar1 = false;
      goto LAB_002796d4;
    }
  }
  func_0x00bbf674();
  enemy = (Enemy *)0x0;
  bVar1 = true;
LAB_002796d4:
  (**(code **)((int)((Mantis *)enemy)->klass + 0x24c))
            (pCVar11,0,*(undefined4 *)((int)((Mantis *)enemy)->klass + 0x250));
  if (bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  auVar12._0_4_ =
       (**(code **)((int)((Mantis *)enemy)->klass + 0xe4))
                 (pCVar11,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
                  *(undefined4 *)((int)((Mantis *)enemy)->klass + 0xe8));
  auVar12._4_8_ = extraout_var_06;
  Mantis::StartFly((Mantis *)enemy,(void *)0x0);
  CoopMantis::LookAtTargetPoint(pCVar11,method_01);
  bVar1 = Enemy::AnimationPlayed
                    (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),auVar12._0_4_,
                     (void *)0x3f800000);
  if (!bVar1) {
    return;
  }
  if (cRam00e72720 == '\0') {
    func_0x00b9583c(0xa8e);
    cRam00e72720 = '\x01';
  }
  pUVar9 = pCVar11->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_34,pUVar9);
  pUVar9 = pCVar11->enemyTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_40,pUVar9);
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  a.x = (float)func_0x00ae7d38(&pvStack_50,UStack_34.klass,0,UStack_40.monitor,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pvVar8 = pCVar11->mTargetPoints;
  uVar10 = pCVar11->mTargetPoint;
  uVar2 = extraout_s3;
  uVar13 = extraout_s4;
  fVar14 = extraout_s5;
  if (pvVar8 == (void *)0x0) {
    a.x = (float)func_0x00bbf674();
    a.y = (float)(int)extraout_var_00;
    a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar2 = extraout_s3_00;
    uVar13 = extraout_s4_00;
    fVar14 = extraout_s5_00;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar2 = extraout_s3_01;
    uVar13 = extraout_s4_01;
    fVar14 = extraout_s5_01;
  }
  method_00 = pvStack_50;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar10) {
    uVar2 = func_0x00bc04b4();
    a.x = (float)func_0x00bbf534(uVar2,0);
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar2 = extraout_s3_02;
    uVar13 = extraout_s4_02;
    fVar14 = extraout_s5_02;
  }
  uVar5 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x10);
  uVar6 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x14);
  uVar3 = *(undefined4 *)((int)pvVar8 + uVar10 * 0xc + 0x18);
  uVar15 = 0;
  b.y = (float)uVar13;
  b.x = (float)uVar2;
  b.z = fVar14;
  UnityEngine.Vector3::Distance((void *)0x0,a,b,method_00);
  if (pCVar11->mCoopDiveDistance <= extraout_r0) {
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    pcVar7 = *(code **)((int)pCVar11->klass + 0x11c);
    value.x = (float)(*pcVar7)(pCVar11,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 0x18),
                               *(undefined4 *)((int)pCVar11->klass + 0x120),pcVar7,uVar5,uVar6,uVar3
                               ,uVar15);
    value.y = (float)(int)extraout_var_03;
    value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    pvVar8 = pCVar11->mTargetPoints;
    uVar10 = pCVar11->mTargetPoint;
    if (pvVar8 == (void *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var_04;
      value.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar10) {
      uVar2 = func_0x00bc04b4();
      value.x = (float)func_0x00bbf534(uVar2,0);
      value.y = (float)(int)extraout_var_05;
      value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    Mantis::set_DiveTargetPos((Mantis *)pCVar11,value,*(void **)((int)pvVar8 + uVar10 * 0xc + 0x10))
    ;
  }
  else {
    if (((*(ushort *)(_DAT_00e65054 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e65054 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    (**(code **)((int)pCVar11->klass + 0x11c))
              (pCVar11,*(undefined4 *)(*(int *)(_DAT_00e65054 + 0x50) + 8),
               *(undefined4 *)((int)pCVar11->klass + 0x120));
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pCVar11->mLastCoopFlyTime = extraout_r0_00;
  }
  return;
}
