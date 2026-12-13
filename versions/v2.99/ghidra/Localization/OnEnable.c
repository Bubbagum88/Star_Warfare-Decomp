// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__OnEnable (Localization_o* __this, const MethodInfo* method);
// RVA 0x20b0b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnEnable(Localization *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  
  if (cRam00e72599 == '\0') {
    func_0x00b9583c(0x19b2);
    cRam00e72599 = '\x01';
  }
  x = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e6562c + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    **(undefined4 **)(_DAT_00e6562c + 0x50) = __this;
    return;
  }
  return;
}
