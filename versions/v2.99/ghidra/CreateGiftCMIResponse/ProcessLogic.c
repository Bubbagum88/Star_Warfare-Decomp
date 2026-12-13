// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateGiftCMIResponse__ProcessLogic (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x269de0

/* WARNING: Removing unreachable block (ram,0x00279f8c) */
/* WARNING: Removing unreachable block (ram,0x00279f94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ProcessLogic(CreateGiftCMIResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar1;
  int iVar2;
  CMIGift *gift;
  void *method_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e7273c == '\0') {
    func_0x00b9583c(0xaa4);
    cRam00e7273c = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 != (GameWorld *)0x0) &&
     (pLVar1 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar1 != (LocalPlayer *)0x0)) {
    method_00 = __this->m_gifts;
    if (method_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_30,method_00);
    while (iVar2 = func_0x0097fc68(&uStack_30,_DAT_00e6893c), iVar2 != 0) {
      gift = (CMIGift *)func_0x0097fd2c(&uStack_30,_DAT_00e68938);
      if (gift == (CMIGift *)0x0) {
        func_0x00bbf674();
      }
      if (gift->m_type - 3U < 2) {
        GameWorld::SetCMISpecialGift
                  (__this_01,gift->m_type,(short)gift->m_id,true,gift->m_pointId,(void *)0x0);
      }
      else {
        GameWorld::CreateCMIGift(__this_01,gift,(void *)0x0);
      }
    }
    func_0x0097fc48(&uStack_30,_DAT_00e68940);
  }
  return;
}
