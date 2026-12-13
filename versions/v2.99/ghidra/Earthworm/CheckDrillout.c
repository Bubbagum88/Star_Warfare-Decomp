// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CheckDrillout (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36c0b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckDrillout(Earthworm *__this,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar3;
  void *method_00;
  Timer *pTVar4;
  UnityEngine_Animation *pUVar5;
  Player *pPVar6;
  int iVar7;
  System_String *pSVar8;
  float fVar9;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined8 extraout_var_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar16;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar17;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar18;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72b62 == '\0') {
    func_0x00b9583c(0xefa);
    method = (void *)0x1;
    cRam00e72b62 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  pTVar4 = __this->touchtimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (!bVar1) {
    return;
  }
  pUVar5 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
  pUVar5 = __this->animation;
  pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x134);
  if (pUVar5 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item(pUVar5,pSVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
  fVar9 = extraout_r0 / extraout_r0_00;
  if ((fVar9 <= 0.42) || (0.5 <= fVar9)) {
    if (fVar9 <= 0.5) {
      return;
    }
    if (0.6 <= fVar9) {
      return;
    }
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar3);
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a_00 = UnityEngine.Transform::get_position(&UStack_58,pUVar3);
    uVar16 = extraout_s3_01;
    uVar17 = extraout_s4_01;
    fVar9 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_02;
      a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      uVar16 = extraout_s3_02;
      uVar17 = extraout_s4_02;
      fVar9 = extraout_s5_02;
    }
    uVar18 = 0;
    b_00.y = (float)uVar17;
    b_00.x = (float)uVar16;
    b_00.z = fVar9;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,a_00,b_00,(void *)0x0);
    uStack_40 = uStack_68;
    uStack_3c = uStack_64;
    uStack_38 = uStack_60;
    fVar9 = (float)func_0x00af9000(&uStack_40,0,uStack_68,uStack_64,UStack_4c.m_CachedPtr,
                                   UStack_58.klass,UStack_58.monitor,UStack_58.m_CachedPtr,uVar18);
    auVar13._0_4_ = __this->midDamageDistance;
    auVar13._4_8_ = extraout_var_03;
    auVar14._0_8_ = auVar13._0_8_;
    auVar14._8_4_ = fVar9;
    auVar15._4_8_ = auVar14._4_8_;
    auVar15._0_4_ = auVar13._0_4_ * auVar13._0_4_;
    if (auVar15._0_4_ <= fVar9) {
      return;
    }
    pPVar6 = __this->player;
    iVar7 = __this->drillMidDamage;
    if (pPVar6 == (Player *)0x0) {
      auVar15._0_4_ = (float)func_0x00bbf674();
      auVar15._4_8_ = extraout_var_04;
    }
    Player::OnHit(pPVar6,iVar7,(void *)0x0);
    fVar9 = auVar15._0_4_;
    method_00 = (void *)__this->drillMidKnockSpeed;
  }
  else {
    pPVar6 = __this->player;
    if (pPVar6 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetTransform(pPVar6,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar3);
    pUVar3 = __this->enemyTransform;
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_58,pUVar3);
    uVar16 = extraout_s3;
    uVar17 = extraout_s4;
    fVar9 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar16 = extraout_s3_00;
      uVar17 = extraout_s4_00;
      fVar9 = extraout_s5_00;
    }
    uVar18 = 0;
    b.y = (float)uVar17;
    b.x = (float)uVar16;
    b.z = fVar9;
    UnityEngine.Vector3::op_Subtraction(&uStack_68,a,b,(void *)0x0);
    uStack_30 = uStack_68;
    uStack_2c = uStack_64;
    uStack_28 = uStack_60;
    fVar9 = (float)func_0x00af9000(&uStack_30,0,uStack_68,uStack_64,UStack_4c.m_CachedPtr,
                                   UStack_58.klass,UStack_58.monitor,UStack_58.m_CachedPtr,uVar18);
    auVar10._0_4_ = __this->bigDamageDistance;
    auVar10._4_8_ = extraout_var_00;
    auVar11._0_8_ = auVar10._0_8_;
    auVar11._8_4_ = fVar9;
    auVar12._4_8_ = auVar11._4_8_;
    auVar12._0_4_ = auVar10._0_4_ * auVar10._0_4_;
    if (auVar12._0_4_ <= fVar9) {
      return;
    }
    pPVar6 = __this->player;
    iVar7 = __this->drillBigDamage;
    if (pPVar6 == (Player *)0x0) {
      auVar12._0_4_ = (float)func_0x00bbf674();
      auVar12._4_8_ = extraout_var_01;
    }
    Player::OnHit(pPVar6,iVar7,(void *)0x0);
    fVar9 = auVar12._0_4_;
    method_00 = (void *)__this->drillBigKnockSpeed;
  }
  Enemy::CheckKnocked((Enemy *)__this,fVar9,method_00);
  pTVar4 = __this->touchtimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  Timer::Do(pTVar4,(void *)0x0);
  return;
}
