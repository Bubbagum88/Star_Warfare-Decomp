// UISliderStorage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStorage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x960c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Array *array;
  
  if (cRam0141c7a8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3a7);
    *(undefined4 *)PTR_DAT_0127d3c0 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127d38c;
    *(int *)PTR_DAT_0127d38c = *(int *)(iVar2 + 0x30) + 900;
    cRam0141c7a8 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1,method);
  array = (System_Array *)func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127d38c,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c0 + 0x50) = array;
  return;
}
