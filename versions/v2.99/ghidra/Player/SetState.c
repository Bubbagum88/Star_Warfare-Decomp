// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__SetState (Player_o* __this, PlayerState_o* state, const MethodInfo* method);
// RVA 0x2fb4e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::SetState(Player *__this,PlayerState *state,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int unaff_r5;
  int unaff_r6;
  int in_r12;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr3;
  
  coprocessor_moveto(10,1,0,method,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr0);
  pvVar2 = (void *)(((int)method >> 0x20) + -0xf4);
  pvVar1 = (void *)((int)&__this->klass + in_r12);
  *(char *)((int)&state[2].klass + 2) = (char)unaff_r5;
  *(void **)(unaff_r5 + 0x58) = pvVar1;
  *(void **)((int)pvVar1 + 0x58) = pvVar1;
  *(void **)((int)pvVar1 + 0x54) = pvVar2;
  state[10].klass = pvVar1;
  state[9].monitor = pvVar2;
  *(void **)(unaff_r6 * 0x10 + 0x48) = pvVar1;
  *(char *)((int)&state[1].klass + 3) = (char)((int)pvVar1 >> 0x1f);
  coprocessor_moveto(0xf,0,6,unaff_pc,in_cr0,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
