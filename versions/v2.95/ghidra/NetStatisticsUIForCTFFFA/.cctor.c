// NetStatisticsUIForCTFFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x247ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  System_Array *array;
  
  if (cRam0141eb20 == '\0') {
    uVar3 = func_0x00e8e7f8(0x3e0);
    *(undefined4 *)PTR_DAT_0127ee78 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    iVar4 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f534 = *(int *)(iVar4 + 0x30) + 0x208;
    cRam0141eb20 = '\x01';
  }
  puVar2 = PTR_DAT_0127ee78;
  puVar1 = PTR_DAT_0127c75c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee78 + 0x50) = 0xf;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  array = (System_Array *)func_0x00e860a0(uVar3,8);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f534,(void *)0x0);
  *(System_Array **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = array;
  return;
}
