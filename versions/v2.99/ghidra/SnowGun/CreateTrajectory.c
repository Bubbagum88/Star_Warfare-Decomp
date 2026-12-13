// SnowGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SnowGun__CreateTrajectory (SnowGun_o* __this, const MethodInfo* method);
// RVA 0x1dc48c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SnowGun::CreateTrajectory(SnowGun *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Transform *pUVar3;
  WWWBehaviorScript *pWVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  Player *pPVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var_04 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar15;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 uVar17;
  float extraout_s7;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_cc [12];
  UnityEngine_Transform UStack_c0;
  void *apvStack_b4 [4];
  UnityEngine_Transform UStack_a4;
  UnityEngine_Transform UStack_94;
  undefined1 auStack_84 [12];
  UnityEngine_Transform UStack_78;
  UnityEngine_Transform UStack_6c;
  undefined1 auStack_5c [12];
  UnityEngine_Transform UStack_50;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (cRam00e724b2 == '\0') {
    func_0x00b9583c(0x2599);
    cRam00e724b2 = '\x01';
  }
  pvStack_28 = (void *)0x0;
  pvStack_2c = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pvStack_3c = (void *)0x0;
  pvStack_30 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  Weapon::CreateTrajectory((Weapon *)__this,(void *)0x0);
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
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(pPVar7,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_50,pUVar2);
  pvStack_30 = UStack_50.klass;
  pvStack_2c = UStack_50.monitor;
  pvStack_28 = UStack_50.m_CachedPtr;
  func_0x00ae8d14(auStack_5c,&pvStack_30,0);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = Player::GetTransform(pPVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_6c,pUVar3);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,UVar10,UStack_6c.klass);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  pPVar7 = __this->player;
  if (pPVar7 == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::get_AngleV(pPVar7,(void *)0x0);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar9 = UnityEngine.Transform::get_right(&UStack_78,pUVar3);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_00;
    UVar9 = auVar11._0_12_;
  }
  auVar12._0_12_ = UnityEngine.Vector3::op_UnaryNegation(auStack_84,UVar9,(void *)0x0);
  auVar12._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00ba83b8();
    auVar12._4_12_ = extraout_var_01;
  }
  UnityEngine.Quaternion::AngleAxis(&UStack_94,auVar12._0_4_,auVar12._4_12_,(void *)0x0);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_a4,pUVar3);
  rhs.y = (float)extraout_s5;
  rhs.x = (float)extraout_s4;
  rhs.z = (float)extraout_s6;
  rhs.w = extraout_s7;
  value = UnityEngine.Quaternion::op_Multiply(apvStack_b4,UVar10,rhs,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_02._0_4_;
    value.z = (float)extraout_var_02._4_4_;
    value.w = (float)extraout_var_02._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar2,value,apvStack_b4[0]);
  pUVar8 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar8 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_forward(&UStack_c0,pUVar2);
  pvStack_40 = UStack_c0.klass;
  pvStack_3c = UStack_c0.monitor;
  pvStack_38 = UStack_c0.m_CachedPtr;
  func_0x00ae8d14(auStack_cc,&pvStack_40,0);
  pUVar5 = (UnityEngine_Object *)__this->laserObj;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71b74,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    pUVar8 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar8 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = UnityEngine.Transform::get_position(&UStack_94,pUVar2);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_03;
      UVar9 = auVar13._0_12_;
    }
    UVar14 = UnityEngine.Quaternion::LookRotation(&UStack_6c,UVar9,(void *)0x0);
    uVar15 = extraout_s4_00;
    uVar16 = extraout_s5_00;
    uVar17 = extraout_s6_00;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar14.x = (float)func_0x00ba83b8();
      UVar14.y = (float)extraout_var_04._0_4_;
      UVar14.z = (float)extraout_var_04._4_4_;
      UVar14.w = (float)extraout_var_04._8_4_;
      uVar15 = extraout_s4_01;
      uVar16 = extraout_s5_01;
      uVar17 = extraout_s6_01;
    }
    rotation.x = UVar14.w;
    rotation.y = (float)uVar15;
    rotation.w = (float)uVar17;
    rotation.z = (float)uVar16;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar14._0_12_,rotation,UStack_94.klass);
    __this->laserObj = pUVar6;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_a4,pUVar2);
    (__this->laserStartScale).x = (float)UStack_a4.klass;
    (__this->laserStartScale).y = (float)UStack_a4.monitor;
    (__this->laserStartScale).z = (float)UStack_a4.m_CachedPtr;
    pUVar6 = __this->laserObj;
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e692f4);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    *(undefined1 *)&pWVar4[2].klass = 0;
  }
  return;
}
