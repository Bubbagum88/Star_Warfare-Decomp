// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeShotScript__CreateTrackingGrenade (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x192fa8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::CreateTrackingGrenade
               (TrackingGrenadeShotScript *__this,void *method)

{
  byte bVar1;
  UnityEngine_Ray ray;
  bool bVar2;
  DeviceLogUI *pDVar3;
  DeviceLogUI *pDVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  Timer *__this_00;
  UnityEngine_Transform *method_00;
  UILabel *pUVar8;
  GameApp *pGVar9;
  GameMode *__this_01;
  PlayerTrackingGrendeRequest *__this_02;
  NetworkManager *__this_03;
  void *method_01;
  undefined1 uVar10;
  float fVar11;
  int iVar12;
  UnityEngine_Transform *pUVar13;
  float fVar14;
  undefined4 extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar16 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar17;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  undefined4 uVar18;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *apvStack_94 [3];
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  UnityEngine_RaycastHit UStack_70;
  UnityEngine_Vector3 UStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam00e7231e == '\0') {
    func_0x00b9583c(0x2a1f);
    cRam00e7231e = '\x01';
  }
  func_0x00112de0(&UStack_40,0x18);
  func_0x00112de0(&UStack_70,0x2c);
  pDVar3 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7190c,(void *)0x0);
  pDVar4 = (DeviceLogUI *)0x0;
  if (pDVar3 != (DeviceLogUI *)0x0) {
    if (pDVar3->klass != _DAT_00e64608) {
      pDVar3 = (DeviceLogUI *)0x0;
    }
    pDVar4 = pDVar3;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar4 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar4,_DAT_00e683b0);
  pUVar13 = __this->proTransform;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_7c,pUVar13);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar15 = UnityEngine.Vector3::get_up(&UStack_88,(void *)0x0);
  UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_94,UVar15,d,(void *)0x0);
  uVar18 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&pvStack_a0,UVar15,b,(void *)0x0);
  UnityEngine.Vector3::get_down(&uStack_ac,(void *)0x0);
  fVar14 = (float)func_0x00ae8cd0(&UStack_40,pvStack_a0,uStack_9c,uStack_98,uStack_ac,uStack_a8,
                                  uStack_a4,0,uVar18);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar14 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_30;
  ray.m_Direction.x = (float)uStack_34;
  ray.m_Direction.z = fStack_2c;
  ray.m_Origin = UStack_40;
  bVar2 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_70,fVar14,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar2) {
    pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_70,0);
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar7 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8)) {
      pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_70,0);
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar7 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) goto LAB_001a341c;
    }
    if (pDVar4 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
    func_0x00b85d28(&UStack_7c,&UStack_70,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector3::get_up(&UStack_88,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_94,UVar15,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar15 = UnityEngine.Vector3::op_Addition(&pvStack_a0,UVar15,b_00,(void *)0x0);
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      UVar15.x = (float)func_0x00bbf674();
      UVar15.y = (float)(int)extraout_var;
      UVar15.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar13,UVar15,pvStack_a0);
  }
LAB_001a341c:
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_7c,pUVar13);
  __this_00 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
  auVar16._4_8_ = extraout_var_00;
  auVar16._0_4_ = extraout_s0;
  Timer::_ctor(__this_00,method_01);
  fVar14 = auVar16._0_4_;
  if (__this_00 == (Timer *)0x0) {
    fVar14 = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,fVar14,false,(void *)0x0);
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
    pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    pUVar13 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  }
  method_00 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar4,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_88,method_00);
  uVar18 = extraout_s3_01;
  uVar17 = extraout_s4_01;
  fVar14 = extraout_s5_01;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar18 = extraout_s3_02;
    uVar17 = extraout_s4_02;
    fVar14 = extraout_s5_02;
  }
  b_01.y = (float)uVar17;
  b_01.x = (float)uVar18;
  b_01.z = fVar14;
  worldPosition = UnityEngine.Vector3::op_Addition(apvStack_94,a,b_01,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    worldPosition.x = (float)func_0x00bbf674();
    worldPosition.y = (float)(int)extraout_var_02;
    worldPosition.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  UnityEngine.Transform::LookAt(pUVar13,worldPosition,apvStack_94[0]);
  if (pDVar4 == (DeviceLogUI *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::GetComponentInChildren<UILabel>
                     ((UnityEngine_GameObject *)pDVar4,_DAT_00e691fc);
  fVar14 = (float)__this->damage;
  if (pUVar8 == (UILabel *)0x0) {
    func_0x00bbf674();
    fRam0000004c = fVar14;
    func_0x00bbf674();
    fVar14 = __this->explodeRadius;
    pTRam00000058 = __this_00;
    func_0x00bbf674();
    fVar11 = __this->trackRadius;
    fRam00000040 = fVar14;
    func_0x00bbf674();
    fVar14 = __this->trackSpeed;
    fRam00000044 = fVar11;
    func_0x00bbf674();
    bVar1 = __this->trackID;
    fRam00000048 = fVar14;
    func_0x00bbf674();
    iVar7 = __this->userID;
    bRam00000051 = bVar1;
    func_0x00bbf674();
    iVar12 = __this->slimeDamage;
    iRam00000054 = iVar7;
    func_0x00bbf674();
    fVar14 = __this->slimeDisappearTime;
    iRam00000028 = iVar12;
    func_0x00bbf674();
    fVar11 = __this->maxSlimeScale;
    fRam0000002c = fVar14;
    func_0x00bbf674();
    bVar2 = __this->slime;
    fRam00000030 = fVar11;
    func_0x00bbf674();
    uVar10 = __this->isLocal;
    uRam00000024 = bVar2;
    func_0x00bbf674();
  }
  else {
    (pUVar8->mDiffRot).y = fVar14;
    (pUVar8->mDiffScale).x = (float)__this_00;
    (pUVar8->mDiffPos).y = __this->explodeRadius;
    (pUVar8->mDiffPos).z = __this->trackRadius;
    (pUVar8->mDiffRot).x = __this->trackSpeed;
    *(byte *)((int)&(pUVar8->mDiffRot).z + 1) = __this->trackID;
    (pUVar8->mDiffRot).w = (float)__this->userID;
    pUVar8->mDepth = __this->slimeDamage;
    pUVar8->mTrans = (UnityEngine_Transform *)__this->slimeDisappearTime;
    pUVar8->mPanel = (UIPanel *)__this->maxSlimeScale;
    *(bool *)&pUVar8->mPivot = __this->slime;
    uVar10 = __this->isLocal;
  }
  *(undefined1 *)&(pUVar8->mDiffRot).z = uVar10;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar9,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  if (bVar2) {
    bVar1 = __this->trackID;
    iVar7 = __this->userID;
    __this_02 = (PlayerTrackingGrendeRequest *)func_0x00bcd2dc(_DAT_00e65bb8);
    pos.y = (float)(int)extraout_var_03;
    pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    pos.x = extraout_s0_00;
    dir.y = (float)extraout_s4_03;
    dir.x = (float)extraout_s3_03;
    dir.z = extraout_s5_03;
    PlayerTrackingGrendeRequest::_ctor(__this_02,iVar7,bVar1,pos,dir,UStack_7c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
