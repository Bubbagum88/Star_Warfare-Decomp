// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LaserCannon__CreateTrajectory (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1ffb0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserCannon::CreateTrajectory(LaserCannon *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  float extraout_r0;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *pWVar4;
  void *method_00;
  void *method_01;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Component *pUVar7;
  Player *pPVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3;
  undefined1 auVar14 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar15 [16];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_06 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar17;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar18;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar19;
  float extraout_s7;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  void *apvStack_bc [4];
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
  int iStack_28;
  
  if (cRam00e72561 == '\0') {
    func_0x00b9583c(0x17cf);
    cRam00e72561 = '\x01';
  }
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  iStack_28 = 0;
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (1.0 <= extraout_r0 - __this->startFireTime) {
    pUVar5 = (UnityEngine_Object *)__this->gunfireObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar6 = __this->gunfireObj;
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActiveRecursively(pUVar6,true,(void *)0x0);
    }
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetTransform(pPVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_forward(&UStack_58,pUVar2);
    pvStack_38 = UStack_58.klass;
    pvStack_34 = UStack_58.monitor;
    pvStack_30 = UStack_58.m_CachedPtr;
    func_0x00ae8d14(auStack_64,&pvStack_38,0);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = Player::GetTransform(pPVar8,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_74,pUVar3);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      UVar12.x = (float)func_0x00bbf674();
      UVar12.y = (float)extraout_var_01._0_4_;
      UVar12.z = (float)extraout_var_01._4_4_;
      UVar12.w = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar2,UVar12,UStack_74.klass);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    Player::get_AngleV(pPVar8,(void *)0x0);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = UnityEngine.Transform::get_right(&UStack_80,pUVar3);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_02;
      UVar9 = auVar13._0_12_;
    }
    auVar14._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_8c,UVar9,(void *)0x0);
    auVar14._12_4_ = extraout_s3;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar14._0_4_ = func_0x00ba83b8();
      auVar14._4_12_ = extraout_var_03;
    }
    UnityEngine.Quaternion::AngleAxis(&UStack_9c,auVar14._0_4_,auVar14._4_12_,(void *)0x0);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_ac,pUVar3);
    rhs.y = (float)extraout_s5;
    rhs.x = (float)extraout_s4;
    rhs.z = (float)extraout_s6;
    rhs.w = extraout_s7;
    value = UnityEngine.Quaternion::op_Multiply(apvStack_bc,UVar12,rhs,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_04._0_4_;
      value.z = (float)extraout_var_04._4_4_;
      value.w = (float)extraout_var_04._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_bc[0]);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_forward(&UStack_c8,pUVar2);
    pvStack_48 = UStack_c8.klass;
    pvStack_44 = UStack_c8.monitor;
    pvStack_40 = UStack_c8.m_CachedPtr;
    func_0x00ae8d14(auStack_d4,&pvStack_48,0);
    pUVar5 = (UnityEngine_Object *)__this->laserObj;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e715c0,(void *)0x0);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != _DAT_00e64608) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = (UnityEngine_GameObject *)pUVar5;
      }
      pUVar7 = (UnityEngine_Component *)__this->gunfire;
      if (pUVar7 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_position(&UStack_9c,pUVar2);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar15._0_4_ = func_0x00ba83b8();
        auVar15._4_12_ = extraout_var_05;
        UVar9 = auVar15._0_12_;
      }
      UVar16 = UnityEngine.Quaternion::LookRotation(&UStack_74,UVar9,(void *)0x0);
      uVar17 = extraout_s4_00;
      uVar18 = extraout_s5_00;
      uVar19 = extraout_s6_00;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar16.x = (float)func_0x00ba83b8();
        UVar16.y = (float)extraout_var_06._0_4_;
        UVar16.z = (float)extraout_var_06._4_4_;
        UVar16.w = (float)extraout_var_06._8_4_;
        uVar17 = extraout_s4_01;
        uVar18 = extraout_s5_01;
        uVar19 = extraout_s6_01;
      }
      rotation.x = UVar16.w;
      rotation.y = (float)uVar17;
      rotation.w = (float)uVar19;
      rotation.z = (float)uVar18;
      pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar6,UVar16._0_12_,rotation,UStack_9c.klass);
      __this->laserObj = pUVar6;
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_ac,pUVar2);
      (__this->laserStartScale).x = (float)UStack_ac.klass;
      (__this->laserStartScale).y = (float)UStack_ac.monitor;
      (__this->laserStartScale).z = (float)UStack_ac.m_CachedPtr;
      pUVar6 = __this->laserObj;
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68f84);
      if (pWVar4 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      *(undefined1 *)&pWVar4[2].klass = 0;
    }
  }
  else {
    EnableChargeEffect(__this,true,method_01);
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Player::GetTransform(pPVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_74,pUVar2);
    pPVar8 = __this->player;
    if (pPVar8 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iStack_28 = Player::GetUserID(pPVar8,(void *)0x0);
    auVar10._0_4_ = func_0x00891a7c(&iStack_28,0);
    auVar10._4_12_ = extraout_var;
    UVar9 = auVar10._0_12_;
    if (__this_00 == (AudioManager *)0x0) {
      auVar11._0_4_ = func_0x00bbf674();
      auVar11._4_12_ = extraout_var_00;
      UVar9 = auVar11._0_12_;
    }
    AudioManager::PlaySoundSingleAt(__this_00,_DAT_00e715bc,UVar9,UStack_74.klass,UStack_74.monitor)
    ;
    Charge(__this,method_00);
  }
  return;
}
