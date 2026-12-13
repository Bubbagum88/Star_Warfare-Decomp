// ItemScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ItemScript__OnTriggerEnter (ItemScript_o* __this, UnityEngine_Collider_o* c, const MethodInfo* method);
// RVA 0x1fad7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemScript::OnTriggerEnter(ItemScript *__this,UnityEngine_Collider *c,void *method)

{
  short sequenceID;
  bool bVar1;
  float extraout_r0;
  UISprite *__this_00;
  UnityEngine_GameObject *pUVar2;
  int iVar3;
  GameApp *pGVar4;
  GameMode *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PickUpItemRequest *__this_04;
  NetworkManager *__this_05;
  TimerInfo *pTVar5;
  Timer *pTVar6;
  int amount;
  
  if (cRam00e72549 == '\0') {
    func_0x00b9583c(0x172a);
    cRam00e72549 = '\x01';
  }
  pTVar6 = __this->lastPickUpRequestTimer;
  if (pTVar6 == (Timer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = Timer::Ready(pTVar6,(void *)0x0);
  if (bVar1) {
    if (c == (UnityEngine_Collider *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)c,_DAT_00e68b70);
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (iVar3 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
      return;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (__this_01 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsSingle(__this_01,(void *)0x0);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
      if (__this_02 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
      iVar3 = __this->itemType;
      amount = __this->Amount;
      if (__this_03 == (LocalPlayer *)0x0) {
        func_0x00bbf674();
      }
      Player::OnPickUp((Player *)__this_03,iVar3,amount,(void *)0x0);
      pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
    }
    else {
      sequenceID = __this->sequenceID;
      __this_04 = (PickUpItemRequest *)func_0x00bcd2dc(_DAT_00e6561c);
      PickUpItemRequest::_ctor(__this_04,sequenceID,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (__this_05 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
    }
    pTVar6 = __this->lastPickUpRequestTimer;
    if (pTVar6 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    pTVar5 = pTVar6->info;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (pTVar5 == (TimerInfo *)0x0) {
      func_0x00bbf674();
    }
    pTVar5->lastDoTime = extraout_r0;
    return;
  }
  return;
}
