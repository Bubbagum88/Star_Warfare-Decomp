// ReceivedPacketCache - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReceivedPacketCache___ctor (ReceivedPacketCache_o* __this, const MethodInfo* method);
// RVA 0x19e0dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReceivedPacketCache::_ctor(ReceivedPacketCache *__this,void *method)

{
  undefined4 uVar1;
  SynQueue *__this_00;
  void *method_00;
  
  if (cRam0141dd3c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e888;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x301);
    *(undefined4 *)PTR_DAT_0127e888 = uVar1;
    method = (void *)0x1;
    cRam0141dd3c = '\x01';
  }
  __this_00 = (SynQueue *)func_0x00e919f4(uVar1,method);
  SynQueue::_ctor(__this_00,10000,method_00);
  __this->synQueue = __this_00;
  return;
}
