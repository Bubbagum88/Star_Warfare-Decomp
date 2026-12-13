// AdvancedGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeShotScript___ctor (AdvancedGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x3d6184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeShotScript::_ctor(AdvancedGrenadeShotScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *__this_00;
  int iVar3;
  GameMode *__this_01;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  UnityEngine_Transform *method_00;
  TrackingGrenadeShotScript *__this_04;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  float fVar8;
  int unaff_r5;
  float fVar9;
  uint unaff_r6;
  float unaff_r7;
  float fVar10;
  Weapon *unaff_r9;
  float unaff_r10;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  undefined4 uStack00000000;
  float in_stack_00000010;
  UnityEngine_Transform UStack00000014;
  
  __this_04 = (TrackingGrenadeShotScript *)(unaff_r5 >> 1);
  if (__this_04 == (TrackingGrenadeShotScript *)0x0) {
    func_0x00bbf674();
    uVar4 = *(undefined4 *)&unaff_r9[1].attacked;
    uRam00000074 = unaff_r6 >> 6;
    func_0x00bbf674();
    pUVar5 = unaff_r9[1].projectile;
    uRam00000078 = uVar4;
    func_0x00bbf674();
    pUVar6 = unaff_r9[1].hitParticles;
    pURam0000005c = pUVar5;
    func_0x00bbf674();
    pURam00000048 = pUVar6;
    func_0x00bbf674();
  }
  else {
    __this_04->slimeDamage = unaff_r6 >> 6;
    __this_04->slimeDisappearTime = *(float *)&unaff_r9[1].attacked;
    __this_04->trackSpeed = (float)unaff_r9[1].projectile;
    __this_04->trackRadius = (float)unaff_r9[1].hitParticles;
  }
  (__this_04->dir).x = in_stack_00000010;
  (__this_04->dir).y = unaff_r7;
  (__this_04->dir).z = unaff_r10;
  pvVar7 = unaff_r9[1].klass;
  if (__this_04 == (TrackingGrenadeShotScript *)0x0) {
    func_0x00bbf674();
    fVar8 = unaff_r9->bombRange;
    pvRam0000004c = pvVar7;
    func_0x00bbf674();
    fVar9 = unaff_r9->hitForce;
    fRam00000044 = fVar8;
    func_0x00bbf674();
    fRam00000040 = fVar9;
    func_0x00bbf674();
    uRam00000060 = 0x41000000;
    fVar8 = unaff_r9->damage;
    func_0x00bbf674();
    iRam00000064 = (int)fVar8;
    func_0x00bbf674();
  }
  else {
    __this_04->flySpeed = (float)pvVar7;
    __this_04->explodeRadius = unaff_r9->bombRange;
    __this_04->hitForce = unaff_r9->hitForce;
    __this_04->life = 8.0;
    __this_04->damage = (int)unaff_r9->damage;
  }
  TrackingGrenadeShotScript::set_GunType(__this_04,0x18,(void *)0x0);
  fVar10 = (unaff_r9->aimTarget).x;
  fVar8 = (unaff_r9->aimTarget).y;
  fVar9 = (unaff_r9->aimTarget).z;
  if (__this_04 == (TrackingGrenadeShotScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_04->targetPos).x = fVar10;
  (__this_04->targetPos).y = fVar8;
  (__this_04->targetPos).z = fVar9;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (__this_00 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::GetWeaponBagIndex(__this_00,unaff_r9,(void *)0x0);
  if (__this_04 == (TrackingGrenadeShotScript *)0x0) {
    func_0x00bbf674();
  }
  __this_04->bagIndex = (byte)iVar3;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  if (bVar1) {
    method_00 = unaff_r9->gunfire;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000014,method_00);
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    uStack00000000 = 0;
    dir.y = (float)extraout_s4;
    dir.x = (float)extraout_s3;
    dir.z = extraout_s5;
    PlayerFireRocketRequest::_ctor(__this_02,0x19,pos,dir,UStack00000014.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_03 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_03 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
  }
  return;
}
