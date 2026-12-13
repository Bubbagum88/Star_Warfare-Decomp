// VSClock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float VSClock__GetTimeLeft (VSClock_o* __this, const MethodInfo* method);
// RVA 0x7d7b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSClock::GetTimeLeft(VSClock *__this,void *method)

{
  undefined8 in_d0;
  undefined4 in_s3;
  undefined8 uVar1;
  
  uVar1 = FixedToFP(CONCAT44(in_s3,__this->totalGameSeconds),0,0,0,0x20);
  uVar1 = FloatVectorSub(uVar1,CONCAT44((int)((ulonglong)in_d0 >> 0x20),__this->currentTime),2,0x20)
  ;
  return (float)uVar1;
}
