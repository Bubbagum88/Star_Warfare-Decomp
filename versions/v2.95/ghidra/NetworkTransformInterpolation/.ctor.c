// NetworkTransformInterpolation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetworkTransformInterpolation___ctor (NetworkTransformInterpolation_o* __this, RemotePlayer_o* remotePlayer, const MethodInfo* method);
// RVA 0x70448

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetworkTransformInterpolation::_ctor
               (NetworkTransformInterpolation *__this,RemotePlayer *remotePlayer,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined8 uStack_24;
  float fStack_1c;
  
  if (cRam0141c4e8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cc04;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x104);
    *(undefined4 *)PTR_DAT_0127cc04 = uVar2;
    cRam0141c4e8 = '\x01';
  }
  func_0x00e87108(uVar2);
  pvVar1 = (void *)func_0x00e860a0(uVar2,0x32);
  __this->bufferedTransforms = pvVar1;
  UnityEngine.Vector3::get_zero(&uStack_24,(void *)0x0);
  (__this->diff).z = fStack_1c;
  (__this->diff).x = (float)(undefined4)uStack_24;
  (__this->diff).y = (float)uStack_24._4_4_;
  System.Object::_ctor(__this,(void *)0x0);
  __this->remotePlayer = remotePlayer;
  return;
}
