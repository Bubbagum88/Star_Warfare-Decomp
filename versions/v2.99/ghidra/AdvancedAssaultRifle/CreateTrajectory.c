// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__CreateTrajectory (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d2474

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::CreateTrajectory(AdvancedAssaultRifle *__this,void *method)

{
  void *method_00;
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  WWWBehaviorScript *pWVar3;
  UILabel *__this_00;
  Lobby *__this_01;
  UIFont *pUVar4;
  uint uVar5;
  int iVar6;
  GameApp *pGVar7;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  int in_r2;
  undefined1 unaff_r4;
  byte bVar8;
  UnityEngine_GameObject *unaff_r5;
  UnityEngine_Transform *pUVar9;
  float fVar10;
  int unaff_r6;
  float fVar11;
  float fVar12;
  AdvancedGrenadeLauncher *unaff_r9;
  WWWManager *unaff_r10;
  int unaff_pc;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar17;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar18;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar19;
  UnityEngine_Quaternion rotation;
  void *in_stack_00000008;
  UnityEngine_Transform UStack0000000c;
  UnityEngine_Transform UStack0000001c;
  
  *(undefined1 *)(unaff_r6 + 0xc) = unaff_r4;
  *(int *)((int)method * 4) = (int)method * 2;
  pUVar2 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + unaff_pc);
  if (in_r2 != **(int **)((int)method + 0x3e5620)) {
    pUVar2 = (UnityEngine_GameObject *)0x0;
  }
  pUVar9 = unaff_r9->gunfire;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack0000001c,pUVar9);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var;
    UVar13 = auVar14._0_12_;
  }
  UVar15 = UnityEngine.Quaternion::LookRotation(&UStack0000000c,UVar13,(void *)0x0);
  uVar17 = extraout_s4;
  uVar18 = extraout_s5;
  uVar19 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar15.x = (float)func_0x00ba83b8();
    UVar15.y = (float)extraout_var_00._0_4_;
    UVar15.z = (float)extraout_var_00._4_4_;
    UVar15.w = (float)extraout_var_00._8_4_;
    uVar17 = extraout_s4_00;
    uVar18 = extraout_s5_00;
    uVar19 = extraout_s6_00;
  }
  rotation.x = UVar15.w;
  rotation.y = (float)uVar17;
  rotation.w = (float)uVar19;
  rotation.z = (float)uVar18;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar15._0_12_,rotation,UStack0000001c.klass);
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar2,_DAT_00e68904);
  }
  __this_00 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar2,_DAT_00e6890c);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].monitor = in_stack_00000008;
  pWVar3[1].m_CachedPtr = unaff_r5;
  pWVar3[1].mWWWManager = unaff_r10;
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar3[1].klass = (void *)0x41000000;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = (UIFont *)Lobby::GetChannelID(__this_01,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    bVar8 = unaff_r9->trackID;
    pURam0000006c = pUVar4;
    func_0x00bbf674();
  }
  else {
    __this_00->mFont = pUVar4;
    bVar8 = unaff_r9->trackID;
  }
  *(byte *)((int)&__this_00->mGeom + 2) = bVar8;
  uVar5 = unaff_r9->trackID + 1;
  method_00 = (void *)(uVar5 / 100);
  unaff_r9->trackID = (char)uVar5 + (char)method_00 * -100;
  iVar6 = AdvancedGrenadeLauncher::get_poisonZoneDamage(unaff_r9,method_00);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar10 = unaff_r9->poisonZoneTime;
    iRam00000074 = iVar6;
    func_0x00bbf674();
    fVar11 = unaff_r9->trackSpeed;
    fRam00000078 = fVar10;
    func_0x00bbf674();
    fVar10 = unaff_r9->trackRange;
    fRam0000005c = fVar11;
    func_0x00bbf674();
    fRam00000048 = fVar10;
    func_0x00bbf674();
  }
  else {
    __this_00->mMaxLineWidth = iVar6;
    *(float *)&__this_00->mEncoding = unaff_r9->poisonZoneTime;
    (__this_00->mDiffScale).y = unaff_r9->trackSpeed;
    (__this_00->mDiffRot).x = unaff_r9->trackRange;
  }
  *(void **)&__this_00->mChanged = in_stack_00000008;
  __this_00->mGo = unaff_r5;
  (__this_00->mDiffPos).x = (float)unaff_r10;
  fVar10 = unaff_r9->rocketFlySpeed;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar11 = unaff_r9->bombRange;
    fRam0000004c = fVar10;
    func_0x00bbf674();
    fVar10 = unaff_r9->hitForce;
    fRam00000044 = fVar11;
    func_0x00bbf674();
    fRam00000040 = fVar10;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar10 = unaff_r9->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar10;
    func_0x00bbf674();
  }
  else {
    (__this_00->mDiffRot).y = fVar10;
    (__this_00->mDiffPos).z = unaff_r9->bombRange;
    (__this_00->mDiffPos).y = unaff_r9->hitForce;
    (__this_00->mDiffScale).z = 8.0;
    __this_00->mVisibleFlag = (int)unaff_r9->damage;
  }
  TrackingGrenadeShotScript::set_GunType((TrackingGrenadeShotScript *)__this_00,0x18,(void *)0x0);
  fVar12 = (unaff_r9->aimTarget).x;
  fVar10 = (unaff_r9->aimTarget).y;
  fVar11 = (unaff_r9->aimTarget).z;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->mColor).a = fVar12;
  __this_00->mPivot = (int)fVar10;
  __this_00->mDepth = (int)fVar11;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(pGVar7,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)unaff_r9,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_00->mGeom + 1) = (char)iVar6;
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  if (bVar1) {
    pUVar9 = unaff_r9->gunfire;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack0000000c,pUVar9);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar16._4_12_ = extraout_var_01;
    auVar16._0_4_ = extraout_s0;
    UVar13.x = extraout_var_01._8_4_;
    UVar13.y = (float)extraout_s4_01;
    UVar13.z = extraout_s5_01;
    PlayerFireRocketRequest::_ctor(__this_04,0x19,auVar16._0_12_,UVar13,UStack0000000c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}
