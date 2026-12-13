// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o StateJoyStick__GetJoyStickCenter (StateJoyStick_o* __this, UnityEngine_Transform_o* joyStick, UnityEngine_Transform_o* center, bool left, const MethodInfo* method);
// RVA 0x11ca98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetJoyStickCenter
          (StateJoyStick *__this,UnityEngine_Transform *joyStick,UnityEngine_Transform *center,
          bool left,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,2,in_cr0,in_cr0,in_cr5);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr3);
  coprocessor_movefromRt(0,5,1,in_cr0,in_cr13);
  coprocessor_function(1,3,2,in_cr0,in_cr10,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
