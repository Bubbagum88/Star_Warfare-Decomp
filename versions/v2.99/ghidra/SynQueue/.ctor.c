// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SynQueue___ctor (SynQueue_o* __this, int32_t capability, const MethodInfo* method);
// RVA 0x180ba8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::_ctor(SynQueue *__this,int capability,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e722c1 == '\0') {
    func_0x00b9583c(0x28f9);
    cRam00e722c1 = '\x01';
  }
  __this->tail = 1;
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,capability);
  __this->elements = pvVar2;
  return;
}
