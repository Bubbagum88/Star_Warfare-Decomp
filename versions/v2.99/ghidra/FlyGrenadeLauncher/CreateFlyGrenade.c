// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__CreateFlyGrenade (FlyGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x23d6d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::CreateFlyGrenade
               (FlyGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  byte id;
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  GameApp *pGVar5;
  GameMode *__this_00;
  Lobby *__this_01;
  FlyGrenadeCreateRequest *__this_02;
  NetworkManager *__this_03;
  void *in_r2;
  WWWManager *in_r3;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Component *pUVar7;
  int iVar8;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_01;
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_04 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar15;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 uVar16;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar17;
  float fVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_70;
  void *apvStack_60 [3];
  void *apvStack_54 [3];
  UnityEngine_Transform UStack_48;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e7265f == '\0') {
    func_0x00b9583c(0x1220);
    cRam00e7265f = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71280,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar6 = __this->gunfire;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pUVar6);
  pUVar7 = (UnityEngine_Component *)__this->gunfire;
  if (pUVar7 == (UnityEngine_Component *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar11._0_12_ = UnityEngine.Transform::get_forward(&UStack_48,pUVar6);
  auVar11._12_4_ = extraout_s3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var;
  }
  UVar10 = UnityEngine.Vector3::op_Multiply(apvStack_54,auVar11._0_12_,auVar11._12_4_,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Subtraction(apvStack_60,UVar10,b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar12 = UnityEngine.Quaternion::get_identity(&UStack_70,(void *)0x0);
  uVar15 = extraout_s4_00;
  uVar16 = extraout_s5_00;
  uVar17 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var_00._0_4_;
    UVar12.z = (float)extraout_var_00._4_4_;
    UVar12.w = (float)extraout_var_00._8_4_;
    uVar15 = extraout_s4_01;
    uVar16 = extraout_s5_01;
    uVar17 = extraout_s6_00;
  }
  rotation.x = UVar12.w;
  rotation.y = (float)uVar15;
  rotation.w = (float)uVar17;
  rotation.z = (float)uVar16;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar12._0_12_,rotation,apvStack_60[0]);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    UVar12.x = (float)func_0x00ba83b8();
    UVar12.y = (float)extraout_var_01._0_4_;
    UVar12.z = (float)extraout_var_01._4_4_;
    UVar12.w = (float)extraout_var_01._8_4_;
  }
  iVar8 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x18);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)0x0,iVar8,(void *)0x0);
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)extraout_var_02._0_4_;
    UVar12.z = (float)extraout_var_02._4_4_;
    UVar12.w = (float)extraout_var_02._8_4_;
  }
  else {
    UnityEngine.GameObject::set_layer(pUVar3,iVar8,(void *)0x0);
  }
  pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68be8);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    fVar9 = (float)func_0x00bbf674();
    UnityEngine.SphereCollider::set_radius
              ((UnityEngine_SphereCollider *)0x0,fVar9,(void *)0x3e4ccccd);
    func_0x00bbf674();
  }
  else {
    UnityEngine.SphereCollider::set_radius
              ((UnityEngine_SphereCollider *)pWVar4,UVar12.x,(void *)0x3e4ccccd);
  }
  UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)pWVar4,true,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68bec);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Rigidbody::set_useGravity((UnityEngine_Rigidbody *)pWVar4,false,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar4 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68bf0);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4[1].monitor = method;
  pWVar4[1].m_CachedPtr = in_r2;
  pWVar4[1].mWWWManager = in_r3;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    uRam00000034 = 0x40400000;
    func_0x00bbf674();
    uRam00000024 = 0x41200000;
    fVar9 = __this->bombRange;
    func_0x00bbf674();
    fVar18 = __this->damage;
    fRam00000020 = fVar9;
    func_0x00bbf674();
    iRam00000038 = (int)fVar18;
    fVar9 = __this->range;
    func_0x00bbf674();
    fRam00000040 = fVar9;
    func_0x00bbf674();
  }
  else {
    pWVar4[3].monitor = (void *)0x40400000;
    pWVar4[2].monitor = (void *)0x41200000;
    pWVar4[2].klass = (void *)__this->bombRange;
    pWVar4[3].m_CachedPtr = (void *)(int)__this->damage;
    pWVar4[4].klass = (void *)__this->range;
  }
  *(undefined1 *)&pWVar4[3].mWWWManager = 1;
  if (((*(byte *)(_DAT_00e65398 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65398 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(char *)&pWVar4[1].klass = (char)**(undefined4 **)(_DAT_00e65398 + 0x50);
  **(int **)(_DAT_00e65398 + 0x50) = (**(int **)(_DAT_00e65398 + 0x50) + 1) % 100;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_00 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Lobby *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = Lobby::GetChannelID(__this_01,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = __this->gunfire;
    id = *(byte *)&pWVar4[1].klass;
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_70,pUVar6);
    pUVar7 = (UnityEngine_Component *)__this->gunfire;
    if (pUVar7 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar13._0_12_ = UnityEngine.Transform::get_forward(&UStack_3c,pUVar6);
    auVar13._12_4_ = extraout_s3_01;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar13._0_4_ = func_0x00ba83b8();
      auVar13._4_12_ = extraout_var_03;
    }
    UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_48,auVar13._0_12_,auVar13._12_4_,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Subtraction(apvStack_54,UVar10,b_00,(void *)0x0);
    __this_02 = (FlyGrenadeCreateRequest *)func_0x00bcd2dc(_DAT_00e6539c);
    auVar14._4_12_ = extraout_var_04;
    auVar14._0_4_ = extraout_s0;
    UVar10.x = extraout_var_04._8_4_;
    UVar10.y = (float)extraout_s4_03;
    UVar10.z = extraout_s5_03;
    FlyGrenadeCreateRequest::_ctor(__this_02,iVar8,id,auVar14._0_12_,UVar10,apvStack_54[0]);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
