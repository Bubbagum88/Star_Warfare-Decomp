// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d4fa4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  UILabel *__this_00;
  Lobby *__this_01;
  UIFont *pUVar5;
  uint uVar6;
  int iVar7;
  GameApp *pGVar8;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  UnityEngine_GameObject *in_r2;
  WWWManager *in_r3;
  UnityEngine_Transform *pUVar9;
  float fVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar18;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar19;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar20;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e72c9e == '\0') {
    func_0x00b9583c(0x68);
    cRam00e72c9e = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a30,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar9 = __this->gunfire;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position(&UStack_3c,pUVar9);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var;
    UVar14 = auVar15._0_12_;
  }
  UVar16 = UnityEngine.Quaternion::LookRotation(&UStack_4c,UVar14,(void *)0x0);
  uVar18 = extraout_s4;
  uVar19 = extraout_s5;
  uVar20 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar16.x = (float)func_0x00ba83b8();
    UVar16.y = (float)extraout_var_00._0_4_;
    UVar16.z = (float)extraout_var_00._4_4_;
    UVar16.w = (float)extraout_var_00._8_4_;
    uVar18 = extraout_s4_00;
    uVar19 = extraout_s5_00;
    uVar20 = extraout_s6_00;
  }
  rotation.x = UVar16.w;
  rotation.y = (float)uVar18;
  rotation.w = (float)uVar20;
  rotation.z = (float)uVar19;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar16._0_12_,rotation,UStack_3c.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68904);
  }
  __this_00 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar3,_DAT_00e6890c);
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4[1].monitor = method;
  pWVar4[1].m_CachedPtr = in_r2;
  pWVar4[1].mWWWManager = in_r3;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4[1].klass = (void *)0x41000000;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = (UIFont *)Lobby::GetChannelID(__this_01,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    bVar11 = __this->trackID;
    pURam0000006c = pUVar5;
    func_0x00bbf674();
  }
  else {
    __this_00->mFont = pUVar5;
    bVar11 = __this->trackID;
  }
  *(byte *)((int)&__this_00->mGeom + 2) = bVar11;
  uVar6 = __this->trackID + 1;
  __this->trackID = (byte)(uVar6 % 100);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    uRam00000070 = 1;
    iVar7 = get_poisonZoneDamage(__this,(void *)0x1);
    func_0x00bbf674();
    fVar10 = __this->poisonZoneTime;
    iRam00000074 = iVar7;
    func_0x00bbf674();
    fVar12 = __this->trackSpeed;
    fRam00000078 = fVar10;
    func_0x00bbf674();
    fVar10 = __this->trackRange;
    fRam0000005c = fVar12;
    func_0x00bbf674();
    fRam00000048 = fVar10;
    func_0x00bbf674();
  }
  else {
    *(undefined1 *)&__this_00->mText = 1;
    iVar7 = get_poisonZoneDamage(__this,(void *)(uVar6 / 100));
    __this_00->mMaxLineWidth = iVar7;
    *(float *)&__this_00->mEncoding = __this->poisonZoneTime;
    (__this_00->mDiffScale).y = __this->trackSpeed;
    (__this_00->mDiffRot).x = __this->trackRange;
  }
  *(void **)&__this_00->mChanged = method;
  __this_00->mGo = in_r2;
  (__this_00->mDiffPos).x = (float)in_r3;
  fVar10 = __this->rocketFlySpeed;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar12 = __this->bombRange;
    fRam0000004c = fVar10;
    func_0x00bbf674();
    fVar10 = __this->hitForce;
    fRam00000044 = fVar12;
    func_0x00bbf674();
    fRam00000040 = fVar10;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar10 = __this->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar10;
    func_0x00bbf674();
  }
  else {
    (__this_00->mDiffRot).y = fVar10;
    (__this_00->mDiffPos).z = __this->bombRange;
    (__this_00->mDiffPos).y = __this->hitForce;
    (__this_00->mDiffScale).z = 8.0;
    __this_00->mVisibleFlag = (int)__this->damage;
  }
  TrackingGrenadeShotScript::set_GunType((TrackingGrenadeShotScript *)__this_00,0x18,(void *)0x0);
  fVar13 = (__this->aimTarget).x;
  fVar10 = (__this->aimTarget).y;
  fVar12 = (__this->aimTarget).z;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->mColor).a = fVar13;
  __this_00->mPivot = (int)fVar10;
  __this_00->mDepth = (int)fVar12;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(pGVar8,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)__this,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_00->mGeom + 1) = (char)iVar7;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameMode(pGVar8,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->gunfire;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar9);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar17._4_12_ = extraout_var_01;
    auVar17._0_4_ = extraout_s0;
    UVar14.x = extraout_var_01._8_4_;
    UVar14.y = (float)extraout_s4_01;
    UVar14.z = extraout_s5_01;
    PlayerFireRocketRequest::_ctor(__this_04,0x19,auVar17._0_12_,UVar14,UStack_4c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}
