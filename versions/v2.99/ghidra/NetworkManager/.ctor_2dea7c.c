// NetworkManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkManager___ctor (NetworkManager_o* __this, bool robot, const MethodInfo* method);
// RVA 0x2dea7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkManager::_ctor(NetworkManager *__this,bool robot,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  RobotConnection *__this_00;
  Config *__this_01;
  System_String *pSVar3;
  int iVar4;
  System_DateTime SStack_20;
  undefined4 uStack_14;
  
  if (cRam00e72939 == '\0') {
    func_0x00b9583c(0x1cf4,robot);
    cRam00e72939 = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e635bc);
  System.Object::_ctor(pvVar2,(void *)0x0);
  __this->lockThis = pvVar2;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  *(undefined4 *)&(__this->lastTime).ticks._ticks = (undefined4)SStack_20.ticks._ticks;
  *(undefined4 *)((int)&(__this->lastTime).ticks._ticks + 4) = SStack_20.ticks._ticks._4_4_;
  (__this->lastTime).kind = SStack_20.kind;
  *(undefined4 *)&__this->field_0x34 = uStack_14;
  uVar1 = _DAT_00e635d8;
  func_0x00b89484(_DAT_00e635d8);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x200);
  __this->writebuffer = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (RobotConnection *)func_0x00bcd2dc(_DAT_00e657cc);
  RobotConnection::_ctor(__this_00,__this,(void *)0x0);
  __this->robotConn = __this_00;
  __this_01 = (Config *)func_0x00bcd2dc(_DAT_00e657d0);
  Config::_ctor(__this_01,(void *)0x0);
  if (__this_01 == (Config *)0x0) {
    func_0x00bbf674();
    Config::Load((Config *)0x0,(void *)0x0);
    func_0x00bbf674();
    pSVar3 = Config::GetIP((Config *)0x0,(void *)0x0);
    __this->strIP = pSVar3;
    func_0x00bbf674();
  }
  else {
    Config::Load(__this_01,(void *)0x0);
    pSVar3 = Config::GetIP(__this_01,(void *)0x0);
    __this->strIP = pSVar3;
  }
  iVar4 = Config::GetPort(__this_01,(void *)0x0);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar4 = System.Convert::ToInt32((void *)0x0,iVar4,(void *)0x0);
  __this->port = iVar4;
  return;
}
