// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedAssaultRifle___ctor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1884

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::_ctor(AdvancedAssaultRifle *__this,void *method)

{
  void *method_00;
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  UILabel *__this_00;
  Lobby *__this_01;
  UIFont *pUVar5;
  GameApp *pGVar6;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  int iVar7;
  int in_r3;
  uint unaff_r4;
  uint uVar8;
  int iVar9;
  byte bVar10;
  UnityEngine_Transform *pUVar11;
  float fVar12;
  float fVar13;
  int *unaff_r7;
  float fVar14;
  AdvancedGrenadeLauncher *unaff_r9;
  WWWManager *unaff_r10;
  int in_r12;
  int unaff_pc;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar19;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar20;
  float extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar21;
  UnityEngine_Quaternion rotation;
  UnityEngine_GameObject *pUStack00000004;
  void *in_stack_00000008;
  UnityEngine_Transform UStack0000000c;
  UnityEngine_Transform UStack0000001c;
  undefined1 auStack_7ffffffe [2147483146];
  undefined1 auStack_1f4 [476];
  
  iVar7 = unaff_pc + (unaff_r4 >> 3);
  uVar8 = (int)unaff_r4 >> 0x18;
  if (uVar8 == 0) {
    iVar9 = 0;
    iVar2 = 0;
  }
  else {
    if ((uVar8 & 0x10000000) == 0) {
      software_interrupt(0x18);
      *(char *)((int)method + 0x11) = (char)iVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar2 = iVar7 + 0x14;
    method = (void *)(uVar8 << 6);
    iVar7 = *unaff_r7;
    iVar2 = in_r12 + (iVar2 >> 0x20) * 0x10000000;
    *(int *)iVar2 = iVar2;
    iVar9 = uVar8 << 4;
    *(short *)(in_r3 + 0x2c) = (short)iVar9;
    iVar2 = (int)register0x00000054 + 0x380;
  }
  pUStack00000004 = (UnityEngine_GameObject *)(iVar9 * 0x10);
  *(char *)(iVar2 + 0xc) = (char)(iVar9 << 2);
  *(int *)(((int)method + 8) * 4) = ((int)method + 8) * 2;
  pUVar3 = (UnityEngine_GameObject *)((int)&pUStack00000004->klass + unaff_pc);
  if (iVar7 != **(int **)((int)method + 0x3e5628)) {
    pUVar3 = (UnityEngine_GameObject *)0x0;
  }
  pUVar11 = unaff_r9->gunfire;
  if (pUVar11 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UnityEngine.Transform::get_position(&UStack0000001c,pUVar11);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var;
    UVar15 = auVar16._0_12_;
  }
  UVar17 = UnityEngine.Quaternion::LookRotation(&UStack0000000c,UVar15,(void *)0x0);
  uVar19 = extraout_s4;
  uVar20 = extraout_s5;
  uVar21 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar17.x = (float)func_0x00ba83b8();
    UVar17.y = (float)extraout_var_00._0_4_;
    UVar17.z = (float)extraout_var_00._4_4_;
    UVar17.w = (float)extraout_var_00._8_4_;
    uVar19 = extraout_s4_00;
    uVar20 = extraout_s5_00;
    uVar21 = extraout_s6_00;
  }
  rotation.x = UVar17.w;
  rotation.y = (float)uVar19;
  rotation.w = (float)uVar21;
  rotation.z = (float)uVar20;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar17._0_12_,rotation,UStack0000001c.klass);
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
  pUVar3 = pUStack00000004;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4[1].monitor = in_stack_00000008;
  pWVar4[1].m_CachedPtr = pUVar3;
  pWVar4[1].mWWWManager = unaff_r10;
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
    bVar10 = unaff_r9->trackID;
    pURam0000006c = pUVar5;
    func_0x00bbf674();
  }
  else {
    __this_00->mFont = pUVar5;
    bVar10 = unaff_r9->trackID;
  }
  *(byte *)((int)&__this_00->mGeom + 2) = bVar10;
  uVar8 = unaff_r9->trackID + 1;
  method_00 = (void *)(uVar8 / 100);
  unaff_r9->trackID = (char)uVar8 + (char)method_00 * -100;
  iVar7 = AdvancedGrenadeLauncher::get_poisonZoneDamage(unaff_r9,method_00);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar12 = unaff_r9->poisonZoneTime;
    iRam00000074 = iVar7;
    func_0x00bbf674();
    fVar13 = unaff_r9->trackSpeed;
    fRam00000078 = fVar12;
    func_0x00bbf674();
    fVar12 = unaff_r9->trackRange;
    fRam0000005c = fVar13;
    func_0x00bbf674();
    fRam00000048 = fVar12;
    func_0x00bbf674();
  }
  else {
    __this_00->mMaxLineWidth = iVar7;
    *(float *)&__this_00->mEncoding = unaff_r9->poisonZoneTime;
    (__this_00->mDiffScale).y = unaff_r9->trackSpeed;
    (__this_00->mDiffRot).x = unaff_r9->trackRange;
  }
  *(void **)&__this_00->mChanged = in_stack_00000008;
  __this_00->mGo = pUVar3;
  (__this_00->mDiffPos).x = (float)unaff_r10;
  fVar12 = unaff_r9->rocketFlySpeed;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar13 = unaff_r9->bombRange;
    fRam0000004c = fVar12;
    func_0x00bbf674();
    fVar12 = unaff_r9->hitForce;
    fRam00000044 = fVar13;
    func_0x00bbf674();
    fRam00000040 = fVar12;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar12 = unaff_r9->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar12;
    func_0x00bbf674();
  }
  else {
    (__this_00->mDiffRot).y = fVar12;
    (__this_00->mDiffPos).z = unaff_r9->bombRange;
    (__this_00->mDiffPos).y = unaff_r9->hitForce;
    (__this_00->mDiffScale).z = 8.0;
    __this_00->mVisibleFlag = (int)unaff_r9->damage;
  }
  TrackingGrenadeShotScript::set_GunType((TrackingGrenadeShotScript *)__this_00,0x18,(void *)0x0);
  fVar14 = (unaff_r9->aimTarget).x;
  fVar12 = (unaff_r9->aimTarget).y;
  fVar13 = (unaff_r9->aimTarget).z;
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->mColor).a = fVar14;
  __this_00->mPivot = (int)fVar12;
  __this_00->mDepth = (int)fVar13;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)unaff_r9,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_00->mGeom + 1) = (char)iVar7;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_03 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
  if (bVar1) {
    pUVar11 = unaff_r9->gunfire;
    if (pUVar11 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack0000000c,pUVar11);
    __this_04 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar18._4_12_ = extraout_var_01;
    auVar18._0_4_ = extraout_s0;
    UVar15.x = extraout_var_01._8_4_;
    UVar15.y = (float)extraout_s4_01;
    UVar15.z = extraout_s5_01;
    PlayerFireRocketRequest::_ctor(__this_04,0x19,auVar18._0_12_,UVar15,UStack0000000c.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}



// int32_t AdvancedAssaultRifle__GetWeaponType (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d188c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedAssaultRifle::GetWeaponType(AdvancedAssaultRifle *__this,void *method)

{
  int iVar1;
  UnityEngine_Camera *__this_00;
  System_Type *type;
  int unaff_r4;
  System_RuntimeTypeHandle handle;
  undefined1 unaff_r6;
  void *pvStack_14;
  int aiStack_10 [3];
  
  *(undefined1 *)(unaff_r4 + 0x16) = unaff_r6;
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = _DAT_00e68984;
  if (cRam00e7605c == '\0') {
    func_0x00b9583c(0x929);
    cRam00e7605c = '\x01';
  }
  aiStack_10[1] = 0;
  aiStack_10[0] = 0;
  handle.value = (void *)**(undefined4 **)(iVar1 + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvStack_14 = (void *)0x0;
  func_0x0089f3f0(&pvStack_14,(uint)aiStack_10 | 4,0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Component::GetComponentFastPath
            ((UnityEngine_Component *)__this_00,type,pvStack_14,(void *)0x0);
  return aiStack_10[0];
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffix (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1894

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedAssaultRifle::GetAnimationSuffix(AdvancedAssaultRifle *__this,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_pc;
  undefined4 in_cr13;
  undefined1 uStack00000000;
  
  uVar1 = unaff_pc + (uint)(*(byte *)(unaff_r5 * 4 + 0xc) >> 1);
  coprocessor_load(0,in_cr13,&uStack00000000);
  iVar2 = (unaff_r6 >> 2) * 2;
  *(int *)iVar2 = iVar2;
  *(uint *)(iVar2 + 4) = unaff_pc + ((uint)(unaff_r7 <= uVar1) << 0x1f | unaff_r6 >> 3);
  *(uint *)(iVar2 + 8) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AdvancedAssaultRifle__GetAnimationSuffixAlter (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d18f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedAssaultRifle::GetAnimationSuffixAlter(AdvancedAssaultRifle *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedAssaultRifle__Init (AdvancedAssaultRifle_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d194c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Init(AdvancedAssaultRifle *__this,Player *player,void *method)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_pc;
  
  *(undefined1 *)(unaff_r7 + 0x17) = unaff_r6;
  iVar1 = unaff_pc + (unaff_r8 >> 1);
  *(int *)(iVar1 * 2) = iVar1;
  *(char *)(unaff_r4 + 0x11) = (char)player;
  *(char *)(unaff_pc + unaff_r5 + 9) = (char)unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedAssaultRifle__DamageBoothByArmor (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1cd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::DamageBoothByArmor(AdvancedAssaultRifle *__this,void *method)

{
  undefined1 in_r2;
  
  *(undefined1 *)((int)method + 0x11) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float AdvancedAssaultRifle__GetDamageAfterBoothByArmor (AdvancedAssaultRifle_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d1d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedAssaultRifle::GetDamageAfterBoothByArmor
                (AdvancedAssaultRifle *__this,PlayerSkill *skill,void *method)

{
  char cVar1;
  int iVar2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 uVar3;
  undefined4 *unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_a8 [128];
  
  *unaff_pc = method;
  unaff_pc[1] = in_r3;
  unaff_pc[2] = 0xee280a00;
  unaff_pc[3] = unaff_r5;
  unaff_pc[4] = (int)skill * 2;
  iVar2 = (int)skill * 2 >> 0xe;
  uVar3 = in_r3[1];
  software_interrupt(0x6a);
  *in_r3 = unaff_pc;
  in_r3[1] = 0xee280a00;
  in_r3[2] = unaff_r5;
  in_r3[3] = iVar2;
  cVar1 = (&UNK_003e31cc)[iVar2];
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,uVar3);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(short *)((int)cVar1 + iVar2 * 0x8000) = (short)(iVar2 * 0x8000);
  coprocessor_load(0,in_cr13,auStack_a8 + 0x80);
  *(int *)(iVar2 * 0x400000) = (int)cVar1;
  *(undefined4 *)(iVar2 * 0x20000 + 0x5c) = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedAssaultRifle__Loop (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d1da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Loop(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  int in_r2;
  undefined1 unaff_r5;
  undefined1 unaff_r7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000000 = unaff_r5;
  *(undefined1 *)(in_r2 + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedAssaultRifle__AutoDestructEffect (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1dac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::AutoDestructEffect(AdvancedAssaultRifle *__this,void *method)

{
  int in_r2;
  undefined1 unaff_r5;
  undefined1 unaff_r7;
  
  uRam00000000 = unaff_r5;
  *(undefined1 *)(in_r2 + 8) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedAssaultRifle__StopFire (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::StopFire(AdvancedAssaultRifle *__this,void *method)

{
  undefined4 *unaff_r10;
  
                    /* WARNING: Could not recover jumptable at 0x003e3076. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)unaff_r10[3])(0xffffffff,method,*unaff_r10,unaff_r10[1]);
  return;
}



// void AdvancedAssaultRifle__GunOff (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::GunOff(AdvancedAssaultRifle *__this,void *method)

{
  void *method_00;
  bool bVar1;
  int iVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  UILabel *__this_00;
  Lobby *__this_01;
  UIFont *pUVar5;
  uint uVar6;
  GameApp *pGVar7;
  UserState *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  int in_r2;
  int in_r3;
  int unaff_r4;
  byte bVar8;
  UnityEngine_Transform *pUVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  AdvancedGrenadeLauncher *unaff_r9;
  WWWManager *unaff_r10;
  int in_r12;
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
  UnityEngine_GameObject *pUStack00000004;
  void *in_stack_00000008;
  UnityEngine_Transform UStack0000000c;
  UnityEngine_Transform UStack0000001c;
  
  iVar2 = in_r12 + ((int)__this >> 0x20) * 0x10000000;
  *(int *)iVar2 = iVar2;
  *(short *)(in_r3 + 0x2c) = (short)(unaff_r4 << 2);
  pUStack00000004 = (UnityEngine_GameObject *)(unaff_r4 * 0x40);
  *(int *)(((int)method + 8) * 4) = ((int)method + 8) * 2;
  pUVar3 = (UnityEngine_GameObject *)((int)&pUStack00000004->klass + unaff_pc);
  if (in_r2 != **(int **)((int)method + 0x3e5628)) {
    pUVar3 = (UnityEngine_GameObject *)0x0;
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
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar15._0_12_,rotation,UStack0000001c.klass);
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
  pUVar3 = pUStack00000004;
  if (pWVar4 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar4[1].monitor = in_stack_00000008;
  pWVar4[1].m_CachedPtr = pUVar3;
  pWVar4[1].mWWWManager = unaff_r10;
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
    bVar8 = unaff_r9->trackID;
    pURam0000006c = pUVar5;
    func_0x00bbf674();
  }
  else {
    __this_00->mFont = pUVar5;
    bVar8 = unaff_r9->trackID;
  }
  *(byte *)((int)&__this_00->mGeom + 2) = bVar8;
  uVar6 = unaff_r9->trackID + 1;
  method_00 = (void *)(uVar6 / 100);
  unaff_r9->trackID = (char)uVar6 + (char)method_00 * -100;
  iVar2 = AdvancedGrenadeLauncher::get_poisonZoneDamage(unaff_r9,method_00);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
    fVar10 = unaff_r9->poisonZoneTime;
    iRam00000074 = iVar2;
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
    __this_00->mMaxLineWidth = iVar2;
    *(float *)&__this_00->mEncoding = unaff_r9->poisonZoneTime;
    (__this_00->mDiffScale).y = unaff_r9->trackSpeed;
    (__this_00->mDiffRot).x = unaff_r9->trackRange;
  }
  *(void **)&__this_00->mChanged = in_stack_00000008;
  __this_00->mGo = pUVar3;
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
  iVar2 = UserState::GetWeaponBagIndex(__this_02,(Weapon *)unaff_r9,(void *)0x0);
  if (__this_00 == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  *(char *)((int)&__this_00->mGeom + 1) = (char)iVar2;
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



// void AdvancedAssaultRifle__PlaySound (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1ef4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::PlaySound(AdvancedAssaultRifle *__this,void *method)

{
  char cVar1;
  int in_r2;
  int *in_r3;
  undefined4 *puVar2;
  int unaff_r5;
  undefined4 unaff_r7;
  int in_r12;
  undefined4 unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_28 [24];
  
  *(char *)((int)in_r3 + 0x16) = (char)unaff_r7;
  *(char *)(unaff_r5 + 0xb) = (char)in_r3;
  puVar2 = (undefined4 *)((unaff_pc + in_r12) * -0x80000000);
  *puVar2 = unaff_r7;
  *in_r3 = in_r2 + -0xa8;
  in_r3[1] = (int)(puVar2 + 1);
  in_r3[2] = 0x10;
  in_r3[3] = 0;
  cVar1 = (&UNK_003e31cc)[unaff_r5 * 4];
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,unaff_lr);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(undefined2 *)(int)cVar1 = 0;
  coprocessor_load(0,in_cr13,auStack_28);
  puRam00000000 = (undefined2 *)(int)cVar1;
  uRam0000005c = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void AdvancedAssaultRifle__Attack (AdvancedAssaultRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d2b44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::Attack(AdvancedAssaultRifle *__this,float deltaTime,void *method)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined1 auStack_18 [8];
  
  cVar1 = *(char *)((int)method + 0x3e31cc);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xe,0xf,5,in_cr15,in_cr1,in_cr14);
  coprocessor_storelong(0xb,in_cr14,unaff_lr);
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(short *)(cVar1 + unaff_r4) = (short)unaff_r4;
  coprocessor_load(0,in_cr13,auStack_18);
  *(int *)(unaff_r5 * 0x20) = (int)cVar1;
  *(undefined4 *)(unaff_r5 + 0x5c) = 0;
  uRam00000008 = 0;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0xc,7,0,in_cr1,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



