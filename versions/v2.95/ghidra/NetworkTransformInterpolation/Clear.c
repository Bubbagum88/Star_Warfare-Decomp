// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkTransformInterpolation__Clear (NetworkTransformInterpolation_o* __this, const MethodInfo* method);
// RVA 0x705e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::Clear(NetworkTransformInterpolation *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c4ec == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x104);
    method = (void *)((ulonglong)uVar3 >> 0x20);
    uVar2 = (undefined4)uVar3;
    *(undefined4 *)PTR_DAT_0127cc04 = uVar2;
    cRam0141c4ec = '\x01';
  }
  __this->transCount = 0;
  func_0x00e87108(uVar2,method);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x32);
  __this->bufferedTransforms = pvVar1;
  return;
}
