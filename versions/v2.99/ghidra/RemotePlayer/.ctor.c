// RemotePlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RemotePlayer___ctor (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x395804

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::_ctor(RemotePlayer *__this,void *method)

{
  NetworkTransformInterpolation *__this_00;
  UserState *__this_01;
  
  if (cRam00e72baf == '\0') {
    func_0x00b9583c(0x2255);
    cRam00e72baf = '\x01';
  }
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  Player::_ctor((Player *)__this,(void *)0x0);
  __this_00 = (NetworkTransformInterpolation *)func_0x00bcd2dc(_DAT_00e6591c);
  NetworkTransformInterpolation::_ctor(__this_00,__this,(void *)0x0);
  __this->interpolation = __this_00;
  __this_01 = (UserState *)func_0x00bcd2dc(_DAT_00e6540c);
  UserState::_ctor(__this_01,(void *)0x0);
  __this->userState = __this_01;
  return;
}
