// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_RemotePlayer__o* GameWorld__GetRemotePlayers (GameWorld_o* __this, const MethodInfo* method);
// RVA 0x15cbb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameWorld::GetRemotePlayers(GameWorld *__this,void *method)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(GameWorld **)((int)&__this->klass + unaff_r5) = __this;
  }
  *(GameWorld **)((int)method + 0x18) = __this;
  *(short *)(unaff_r6 + 0x24) = (short)__this;
  __this->klass = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
