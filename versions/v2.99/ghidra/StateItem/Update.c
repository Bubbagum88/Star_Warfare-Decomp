// StateItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateItem__Update (StateItem_o* __this, const MethodInfo* method);
// RVA 0x11b914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateItem::Update(StateItem *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 *puVar1;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_s2;
  
  VectorSignedToFloat(in_s2,(byte)(in_fpscr >> 0x16) & 3);
  puVar1 = (undefined4 *)coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  *puVar1 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
