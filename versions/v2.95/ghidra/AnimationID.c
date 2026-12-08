// AnimationID - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationID___ctor (AnimationID_o* __this, const MethodInfo* method);
// RVA 0x15efa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationID::_ctor(AnimationID *__this,void *method)

{
  return;
}



// void AnimationID___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x15efac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationID::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d844 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127dde8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x280);
    *(int *)PTR_DAT_0127dde8 = iVar1;
    cRam0141d844 = '\x01';
  }
  *(undefined2 *)(*(int *)(iVar1 + 0x50) + 2) = 1;
  return;
}



