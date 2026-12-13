// PathFinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PathFinding___ctor (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x102f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::_ctor(PathFinding *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
  if (cRam0141cf38 == '\0') {
    uVar3 = func_0x00e8e7f8(0x184);
    *(undefined4 *)PTR_DAT_0127d864 = uVar3;
    uVar3 = func_0x00e8e864(0x8000012a);
    method = PTR_DAT_0127d85c;
    *(undefined4 *)PTR_DAT_0127d85c = uVar3;
    cRam0141cf38 = '\x01';
  }
  puVar2 = PTR_DAT_0127d864;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d864,method);
  puVar1 = PTR_DAT_0127d85c;
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(pvVar4,*(void **)PTR_DAT_0127d85c);
  __this->openStack = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.Stack<RBTree.Node>::_ctor(pvVar4,*(void **)puVar1);
  __this->closeStack = pvVar4;
  return;
}
