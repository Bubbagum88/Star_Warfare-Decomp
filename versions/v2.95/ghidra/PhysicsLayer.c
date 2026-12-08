// PhysicsLayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PhysicsLayer___ctor (PhysicsLayer_o* __this, const MethodInfo* method);
// RVA 0x15f884

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhysicsLayer::_ctor(PhysicsLayer *__this,void *method)

{
  return;
}



// void PhysicsLayer___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x15f88c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PhysicsLayer::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141d854 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cc1c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xd5);
    *(int *)PTR_DAT_0127cc1c = iVar1;
    cRam0141d854 = '\x01';
  }
  iVar1 = *(int *)(iVar1 + 0x50);
  *(undefined4 *)(iVar1 + 4) = 9;
  *(undefined4 *)(iVar1 + 8) = 0xc;
  *(undefined4 *)(iVar1 + 0xc) = 0xb;
  *(undefined4 *)(iVar1 + 0x10) = 0xd;
  *(undefined4 *)(iVar1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0x18) = 0xe;
  *(undefined4 *)(iVar1 + 0x1c) = 0xf;
  *(undefined4 *)(iVar1 + 0x20) = 0x10;
  *(undefined4 *)(iVar1 + 0x24) = 0x11;
  *(undefined4 *)(iVar1 + 0x28) = 0x12;
  *(undefined4 *)(iVar1 + 0x2c) = 0x14;
  *(undefined4 *)(iVar1 + 0x30) = 0x15;
  *(undefined4 *)(iVar1 + 0x34) = 0x16;
  *(undefined4 *)(iVar1 + 0x38) = 0x17;
  *(undefined4 *)(iVar1 + 0x3c) = 0x18;
  *(undefined4 *)(iVar1 + 0x40) = 0x19;
  return;
}



