// AssistItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistItem___ctor (AssistItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x3f1654

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::_ctor(AssistItem *__this,int itemID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void AssistItem__TakeEffect (AssistItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x3f18b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistItem::TakeEffect(AssistItem *__this,Player *player,float hpRate,void *method)

{
  undefined4 in_cr4;
  undefined1 auStack_24 [20];
  
  coprocessor_load(0xc,in_cr4,auStack_24);
  return;
}



// bool AssistItem__TimeOut (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f1978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssistItem::TimeOut(AssistItem *__this,void *method)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// float AssistItem__GetSpeedBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f19a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetSpeedBooth(AssistItem *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float AssistItem__GetSpeedBoothWhenGotHit (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f19cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetSpeedBoothWhenGotHit(AssistItem *__this,void *method)

{
  undefined4 in_cr4;
  float in_s0;
  undefined1 auStack_38 [48];
  
  coprocessor_load(0xc,in_cr4,auStack_38);
  return in_s0;
}



// float AssistItem__GetAttackBooth (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f19f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a27c) */
/* WARNING: Removing unreachable block (ram,0x0020a43e) */
/* WARNING: Removing unreachable block (ram,0x00209e78) */
/* WARNING: Removing unreachable block (ram,0x00209e82) */
/* WARNING: Removing unreachable block (ram,0x00209be0) */
/* WARNING: Removing unreachable block (ram,0x00209be2) */
/* WARNING: Removing unreachable block (ram,0x0020a082) */
/* WARNING: Removing unreachable block (ram,0x00209d3e) */
/* WARNING: Removing unreachable block (ram,0x00209bf4) */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBooth(AssistItem *__this,void *method)

{
  if (__this->itemEffect == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float AssistItem__GetAttackBoothWhenSecureFlag (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f1a24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a27c) */
/* WARNING: Removing unreachable block (ram,0x0020a43e) */
/* WARNING: Removing unreachable block (ram,0x00209e78) */
/* WARNING: Removing unreachable block (ram,0x00209e82) */
/* WARNING: Removing unreachable block (ram,0x00209be0) */
/* WARNING: Removing unreachable block (ram,0x00209be2) */
/* WARNING: Removing unreachable block (ram,0x0020a082) */
/* WARNING: Removing unreachable block (ram,0x00209d3e) */
/* WARNING: Removing unreachable block (ram,0x00209bf4) */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBoothWhenSecureFlag(AssistItem *__this,void *method)

{
  if (__this->itemEffect == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float AssistItem__GetDamageReduce (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x3f1a50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a27c) */
/* WARNING: Removing unreachable block (ram,0x0020a43e) */
/* WARNING: Removing unreachable block (ram,0x00209e78) */
/* WARNING: Removing unreachable block (ram,0x00209e82) */
/* WARNING: Removing unreachable block (ram,0x00209be0) */
/* WARNING: Removing unreachable block (ram,0x00209be2) */
/* WARNING: Removing unreachable block (ram,0x0020a082) */
/* WARNING: Removing unreachable block (ram,0x00209d3e) */
/* WARNING: Removing unreachable block (ram,0x00209bf4) */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetDamageReduce(AssistItem *__this,void *method)

{
  if (__this->itemEffect == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



