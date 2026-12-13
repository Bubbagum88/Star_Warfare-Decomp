// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PathFinding___ctor (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4118

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::_ctor(PathFinding *__this,void *method)

{
  void *pvVar1;
  
  if (cRam00e729a5 == '\0') {
    func_0x00b9583c(0x1e73);
    method = (void *)0x1;
    cRam00e729a5 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65800,method);
  System.Collections.Generic.Stack<Transform>::_ctor(pvVar1,_DAT_00e69164);
  __this->openStack = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65800);
  System.Collections.Generic.Stack<Transform>::_ctor(pvVar1,_DAT_00e69164);
  __this->closeStack = pvVar1;
  return;
}
