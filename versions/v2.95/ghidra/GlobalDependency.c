// GlobalDependency - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GlobalDependency___ctor (GlobalDependency_o* __this, const MethodInfo* method);
// RVA 0x14a0d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GlobalDependency::_ctor(GlobalDependency *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141d6c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x23d);
    *(undefined4 *)PTR_DAT_0127de2c = uVar1;
    uVar1 = func_0x00e8e864(0x80000154);
    *(undefined4 *)PTR_DAT_0127de1c = uVar1;
    cRam0141d6c8 = '\x01';
  }
  __this->Priority = 2;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de2c);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de1c);
  __this->m_dependency = __this_00;
  return;
}



