// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdsUI___ctor (AdsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x3cfc68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::_ctor(AdsUI *__this,UIStateManager *stateMgr,void *method)

{
  void *in_r12;
  
  stateMgr->klass = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__Close (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3cfc88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Close(AdsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__Create (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3cfd14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Create(AdsUI *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr3;
  
  *(AdsUI **)(unaff_r6 + 0xc) = __this;
  uRame58d4006 = (short)__this;
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(1,1,6,in_cr2,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__ShowDownloadIcon (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3d0fc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::ShowDownloadIcon(AdsUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__Draw (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3d0fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Draw(AdsUI *__this,void *method)

{
  *(int *)(((int)__this >> 0x20) * 2) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__Update (AdsUI_o* __this, const MethodInfo* method);
// RVA 0x3d0fd0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::Update(AdsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AdsUI__HandleInput (AdsUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x3d0fd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdsUI::HandleInput(AdsUI *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = unaff_r4 * 2;
  *(int *)iVar1 = iVar1;
  *(float *)(iVar1 + 4) = touch.position.x;
  *(undefined4 *)(iVar1 + 8) = 0xe5946068;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdsUI__HandleEvent (AdsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x3d1018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdsUI::HandleEvent(AdsUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  UnityEngine_GameObject *pUVar4;
  WWWBehaviorScript *pWVar5;
  UILabel *__this_00;
  Lobby *__this_01;
  UIFont *pUVar6;
  GameApp *pGVar7;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  int iVar8;
  uint unaff_r4;
  uint uVar9;
  int iVar10;
  byte bVar11;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  float fVar14;
  float fVar15;
  int *unaff_r7;
  float fVar16;
  AdvancedGrenadeLauncher *unaff_r9;
  WWWManager *unaff_r10;
  void *in_r12;
  int unaff_pc;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar21;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar22;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar23;
  UnityEngine_Quaternion rotation;
  undefined1 uStack00000000;
  UnityEngine_Transform UStack00000008;
  undefined1 auStack_7ffffffe [2147483146];
  undefined1 auStack_1f4 [456];
  
  iVar8 = unaff_pc + (unaff_r4 >> 3);
  uVar9 = (int)unaff_r4 >> 0x18;
  if (uVar9 == 0) {
    iVar10 = 0;
    iVar2 = 0;
  }
  else {
    if ((uVar9 & 0x10000000) == 0) {
      software_interrupt(0x18);
      *(char *)((int)&(control->m_Rect).m_XMin + 1) = (char)iVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = iVar8 + 0x14;
    control = (UIControl *)(uVar9 << 6);
    iVar8 = *unaff_r7;
    pvVar3 = (void *)((int)in_r12 + (iVar2 >> 0x20) * 0x10000000);
    *(void **)pvVar3 = pvVar3;
    iVar10 = uVar9 << 4;
    *(short *)((int)method + 0x2c) = (short)iVar10;
    iVar2 = (int)register0x00000054 + 0x36c;
  }
  pUVar12 = (UnityEngine_GameObject *)(iVar10 * 0x10);
  *(char *)(iVar2 + 0xc) = (char)(iVar10 << 2);
  *(int *)((int)&control->m_Parent * 4) = (int)&control->m_Parent * 2;
  pUVar4 = (UnityEngine_GameObject *)((int)&pUVar12->klass + unaff_pc);
  if (iVar8 != *(int *)control[0x132e3].m_Id) {
    pUVar4 = (UnityEngine_GameObject *)0x0;
  }
  pUVar13 = unaff_r9->gunfire;
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar17 = UnityEngine.Transform::get_position(&UStack00000008,pUVar13);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar18._0_4_ = func_0x00ba83b8();
    auVar18._4_12_ = extraout_var;
    UVar17 = auVar18._0_12_;
  }
  UVar19 = UnityEngine.Quaternion::LookRotation(auStack_1f4 + 0x1ec,UVar17,(void *)0x0);
  uVar21 = extraout_s4;
  uVar22 = extraout_s5;
  uVar23 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar19.x = (float)func_0x00ba83b8();
    UVar19.y = (float)extraout_var_00._0_4_;
    UVar19.z = (float)extraout_var_00._4_4_;
    UVar19.w = (float)extraout_var_00._8_4_;
    uVar21 = extraout_s4_00;
    uVar22 = extraout_s5_00;
    uVar23 = extraout_s6_00;
  }
  rotation.x = UVar19.w;
  rotation.y = (float)uVar21;
  rotation.w = (float)uVar23;
  rotation.z = (float)uVar22;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar19._0_12_,rotation,UStack00000008.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                       ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
    func_0x00bbf674();
  }
  else {
    pWVar5 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68904);
  }
  __this_00 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar4,_DAT_00e6890c);
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar5[1].monitor = in_r12;
  pWVar5[1].m_CachedPtr = pUVar12;
  pWVar5[1].mWWWManager = unaff_r10;
  if (pWVar5 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar5[1].klass = (void *)0x41000000;
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = (UIFont *)Lobby::GetChannelID(__this_01,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    bVar11 = unaff_r9->trackID;
    pURam0000006c = pUVar6;
    func_0x00bbf674();
  }
  else {
    __this_00->mFont = pUVar6;
    bVar11 = unaff_r9->trackID;
  }
  *(byte *)((int)&__this_00->mGeom + 2) = bVar11;
  uVar9 = unaff_r9->trackID + 1;
  pvVar3 = (void *)(uVar9 / 100);
  unaff_r9->trackID = (char)uVar9 + (char)pvVar3 * -100;
  iVar8 = AdvancedGrenadeLauncher::get_poisonZoneDamage(unaff_r9,pvVar3);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar14 = unaff_r9->poisonZoneTime;
    iRam00000074 = iVar8;
    func_0x00bbf674();
    fVar15 = unaff_r9->trackSpeed;
    fRam00000078 = fVar14;
    func_0x00bbf674();
    fVar14 = unaff_r9->trackRange;
    fRam0000005c = fVar15;
    func_0x00bbf674();
    fRam00000048 = fVar14;
    func_0x00bbf674();
  }
  else {
    __this_00->mMaxLineWidth = iVar8;
    *(float *)&__this_00->mEncoding = unaff_r9->poisonZoneTime;
    (__this_00->mDiffScale).y = unaff_r9->trackSpeed;
    (__this_00->mDiffRot).x = unaff_r9->trackRange;
  }
  *(void **)&__this_00->mChanged = in_r12;
  __this_00->mGo = pUVar12;
  (__this_00->mDiffPos).x = (float)unaff_r10;
  fVar14 = unaff_r9->rocketFlySpeed;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar15 = unaff_r9->bombRange;
    fRam0000004c = fVar14;
    func_0x00bbf674();
    fVar14 = unaff_r9->hitForce;
    fRam00000044 = fVar15;
    func_0x00bbf674();
    fRam00000040 = fVar14;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar14 = unaff_r9->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar14;
    func_0x00bbf674();
  }
  else {
    (__this_00->mDiffRot).y = fVar14;
    (__this_00->mDiffPos).z = unaff_r9->bombRange;
    (__this_00->mDiffPos).y = unaff_r9->hitForce;
    (__this_00->mDiffScale).z = 8.0;
    __this_00->mVisibleFlag = (int)unaff_r9->damage;
  }
  TrackingGrenadeShotScript::set_GunType((TrackingGrenadeShotScript *)__this_00,0x18,(void *)0x0);
  fVar16 = (unaff_r9->aimTarget).x;
  fVar14 = (unaff_r9->aimTarget).y;
  fVar15 = (unaff_r9->aimTarget).z;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->mColor).a = fVar16;
  __this_00->mPivot = (int)fVar14;
  __this_00->mDepth = (int)fVar15;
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
  iVar8 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)unaff_r9,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_00->mGeom + 1) = (char)iVar8;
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
    pUVar13 = unaff_r9->gunfire;
    if (pUVar13 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1f4 + 0x1ec),pUVar13);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar20._4_12_ = extraout_var_01;
    auVar20._0_4_ = extraout_s0;
    UVar17.x = extraout_var_01._8_4_;
    UVar17.y = (float)extraout_s4_01;
    UVar17.z = extraout_s5_01;
    PlayerFireRocketRequest::_ctor(__this_04,0x19,auVar20._0_12_,UVar17,&uStack00000000);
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



