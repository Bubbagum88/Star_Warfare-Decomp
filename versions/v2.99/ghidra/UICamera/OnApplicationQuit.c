// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera__OnApplicationQuit (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1acb10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::OnApplicationQuit(UICamera *__this,void *method)

{
  int iVar1;
  System_Array *array;
  
  if (cRam00e723bc == '\0') {
    func_0x00b9583c(0x2bfc);
    cRam00e723bc = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x5c);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  array = *(System_Array **)(iVar1 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(iVar1,_DAT_00e69494);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}
