// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdvancedGrenadeLauncher___ctor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::_ctor(AdvancedGrenadeLauncher *__this,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r6;
  
  *(char *)((int)in_r3 + 2) = (char)unaff_r4;
  *(char *)(in_r2 + 0xc) = (char)unaff_r4;
  *(undefined1 *)(unaff_r6 + 10) = 0;
  *(char *)((int)method + 9) = (char)(unaff_r4 << 4);
                    /* WARNING: Could not recover jumptable at 0x003e4b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_r3[4])((unaff_r4 << 6) >> 0x20,method,*in_r3,in_r3[1]);
  return;
}



// int32_t AdvancedGrenadeLauncher__get_poisonZoneDamage (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_poisonZoneDamage(AdvancedGrenadeLauncher *__this,void *method)

{
  bool bVar1;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar2;
  uint in_fpscr;
  float fVar3;
  
  if (cRam00e72c97 == '\0') {
    func_0x00b9583c(0x69);
    cRam00e72c97 = '\x01';
  }
  fVar3 = (float)VectorSignedToFloat((uint)__this->level * 0x14,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsVSMode(__this_01,(void *)0x0);
  iVar2 = (int)(fVar3 * 1.2);
  if (bVar1) {
    iVar2 = (int)(fVar3 * 1.2) / 0x14;
  }
  return iVar2;
}



// int32_t AdvancedGrenadeLauncher__GetWeaponType (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::GetWeaponType(AdvancedGrenadeLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffix (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffix(AdvancedGrenadeLauncher *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  
  *(int *)(unaff_r6 + 0xc) = (int)__this << 1;
  coprocessor_load(0,in_cr0,unaff_r6 + 0x348);
  coprocessor_store(0,in_cr0,unaff_r7 + 0x350);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* AdvancedGrenadeLauncher__GetAnimationSuffixAlter (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d45bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
AdvancedGrenadeLauncher::GetAnimationSuffixAlter(AdvancedGrenadeLauncher *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool AdvancedGrenadeLauncher__IsTypeOfLoopShootingWeapon (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4618

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdvancedGrenadeLauncher::IsTypeOfLoopShootingWeapon
               (AdvancedGrenadeLauncher *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(void **)((int)__this * 2) = method;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,6,in_cr0,in_cr13);
  return SUB41(unaff_r7 >> 1,0);
}



// int32_t AdvancedGrenadeLauncher__get_BulletCount (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d4620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedGrenadeLauncher::get_BulletCount(AdvancedGrenadeLauncher *__this,void *method)

{
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(void **)((int)__this * 2) = method;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,6,in_cr0,in_cr13);
  return unaff_r7 >> 1;
}



// void AdvancedGrenadeLauncher__set_BulletCount (AdvancedGrenadeLauncher_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3d4628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::set_BulletCount
               (AdvancedGrenadeLauncher *__this,int value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  *(int *)((int)__this * 2) = value;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_movefromRt(0xc,0,6,in_cr0,in_cr13);
  return;
}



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



// void AdvancedGrenadeLauncher__Init (AdvancedGrenadeLauncher_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0x3d46b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Init(AdvancedGrenadeLauncher *__this,Player *player,void *method)

{
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedGrenadeLauncher__DamageBoothByArmor (AdvancedGrenadeLauncher_o* __this, const MethodInfo* method);
// RVA 0x3d46bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::DamageBoothByArmor(AdvancedGrenadeLauncher *__this,void *method)

{
  return;
}



// float AdvancedGrenadeLauncher__GetDamageAfterBoothByArmor (AdvancedGrenadeLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3d4734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AdvancedGrenadeLauncher::GetDamageAfterBoothByArmor
                (AdvancedGrenadeLauncher *__this,PlayerSkill *skill,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined1 auStack_10 [8];
  
  *(undefined4 *)((int)&skill->klass + (int)&__this->klass) = 0xee280a00;
  coprocessor_moveto(10,1,0,(uint)method >> 8,in_cr8,in_cr0);
  coprocessor_load(0xc,in_cr8,auStack_10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedGrenadeLauncher__Attack (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d478c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Attack(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x3d4de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::PlayGunAnimation
               (AdvancedGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  PlayerFireRocketRequest *__this_00;
  GameApp *__this_01;
  NetworkManager *__this_02;
  void *unaff_r4;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  undefined4 uStack00000000;
  UnityEngine_Transform UStack00000014;
  
  func_0x00bbf674(0,0x21640000);
  UnityEngine.Transform::get_position(&UStack00000014,unaff_r4);
  __this_00 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
  pos.y = (float)(int)extraout_var;
  pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pos.x = extraout_s0;
  uStack00000000 = 0;
  dir.y = (float)extraout_s4;
  dir.x = (float)extraout_s3;
  dir.z = extraout_s5;
  PlayerFireRocketRequest::_ctor(__this_00,0x19,pos,dir,UStack00000014.klass);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetNetworkManager(__this_01,(void *)0x0);
  if (__this_02 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_02,__this_00,(void *)0x0);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingPoisonGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d4fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingPoisonGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  undefined4 *in_r3;
  int unaff_r4;
  
                    /* WARNING: Could not recover jumptable at 0x003e4b2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_r3[4])(dir.x,unaff_r4 >> 0x20,method,*in_r3,in_r3[1]);
  return;
}



// void AdvancedGrenadeLauncher__CreateTrackingGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d5598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateTrackingGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  GameApp *__this_00;
  NetworkManager *__this_01;
  void *unaff_r4;
  bool in_ZR;
  
  if ((!in_ZR) && (__this->bombRange == 0.0)) {
    func_0x00ba83b8(dir.x);
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
  if (__this_01 == (NetworkManager *)0x0) {
    func_0x00bbf674();
  }
  NetworkManager::SendRequest(__this_01,unaff_r4,(void *)0x0);
  return;
}



// void AdvancedGrenadeLauncher__CreateNormalGrenade (AdvancedGrenadeLauncher_o* __this, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x3d5b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::CreateNormalGrenade
               (AdvancedGrenadeLauncher *__this,UnityEngine_Vector3 dir,void *method)

{
  int in_r2;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_pc;
  
  *(undefined4 *)(in_r2 + 0x44) = in_r3;
  *(undefined1 *)(unaff_pc + unaff_r5) = (char)(undefined1 *)(unaff_pc + unaff_r5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AdvancedGrenadeLauncher__Loop (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d6020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Loop(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  code *pcVar1;
  
  software_hlt(4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x3e70ac);
  (*pcVar1)();
}



