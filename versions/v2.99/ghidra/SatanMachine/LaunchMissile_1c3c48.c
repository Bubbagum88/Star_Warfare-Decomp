// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__LaunchMissile (SatanMachine_o* __this, int32_t missileIndex, int32_t targetId, const MethodInfo* method);
// RVA 0x1c3c48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::LaunchMissile(SatanMachine *__this,int missileIndex,int targetId,void *method)

{
  void *method_00;
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  void *pvVar9;
  Player *__this_02;
  RemotePlayer *pRVar10;
  uint uVar11;
  undefined4 extraout_s3;
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_15 [12];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_16 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float fVar16;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion rotation;
  WWWManager *pWVar19;
  undefined4 uVar20;
  UnityEngine_Transform UStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e7241d == '\0') {
    func_0x00b9583c(0x2382);
    cRam00e7241d = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  if ((missileIndex & 1U) == 0) {
    pUVar7 = __this->rightHandFrontTrans;
  }
  else {
    pUVar7 = __this->leftHandFrontTrans;
  }
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_68,pUVar7);
  method_00 = UStack_68.klass;
  if ((missileIndex & 1U) == 0) {
    pUVar7 = __this->rightHandFrontTrans;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_68,pUVar7);
    pUVar7 = __this->rightHandBackTrans;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_4c,pUVar7);
    auVar12._12_4_ = extraout_s3_00;
    uVar3 = extraout_s4_00;
    fVar16 = extraout_s5_00;
  }
  else {
    pUVar7 = __this->leftHandFrontTrans;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_68,pUVar7);
    pUVar7 = __this->leftHandBackTrans;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar12._0_12_ = UnityEngine.Transform::get_position(&UStack_4c,pUVar7);
    auVar12._12_4_ = extraout_s3;
    uVar3 = extraout_s4;
    fVar16 = extraout_s5;
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00ba83b8();
    auVar12._4_12_ = extraout_var;
    uVar3 = extraout_s4_01;
    fVar16 = extraout_s5_01;
  }
  uVar20 = 0;
  UVar18.x = auVar12._12_4_;
  UVar18.y = (float)uVar3;
  UVar18.z = fVar16;
  pWVar19 = UStack_68.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&uStack_58,auVar12._0_12_,UVar18,(void *)0x0);
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  uStack_38 = uStack_50;
  uStack_30 = uStack_58;
  uStack_2c = uStack_54;
  uStack_28 = uStack_50;
  auVar13._0_4_ =
       func_0x00ae8d14(&UStack_68,&uStack_30,0,uStack_58,pWVar19,UStack_4c.klass,UStack_4c.monitor,
                       UStack_4c.m_CachedPtr,uVar20);
  pvVar1 = UStack_68.klass;
  auVar13._4_12_ = extraout_var_00;
  if (__this->launchMissileEffectIndex < 2) {
    iVar8 = 4;
    while( true ) {
      pvVar9 = __this->launchMissileEffect;
      uVar11 = iVar8 - 4;
      if (pvVar9 == (void *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_01;
      }
      if (*(int *)((int)pvVar9 + 0xc) <= (int)uVar11) goto LAB_001d4098;
      pvVar9 = __this->launchMissileEffect;
      if (pvVar9 == (void *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_02;
      }
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
        uVar3 = func_0x00bc04b4();
        auVar13._0_4_ = func_0x00bbf534(uVar3,0);
        auVar13._4_12_ = extraout_var_03;
      }
      pUVar5 = *(UnityEngine_GameObject **)((int)pvVar9 + iVar8 * 4);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_04;
      }
      pUVar5 = UnityEngine.GameObject::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_05;
      }
      bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar5,(void *)0x0);
      if (!bVar2) break;
      iVar8 = iVar8 + 1;
    }
    pvVar9 = __this->launchMissileEffect;
    if (pvVar9 == (void *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_06;
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      auVar13._0_4_ = func_0x00bbf534(uVar3,0);
      auVar13._4_12_ = extraout_var_07;
    }
    pUVar5 = *(UnityEngine_GameObject **)((int)pvVar9 + iVar8 * 4);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_08;
    }
    pUVar5 = UnityEngine.GameObject::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_09;
    }
    UnityEngine.GameObject::SetActive(pUVar5,true,(void *)0x0);
    pvVar9 = __this->launchMissileEffect;
    if (pvVar9 == (void *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_10;
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      auVar13._0_4_ = func_0x00bbf534(uVar3,0);
      auVar13._4_12_ = extraout_var_11;
    }
    pUVar5 = *(UnityEngine_GameObject **)((int)pvVar9 + iVar8 * 4);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_12;
    }
    pUVar5 = UnityEngine.GameObject::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      auVar13._0_4_ = func_0x00bbf674();
      auVar13._4_12_ = extraout_var_13;
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    UVar18 = auVar13._0_12_;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_14;
      UVar18 = auVar14._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar7,UVar18,method_00);
    pvVar9 = __this->launchMissileEffect;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar5 = *(UnityEngine_GameObject **)((int)pvVar9 + iVar8 * 4);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    value = UnityEngine.Quaternion::get_identity(&UStack_68,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_15._0_4_;
      value.z = (float)extraout_var_15._4_4_;
      value.w = (float)extraout_var_15._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar7,value,UStack_68.klass);
LAB_001d4098:
    iVar8 = __this->launchMissileEffectIndex + 1;
    if (3 < iVar8) {
      iVar8 = 0;
    }
    if (__this == (SatanMachine *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    iVar8 = __this->launchMissileEffectIndex + 1;
    if (3 < iVar8) {
      iVar8 = 0;
    }
  }
  __this->launchMissileEffectIndex = iVar8;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71a9c,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Quaternion::get_identity(&UStack_68,(void *)0x0);
  uVar3 = extraout_s4_02;
  uVar20 = extraout_s5_02;
  uVar17 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)extraout_var_16._0_4_;
    UVar15.z = (float)extraout_var_16._4_4_;
    UVar15.w = (float)extraout_var_16._8_4_;
    uVar3 = extraout_s4_03;
    uVar20 = extraout_s5_03;
    uVar17 = extraout_s6_00;
  }
  rotation.x = UVar15.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar20;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar15._0_12_,rotation,method_00);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e692a4);
  __this_02 = __this->player;
  if (__this_02 == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar8 = Player::GetUserID(__this_02,(void *)0x0);
  if (iVar8 == targetId) {
    pRVar10 = (RemotePlayer *)__this->player;
  }
  else {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    pRVar10 = GameWorld::GetRemotePlayerByUserID(__this_01,targetId,(void *)0x0);
    if (pRVar10 == (RemotePlayer *)0x0) {
      pRVar10 = (RemotePlayer *)__this->player;
    }
  }
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar6[2].m_CachedPtr = pRVar10;
  pWVar6[3].monitor = pvVar1;
  pWVar6[3].m_CachedPtr = UStack_68.monitor;
  pWVar6[3].mWWWManager = UStack_68.m_CachedPtr;
  pWVar6[2].mWWWManager = (WWWManager *)__this->player;
  return;
}
