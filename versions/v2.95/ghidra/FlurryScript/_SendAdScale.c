// FlurryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlurryScript___SendAdScale (Il2CppObject* __this, uint8_t scale, const MethodInfo* method);
// RVA 0x19601c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlurryScript::_SendAdScale(void *__this,byte scale,void *method)

{
  undefined4 uVar1;
  
  uRam01368d80 = (uint)scale;
  if (puRam0141dfb0 == (undefined *)0x0) {
    puRam0141dfb0 = PTR_FUN_0127e900;
  }
  uVar1 = _objc_msgSend(uRam0135daf8,PTR_s_stringWithFormat__01354ea8,0x12e4928);
  _NSLog(0x12e50e8,uVar1);
  return;
}
