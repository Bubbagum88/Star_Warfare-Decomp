// SynQueue - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SynQueue___ctor (SynQueue_o* __this, int32_t capability, const MethodInfo* method);
// RVA 0x19fa98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SynQueue::_ctor(SynQueue *__this,int capability,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141dddc == '\0') {
    uVar1 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar1;
    cRam0141dddc = '\x01';
  }
  __this->tail = 1;
  System.Object::_ctor(__this,(void *)0x0);
  uVar1 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,capability);
  __this->elements = pvVar2;
  return;
}
