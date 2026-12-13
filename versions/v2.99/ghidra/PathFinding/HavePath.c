// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool PathFinding__HavePath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4e7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PathFinding::HavePath(PathFinding *__this,void *method)

{
  bool bVar1;
  int iVar2;
  
  if (cRam00e729a9 == '\0') {
    func_0x00b9583c(0x1e77);
    cRam00e729a9 = '\x01';
  }
  if (__this->path == (void *)0x0) {
    bVar1 = false;
  }
  else {
    iVar2 = System.Collections.Generic.Stack<WayPointScript>::get_Count(__this->path,_DAT_00e69168);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}
