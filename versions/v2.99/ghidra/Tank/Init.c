// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1816f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::Init(Tank *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  bool bVar17;
  undefined4 uVar18;
  UnityEngine_AnimationState *__this_00;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  MonsterConfig *pMVar19;
  void *pvVar20;
  int iVar21;
  UnityEngine_Animation *__this_01;
  System_String *name;
  float value;
  UnityEngine_Vector3 UVar22;
  ulonglong extraout_var;
  ulonglong extraout_var_00;
  ulonglong extraout_var_01;
  ulonglong extraout_var_02;
  ulonglong extraout_var_03;
  ulonglong extraout_var_04;
  ulonglong extraout_var_05;
  ulonglong extraout_var_06;
  ulonglong extraout_var_07;
  ulonglong extraout_var_08;
  ulonglong extraout_var_09;
  ulonglong extraout_var_10;
  ulonglong extraout_var_11;
  ulonglong extraout_var_12;
  ulonglong extraout_var_13;
  ulonglong extraout_var_14;
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined8 extraout_var_15;
  float d;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined1 auStack_38 [12];
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam00e722c7 == '\0') {
    func_0x00b9583c(0x2904);
    cRam00e722c7 = '\x01';
  }
  Enemy::Init((Enemy *)__this,gObject,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_2c,(void *)0x0);
  (__this->lastTarget).x = fStack_2c;
  (__this->lastTarget).y = fStack_28;
  (__this->lastTarget).z = fStack_24;
  UVar22 = UnityEngine.Vector3::get_one(auStack_38,(void *)0x0);
  UVar22 = UnityEngine.Vector3::op_Multiply(&fStack_44,UVar22,d,(void *)0x0);
  (__this->localScale).x = fStack_44;
  (__this->localScale).y = (float)pvStack_40;
  (__this->localScale).z = fStack_3c;
  pMVar19 = __this->monsterConfig;
  if (pMVar19 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    auVar2._8_4_ = 0;
    auVar2._0_8_ = extraout_var;
    UVar22 = (UnityEngine_Vector3)(auVar2 << 0x20);
    pvStack_40 = extraout_r1;
  }
  pvVar20 = pMVar19->attack;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
    auVar3._8_4_ = 0;
    auVar3._0_8_ = extraout_var_00;
    UVar22 = (UnityEngine_Vector3)(auVar3 << 0x20);
    pvStack_40 = extraout_r1_00;
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 3) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
    auVar4._8_4_ = 0;
    auVar4._0_8_ = extraout_var_01;
    UVar22 = (UnityEngine_Vector3)(auVar4 << 0x20);
    pvStack_40 = extraout_r1_01;
  }
  iVar21 = *(int *)((int)pvVar20 + 0x18);
  if (iVar21 == 0) {
    func_0x00bbf674();
    auVar5._8_4_ = 0;
    auVar5._0_8_ = extraout_var_02;
    UVar22 = (UnityEngine_Vector3)(auVar5 << 0x20);
    pvStack_40 = extraout_r1_02;
  }
  __this->attackFrequency = *(float *)(iVar21 + 0xc);
  pMVar19 = __this->monsterConfig;
  if (pMVar19 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    auVar6._8_4_ = 0;
    auVar6._0_8_ = extraout_var_03;
    UVar22 = (UnityEngine_Vector3)(auVar6 << 0x20);
    pvStack_40 = extraout_r1_03;
  }
  pvVar20 = pMVar19->attack;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
    auVar7._8_4_ = 0;
    auVar7._0_8_ = extraout_var_04;
    UVar22 = (UnityEngine_Vector3)(auVar7 << 0x20);
    pvStack_40 = extraout_r1_04;
  }
  if (*(uint *)((int)pvVar20 + 0xc) < 3) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
    auVar8._8_4_ = 0;
    auVar8._0_8_ = extraout_var_05;
    UVar22 = (UnityEngine_Vector3)(auVar8 << 0x20);
    pvStack_40 = extraout_r1_05;
  }
  iVar21 = *(int *)((int)pvVar20 + 0x18);
  if (iVar21 == 0) {
    func_0x00bbf674();
    auVar9._8_4_ = 0;
    auVar9._0_8_ = extraout_var_06;
    UVar22 = (UnityEngine_Vector3)(auVar9 << 0x20);
    pvStack_40 = extraout_r1_06;
  }
  __this->attackDamage = *(int *)(iVar21 + 8);
  pMVar19 = __this->monsterConfig;
  if (pMVar19 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    auVar10._8_4_ = 0;
    auVar10._0_8_ = extraout_var_07;
    UVar22 = (UnityEngine_Vector3)(auVar10 << 0x20);
    pvStack_40 = extraout_r1_07;
  }
  pvVar20 = pMVar19->attack;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
    auVar11._8_4_ = 0;
    auVar11._0_8_ = extraout_var_08;
    UVar22 = (UnityEngine_Vector3)(auVar11 << 0x20);
    pvStack_40 = extraout_r1_08;
  }
  if (*(int *)((int)pvVar20 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
    auVar12._8_4_ = 0;
    auVar12._0_8_ = extraout_var_09;
    UVar22 = (UnityEngine_Vector3)(auVar12 << 0x20);
    pvStack_40 = extraout_r1_09;
  }
  iVar21 = *(int *)((int)pvVar20 + 0x10);
  if (iVar21 == 0) {
    func_0x00bbf674();
    auVar13._8_4_ = 0;
    auVar13._0_8_ = extraout_var_10;
    UVar22 = (UnityEngine_Vector3)(auVar13 << 0x20);
    pvStack_40 = extraout_r1_10;
  }
  __this->rushDamage = *(int *)(iVar21 + 8);
  __this->attackRange = 5.0;
  pMVar19 = __this->monsterConfig;
  if (pMVar19 == (MonsterConfig *)0x0) {
    func_0x00bbf674();
    auVar14._8_4_ = 0;
    auVar14._0_8_ = extraout_var_11;
    UVar22 = (UnityEngine_Vector3)(auVar14 << 0x20);
    pvStack_40 = extraout_r1_11;
  }
  pvVar20 = pMVar19->attack;
  if (pvVar20 == (void *)0x0) {
    func_0x00bbf674();
    auVar15._8_4_ = 0;
    auVar15._0_8_ = extraout_var_12;
    UVar22 = (UnityEngine_Vector3)(auVar15 << 0x20);
    pvStack_40 = extraout_r1_12;
  }
  if (*(int *)((int)pvVar20 + 0xc) == 0) {
    uVar18 = func_0x00bc04b4();
    func_0x00bbf534(uVar18,0);
    auVar16._8_4_ = 0;
    auVar16._0_8_ = extraout_var_13;
    UVar22 = (UnityEngine_Vector3)(auVar16 << 0x20);
    pvStack_40 = extraout_r1_13;
  }
  iVar21 = *(int *)((int)pvVar20 + 0x10);
  if (iVar21 == 0) {
    func_0x00bbf674();
    auVar1._8_4_ = 0;
    auVar1._0_8_ = extraout_var_14;
    UVar22 = (UnityEngine_Vector3)(auVar1 << 0x20);
    pvStack_40 = extraout_r1_14;
  }
  __this->rushSpeed = *(float *)(iVar21 + 0x24);
  RandomRunAnimation(__this,pvStack_40);
  bVar17 = Enemy::get_IsElite((Enemy *)__this,(void *)0x0);
  if (bVar17) {
    auVar23._4_8_ = UVar22._4_8_;
    auVar23._0_4_ = 0x40000000;
    __this->hp = __this->hp * 3;
    auVar24._0_8_ = auVar23._0_8_;
    auVar24._8_4_ = __this->runSpeed;
    auVar25._4_8_ = auVar24._4_8_;
    auVar25._0_4_ = auVar24._8_4_ + 2.0;
    __this->runSpeed = auVar25._0_4_;
    __this->attackDamage = __this->attackDamage << 1;
    __this_01 = __this->animation;
    name = __this->runAnimationName;
    if (__this_01 == (UnityEngine_Animation *)0x0) {
      auVar25._0_4_ = (float)func_0x00bbf674();
      auVar25._4_8_ = extraout_var_15;
    }
    __this_00 = UnityEngine.Animation::get_Item(__this_01,name,(void *)0x0);
    value = auVar25._0_4_;
    if (__this_00 == (UnityEngine_AnimationState *)0x0) {
      value = (float)func_0x00bbf674();
    }
    UnityEngine.AnimationState::set_speed(__this_00,value,(void *)0x3fc00000);
  }
  __this->shoutAudioName = _DAT_00e71d14;
  __this->rushed = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastGotHitStateTime = extraout_r0;
  __this->wayPointSqrDistance = 5.0;
  return;
}
