// RobotUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotUIScript__ClearRoom (RobotUIScript_o* __this, const MethodInfo* method);
// RVA 0x1b41cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotUIScript::ClearRoom(RobotUIScript *__this,void *method)

{
  undefined *puVar1;
  void *pvVar2;
  System_Array *array;
  
  puVar1 = (undefined *)(uint)bRam00e723dc;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x230f);
    puVar1 = &UNK_00cae1d0;
    method = (void *)0x1;
    bRam00e723dc = 1;
  }
  pvVar2 = __this->rooms;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar2,_DAT_00e6926c);
  }
  System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
