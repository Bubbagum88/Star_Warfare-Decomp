// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___SendAppStatus (Il2CppObject* __this, uint8_t status, const MethodInfo* method);
// RVA 0x195fd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_SendAppStatus(void *__this,byte status,void *method)

{
  if (puRam0141dfac == (undefined *)0x0) {
    puRam0141dfac = PTR_FUN_0127e904;
  }
  bRam013d0b84 = status;
  return;
}
