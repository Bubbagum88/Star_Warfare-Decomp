// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__CreateTrajectory (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dade8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::CreateTrajectory(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *__this_00;
  void *__this_01;
  AudioManager *__this_02;
  System_String *pSVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Transform *pUVar5;
  ObjectPool *__this_03;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  UnityEngine_GameObject *pUVar6;
  Player *pPVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  float d;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar14;
  undefined1 auVar10 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar17;
  undefined4 extraout_s4_03;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar18;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar19;
  float extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s7_01;
  undefined4 uVar20;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 uVar21;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_108 [16];
  void *apvStack_f8 [3];
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  void *pvStack_bc;
  WWWManager *pWStack_b8;
  void *pvStack_b4;
  UnityEngine_Transform UStack_ac;
  UnityEngine_Transform UStack_9c;
  undefined1 auStack_8c [12];
  UnityEngine_Transform UStack_80;
  UnityEngine_Transform UStack_74;
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  
  if (cRam00e72ca8 == '\0') {
    func_0x00b9583c(0x73);
    cRam00e72ca8 = '\x01';
  }
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pWVar2,_DAT_00e70a60,(void *)0x0);
  if (__this_00 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(__this_00,2,(void *)0x0);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)pWVar2,_DAT_00e70a60,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (1.0 <= (float)__this_01 - __this->startFireTime) {
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = Player::GetTransform(pPVar7,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_forward(&UStack_58,pUVar4);
    pvStack_38 = UStack_58.klass;
    pvStack_34 = UStack_58.monitor;
    pvStack_30 = UStack_58.m_CachedPtr;
    func_0x00ae8d14(auStack_64,&pvStack_38,0);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform(pPVar7,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_rotation(&UStack_74,pUVar5);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var._0_4_;
      UVar11.z = (float)extraout_var._4_4_;
      UVar11.w = (float)extraout_var._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar4,UVar11,UStack_74.klass);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::get_AngleV(pPVar7,(void *)0x0);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = UnityEngine.Transform::get_right(&UStack_80,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar12._0_4_ = func_0x00ba83b8();
      auVar12._4_12_ = extraout_var_00;
      UVar9 = auVar12._0_12_;
    }
    auVar13._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_8c,UVar9,(void *)0x0);
    auVar13._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_01;
    }
    UnityEngine.Quaternion::AngleAxis(&UStack_9c,auVar13._0_4_,auVar13._4_12_,(void *)0x0);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_rotation(&UStack_ac,pUVar5);
    rhs.y = (float)extraout_s5;
    rhs.x = (float)extraout_s4;
    rhs.z = (float)extraout_s6;
    rhs.w = extraout_s7;
    value = UnityEngine.Quaternion::op_Multiply(&pvStack_bc,UVar11,rhs,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_02._0_4_;
      value.z = (float)extraout_var_02._4_4_;
      value.w = (float)extraout_var_02._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar4,value,pvStack_bc);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_forward(&UStack_c8,pUVar4);
    pvStack_48 = UStack_c8.klass;
    pvStack_44 = UStack_c8.monitor;
    pvStack_40 = UStack_c8.m_CachedPtr;
    func_0x00ae8d14(auStack_d4,&pvStack_48,0);
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    __this_03 = __this->firelineObjectPool;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = UnityEngine.Transform::get_position(&UStack_e0,pUVar4);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar9,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(apvStack_f8,UVar9,b,(void *)0x0);
    UVar14 = UnityEngine.Quaternion::get_identity(auStack_108,(void *)0x0);
    uVar17 = extraout_s4_01;
    fVar18 = extraout_s5_01;
    uVar19 = extraout_s6_00;
    uVar20 = extraout_s7_00;
    uVar21 = extraout_s8;
    uVar22 = extraout_s9;
    if (__this_03 == (ObjectPool *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)extraout_var_03._0_4_;
      UVar14.z = (float)extraout_var_03._4_4_;
      UVar14.w = (float)extraout_var_03._8_4_;
      uVar17 = extraout_s4_02;
      fVar18 = extraout_s5_02;
      uVar19 = extraout_s6_01;
      uVar20 = extraout_s7_01;
      uVar21 = extraout_s8_00;
      uVar22 = extraout_s9_00;
    }
    UVar9.x = UVar14.w;
    UVar9.y = (float)uVar17;
    UVar9.z = fVar18;
    rotation.y = (float)uVar20;
    rotation.x = (float)uVar19;
    rotation.w = (float)uVar22;
    rotation.z = (float)uVar21;
    pUVar6 = ObjectPool::CreateObject(__this_03,UVar14._0_12_,UVar9,rotation,apvStack_f8[0]);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)extraout_var_04._0_4_;
      UVar14.z = (float)extraout_var_04._4_4_;
      UVar14.w = (float)extraout_var_04._8_4_;
    }
    pUVar4 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)extraout_var_05._0_4_;
      UVar14.z = (float)extraout_var_05._4_4_;
      UVar14.w = (float)extraout_var_05._8_4_;
    }
    UnityEngine.Transform::Rotate(pUVar4,UVar14.x,UVar14.y,UVar14.z,(void *)0x43340000);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar14.x = (float)func_0x00ba83b8();
      UVar14.y = (float)extraout_var_06._0_4_;
      UVar14.z = (float)extraout_var_06._4_4_;
      UVar14.w = (float)extraout_var_06._8_4_;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        UVar14.x = (float)func_0x00bbf674();
        UVar14.y = (float)extraout_var_07._0_4_;
        UVar14.z = (float)extraout_var_07._4_4_;
        UVar14.w = (float)extraout_var_07._8_4_;
      }
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f8);
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        UVar14.x = (float)func_0x00bbf674();
        UVar14.y = (float)extraout_var_08._0_4_;
        UVar14.z = (float)extraout_var_08._4_4_;
        UVar14.w = (float)extraout_var_08._8_4_;
      }
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pWVar2,(void *)0x0);
      auVar10 = UVar14._0_12_;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_09;
        auVar10 = auVar15._0_12_;
      }
      UnityEngine.Transform::Rotate
                (pUVar4,auVar10._0_4_,auVar10._4_4_,auVar10._8_4_,(void *)0x42b40000);
      pUVar4 = __this->gunfire;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_74,pUVar4);
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar2->mWWWManager = UStack_74.klass;
      pWVar2[1].klass = UStack_74.monitor;
      pWVar2[1].monitor = UStack_74.m_CachedPtr;
      pUVar4 = __this->gunfire;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_9c,pUVar4);
      auVar16._12_4_ = extraout_s3_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_12_ = extraout_var_10;
      }
      UVar9 = UnityEngine.Vector3::op_Multiply(&UStack_ac,auVar16._0_12_,auVar16._12_4_,(void *)0x0)
      ;
      b_00.y = (float)extraout_s4_03;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition(&pvStack_bc,UVar9,b_00,(void *)0x0);
      if (pWVar2 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar2[1].m_CachedPtr = pvStack_bc;
      pWVar2[1].mWWWManager = pWStack_b8;
      pWVar2[2].klass = pvStack_b4;
    }
    pUVar6 = __this->gunfireObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e688f4);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pWVar2,true,(void *)0x0);
  }
  else {
    __this_02 = AudioManager::GetInstance(__this_01,method_00);
    pSVar3 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = System.String::Concat((void *)0x0,_DAT_00e70a58,pSVar3,_DAT_00e70a50,(void *)0x0);
    method_01 = extraout_r2;
    if (__this_02 == (AudioManager *)0x0) {
      func_0x00bbf674();
      method_01 = extraout_r2_00;
    }
    AudioManager::PlaySoundSingle(__this_02,pSVar3,method_01);
  }
  return;
}
