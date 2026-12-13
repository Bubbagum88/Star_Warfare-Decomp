// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__SuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367e74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::SuperRush(Earthworm *__this,void *method)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *method_00;
  Timer *pTVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3;
  float extraout_s3_00;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_11 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float fVar17;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar18;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar19;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined4 uVar20;
  void *apvStack_a8 [3];
  undefined1 auStack_9c [12];
  UnityEngine_Transform UStack_90;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [3];
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b51 == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0xf1a);
    in_q0._4_12_ = extraout_var;
    cRam00e72b51 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pUVar8 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_00;
  }
  UnityEngine.Vector3::op_Multiply(&UStack_90,in_q0._0_12_,in_q0._12_4_,(void *)0x0);
  auVar10._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar10._4_12_ = extraout_var_01;
  UVar9 = UnityEngine.Vector3::op_Multiply
                    (&UStack_5c,auVar10._0_12_,extraout_var_01._8_4_,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar11._0_4_ = func_0x00bbf674();
    auVar11._4_12_ = extraout_var_02;
    UVar9 = auVar11._0_12_;
  }
  UnityEngine.Transform::Translate(pUVar8,UVar9,(int)UStack_5c.klass,UStack_5c.monitor);
  pTVar7 = __this->earthwormRunAudioTimer;
  if (pTVar7 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = Timer::Ready(pTVar7,(void *)0x0);
  if (bVar2) {
    EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71180,(void *)0x0);
    pTVar7 = __this->earthwormRunAudioTimer;
    if (pTVar7 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar7,(void *)0x0);
  }
  iVar3 = EnemyBoss::GetAttackCount((EnemyBoss *)__this,(void *)0x0);
  iVar4 = get_MaxRushTimes(__this,method_00);
  if (iVar3 < iVar4) {
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_90,pUVar8);
    pUVar8 = __this->enemyTransform;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_5c,pUVar8);
    auVar12._0_4_ = func_0x00ae7d38(&pvStack_40,UStack_90.klass,0x3f800000,UStack_5c.m_CachedPtr,0);
    auVar12._4_12_ = extraout_var_03;
    pTVar7 = __this->hitWallEffectTimer;
    if (pTVar7 == (Timer *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_04;
    }
    bVar2 = Timer::Ready(pTVar7,(void *)0x0);
    pvVar1 = pvStack_40;
    if (bVar2) {
      uVar20 = extraout_s4;
      fVar17 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar12._0_4_ = func_0x00ba83b8();
        auVar12._4_12_ = extraout_var_05;
        uVar20 = extraout_s4_00;
        fVar17 = extraout_s5_00;
      }
      UVar9.x = auVar12._12_4_;
      UVar9.y = (float)uVar20;
      UVar9.z = fVar17;
      UnityEngine.Vector3::Distance((void *)0x0,auVar12._0_12_,UVar9,pvVar1);
      auVar13._4_12_ = extraout_var_06;
      auVar13._0_4_ = extraout_r0;
      auVar14._12_4_ = extraout_var_06._8_4_;
      auVar14._0_8_ = auVar13._0_8_;
      auVar14._8_4_ = __this->hitWallEffectDistance;
      if (extraout_r0 < auVar14._8_4_) {
        pTVar7 = __this->hitWallEffectTimer;
        if (pTVar7 == (Timer *)0x0) {
          auVar14._0_4_ = func_0x00bbf674();
          auVar14._4_12_ = extraout_var_07;
        }
        Timer::Do(pTVar7,(void *)0x0);
        pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71184,(void *)0x0);
        pUVar6 = (UnityEngine_GameObject *)0x0;
        if (pUVar5 != (UnityEngine_Object *)0x0) {
          if (pUVar5->klass != _DAT_00e64608) {
            pUVar5 = (UnityEngine_Object *)0x0;
          }
          pUVar6 = (UnityEngine_GameObject *)pUVar5;
        }
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          auVar14._0_4_ = func_0x00ba83b8();
          auVar14._4_12_ = extraout_var_08;
        }
        UVar9 = UnityEngine.Vector3::op_Multiply
                          (&UStack_5c,auVar14._0_4_,auVar14._4_12_,(void *)0x0);
        b.y = (float)extraout_s4_01;
        b.x = (float)extraout_s3;
        b.z = extraout_s5_01;
        UVar9 = UnityEngine.Vector3::op_Addition(auStack_68,UVar9,b,(void *)0x0);
        a.z = extraout_s3_00;
        a.x = UVar9.y;
        a.y = UVar9.z;
        UVar9 = UnityEngine.Vector3::op_Multiply(&uStack_74,UVar9.x,a,(void *)0x0);
        uVar20 = 0;
        b_00.y = (float)extraout_s4_02;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_02;
        UnityEngine.Vector3::op_Addition(auStack_80,UVar9,b_00,(void *)0x0);
        func_0x00ae7d38(&pvStack_50,auStack_68[0],0x40000000,uStack_78,0,uStack_74,uStack_70,
                        uStack_6c,uVar20);
        pvVar1 = pvStack_50;
        if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UVar15 = UnityEngine.Quaternion::get_identity(&UStack_90,(void *)0x0);
        uVar20 = extraout_s4_03;
        uVar18 = extraout_s5_03;
        uVar19 = extraout_s6;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          UVar15.x = (float)func_0x00ba83b8();
          UVar15.y = (float)extraout_var_09._0_4_;
          UVar15.z = (float)extraout_var_09._4_4_;
          UVar15.w = (float)extraout_var_09._8_4_;
          uVar20 = extraout_s4_04;
          uVar18 = extraout_s5_04;
          uVar19 = extraout_s6_00;
        }
        rotation.x = UVar15.w;
        rotation.y = (float)uVar20;
        rotation.w = (float)uVar19;
        rotation.z = (float)uVar18;
        pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                           ((void *)0x0,pUVar6,UVar15._0_12_,rotation,pvVar1);
        if (pUVar6 == (UnityEngine_GameObject *)0x0) {
          UVar15.x = (float)func_0x00bbf674();
          UVar15.y = (float)extraout_var_10._0_4_;
          UVar15.z = (float)extraout_var_10._4_4_;
          UVar15.w = (float)extraout_var_10._8_4_;
        }
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
        UVar9 = UnityEngine.Vector3::op_Multiply(auStack_9c,UVar15.x,UVar15._4_12_,(void *)0x0);
        b_01.y = (float)extraout_s4_05;
        b_01.x = (float)extraout_s3_01;
        b_01.z = extraout_s5_05;
        UVar9 = UnityEngine.Vector3::op_Addition(apvStack_a8,UVar9,b_01,(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          auVar16._0_4_ = func_0x00bbf674();
          auVar16._4_12_ = extraout_var_11;
          UVar9 = auVar16._0_12_;
        }
        UnityEngine.Transform::LookAt(pUVar8,UVar9,apvStack_a8[0]);
      }
    }
  }
  return;
}
