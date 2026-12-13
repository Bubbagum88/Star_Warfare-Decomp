// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__SetWeapons (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x13ec20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::SetWeapons(StoreUI *__this,void *method)

{
  undefined *puVar1;
  UISliderAvatar *pUVar2;
  void *pvVar3;
  System_Array *array;
  undefined8 uVar4;
  
  puVar1 = (undefined *)(uint)bRam00e62fbd;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x27cf);
    puVar1 = &UNK_00d1435d;
    method = (void *)0x1;
    bRam00e62fbd = 1;
  }
  uVar4 = CONCAT44(method,puVar1);
  pUVar2 = __this->swapAvatar;
  if (pUVar2 == (UISliderAvatar *)0x0) {
    uVar4 = func_0x00bbf674(puVar1,method);
  }
  pvVar3 = pUVar2->m_avatar3D;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  array = *(System_Array **)((int)pvVar3 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar3,_DAT_00e68acc);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar3 + 0xc) = 0;
  *(int *)((int)pvVar3 + 0x10) = *(int *)((int)pvVar3 + 0x10) + 1;
  return;
}
