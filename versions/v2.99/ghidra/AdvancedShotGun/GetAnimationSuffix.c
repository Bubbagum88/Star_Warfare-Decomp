// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AdvancedShotGun__GetAnimationSuffix (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AdvancedShotGun::GetAnimationSuffix(AdvancedShotGun *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *__this_00;
  int iVar3;
  GameMode *__this_01;
  System_String *pSVar4;
  PlayerFireRocketRequest *__this_02;
  NetworkManager *__this_03;
  System_String *extraout_r0;
  UnityEngine_Transform *method_00;
  int unaff_r7;
  Weapon *unaff_r8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 dir;
  void *pvStack00000000;
  undefined4 uStack00000010;
  UnityEngine_Transform UStack00000030;
  
  if (((uint)__this & 0x7fffffff) == 0) {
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
  iVar3 = UserState::GetWeaponBagIndex(__this_00,unaff_r8,(void *)0x0);
  if (unaff_r7 == 0) {
    func_0x00bbf674();
    uRam00000071 = (char)iVar3;
    func_0x00bbf674();
  }
  else {
    *(char *)(unaff_r7 + 0x71) = (char)iVar3;
  }
  *(Weapon **)(unaff_r7 + 0xc0) = unaff_r8;
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_01 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_01,(void *)0x0);
  pSVar4 = (System_String *)(uint)bVar1;
  if (pSVar4 == (System_String *)0x1) {
    method_00 = unaff_r8->gunfire;
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000030,method_00);
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    pos.x = extraout_s0;
    pvStack00000000 = UStack00000030.m_CachedPtr;
    uStack00000010 = 0;
    dir.y = (float)extraout_s4;
    dir.x = (float)extraout_s3;
    dir.z = extraout_s5;
    PlayerFireRocketRequest::_ctor(__this_02,0x15,pos,dir,UStack00000030.klass);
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
    pSVar4 = extraout_r0;
  }
  return pSVar4;
}
