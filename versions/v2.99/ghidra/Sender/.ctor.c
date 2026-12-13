// Sender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sender___ctor (Sender_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x1cc738

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sender::_ctor(Sender *__this,NetworkManager *networkMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e7245c == '\0') {
    func_0x00b9583c(0x2464);
    cRam00e7245c = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x400);
  __this->writebuffer = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}
