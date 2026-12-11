// RevivalItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RevivalItem___ctor (RevivalItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x39b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::_ctor(RevivalItem *__this,int itemID,void *method)

{
  int extraout_r1;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 in_r12;
  undefined4 extraout_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3ab202;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    func_0x00634fcc(0,itemID);
    itemID = extraout_r1;
    in_r3 = extraout_r3;
    in_r12 = extraout_r12;
  } while( true );
}



// bool RevivalItem__Use (RevivalItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x39b228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RevivalItem::Use(RevivalItem *__this,Player *player,byte bagIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void RevivalItem__TakeEffect (RevivalItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x39b478

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::TakeEffect(RevivalItem *__this,Player *player,float hpRate,void *method)

{
  int unaff_r7;
  
  func_0x0075eb24(0,player,method,unaff_r7 >> 9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



