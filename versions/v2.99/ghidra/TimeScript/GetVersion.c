// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* TimeScript__GetVersion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18bb68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetVersion(TimeScript *__this,void *method)

{
  BytesBuffer *__this_00;
  GameApp *__this_01;
  UserState *pUVar1;
  int i;
  
  if (cRam00e72304 == '\0') {
    func_0x00b9583c(0x2999);
    method = (void *)0x1;
    cRam00e72304 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0xff,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = GameApp::GetUserState(__this_01,(void *)0x0);
  if (pUVar1 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  i = System.Int32::Parse((void *)0x0,pUVar1->version,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddInt(__this_00,i,(void *)0x0);
  }
  return __this_00->bytes;
}
