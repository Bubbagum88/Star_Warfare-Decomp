// SatanMachine - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachine__ReadyToEndRage (SatanMachine_o* __this, const MethodInfo* method);
// RVA 0x1c1f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachine::ReadyToEndRage(SatanMachine *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e72412 == '\0') {
    func_0x00b9583c(0x2389);
    cRam00e72412 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e71a80,(void *)0x0);
  if (((*(byte *)(_DAT_00e6537c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6537c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0x11c))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e6537c + 0x50) + 0x2c),
             *(undefined4 *)((int)__this->klass + 0x120));
  pvVar2 = __this->maxRunTime;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  __this->runSpeed = *(float *)((int)pvVar2 + 0x10);
  return;
}
