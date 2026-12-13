// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__OnLand (Spider_o* __this, const MethodInfo* method);
// RVA 0x1e4d68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::OnLand(Spider *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  float fVar2;
  void *pvVar3;
  UnityEngine_GameObject *pUVar4;
  Player *pPVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar10;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar11;
  undefined4 extraout_s6_01;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar12;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_bc;
  undefined1 auStack_b0 [16];
  UnityEngine_Transform UStack_a0;
  UnityEngine_Transform UStack_94;
  undefined1 auStack_88 [16];
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e724d8 == '\0') {
    func_0x00b9583c(0x2694);
    cRam00e724d8 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  uStack_60 = 0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71ba4,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_6c,pUVar7);
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_78,pUVar7);
  func_0x00ae7d38(&pvStack_40,UStack_6c.klass,0x3f800000,UStack_78.m_CachedPtr,0);
  pvVar3 = pvStack_40;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Quaternion::get_identity(auStack_88,(void *)0x0);
  uVar10 = extraout_s4;
  uVar12 = extraout_s5;
  uVar11 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)extraout_var._0_4_;
    UVar8.z = (float)extraout_var._4_4_;
    UVar8.w = (float)extraout_var._8_4_;
    uVar10 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar11 = extraout_s6_00;
  }
  rotation.x = UVar8.w;
  rotation.y = (float)uVar10;
  rotation.w = (float)uVar11;
  rotation.z = (float)uVar12;
  UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar4,UVar8._0_12_,rotation,pvVar3);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71ba8,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar7);
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_a0,pUVar7);
  func_0x00ae7d38(&pvStack_50,UStack_94.klass,0x3f000000,UStack_a0.m_CachedPtr,0);
  pvVar3 = pvStack_50;
  UVar8 = UnityEngine.Quaternion::get_identity(auStack_b0,(void *)0x0);
  rotation_00.x = UVar8.w;
  rotation_00.y = (float)extraout_s4_01;
  rotation_00.w = (float)extraout_s6_01;
  rotation_00.z = (float)extraout_s5_01;
  UnityEngine.Object::Instantiate<GameObject>((void *)0x0,pUVar4,UVar8._0_12_,rotation_00,pvVar3);
  pPVar5 = __this->player;
  if (pPVar5 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = Player::GetTransform(pPVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_bc,pUVar7);
  pUVar7 = __this->enemyTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar9._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar7);
  auVar9._12_4_ = extraout_s3;
  uVar10 = extraout_s4_02;
  fVar2 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_00;
    uVar10 = extraout_s4_03;
    fVar2 = extraout_s5_03;
  }
  uVar12 = 0;
  b.x = auVar9._12_4_;
  b.y = (float)uVar10;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&uStack_d8,auVar9._0_12_,b,(void *)0x0);
  uStack_60 = uStack_d8;
  uStack_5c = uStack_d4;
  uStack_58 = uStack_d0;
  fVar2 = (float)func_0x00af9000(&uStack_60,0,uStack_d8,uStack_d4,UStack_bc.m_CachedPtr,
                                 UStack_c8.klass,UStack_c8.monitor,UStack_c8.m_CachedPtr,uVar12);
  if (__this->bigDamageDistance * __this->bigDamageDistance <= fVar2) {
    if (__this->midDamageDistance * __this->midDamageDistance <= fVar2) goto LAB_001f5164;
    pPVar5 = __this->player;
    iVar6 = __this->jumpMidDamage;
    if (pPVar5 == (Player *)0x0) {
      fVar2 = (float)func_0x00bbf674();
    }
    Player::OnHit(pPVar5,iVar6,(void *)0x0);
    pvVar3 = (void *)__this->jumpMidKnockSpeed;
  }
  else {
    pPVar5 = __this->player;
    iVar6 = __this->jumpBigDamage;
    if (pPVar5 == (Player *)0x0) {
      fVar2 = (float)func_0x00bbf674();
    }
    Player::OnHit(pPVar5,iVar6,(void *)0x0);
    pvVar3 = (void *)__this->jumpBigKnockSpeed;
  }
  Enemy::CheckKnocked((Enemy *)__this,fVar2,pvVar3);
LAB_001f5164:
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71bac,(void *)0x0);
  return;
}
