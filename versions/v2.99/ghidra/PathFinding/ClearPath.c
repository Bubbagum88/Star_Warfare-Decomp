// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PathFinding__ClearPath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::ClearPath(PathFinding *__this,void *method)

{
  void *pvVar1;
  System_Array *array;
  
  if (cRam00e729aa == '\0') {
    func_0x00b9583c(0x1e74);
    cRam00e729aa = '\x01';
  }
  pvVar1 = __this->path;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  array = *(System_Array **)((int)pvVar1 + 8);
  if (array != (System_Array *)0x0) {
    System.Array::Clear((void *)0x0,array,0,(int)array[1].monitor,(void *)0x0);
  }
  *(undefined4 *)((int)pvVar1 + 0xc) = 0;
  *(int *)((int)pvVar1 + 0x10) = *(int *)((int)pvVar1 + 0x10) + 1;
  return;
}
