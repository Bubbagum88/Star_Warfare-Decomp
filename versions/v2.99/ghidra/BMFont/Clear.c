// BMFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BMFont__Clear (BMFont_o* __this, const MethodInfo* method);
// RVA 0x250ce8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Clear(BMFont *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  System_Array *array;
  
  puVar1 = (undefined *)(uint)bRam00e726b1;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x6f6);
    puVar1 = &UNK_00c11989;
    method = (void *)0x1;
    bRam00e726b1 = 1;
  }
  pvVar2 = __this->mDict;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Collections.Generic.Dictionary<int,_object>::Clear(pvVar2,_DAT_00e68a14);
  pvVar2 = __this->mSaved;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e68a18);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
