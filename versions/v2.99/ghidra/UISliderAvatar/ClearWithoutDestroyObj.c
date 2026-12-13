// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderAvatar__ClearWithoutDestroyObj (UISliderAvatar_o* __this, const MethodInfo* method);
// RVA 0x42e0dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::ClearWithoutDestroyObj(UISliderAvatar *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  System_Array *array;
  
  uVar1 = (uint)bRam00e72e48;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2e32);
    uVar1 = 0xa34d2c;
    method = (void *)0x1;
    bRam00e72e48 = 1;
  }
  pvVar2 = __this->m_avatar3D;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e68acc);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
