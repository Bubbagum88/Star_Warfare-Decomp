// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PathFinding__ClearPath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::ClearPath(PathFinding *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  System_Array *array;
  
  if (cRam0141cf48 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012e);
    *(undefined4 *)PTR_DAT_0127d83c = uVar1;
    cRam0141cf48 = '\x01';
  }
  pvVar2 = __this->path;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  array = *(System_Array **)((int)pvVar2 + 8);
  if (array != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  }
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(int *)((int)pvVar2 + 0x10) = *(int *)((int)pvVar2 + 0x10) + 1;
  return;
}
