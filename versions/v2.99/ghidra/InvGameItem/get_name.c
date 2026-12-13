// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* InvGameItem__get_name (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f7d1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * InvGameItem::get_name(InvGameItem *__this,void *method)

{
  InvBaseItem *pIVar1;
  int *piVar2;
  System_String *pSVar3;
  System_String *str2;
  undefined8 uVar4;
  
  if (cRam00e72535 == '\0') {
    func_0x00b9583c(0x16d9);
    method = (void *)0x1;
    cRam00e72535 = '\x01';
  }
  pIVar1 = get_baseItem(__this,method);
  if (pIVar1 == (InvBaseItem *)0x0) {
    return (System_String *)0x0;
  }
  piVar2 = (int *)func_0x00bcd24c(_DAT_00e655e8,&__this->quality);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  pSVar3 = (System_String *)(**(code **)(*piVar2 + 0xcc))(piVar2,*(undefined4 *)(*piVar2 + 0xd0));
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  uVar4 = func_0x00bcd704(piVar2);
  __this->quality = *(int *)uVar4;
  pIVar1 = get_baseItem(__this,(void *)((ulonglong)uVar4 >> 0x20));
  if (pIVar1 == (InvBaseItem *)0x0) {
    func_0x00bbf674();
  }
  str2 = pIVar1->name;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.String::Concat((void *)0x0,pSVar3,_DAT_00e6bf74,str2,(void *)0x0);
  return pSVar3;
}
