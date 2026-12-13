// StartFlyRushState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartFlyRushState___ctor (StartFlyRushState_o* __this, const MethodInfo* method);
// RVA 0x115f64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartFlyRushState::_ctor(StartFlyRushState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 + (int)method) = (int)__this >> 0x20;
  *(int *)((int)method + 0x3c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
