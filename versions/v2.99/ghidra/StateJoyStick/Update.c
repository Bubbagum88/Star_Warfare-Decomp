// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateJoyStick__Update (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11c584

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::Update(StateJoyStick *__this,void *method)

{
  undefined2 *in_r2;
  undefined2 unaff_r4;
  int unaff_r6;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  if (in_ZR == '\0') {
    pSRame3a0100c = __this;
    __this->moveJoyStickCenter = (UnityEngine_Transform *)__this;
    *(char *)((int)in_r2 + unaff_r6) = (char)((int)in_r2 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r2 = unaff_r4;
  coprocessor_movefromRt(0,5,1,in_cr8,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
