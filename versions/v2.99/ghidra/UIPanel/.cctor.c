// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x41c7f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::_cctor(void *__this,void *method)

{
  ushort uVar1;
  uint *in_r2;
  int in_r3;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  do {
    *(void **)(in_r3 + 0x14) = __this;
    uVar1 = *(ushort *)((int)__this + 8);
    *(undefined4 *)(puVar2 + -4) = 0x42cd2a;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(uint *)(puVar2 + -0x10) = (uint)uVar1;
    *(int *)(puVar2 + -0x14) = in_r3;
    *(uint **)(puVar2 + -0x18) = in_r2;
    puVar2 = puVar2 + -0x18;
    *in_r2 = (uint)uVar1;
    __this = (void *)(*(int *)(in_r3 + 0x74) << 2);
  } while( true );
}
