// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeSlimeScript___ctor (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x16baec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::_ctor(GrenadeSlimeScript *__this,void *method)

{
  int iVar1;
  int in_r2;
  undefined1 in_r3;
  
  iVar1 = (int)__this >> 0x20;
  *(undefined1 *)((int)method + 0x11) = in_r3;
  *(int *)(in_r2 + 0x50) = iVar1;
  *(int *)((int)method + 0x48) = (int)method << 3;
  *(int *)(in_r2 + 0x3c) = iVar1;
  *(int *)((int)method + 0x2c) = iVar1;
  *(int *)(iVar1 + 0x24) = (int)method << 3;
  return;
}
