// TouchInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TouchInfo___ctor (TouchInfo_o* __this, const MethodInfo* method);
// RVA 0x18d680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInfo::_ctor(TouchInfo *__this,void *method)

{
  float fStack_18;
  float fStack_14;
  
  if (cRam00e7230d == '\0') {
    func_0x00b9583c(0x2a04);
    cRam00e7230d = '\x01';
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&fStack_18,(void *)0x0);
  (__this->position).x = fStack_18;
  (__this->position).y = fStack_14;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



