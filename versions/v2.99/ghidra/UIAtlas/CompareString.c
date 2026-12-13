// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIAtlas__CompareString (Il2CppObject* __this, System_String_o* a, System_String_o* b, const MethodInfo* method);
// RVA 0x1a2a0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIAtlas::CompareString(void *__this,System_String *a,System_String *b,void *method)

{
  System_Globalization_CultureInfo *pSVar1;
  int *piVar2;
  int iVar3;
  
  if (a == (System_String *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e7418e == '\0') {
    func_0x00b9583c(0x280c,b,0);
    cRam00e7418e = '\x01';
  }
  if (b == (System_String *)0x0) {
    return 1;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74187 == '\0') {
    func_0x00b9583c(0x2807);
    cRam00e74187 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63608 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63608 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar1 == (System_Globalization_CultureInfo *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar1->klass + 0x10c))
                            (pSVar1,*(undefined4 *)((int)pSVar1->klass + 0x110));
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)(*piVar2 + 0xe4))(piVar2,a,b,0,*(undefined4 *)(*piVar2 + 0xe8));
  return iVar3;
}
