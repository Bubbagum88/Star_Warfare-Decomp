// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AssistItem__Use (AssistItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x3f16e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::Use(AssistItem *__this,Player *player,byte bagIndex,void *method)

{
  uint in_r12;
  char unaff_lr;
  undefined4 in_cr4;
  undefined1 auStack_28 [24];
  
  coprocessor_load(0xc,in_cr4,auStack_28);
  return (bool)(unaff_lr + (char)(in_r12 >> 1));
}
