// UISliderTag - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTag___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x99f8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Array *array;
  
  if (cRam0141c7f4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x28b);
    *(undefined4 *)PTR_DAT_0127d124 = uVar1;
    uVar1 = func_0x00e8e7f8(0x393);
    *(undefined4 *)PTR_DAT_0127d3c4 = uVar1;
    iVar2 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127d390;
    *(int *)PTR_DAT_0127d390 = *(int *)(iVar2 + 0x30) + 0x398;
    cRam0141c7f4 = '\x01';
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127d124;
  func_0x00e87108(uVar1,method);
  array = (System_Array *)func_0x00e86138(uVar1,1,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127d390,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127d3c4 + 0x50) = array;
  return;
}
