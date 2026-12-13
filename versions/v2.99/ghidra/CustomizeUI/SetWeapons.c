// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CustomizeUI__SetWeapons (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bb8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CustomizeUI::SetWeapons(CustomizeUI *__this,void *method)

{
  uint uVar1;
  UISliderAvatar *pUVar2;
  void *pvVar3;
  System_Array *array;
  undefined8 uVar4;
  
  uVar1 = (uint)bRam00e72ac7;
  if (uVar1 == 0) {
    func_0x00b9583c(0xb26);
    uVar1 = 0xb16efb;
    method = (void *)0x1;
    bRam00e72ac7 = 1;
  }
  uVar4 = CONCAT44(method,uVar1);
  pUVar2 = __this->swapAvatar;
  if (pUVar2 == (UISliderAvatar *)0x0) {
    uVar4 = func_0x00bbf674(uVar1,method);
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
