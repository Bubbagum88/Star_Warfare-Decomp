// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateJoyStick___ctor (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11c4e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateJoyStick::_ctor(StateJoyStick *__this,void *method)

{
  uint *in_r2;
  undefined4 *unaff_r6;
  
  *in_r2 = (uint)__this & 0xe1a00005;
  *unaff_r6 = 0xe1a00005;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// float StateJoyStick__GetJoystickRadius (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x11ce64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StateJoyStick::GetJoystickRadius(StateJoyStick *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector2_o StateJoyStick__GetPT (StateJoyStick_o* __this, UnityEngine_Vector2_o s, UnityEngine_Vector2_o e, float r, const MethodInfo* method);
// RVA 0x11cf5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetPT
          (StateJoyStick *__this,UnityEngine_Vector2 s,UnityEngine_Vector2 e,float r,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



