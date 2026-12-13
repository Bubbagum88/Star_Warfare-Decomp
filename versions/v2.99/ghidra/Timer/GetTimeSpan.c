// Timer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Timer__GetTimeSpan (Timer_o* __this, const MethodInfo* method);
// RVA 0x18aad4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Timer::GetTimeSpan(Timer *__this,void *method)

{
  float extraout_r0;
  int iVar1;
  TimerInfo *pTVar2;
  undefined2 unaff_r8;
  undefined2 *unaff_r9;
  bool bVar3;
  float in_s0;
  float extraout_s0;
  float fVar4;
  
  if (cRam00e722fc == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2992);
    cRam00e722fc = '\x01';
  }
  if (__this->start == false) {
    return in_s0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar2 = __this->info;
  if (pTVar2 == (TimerInfo *)0x0) {
    func_0x00bbf674();
    bVar3 = __this->info == (TimerInfo *)0x0;
    if (bVar3) {
      iVar1 = func_0x00bbf674();
      if (bVar3) {
        *unaff_r9 = unaff_r8;
      }
      *(undefined2 *)(iVar1 + 0x10) = 0x101;
      fVar4 = extraout_s0;
      if (cRam00e74d3a == '\0') {
        fVar4 = (float)func_0x00b9583c(0x928,0);
        cRam00e74d3a = '\x01';
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        fVar4 = (float)func_0x00ba83b8();
      }
      return fVar4;
    }
  }
  fVar4 = pTVar2->lastDoTime;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return extraout_r0 - fVar4;
}
