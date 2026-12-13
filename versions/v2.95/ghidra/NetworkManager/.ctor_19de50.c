// NetworkManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkManager___ctor (NetworkManager_o* __this, bool robot, const MethodInfo* method);
// RVA 0x19de50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,bool robot,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  RobotConnection *__this_00;
  Config *__this_01;
  System_String *pSVar4;
  int iVar5;
  undefined8 uVar6;
  System_DateTime SStack_1c;
  
  if (cRam0141dd1c == '\0') {
    uVar2 = func_0x00e8e7f8(0,robot);
    *(undefined4 *)PTR_DAT_0127d808 = uVar2;
    uVar2 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ee);
    *(undefined4 *)PTR_DAT_0127e830 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2ef);
    *(undefined4 *)PTR_DAT_0127e784 = uVar2;
    uVar2 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar2;
    cRam0141dd1c = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d808);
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
  __this_00 = (RobotConnection *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e830);
  __this_00->length = -1;
  __this_00->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->networkMgr = __this;
  __this->robotConn = __this_00;
  __this_01 = (Config *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e784);
  Config::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (Config *)0x0) {
    uVar6 = func_0x00e899f0();
    pvVar3 = (void *)uVar6;
    *(undefined4 *)((int)pvVar3 + 0xc) = 0xffffffff;
    *(undefined4 *)((int)pvVar3 + 0x34) = 0xf;
    System.Object::_ctor(pvVar3,(void *)0x0);
    *(int *)((int)pvVar3 + 0x20) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  Config::Load(__this_01,(void *)0x0);
  pSVar4 = Config::GetIP(__this_01,(void *)0x0);
  __this->strIP = pSVar4;
  iVar5 = Config::GetPort(__this_01,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.Convert::ToInt32((void *)0x0,iVar5,(void *)0x0);
  __this->port = iVar5;
  return;
}
