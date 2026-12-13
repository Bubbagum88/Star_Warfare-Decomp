// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Timer__SetTimer (Timer_o* __this, float interval, bool doAtStart, const MethodInfo* method);
// RVA 0x17dd34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Timer::SetTimer(Timer *__this,float interval,bool doAtStart,void *method)

{
  *(undefined1 *)((int)&__this->monitor + 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
