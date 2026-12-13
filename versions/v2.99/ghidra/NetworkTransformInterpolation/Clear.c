// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation__Clear (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x2e0408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::Clear(NetworkTransformInterpolation *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam00e72943 == '\0') {
    func_0x00b9583c(0x1d0a);
    cRam00e72943 = '\x01';
  }
  __this->transCount = 0;
  uVar1 = _DAT_00e657e4;
  func_0x00b89484(_DAT_00e657e4);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x32);
  __this->bufferedTransforms = pvVar2;
  return;
}
