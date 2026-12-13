// GameUITouchEvent - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* GameUITouchEvent__get_ArgObject (GameUITouchEvent_o* __this, const MethodInfo* method);
// RVA 0x158ee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * GameUITouchEvent::get_ArgObject(GameUITouchEvent *__this,void *method)

{
  uint uVar1;
  int in_r3;
  undefined4 unaff_r4;
  int in_r12;
  undefined1 uStack000000d4;
  int in_stack_000001c0;
  
  *(int *)method = in_r3;
  *(undefined4 *)((int)method + 4) = unaff_r4;
  *(int *)((int)method + 8) = (int)method << 3;
  uVar1 = ((int)method + 0xc) * 8 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001c0 + 100) = uVar1;
  *(uint *)(uVar1 + ((int)method + 0xc) * 8) = uVar1;
  *(uint *)(&uStack000000d4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
