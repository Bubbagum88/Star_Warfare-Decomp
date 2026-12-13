// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeScript__CreatePoisonZone (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x190c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::CreatePoisonZone(TrackingGrenadeScript *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  DeviceLogUI *pDVar2;
  DeviceLogUI *pDVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  Timer *__this_00;
  UILabel *pUVar7;
  GameApp *pGVar8;
  GameMode *__this_01;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  void *method_00;
  undefined1 uVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Material *pUVar11;
  float fVar12;
  float extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar13;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  undefined4 uVar17;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  UnityEngine_RaycastHit UStack_70;
  UnityEngine_Vector3 UStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam00e72317 == '\0') {
    func_0x00b9583c(0x2a18);
    cRam00e72317 = '\x01';
  }
  func_0x00112de0(&UStack_40,0x18);
  func_0x00112de0(&UStack_70,0x2c);
  pDVar2 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a40,(void *)0x0);
  pDVar3 = (DeviceLogUI *)0x0;
  if (pDVar2 != (DeviceLogUI *)0x0) {
    if (pDVar2->klass != _DAT_00e64608) {
      pDVar2 = (DeviceLogUI *)0x0;
    }
    pDVar3 = pDVar2;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar3 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar3,_DAT_00e683b0);
  pUVar10 = __this->proTransform;
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c8,pUVar10);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar13 = UnityEngine.Vector3::get_up(&UStack_7c,(void *)0x0);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_88,UVar13,d,(void *)0x0);
  uVar17 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_94,UVar13,b,(void *)0x0);
  UnityEngine.Vector3::get_down(&pvStack_a0,(void *)0x0);
  fVar12 = (float)func_0x00ae8cd0(&UStack_40,uStack_94,uStack_90,uStack_8c,pvStack_a0,uStack_9c,
                                  uStack_98,0,uVar17);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar12 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_30;
  ray.m_Direction.x = (float)uStack_34;
  ray.m_Direction.z = fStack_2c;
  ray.m_Origin = UStack_40;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_70,fVar12,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar1) {
    pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_70,0);
    if (pUVar4 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar6 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_70,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar6 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) goto LAB_001a11c0;
    }
    if (pDVar3 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar3,(void *)0x0);
    func_0x00b85d28(&UStack_7c,&UStack_70,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar13 = UnityEngine.Vector3::get_up(auStack_88,(void *)0x0);
    UVar13 = UnityEngine.Vector3::op_Multiply(&uStack_94,UVar13,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar13 = UnityEngine.Vector3::op_Addition(&pvStack_a0,UVar13,b_00,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var;
      UVar13 = auVar14._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar10,UVar13,pvStack_a0);
    if (pDVar3 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar3,(void *)0x0);
    UnityEngine.Vector3::get_up(auStack_ac,(void *)0x0);
    auVar15._0_4_ = func_0x00b85d58(auStack_b8,&UStack_70,0);
    auVar15._4_12_ = extraout_var_00;
    uVar17 = extraout_s4_01;
    fVar12 = extraout_s5_01;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar15._0_4_ = func_0x00ba83b8();
      auVar15._4_12_ = extraout_var_01;
      uVar17 = extraout_s4_02;
      fVar12 = extraout_s5_02;
    }
    UVar13.x = auVar15._12_4_;
    UVar13.y = (float)uVar17;
    UVar13.z = fVar12;
    value = UnityEngine.Quaternion::FromToRotation(&UStack_c8,auVar15._0_12_,UVar13,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_02._0_4_;
      value.z = (float)extraout_var_02._4_4_;
      value.w = (float)extraout_var_02._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar10,value,UStack_c8.klass);
  }
LAB_001a11c0:
  if (pDVar3 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar3,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_c8,pUVar10);
  if (pDVar3 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar3,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_up(&UStack_7c,pUVar10);
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  fVar12 = extraout_s0;
  Timer::_ctor(__this_00,method_00);
  if (__this_00 == (Timer *)0x0) {
    fVar12 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,fVar12,true,(void *)0x0);
  if (pDVar3 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                     ((UnityEngine_GameObject *)pDVar3,_DAT_00e68930);
  pUVar11 = (UnityEngine_Material *)__this->slimeDamage;
  if (pUVar7 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar12 = __this->slimeDisappearTime;
    pURam0000000c = pUVar11;
    func_0x00bbf674();
    fRam00000010 = fVar12;
    func_0x00bbf674();
    uVar9 = __this->isLocal;
    pTRam00000014 = __this_00;
    func_0x00bbf674();
  }
  else {
    pUVar7->mMat = pUVar11;
    pUVar7->mTex = (UnityEngine_Texture *)__this->slimeDisappearTime;
    (pUVar7->mColor).r = (float)__this_00;
    uVar9 = __this->isLocal;
  }
  *(undefined1 *)&(pUVar7->mColor).g = uVar9;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar8,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  if (bVar1) {
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar16._4_12_ = extraout_var_03;
    auVar16._0_4_ = extraout_s0_00;
    dir.x = extraout_var_03._8_4_;
    dir.y = (float)extraout_s4_03;
    dir.z = extraout_s5_03;
    PlayerFireRocketRequest::_ctor(__this_02,0x1a,auVar16._0_12_,dir,UStack_c8.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
