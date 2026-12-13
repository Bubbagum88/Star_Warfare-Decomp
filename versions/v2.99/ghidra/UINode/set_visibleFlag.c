// UINode - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UINode__set_visibleFlag (UINode_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x4156f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINode::set_visibleFlag(UINode *__this,int value,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_10 [8];
  
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr12);
  puVar1 = (undefined1 *)0xd000000;
  do {
    uVar2 = (uint)puVar1 & unaff_r6 << 6;
    *puVar1 = (char)puVar1;
    *(undefined1 **)(puVar1 + uVar2) = puVar1;
    puVar1 = auStack_10 + uVar2 * 4;
  } while( true );
}
