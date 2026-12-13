// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript__PlayAdcolonyVideo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x195f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::PlayAdcolonyVideo(void *__this,void *method)

{
  if (puRam0141dfa0 == (undefined *)0x0) {
    puRam0141dfa0 = PTR_FUN_0127e8e8;
  }
  _NSLog(0x12e5128);
  _objc_msgSend(uRam0135dc14,PTR_s_playVideoAdForZone_withDelegate__01355928,0x12e4ca8,0,1,1);
  return;
}
