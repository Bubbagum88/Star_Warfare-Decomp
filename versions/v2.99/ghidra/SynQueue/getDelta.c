// SynQueue - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t SynQueue__getDelta (SynQueue_o* __this, const MethodInfo* method);
// RVA 0x180f7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SynQueue::getDelta(SynQueue *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((int)&__this[2].head + 2) = 0xf4e5;
  return ((int)method - 4U & 0x1fffffff) >> 0x13;
}
