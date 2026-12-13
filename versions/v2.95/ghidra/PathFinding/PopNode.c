// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PathFinding__PopNode (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x1036c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::PopNode(PathFinding *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cf44 == '\0') {
    uVar1 = func_0x00e8e864(0x8000012d);
    *(undefined4 *)PTR_DAT_0127d84c = uVar1;
    cRam0141cf44 = '\x01';
  }
  if (__this->path != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,4);
    iVar2 = (*(code *)*uStack_14)(uStack_18);
    if (0 < iVar2) {
      if (__this->path == (void *)0x0) {
        iVar2 = func_0x00e899f0();
        uStack_1c = 0x10772f;
        if (*(int *)(iVar2 + 0x14) != 0) {
          iStack_20 = (int)register0x00000054 + -8;
          func_0x00e97d5c(&uStack_28,4);
          (*(code *)*puStack_24)(uStack_28);
        }
        return;
      }
      System.Collections.Generic.Stack<RBTree.Node>::Pop(__this->path,*(void **)PTR_DAT_0127d84c);
    }
  }
  return;
}
