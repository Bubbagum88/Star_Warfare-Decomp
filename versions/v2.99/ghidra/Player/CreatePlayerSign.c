// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__CreatePlayerSign (Player_o* __this, const MethodInfo* method);
// RVA 0x301a04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreatePlayerSign(Player *__this,void *method)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  GameApp *pGVar5;
  GameWorld *__this_00;
  int iVar6;
  DeviceLogUI *pDVar7;
  void *arg1;
  System_String *path;
  UnityEngine_Object *pUVar8;
  UnityEngine_Transform *__this_01;
  WWWBehaviorScript *x;
  GameMode *__this_02;
  undefined4 uVar9;
  UnityEngine_Material *__this_03;
  UnityEngine_Transform *pUVar10;
  uint uVar11;
  int iVar12;
  DeviceLogUI *original;
  UnityEngine_Vector3 UVar13;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar16 [16];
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
  undefined4 uVar17;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar18;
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
  
  if (cRam00e729cc == '\0') {
    func_0x00b9583c(0x1efd);
    method = (void *)0x1;
    cRam00e729cc = '\x01';
  }
  uStack_2c = 0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  pUVar10 = __this->playerTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,_DAT_00e7187c,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar10,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar4,(void *)0x0);
  }
  pUVar10 = __this->playerTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_70,pUVar10);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar13 = UnityEngine.Vector3::get_up(aiStack_44,(void *)0x0);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_50,UVar13,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(apvStack_5c,UVar13,b,(void *)0x0);
  pvVar2 = apvStack_5c[0];
  iVar12 = __this->userID;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = GameWorld::get_FlagInPlayerID(__this_00,(void *)0x0);
  if (iVar12 == iVar6) {
    iVar12 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar12 == 0xd) {
      pDVar7 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71880,(void *)0x0);
    }
    else {
      pDVar7 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71884,(void *)0x0);
    }
    original = (DeviceLogUI *)0x0;
    if (pDVar7 != (DeviceLogUI *)0x0) {
      if (pDVar7->klass != _DAT_00e64608) {
        pDVar7 = (DeviceLogUI *)0x0;
      }
      original = pDVar7;
    }
    pUVar10 = __this->playerTransform;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_70,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar13 = UnityEngine.Vector3::get_up(aiStack_44,(void *)0x0);
    UVar13 = UnityEngine.Vector3::op_Multiply(auStack_50,UVar13,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    auVar15._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_5c,UVar13,b_00,(void *)0x0);
    auVar15._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00ba83b8();
      auVar15._4_12_ = extraout_var_00;
    }
    pDVar7 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,original,_DAT_00e683b0);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
      UnityEngine.Object::set_name((UnityEngine_Object *)0x0,_DAT_00e7187c,(void *)0x0);
      auVar15._0_4_ = func_0x00bbf674();
      auVar15._4_12_ = extraout_var_01;
    }
    else {
      UnityEngine.Object::set_name((UnityEngine_Object *)pDVar7,_DAT_00e7187c,(void *)0x0);
    }
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    UVar13 = auVar15._0_12_;
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      auVar16._0_4_ = func_0x00bbf674();
      auVar16._4_12_ = extraout_var_02;
      UVar13 = auVar16._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar10,UVar13,apvStack_5c[0]);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    pUVar10 = __this->playerTransform;
  }
  else {
    iVar12 = (**(code **)((int)__this->klass + 0xd4))
                       (__this,*(undefined4 *)((int)__this->klass + 0xd8));
    if (iVar12 != 0) {
      return;
    }
    aiStack_44[0] = __this->seatID + 1;
    arg1 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_44);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    path = System.String::Concat((void *)0x0,_DAT_00e71888,arg1,(void *)0x0);
    pUVar8 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)0x0;
    if (pUVar8 != (UnityEngine_Object *)0x0) {
      if (pUVar8->klass != _DAT_00e64608) {
        pUVar8 = (UnityEngine_Object *)0x0;
      }
      pUVar4 = (UnityEngine_GameObject *)pUVar8;
    }
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar14 = UnityEngine.Quaternion::get_identity(&UStack_70,(void *)0x0);
    uVar9 = extraout_s4_00;
    uVar17 = extraout_s5_00;
    uVar18 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar14.x = (float)func_0x00ba83b8();
      UVar14.y = (float)extraout_var._0_4_;
      UVar14.z = (float)extraout_var._4_4_;
      UVar14.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_01;
      uVar17 = extraout_s5_01;
      uVar18 = extraout_s6_00;
    }
    rotation.x = UVar14.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar18;
    rotation.z = (float)uVar17;
    pDVar7 = (DeviceLogUI *)
             UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar4,UVar14._0_12_,rotation,pvVar2);
    if (pDVar7 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
      UnityEngine.Object::set_name((UnityEngine_Object *)0x0,_DAT_00e7187c,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UnityEngine.Object::set_name((UnityEngine_Object *)pDVar7,_DAT_00e7187c,(void *)0x0);
    }
    __this_01 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar7,(void *)0x0);
    pUVar10 = __this->playerTransform;
  }
  if (__this_01 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(__this_01,pUVar10,(void *)0x0);
  if (pDVar7 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                ((UnityEngine_GameObject *)pDVar7,_DAT_00e688f4);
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
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_04._0_4_;
    value.b = (float)extraout_var_04._4_4_;
    value.a = (float)extraout_var_04._8_4_;
  }
  __this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_05._0_4_;
    value.b = (float)extraout_var_05._4_4_;
    value.a = (float)extraout_var_05._8_4_;
  }
  bVar3 = GameMode::IsTeamMode(__this_02,(void *)0x0);
  if (bVar3) {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      value.r = (float)func_0x00ba83b8();
      value.g = (float)extraout_var_06._0_4_;
      value.b = (float)extraout_var_06._4_4_;
      value.a = (float)extraout_var_06._8_4_;
    }
    uVar11 = __this-><Team>k__BackingField;
    iVar12 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 600);
    if (iVar12 == 0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_07._0_4_;
      value.b = (float)extraout_var_07._4_4_;
      value.a = (float)extraout_var_07._8_4_;
    }
    if (*(uint *)(iVar12 + 0xc) <= uVar11) {
      uVar9 = func_0x00bc04b4();
      value.r = (float)func_0x00bbf534(uVar9,0);
      value.g = (float)extraout_var_08._0_4_;
      value.b = (float)extraout_var_08._4_4_;
      value.a = (float)extraout_var_08._8_4_;
    }
    iVar12 = iVar12 + uVar11 * 0x10;
    pvStack_38 = *(void **)(iVar12 + 0x10);
    pvStack_34 = *(void **)(iVar12 + 0x14);
    pvStack_30 = *(void **)(iVar12 + 0x18);
    uStack_2c = *(undefined4 *)(iVar12 + 0x1c);
  }
  else {
    if (((*(ushort *)(_DAT_00e64fdc + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = __this->seatID;
    iVar12 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x254);
    if (iVar12 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar12 + 0xc) <= (uint)bVar1) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    iVar12 = iVar12 + (uint)bVar1 * 0x10;
    pvStack_38 = *(void **)(iVar12 + 0x10);
    pvStack_34 = *(void **)(iVar12 + 0x14);
    pvStack_30 = *(void **)(iVar12 + 0x18);
    uStack_2c = *(undefined4 *)(iVar12 + 0x1c);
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
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (x == (WWWBehaviorScript *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_11._0_4_;
      value.b = (float)extraout_var_11._4_4_;
      value.a = (float)extraout_var_11._8_4_;
    }
    __this_03 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)x,(void *)0x0);
    pvVar2 = pvStack_38;
    if (__this_03 == (UnityEngine_Material *)0x0) {
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_12._0_4_;
      value.b = (float)extraout_var_12._4_4_;
      value.a = (float)extraout_var_12._8_4_;
    }
    UnityEngine.Material::SetColor(__this_03,_DAT_00e70a9c,value,pvVar2);
  }
  return;
}
