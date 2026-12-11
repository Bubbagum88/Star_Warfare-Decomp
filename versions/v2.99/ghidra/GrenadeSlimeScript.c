// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void GrenadeSlimeScript__Start (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x16bb08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::Start(GrenadeSlimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GrenadeSlimeScript__Update (GrenadeSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x16bb28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::Update(GrenadeSlimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GrenadeSlimeScript__OnTriggerStay (GrenadeSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x16bbe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::OnTriggerStay
               (GrenadeSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  *(GrenadeSlimeScript **)((int)method + 0x50) = __this;
  other[6].klass = (void *)((int)other << 3);
  *(GrenadeSlimeScript **)((int)method + 0x3c) = __this;
  other[3].m_CachedPtr = __this;
  __this[1].monitor = (void *)((int)other << 3);
  return;
}



