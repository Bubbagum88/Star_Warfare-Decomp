// Boomer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Boomer__OnAttack (Boomer_o* __this, const MethodInfo* method);
// RVA 0x108238

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Boomer::OnAttack(Boomer *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  EnemyOnHitRequest *__this_01;
  NetworkManager *__this_02;
  void *__this_03;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141cf90 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x197);
    *(undefined4 *)PTR_DAT_0127d748 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar3;
    cRam0141cf90 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  iVar4 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
  func_0x00e97d5c(&uStack_24,6,__this);
  (*(code *)*puStack_20)(uStack_24,uVar3,8);
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_0010c46c;
      bVar2 = GameMode::IsSingle(pGVar6,(void *)0x0);
      if (!bVar2) {
        return;
      }
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 != (GameMode *)0x0)) {
      bVar2 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
      if (bVar2) {
        iVar4 = __this->hp;
        enemyID = __this-><EnemyID>k__BackingField;
        __this_01 = (EnemyOnHitRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d748);
        EnemyOnHitRequest::_ctor(__this_01,enemyID,(short)iVar4,0,true,0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
           __this_02 != (NetworkManager *)0x0)) {
          NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
          return;
        }
      }
      else {
        __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        System.Object::_ctor(__this_03,(void *)0x0);
        if (__this_03 != (void *)0x0) {
          *(int *)((int)__this_03 + 0x14) = __this->hp;
          *(undefined1 *)((int)__this_03 + 0x29) = 1;
          *(undefined1 *)((int)__this_03 + 0x28) = 1;
          *(undefined4 *)((int)__this_03 + 0x18) = 0;
          func_0x00e97d5c(&uStack_24,0x11,__this);
          (*(code *)*puStack_20)(uStack_24,__this_03);
          return;
        }
      }
    }
  }
LAB_0010c46c:
  func_0x00e899f0();
  return;
}
