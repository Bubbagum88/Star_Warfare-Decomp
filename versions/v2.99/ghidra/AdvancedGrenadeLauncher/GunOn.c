// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__GunOn (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d468c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::GunOn(AdvancedGrenadeLauncher *__this,void *method)

{
  void *method_00;
  bool bVar1;
  UnityEngine_GameObject *__this_00;
  WWWBehaviorScript *pWVar2;
  UILabel *__this_01;
  Lobby *__this_02;
  UIFont *pUVar3;
  uint uVar4;
  int iVar5;
  GameApp *pGVar6;
  UserState *__this_03;
  GameMode *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  void *in_r2;
  UnityEngine_Transform *method_01;
  byte bVar7;
  float fVar8;
  float fVar9;
  UnityEngine_GameObject *unaff_r8;
  float fVar10;
  AdvancedGrenadeLauncher *unaff_r9;
  WWWManager *unaff_r10;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 in_s3;
  undefined4 extraout_s3;
  undefined4 in_s4;
  undefined4 extraout_s4;
  undefined4 in_s5;
  float extraout_s5;
  undefined4 in_s6;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  UnityEngine_GameObject *in_stack_0000000c;
  void *in_stack_00000010;
  UnityEngine_Transform UStack00000014;
  
  uStack00000000 = 0xebfbfa0d;
  uStack00000004 = uRam00000000;
  rotation.y = (float)in_s4;
  rotation.x = (float)in_s3;
  rotation.w = (float)in_s6;
  rotation.z = (float)in_s5;
  __this_00 = UnityEngine.Object::Instantiate<GameObject>((void *)0x0,unaff_r8,in_q0,rotation,in_r2)
  ;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68904);
  }
  __this_01 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(__this_00,_DAT_00e6890c);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar2[1].monitor = in_stack_00000010;
  pWVar2[1].m_CachedPtr = in_stack_0000000c;
  pWVar2[1].mWWWManager = unaff_r10;
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar2[1].klass = (void *)0x41000000;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = (UIFont *)Lobby::GetChannelID(__this_02,(void *)0x0);
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
    bVar7 = unaff_r9->trackID;
    pURam0000006c = pUVar3;
    func_0x00bbf674();
  }
  else {
    __this_01->mFont = pUVar3;
    bVar7 = unaff_r9->trackID;
  }
  *(byte *)((int)&__this_01->mGeom + 2) = bVar7;
  uVar4 = unaff_r9->trackID + 1;
  method_00 = (void *)(uVar4 / 100);
  unaff_r9->trackID = (char)uVar4 + (char)method_00 * -100;
  iVar5 = get_poisonZoneDamage(unaff_r9,method_00);
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar8 = unaff_r9->poisonZoneTime;
    iRam00000074 = iVar5;
    func_0x00bbf674();
    fVar9 = unaff_r9->trackSpeed;
    fRam00000078 = fVar8;
    func_0x00bbf674();
    fVar8 = unaff_r9->trackRange;
    fRam0000005c = fVar9;
    func_0x00bbf674();
    fRam00000048 = fVar8;
    func_0x00bbf674();
  }
  else {
    __this_01->mMaxLineWidth = iVar5;
    *(float *)&__this_01->mEncoding = unaff_r9->poisonZoneTime;
    (__this_01->mDiffScale).y = unaff_r9->trackSpeed;
    (__this_01->mDiffRot).x = unaff_r9->trackRange;
  }
  *(void **)&__this_01->mChanged = in_stack_00000010;
  __this_01->mGo = in_stack_0000000c;
  (__this_01->mDiffPos).x = (float)unaff_r10;
  fVar8 = unaff_r9->rocketFlySpeed;
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar9 = unaff_r9->bombRange;
    fRam0000004c = fVar8;
    func_0x00bbf674();
    fVar8 = unaff_r9->hitForce;
    fRam00000044 = fVar9;
    func_0x00bbf674();
    fRam00000040 = fVar8;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar8 = unaff_r9->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar8;
    func_0x00bbf674();
  }
  else {
    (__this_01->mDiffRot).y = fVar8;
    (__this_01->mDiffPos).z = unaff_r9->bombRange;
    (__this_01->mDiffPos).y = unaff_r9->hitForce;
    (__this_01->mDiffScale).z = 8.0;
    __this_01->mVisibleFlag = (int)unaff_r9->damage;
  }
  TrackingGrenadeShotScript::set_GunType((TrackingGrenadeShotScript *)__this_01,0x18,(void *)0x0);
  fVar10 = (unaff_r9->aimTarget).x;
  fVar8 = (unaff_r9->aimTarget).y;
  fVar9 = (unaff_r9->aimTarget).z;
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (__this_01->mColor).a = fVar10;
  __this_01->mPivot = (int)fVar8;
  __this_01->mDepth = (int)fVar9;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_03 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetWeaponBagIndex(__this_03,(Weapon *)unaff_r9,(void *)0x0);
  if (__this_01 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_01->mGeom + 1) = (char)iVar5;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_04 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
  if (bVar1) {
    method_01 = unaff_r9->gunfire;
    if (method_01 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000014,method_01);
    __this_05 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    uStack00000000 = 0;
    dir.y = (float)extraout_s4;
    dir.x = (float)extraout_s3;
    dir.z = extraout_s5;
    PlayerFireRocketRequest::_ctor(__this_05,0x19,pos,dir,UStack00000014.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_06 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_06 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
  }
  return;
}
