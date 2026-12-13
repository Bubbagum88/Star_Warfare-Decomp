// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__OnDestroy (Localization_o* __this, const MethodInfo* method);
// RVA 0x20b178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnDestroy(Localization *__this,void *method)

{
  bool bVar1;
  UnityEngine_Object *x;
  
  if (cRam00e7259a == '\0') {
    func_0x00b9583c(0x19b1);
    cRam00e7259a = '\x01';
  }
  x = (UnityEngine_Object *)**(undefined4 **)(_DAT_00e6562c + 0x50);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)__this,(void *)0x0);
  if (bVar1) {
    **(undefined4 **)(_DAT_00e6562c + 0x50) = 0;
    return;
  }
  return;
}
