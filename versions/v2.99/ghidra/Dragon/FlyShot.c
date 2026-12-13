// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__FlyShot (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35d258

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyShot(Dragon *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  WWWManager *pWVar4;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  System_String *name;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar12;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar13;
  void *pvVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  void *pvVar15;
  undefined4 uVar16;
  WWWManager *pWStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  undefined1 auStack_84 [12];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b1a == '\0') {
    func_0x00b9583c(0xe19);
    cRam00e72b1a = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71130,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar6 = __this->enemyTransform;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  name = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x28);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,name,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_5c,pUVar6);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Quaternion::get_identity(&uStack_6c,(void *)0x0);
  uVar11 = extraout_s4;
  uVar12 = extraout_s5;
  uVar16 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar8.x = (float)func_0x00ba83b8();
    UVar8.y = (float)extraout_var._0_4_;
    UVar8.z = (float)extraout_var._4_4_;
    UVar8.w = (float)extraout_var._8_4_;
    uVar11 = extraout_s4_00;
    uVar12 = extraout_s5_00;
    uVar16 = extraout_s6_00;
  }
  rotation.x = UVar8.w;
  rotation.y = (float)uVar11;
  rotation.w = (float)uVar16;
  rotation.z = (float)uVar12;
  uVar11 = _DAT_00e68900;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar8._0_12_,rotation,UStack_5c.klass);
  fVar13 = (__this->targetToLookAt).x;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                     (byte)(in_fpscr >> 0x16) & 3);
  auVar9._0_4_ = func_0x00ae7d38(&uStack_40,fVar13,fVar7 + 0.1,(__this->targetToLookAt).z,0,
                                 uStack_6c,uStack_68,uStack_64,uStack_60,uVar11,
                                 UStack_5c.m_CachedPtr,UStack_5c.monitor);
  auVar9._4_12_ = extraout_var_00;
  pvVar14 = UStack_5c.m_CachedPtr;
  pvVar15 = UStack_5c.monitor;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    auVar9._0_4_ = func_0x00bbf674();
    auVar9._4_12_ = extraout_var_01;
    pvVar14 = UStack_5c.m_CachedPtr;
    pvVar15 = UStack_5c.monitor;
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68b78);
  uVar11 = uStack_38;
  uVar12 = extraout_s4_01;
  fVar13 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_02;
    uVar12 = extraout_s4_02;
    fVar13 = extraout_s5_02;
  }
  uVar16 = 0;
  b.x = auVar9._12_4_;
  b.y = (float)uVar12;
  b.z = fVar13;
  UnityEngine.Vector3::op_Subtraction(&uStack_78,auVar9._0_12_,b,(void *)0x0);
  uStack_50 = uStack_78;
  uStack_4c = uStack_74;
  uStack_48 = uStack_70;
  func_0x00ae8d14(auStack_84,&uStack_50,0,uStack_74,uVar11,UStack_5c.klass,pvVar15,pvVar14,uVar16);
  auVar10._0_4_ = __this->flyShotSpeed;
  auVar10._4_12_ = extraout_var_03;
  UnityEngine.Vector3::op_Multiply(&pWStack_90,auVar10._0_12_,extraout_var_03._8_4_,(void *)0x0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3->mWWWManager = pWStack_90;
  pWVar3[1].klass = pvStack_8c;
  pWVar3[1].monitor = pvStack_88;
  pWVar4 = (WWWManager *)__this->flyShotDamage;
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    iVar5 = __this->flyShotExplodeDamage;
    pWRam0000001c = pWVar4;
    func_0x00bbf674();
    iRam00000020 = iVar5;
    func_0x00bbf674();
    uRam00000028 = 1;
    func_0x00bbf674();
    uRam00000024 = 0;
    iVar5 = __this->enemyType;
    func_0x00bbf674();
    iRam0000002c = iVar5;
    func_0x00bbf674();
    pvRam00000030 = _DAT_00e71134;
    pvVar14 = (void *)__this->flyShotExplodeRadius;
    func_0x00bbf674();
  }
  else {
    pWVar3[1].mWWWManager = pWVar4;
    pWVar3[2].klass = (void *)__this->flyShotExplodeDamage;
    pWVar3[2].m_CachedPtr = (void *)0x1;
    pWVar3[2].monitor = (void *)0x0;
    pWVar3[2].mWWWManager = (WWWManager *)__this->enemyType;
    pWVar3[3].klass = _DAT_00e71134;
    pvVar14 = (void *)__this->flyShotExplodeRadius;
  }
  pWVar3[1].m_CachedPtr = pvVar14;
  EnemyBoss::PlaySoundSingle((EnemyBoss *)__this,_DAT_00e71138,(void *)0x0);
  return;
}
