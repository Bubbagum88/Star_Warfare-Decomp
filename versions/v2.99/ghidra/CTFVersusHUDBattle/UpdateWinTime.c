// CTFVersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CTFVersusHUDBattle__UpdateWinTime (CTFVersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x33f848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusHUDBattle::UpdateWinTime(CTFVersusHUDBattle *__this,void *method)

{
  undefined8 uVar1;
  
  __this->klass = __this;
  func_0x00b9583c(0xb04);
  uRam00e72abc = 1;
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (**(int **)(_DAT_00e65028 + 0x50) == 0) {
    uVar1 = func_0x00bcd2dc();
    CurrentActivity::_ctor((CurrentActivity *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    **(undefined4 **)(_DAT_00e65028 + 0x50) = (CurrentActivity *)uVar1;
  }
  if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
