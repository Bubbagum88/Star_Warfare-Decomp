// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager___ctor (NetworkManager_o* __this, const MethodInfo* method);
// RVA 0x19dd18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Connection *__this_00;
  void *method_00;
  System_DateTime SStack_1c;
  
  if (cRam0141dd18 == '\0') {
    uVar2 = func_0x00e8e7f8(0);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ed);
    *(undefined4 *)PTR_DAT_0127e78c = uVar2;
    uVar2 = func_0x00e8f1d0(0x426);
    method = PTR_DAT_0127ea08;
    *(undefined4 *)PTR_DAT_0127ea08 = uVar2;
    cRam0141dd18 = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808,method);
  System.Object::_ctor(pvVar3,(void *)0x0);
  __this->lockThis = pvVar3;
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_1c,(void *)0x0,(void *)0x0);
  (__this->lastTime).kind = SStack_1c.kind;
  puVar1 = PTR_DAT_0127ca38;
  (__this->lastTime).ticks._ticks = SStack_1c.ticks._ticks;
  uVar2 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar2);
  pvVar3 = (void *)func_0x00e860a0(uVar2,0x200);
  __this->writebuffer = pvVar3;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (Connection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e78c);
  Connection::_ctor(__this_00,__this,method_00);
  __this->conn = __this_00;
  __this->strIP = *(void **)PTR_DAT_0127ea08;
  __this->port = 0x1f9f;
  return;
}
