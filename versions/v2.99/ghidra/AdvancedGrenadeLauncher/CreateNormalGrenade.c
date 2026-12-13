// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__CreateNormalGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d5b64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateNormalGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  UILabel *pUVar5;
  GameApp *pGVar6;
  UserState *__this_00;
  int iVar7;
  GameMode *__this_01;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  UnityEngine_GameObject *in_r2;
  WWWManager *in_r3;
  UnityEngine_Transform *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar12;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar16;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar17;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_4c;
  UnityEngine_Transform UStack_3c;
  
  if (cRam00e72c9c == '\0') {
    func_0x00b9583c(0x66);
    cRam00e72c9c = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a2c,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar8 = __this->gunfire;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack_3c,pUVar8);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var;
    UVar12 = auVar13._0_12_;
  }
  UVar14 = UnityEngine.Quaternion::LookRotation(&UStack_4c,UVar12,(void *)0x0);
  uVar16 = extraout_s4;
  uVar17 = extraout_s5;
  uVar18 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar14.x = (float)func_0x00ba83b8();
    UVar14.y = (float)extraout_var_00._0_4_;
    UVar14.z = (float)extraout_var_00._4_4_;
    UVar14.w = (float)extraout_var_00._8_4_;
    uVar16 = extraout_s4_00;
    uVar17 = extraout_s5_00;
    uVar18 = extraout_s6_00;
  }
  rotation.x = UVar14.w;
  rotation.y = (float)uVar16;
  rotation.w = (float)uVar18;
  rotation.z = (float)uVar17;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar14._0_12_,rotation,UStack_3c.klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68904);
  }
  pUVar5 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar3,_DAT_00e68908);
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
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(void **)&pUVar5->mChanged = method;
  pUVar5->mGo = in_r2;
  (pUVar5->mDiffPos).x = (float)in_r3;
  fVar9 = __this->rocketFlySpeed;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar10 = __this->bombRange;
    fRam00000048 = fVar9;
    func_0x00bbf674();
    fVar9 = __this->hitForce;
    fRam00000044 = fVar10;
    func_0x00bbf674();
    fRam00000040 = fVar9;
    func_0x00bbf674();
    uRam00000058 = 0x41000000;
    fVar9 = __this->damage;
    func_0x00bbf674();
    iRam0000005c = (int)fVar9;
    func_0x00bbf674();
  }
  else {
    (pUVar5->mDiffRot).x = fVar9;
    (pUVar5->mDiffPos).z = __this->bombRange;
    (pUVar5->mDiffPos).y = __this->hitForce;
    (pUVar5->mDiffScale).x = 8.0;
    (pUVar5->mDiffScale).y = (float)(int)__this->damage;
  }
  pUVar5->mPanel = (UIPanel *)0x18;
  fVar11 = (__this->aimTarget).x;
  fVar9 = (__this->aimTarget).y;
  fVar10 = (__this->aimTarget).z;
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (pUVar5->mColor).a = fVar11;
  pUVar5->mPivot = (int)fVar9;
  pUVar5->mDepth = (int)fVar10;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetWeaponBagIndex(__this_00,(Weapon *)__this,(void *)0x0);
  if (pUVar5 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&(pUVar5->mDiffScale).z + 1) = (char)iVar7;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  if (bVar1) {
    pUVar8 = __this->gunfire;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_4c,pUVar8);
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar15._4_12_ = extraout_var_01;
    auVar15._0_4_ = extraout_s0;
    UVar12.x = extraout_var_01._8_4_;
    UVar12.y = (float)extraout_s4_01;
    UVar12.z = extraout_s5_01;
    PlayerFireRocketRequest::_ctor(__this_02,0x18,auVar15._0_12_,UVar12,UStack_4c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
