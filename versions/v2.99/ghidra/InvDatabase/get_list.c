// InvDatabase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// InvDatabase_array* InvDatabase__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f6ed4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * InvDatabase::get_list(void *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  
  if (cRam00e72529 == '\0') {
    func_0x00b9583c(0x16d0);
    cRam00e72529 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = *(int *)(_DAT_00e65384 + 0x50);
  if (*(char *)(iVar2 + 4) != '\0') {
    if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
      func_0x00ba83b8();
      iVar2 = *(int *)(_DAT_00e65384 + 0x50);
    }
    *(undefined1 *)(iVar2 + 4) = 0;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar1 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e68f44);
    **(undefined4 **)(_DAT_00e65384 + 0x50) = pvVar1;
  }
  if (((*(byte *)(_DAT_00e65384 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65384 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return (void *)**(undefined4 **)(_DAT_00e65384 + 0x50);
}
