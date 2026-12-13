// TimeManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeManager__Synchronize (TimeManager_o* __this, int32_t timeValue, int16_t id, int64_t timeAtSend, const MethodInfo* method);
// RVA 0x1896a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeManager::Synchronize
               (TimeManager *__this,int timeValue,short id,longlong timeAtSend,void *method)

{
  code *unaff_r8;
  
  *(TimeManager **)((int)__this * 2) = __this;
  (*unaff_r8)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
