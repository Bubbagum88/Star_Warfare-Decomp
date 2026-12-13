// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProjectileScript__DoGiftDamage (ProjectileScript_o* __this, CMIGift_o* gift, const MethodInfo* method);
// RVA 0x31e5f0

/* WARNING: Removing unreachable block (ram,0x0032e78c) */
/* WARNING: Removing unreachable block (ram,0x0032e794) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProjectileScript::DoGiftDamage(ProjectileScript *__this,CMIGift *gift,void *method)

{
  int iVar1;
  bool bVar2;
  GameApp *pGVar3;
  int iVar4;
  PenerateHitInfo *pPVar5;
  void *method_00;
  int itemID;
  PlayerHitItemRequest *__this_00;
  NetworkManager *__this_01;
  void *pvVar6;
  float time;
  void *in_stack_ffffffac;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72a69 == '\0') {
    func_0x00b9583c(0x1fe1);
    cRam00e72a69 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (gift != (CMIGift *)0x0) {
    pvVar6 = __this->penetratingTargets;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&uStack_48,pvVar6);
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    do {
      iVar4 = func_0x00a16104(&uStack_38,_DAT_00e68ea8);
      if (iVar4 == 0) {
        pPVar5 = (PenerateHitInfo *)0x0;
        break;
      }
      pPVar5 = (PenerateHitInfo *)func_0x00a16220(&uStack_38,_DAT_00e68ea4);
      iVar4 = CMIGift::GetId(gift,(void *)0x0);
      if (pPVar5 == (PenerateHitInfo *)0x0) {
        func_0x00bbf674();
      }
    } while (iVar4 != pPVar5->enemyID);
    func_0x00a16230(&uStack_38,_DAT_00e68eac);
    if (pPVar5 == (PenerateHitInfo *)0x0) {
      pvVar6 = __this->penetratingTargets;
      iVar4 = CMIGift::GetId(gift,(void *)0x0);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pPVar5 = (PenerateHitInfo *)func_0x00bcd2dc(_DAT_00e65548);
      PenerateHitInfo::_ctor(pPVar5,iVar4,time,method_00);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.HashSet<PenerateHitInfo>::Add(pvVar6,pPVar5,_DAT_00e68eb0);
    }
    else {
      bVar2 = PenerateHitInfo::CouldHit(pPVar5,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    iVar4 = __this->damage;
    itemID = CMIGift::GetId(gift,(void *)0x0);
    iVar1 = __this->gunType;
    __this_00 = (PlayerHitItemRequest *)func_0x00bcd2dc(_DAT_00e65004);
    PlayerHitItemRequest::_ctor(__this_00,(short)iVar4,itemID,false,(byte)iVar1,in_stack_ffffffac);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetNetworkManager(pGVar3,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_01,__this_00,(void *)0x0);
  }
  return;
}
