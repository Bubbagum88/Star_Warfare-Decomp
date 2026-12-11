// BattleStateFactory - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BattleStateFactory___ctor (BattleStateFactory_o* __this, const MethodInfo* method);
// RVA 0x2506ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00260fc4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleStateFactory::_ctor(BattleStateFactory *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r7;
  undefined4 in_cr0;
  undefined1 auStack_2f4 [748];
  
  *(int *)(in_r3 + 0x28) = in_r2 << 0xe;
  coprocessor_store(0,in_cr0,auStack_2f4);
  if ((unaff_r7 << 2) >> 2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// BattleStateFactory_o* BattleStateFactory__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2506b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BattleStateFactory * BattleStateFactory::GetInstance(void *__this,void *method)

{
  void *__this_00;
  BattleStateFactory *pBVar1;
  
  if (cRam00e726ab == '\0') {
    func_0x00b9583c(0x674);
    cRam00e726ab = '\x01';
  }
  pBVar1 = (BattleStateFactory *)**(undefined4 **)(_DAT_00e650e4 + 0x50);
  if (pBVar1 == (BattleStateFactory *)0x0) {
    __this_00 = (void *)func_0x00bcd2dc();
    System.Object::_ctor(__this_00,(void *)0x0);
    **(undefined4 **)(_DAT_00e650e4 + 0x50) = __this_00;
    pBVar1 = (BattleStateFactory *)**(undefined4 **)(_DAT_00e650e4 + 0x50);
  }
  return pBVar1;
}



// IBattleState_o* BattleStateFactory__Create (BattleStateFactory_o* __this, int32_t gmstate, const MethodInfo* method);
// RVA 0x250754
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00261806

