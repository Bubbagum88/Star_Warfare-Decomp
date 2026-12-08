// PrefabDependencys - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PrefabDependencys___ctor (PrefabDependencys_o* __this, const MethodInfo* method);
// RVA 0x14a158

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PrefabDependencys::_ctor(PrefabDependencys *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined8 uVar2;
  
  if (cRam0141d6cc == '\0') {
    uVar1 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar1;
    uVar1 = func_0x00e8e7f8(0x23e);
    *(undefined4 *)PTR_DAT_0127de30 = uVar1;
    uVar1 = func_0x00e8e864(0x80000155);
    method = PTR_DAT_0127de20;
    *(undefined4 *)PTR_DAT_0127de20 = uVar1;
    cRam0141d6cc = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df40,method);
  PrefabDependency::_ctor((PrefabDependency *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_prefab = (PrefabDependency *)uVar2;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de30);
  System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de20);
  __this->m_dependency = __this_00;
  return;
}



