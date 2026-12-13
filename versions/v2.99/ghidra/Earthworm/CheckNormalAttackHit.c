// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CheckNormalAttackHit (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x3696b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CheckNormalAttackHit(Earthworm *__this,void *method)

{
  bool bVar1;
  UnityEngine_AnimationState *pUVar2;
  float extraout_r0;
  UnityEngine_AnimationClip *__this_00;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  Timer *pTVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_GameObject *__this_01;
  Player *pPVar7;
  System_String *pSVar8;
  int attackDamage;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined8 extraout_var_01;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72b57 == '\0') {
    func_0x00b9583c(0xefb);
    method = (void *)0x1;
    cRam00e72b57 = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  pTVar5 = __this->firetimer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->animation;
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c);
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationState::get_time(pUVar2,(void *)0x0);
    pUVar6 = __this->animation;
    pSVar8 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x11c);
    if (pUVar6 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Animation::get_Item(pUVar6,pSVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.AnimationState::get_clip(pUVar2,(void *)0x0);
    if (__this_00 == (UnityEngine_AnimationClip *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AnimationClip::get_length(__this_00,(void *)0x0);
    if ((0.51 < extraout_r0 / extraout_r0_00) && (extraout_r0 / extraout_r0_00 < 0.61)) {
      __this_01 = __this->enemyObject;
      if (__this_01 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar8 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0xa0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UnityEngine.Transform::Find(pUVar3,pSVar8,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        UnityEngine.Transform::get_position(&UStack_4c,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Transform::get_position(&UStack_4c,pUVar3);
      }
      UVar9 = UnityEngine.Transform::get_right(&UStack_58,pUVar3);
      fVar4 = extraout_s3;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar9.x = (float)func_0x00ba83b8();
        UVar9.y = (float)(int)extraout_var;
        UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        fVar4 = extraout_s3_00;
      }
      a.z = fVar4;
      a.x = UVar9.y;
      a.y = UVar9.z;
      UVar9 = UnityEngine.Vector3::op_Multiply(&uStack_64,UVar9.x,a,(void *)0x0);
      uVar15 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)a.z;
      b.z = extraout_s5;
      UnityEngine.Vector3::op_Subtraction(auStack_70,UVar9,b,(void *)0x0);
      func_0x00ae7d38(&uStack_30,auStack_70[0],0x3ca3d70a,uStack_68,0,uStack_64,uStack_60,uStack_5c,
                      uVar15);
      pPVar7 = __this->player;
      if (pPVar7 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = Player::GetTransform(pPVar7,(void *)0x0);
      if (pUVar3 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_position(&UStack_7c,pUVar3);
      uVar16 = 0;
      b_00.y = (float)extraout_s4_00;
      b_00.x = (float)extraout_s3_01;
      b_00.z = extraout_s5_00;
      uVar15 = uStack_30;
      uVar13 = uStack_2c;
      uVar14 = uStack_28;
      UnityEngine.Vector3::op_Subtraction(&uStack_88,UVar9,b_00,(void *)0x0);
      uStack_40 = uStack_88;
      uStack_3c = uStack_84;
      uStack_38 = uStack_80;
      fVar4 = (float)func_0x00af9000(&uStack_40,0,uStack_88,uStack_84,UStack_7c.m_CachedPtr,uVar15,
                                     uVar13,uVar14,uVar16);
      auVar10._0_4_ = __this->tailAttackRadius;
      auVar10._4_8_ = extraout_var_00;
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_4_ = fVar4;
      auVar12._4_8_ = auVar11._4_8_;
      auVar12._0_4_ = auVar10._0_4_ * auVar10._0_4_;
      if (fVar4 < auVar12._0_4_) {
        pPVar7 = __this->player;
        attackDamage = __this->attackDamage;
        if (pPVar7 == (Player *)0x0) {
          auVar12._0_4_ = (float)func_0x00bbf674();
          auVar12._4_8_ = extraout_var_01;
        }
        Player::OnHit(pPVar7,attackDamage,(void *)0x0);
        Enemy::CheckKnocked((Enemy *)__this,auVar12._0_4_,(void *)__this->attackKnockSpeed);
        pTVar5 = __this->firetimer;
        if (pTVar5 == (Timer *)0x0) {
          func_0x00bbf674();
        }
        Timer::Do(pTVar5,(void *)0x0);
      }
    }
  }
  return;
}
