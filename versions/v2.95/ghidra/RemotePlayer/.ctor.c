// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer___ctor (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7a7cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::_ctor(RemotePlayer *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  NetworkTransformInterpolation *__this_00;
  UserState *__this_01;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  
  if (cRam0141c5c8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e7f8(0x130);
    *(undefined4 *)PTR_DAT_0127cc00 = uVar2;
    uVar2 = func_0x00e8e7f8(0x131);
    *(undefined4 *)PTR_DAT_0127cd0c = uVar2;
    cRam0141c5c8 = '\x01';
  }
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad);
  method_00 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (method_00 = *(void **)(*(int *)PTR_DAT_0127cc68 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  Player::_ctor((Player *)__this,method_00);
  __this_00 = (NetworkTransformInterpolation *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc00);
  NetworkTransformInterpolation::_ctor(__this_00,__this,method_01);
  __this->interpolation = __this_00;
  __this_01 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd0c);
  UserState::_ctor(__this_01,(void *)0x0);
  __this->userState = __this_01;
  return;
}
