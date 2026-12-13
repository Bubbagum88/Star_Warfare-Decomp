// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__Shot (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35d77c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Shot(Dragon *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *pWVar2;
  UnityEngine_Transform *pUVar3;
  WWWManager *pWVar4;
  System_String *name;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  UnityEngine_Quaternion UVar9;
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar13;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  undefined4 extraout_s6_01;
  float extraout_s7;
  void *pvVar15;
  UnityEngine_Quaternion rotation;
  UnityEngine_GameObject *pUStack_ac;
  WWWManager *pWStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  UnityEngine_Transform UStack_98;
  void *apvStack_8c [4];
  UnityEngine_Transform UStack_7c;
  undefined1 auStack_6c [16];
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  
  if (cRam00e72b1c == '\0') {
    func_0x00b9583c(0xe2d);
    cRam00e72b1c = '\x01';
  }
  pUStack_ac = (UnityEngine_GameObject *)0x0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71130,(void *)0x0);
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUStack_ac = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar3 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x28);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Transform::Find(pUVar3,name,(void *)0x0);
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_50,pUVar3);
  iVar5 = 0;
  do {
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar9 = UnityEngine.Quaternion::get_identity(&UStack_50,(void *)0x0);
    uVar12 = extraout_s4;
    uVar13 = extraout_s5;
    uVar14 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar9.x = (float)func_0x00ba83b8();
      UVar9.y = (float)extraout_var._0_4_;
      UVar9.z = (float)extraout_var._4_4_;
      UVar9.w = (float)extraout_var._8_4_;
      uVar12 = extraout_s4_00;
      uVar13 = extraout_s5_00;
      uVar14 = extraout_s6_00;
    }
    rotation.x = UVar9.w;
    rotation.y = (float)uVar12;
    rotation.w = (float)uVar14;
    rotation.z = (float)uVar13;
    __this_00 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUStack_ac,UVar9._0_12_,rotation,UStack_50.klass);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_12_ = UnityEngine.Transform::get_up(&UStack_5c,pUVar6);
    auVar10._12_4_ = extraout_s3;
    fVar8 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    UnityEngine.Quaternion::AngleAxis(auStack_6c,fVar8 * -22.5 + 45.0,auVar10._4_12_,(void *)0x0);
    pUVar6 = __this->enemyTransform;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = UnityEngine.Transform::get_rotation(&UStack_7c,pUVar6);
    rhs.y = (float)extraout_s5_01;
    rhs.x = (float)extraout_s4_01;
    rhs.z = (float)extraout_s6_01;
    rhs.w = extraout_s7;
    value = UnityEngine.Quaternion::op_Multiply(apvStack_8c,UVar9,rhs,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_00._0_4_;
      value.z = (float)extraout_var_00._4_4_;
      value.w = (float)extraout_var_00._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar3,value,apvStack_8c[0]);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                         ((UnityEngine_GameObject *)0x0,_DAT_00e68b78);
      func_0x00bbf674();
    }
    else {
      pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68b78);
    }
    pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar11._0_12_ = UnityEngine.Transform::get_forward(&UStack_98,pUVar3);
    auVar11._12_4_ = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00ba83b8();
      auVar11._4_12_ = extraout_var_01;
    }
    UnityEngine.Vector3::op_Multiply(&pWStack_a4,auVar11._0_12_,auVar11._12_4_,(void *)0x0);
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar2->mWWWManager = pWStack_a4;
    pWVar2[1].klass = pvStack_a0;
    pWVar2[1].monitor = pvStack_9c;
    pWVar4 = (WWWManager *)__this->shotDamage;
    if (pWVar2 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      iVar7 = __this->shotExplodeDamage;
      pWRam0000001c = pWVar4;
      func_0x00bbf674();
      iRam00000020 = iVar7;
      func_0x00bbf674();
      uRam00000028 = 1;
      func_0x00bbf674();
      uRam00000024 = 0;
      iVar7 = __this->enemyType;
      func_0x00bbf674();
      iRam0000002c = iVar7;
      func_0x00bbf674();
      pvRam00000030 = _DAT_00e71134;
      pvVar15 = (void *)__this->shotExplodeRadius;
      func_0x00bbf674();
    }
    else {
      pWVar2[1].mWWWManager = pWVar4;
      pWVar2[2].klass = (void *)__this->shotExplodeDamage;
      pWVar2[2].m_CachedPtr = (void *)0x1;
      pWVar2[2].monitor = (void *)0x0;
      pWVar2[2].mWWWManager = (WWWManager *)__this->enemyType;
      pWVar2[3].klass = _DAT_00e71134;
      pvVar15 = (void *)__this->shotExplodeRadius;
    }
    iVar5 = iVar5 + 1;
    pWVar2[1].m_CachedPtr = pvVar15;
  } while (iVar5 != 5);
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e7113c,(void *)0x0);
  return;
}
