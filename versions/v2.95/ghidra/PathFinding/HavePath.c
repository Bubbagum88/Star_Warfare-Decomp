// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool PathFinding__HavePath (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x103730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PathFinding::HavePath(PathFinding *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->path != (void *)0x0) {
    func_0x00e97d5c(&uStack_10,4);
    iVar1 = (*(code *)*puStack_c)(uStack_10);
    if (0 < iVar1) {
      return true;
    }
  }
  return false;
}
