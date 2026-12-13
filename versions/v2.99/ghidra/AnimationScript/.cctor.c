// AnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AnimationScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e7a64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_cctor(void *__this,void *method)

{
  if (cRam00e72ce6 == '\0') {
    func_0x00b9583c(0x101);
    cRam00e72ce6 = '\x01';
  }
  **(undefined4 **)(_DAT_00e6503c + 0x50) = _DAT_00e70b70;
  *(undefined4 *)(*(int *)(_DAT_00e6503c + 0x50) + 4) = _DAT_00e70b70;
  *(undefined4 *)(*(int *)(_DAT_00e6503c + 0x50) + 8) = _DAT_00e70b74;
  *(undefined4 *)(*(int *)(_DAT_00e6503c + 0x50) + 0xc) = _DAT_00e70b70;
  *(undefined4 *)(*(int *)(_DAT_00e6503c + 0x50) + 0x10) = _DAT_00e70b78;
  return;
}
