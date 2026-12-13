// VSGameAutoBalanceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSGameAutoBalanceResponse__ProcessLogic (VSGameAutoBalanceResponse_o* __this, const MethodInfo* method);
// RVA 0x2cb0b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSGameAutoBalanceResponse::ProcessLogic(VSGameAutoBalanceResponse *__this,void *method)

{
  void *pvVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  ushort uVar5;
  UserStateUI *__this_00;
  int *piVar6;
  undefined4 *puVar7;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  LocalPlayer *__this_01;
  Lobby *__this_02;
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  WWWBehaviorScript *pWVar12;
  RemotePlayer *__this_03;
  int iVar13;
  DeviceLogUI *pDVar14;
  void *arg1;
  System_String *path;
  UnityEngine_Object *pUVar15;
  UnityEngine_Transform *__this_04;
  GameMode *__this_05;
  undefined4 uVar16;
  UnityEngine_Material *__this_06;
  UnityEngine_Transform *pUVar17;
  uint uVar18;
  DeviceLogUI *original;
  UnityEngine_Vector3 UVar19;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar20;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar21 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  UnityEngine_Color value;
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
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar23;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_70;
  undefined4 uStack_64;
  void *apvStack_5c [3];
  undefined1 auStack_50 [12];
  int aiStack_44 [3];
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e728e8 == '\0') {
    func_0x00b9583c(0x313c);
    cRam00e728e8 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (pGVar9 == (GameWorld *)0x0) {
    return;
  }
  __this_01 = GameWorld::GetPlayer(pGVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = Lobby::GetChannelID(__this_02,(void *)0x0);
  if (__this_01 == (LocalPlayer *)0x0) {
    return;
  }
  if (iVar10 != __this->channelID) {
    __this_03 = GameWorld::GetRemotePlayerByUserID(pGVar9,__this->channelID,(void *)0x0);
    if (__this_03 == (RemotePlayer *)0x0) {
      return;
    }
    Player::SetSeatID((Player *)__this_03,__this->newSeatID,(void *)0x0);
    bVar3 = Player::GetSeatID((Player *)__this_03,(void *)0x0);
    Player::set_Team((Player *)__this_03,(uint)(bVar3 >> 2),(void *)0x0);
    if (cRam00e729cc == '\0') {
      func_0x00b9583c(0x1efd,0);
      cRam00e729cc = '\x01';
    }
    uStack_2c = 0;
    pvStack_30 = (void *)0x0;
    pvStack_34 = (void *)0x0;
    pvStack_38 = (void *)0x0;
    pUVar17 = __this_03->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = UnityEngine.Transform::Find(pUVar17,_DAT_00e7187c,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar17,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,(void *)0x0);
    }
    pUVar17 = __this_03->playerTransform;
    if (pUVar17 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_70,pUVar17);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar19 = UnityEngine.Vector3::get_up(aiStack_44,(void *)0x0);
    UVar19 = UnityEngine.Vector3::op_Multiply(auStack_50,UVar19,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_5c,UVar19,b,(void *)0x0);
    pvVar1 = apvStack_5c[0];
    iVar10 = __this_03->userID;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (pGVar9 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    iVar13 = GameWorld::get_FlagInPlayerID(pGVar9,(void *)0x0);
    if (iVar10 == iVar13) {
      iVar10 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
      if (iVar10 == 0xd) {
        pDVar14 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71880,(void *)0x0);
      }
      else {
        pDVar14 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71884,(void *)0x0);
      }
      original = (DeviceLogUI *)0x0;
      if (pDVar14 != (DeviceLogUI *)0x0) {
        if (pDVar14->klass != _DAT_00e64608) {
          pDVar14 = (DeviceLogUI *)0x0;
        }
        original = pDVar14;
      }
      pUVar17 = __this_03->playerTransform;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_70,pUVar17);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar19 = UnityEngine.Vector3::get_up(aiStack_44,(void *)0x0);
      UVar19 = UnityEngine.Vector3::op_Multiply(auStack_50,UVar19,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_02;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_02;
      auVar21._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar19,b_00,(void *)0x0);
      auVar21._12_4_ = extraout_s3_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar21._0_4_ = func_0x00ba83b8();
        auVar21._4_12_ = extraout_var_00;
      }
      pDVar14 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
      if (pDVar14 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
        UnityEngine.Object::set_name((UnityEngine_Object *)0x0,_DAT_00e7187c,(void *)0x0);
        auVar21._0_4_ = func_0x00bbf674();
        auVar21._4_12_ = extraout_var_01;
      }
      else {
        UnityEngine.Object::set_name((UnityEngine_Object *)pDVar14,_DAT_00e7187c,(void *)0x0);
      }
      pUVar17 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar14,(void *)0x0)
      ;
      UVar19 = auVar21._0_12_;
      if (pUVar17 == (UnityEngine_Transform *)0x0) {
        auVar22._0_4_ = func_0x00bbf674();
        auVar22._4_12_ = extraout_var_02;
        UVar19 = auVar22._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar17,UVar19,apvStack_5c[0]);
      if (pDVar14 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      __this_04 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pDVar14,(void *)0x0);
      pUVar17 = __this_03->playerTransform;
    }
    else {
      iVar10 = (**(code **)((int)__this_03->klass + 0xd4))
                         (__this_03,*(undefined4 *)((int)__this_03->klass + 0xd8));
      if (iVar10 != 0) {
        return;
      }
      aiStack_44[0] = __this_03->seatID + 1;
      arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_44);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      path = System.String::Concat((void *)0x0,_DAT_00e71888,arg1,(void *)0x0);
      pUVar15 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
      pUVar11 = (UnityEngine_GameObject *)0x0;
      if (pUVar15 != (UnityEngine_Object *)0x0) {
        if (pUVar15->klass != _DAT_00e64608) {
          pUVar15 = (UnityEngine_Object *)0x0;
        }
        pUVar11 = (UnityEngine_GameObject *)pUVar15;
      }
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar20 = UnityEngine.Quaternion::get_identity(&UStack_70,(void *)0x0);
      uVar16 = extraout_s4_00;
      uVar23 = extraout_s5_00;
      uVar24 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar20.x = (float)func_0x00ba83b8();
        UVar20.y = (float)extraout_var._0_4_;
        UVar20.z = (float)extraout_var._4_4_;
        UVar20.w = (float)extraout_var._8_4_;
        uVar16 = extraout_s4_01;
        uVar23 = extraout_s5_01;
        uVar24 = extraout_s6_00;
      }
      rotation.x = UVar20.w;
      rotation.y = (float)uVar16;
      rotation.w = (float)uVar24;
      rotation.z = (float)uVar23;
      pDVar14 = (DeviceLogUI *)
                UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar11,UVar20._0_12_,rotation,pvVar1);
      if (pDVar14 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
        UnityEngine.Object::set_name((UnityEngine_Object *)0x0,_DAT_00e7187c,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        UnityEngine.Object::set_name((UnityEngine_Object *)pDVar14,_DAT_00e7187c,(void *)0x0);
      }
      __this_04 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pDVar14,(void *)0x0);
      pUVar17 = __this_03->playerTransform;
    }
    if (__this_04 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::set_parent(__this_04,pUVar17,(void *)0x0);
    if (pDVar14 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                        ((UnityEngine_GameObject *)pDVar14,_DAT_00e688f4);
    value = UnityEngine.Color::get_white(&UStack_70,(void *)0x0);
    pvStack_38 = UStack_70.klass;
    pvStack_34 = UStack_70.monitor;
    pvStack_30 = UStack_70.m_CachedPtr;
    uStack_2c = uStack_64;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      value.r = (float)func_0x00ba83b8();
      value.g = (float)extraout_var_03._0_4_;
      value.b = (float)extraout_var_03._4_4_;
      value.a = (float)extraout_var_03._8_4_;
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_04._0_4_;
      value.b = (float)extraout_var_04._4_4_;
      value.a = (float)extraout_var_04._8_4_;
    }
    __this_05 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (__this_05 == (GameMode *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_05._0_4_;
      value.b = (float)extraout_var_05._4_4_;
      value.a = (float)extraout_var_05._8_4_;
    }
    bVar4 = GameMode::IsTeamMode(__this_05,(void *)0x0);
    if (bVar4) {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        value.r = (float)func_0x00ba83b8();
        value.g = (float)extraout_var_06._0_4_;
        value.b = (float)extraout_var_06._4_4_;
        value.a = (float)extraout_var_06._8_4_;
      }
      uVar18 = __this_03-><Team>k__BackingField;
      iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
      if (iVar10 == 0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_07._0_4_;
        value.b = (float)extraout_var_07._4_4_;
        value.a = (float)extraout_var_07._8_4_;
      }
      if (*(uint *)(iVar10 + 0xc) <= uVar18) {
        uVar16 = func_0x00bc04b4();
        value.r = (float)func_0x00bbf534(uVar16,0);
        value.g = (float)extraout_var_08._0_4_;
        value.b = (float)extraout_var_08._4_4_;
        value.a = (float)extraout_var_08._8_4_;
      }
      iVar10 = iVar10 + uVar18 * 0x10;
      pvStack_38 = *(void **)(iVar10 + 0x10);
      pvStack_34 = *(void **)(iVar10 + 0x14);
      pvStack_30 = *(void **)(iVar10 + 0x18);
      uStack_2c = *(undefined4 *)(iVar10 + 0x1c);
    }
    else {
      if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) &&
         (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = __this_03->seatID;
      iVar10 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
      if (iVar10 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar10 + 0xc) <= (uint)bVar3) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      iVar10 = iVar10 + (uint)bVar3 * 0x10;
      pvStack_38 = *(void **)(iVar10 + 0x10);
      pvStack_34 = *(void **)(iVar10 + 0x14);
      pvStack_30 = *(void **)(iVar10 + 0x18);
      uStack_2c = *(undefined4 *)(iVar10 + 0x1c);
      value.r = (float)func_0x0091c4f0(&pvStack_38,(float)pvStack_38 * 0.5,(float)pvStack_34 * 0.5,
                                       (float)pvStack_30 * 0.5,uStack_2c,0);
      value.g = (float)extraout_var_09._0_4_;
      value.b = (float)extraout_var_09._4_4_;
      value.a = (float)extraout_var_09._8_4_;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      value.r = (float)func_0x00ba83b8();
      value.g = (float)extraout_var_10._0_4_;
      value.b = (float)extraout_var_10._4_4_;
      value.a = (float)extraout_var_10._8_4_;
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pWVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (pWVar12 == (WWWBehaviorScript *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_11._0_4_;
        value.b = (float)extraout_var_11._4_4_;
        value.a = (float)extraout_var_11._8_4_;
      }
      __this_06 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pWVar12,(void *)0x0);
      pvVar1 = pvStack_38;
      if (__this_06 == (UnityEngine_Material *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var_12._0_4_;
        value.b = (float)extraout_var_12._4_4_;
        value.a = (float)extraout_var_12._8_4_;
      }
      UnityEngine.Material::SetColor(__this_06,_DAT_00e70a9c,value,pvVar1);
    }
    return;
  }
  bVar3 = __this->newSeatID;
  bVar2 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
  if (bVar3 == bVar2) {
    return;
  }
  Player::SetSeatID((Player *)__this_01,__this->newSeatID,(void *)0x0);
  bVar3 = Player::GetSeatID((Player *)__this_01,(void *)0x0);
  Player::set_Team((Player *)__this_01,(uint)(bVar3 >> 2),(void *)0x0);
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  if (pUVar11 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar12 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar11,_DAT_00e68a2c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pWVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  if (pWVar12 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e724fe == '\0') {
    func_0x00b9583c(0x1593,0);
    cRam00e724fe = '\x01';
  }
  if (pWVar12[3].monitor == (void *)0x0) {
    return;
  }
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  piVar6 = UserStateUI::GetWaitVSRebirth(__this_00,(void *)0x0);
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = *piVar6;
  if (*(ushort *)(iVar10 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e655a0) {
        puVar7 = (undefined4 *)
                 (iVar10 + *(int *)(*(int *)(iVar10 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xcc);
        goto LAB_002005d0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar10 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e655a0,3);
LAB_002005d0:
                    /* WARNING: Could not recover jumptable at 0x002005e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar6,puVar7[1]);
  return;
}
