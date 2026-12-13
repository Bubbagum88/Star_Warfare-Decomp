// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetworkTransformInterpolation___ctor (NetworkTransformInterpolation_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x2e00b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::_ctor
               (NetworkTransformInterpolation *__this,RemotePlayer *remotePlayer,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (cRam00e72941 == '\0') {
    func_0x00b9583c(0x1d09);
    cRam00e72941 = '\x01';
  }
  uVar1 = _DAT_00e657e4;
  func_0x00b89484(_DAT_00e657e4);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,0x32);
  __this->bufferedTransforms = pvVar2;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&fStack_24,(void *)0x0);
  (__this->diff).x = fStack_24;
  (__this->diff).y = fStack_20;
  (__this->diff).z = fStack_1c;
  System.Object::_ctor(__this,(void *)0x0);
  __this->remotePlayer = remotePlayer;
  return;
}
