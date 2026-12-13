// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__InitUserState (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x1173ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::InitUserState(StartMenuScript *__this,void *method)

{
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1273f2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = 0xeb068ae9;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
}
