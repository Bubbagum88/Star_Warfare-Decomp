// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUIMath__RepeatIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x3b854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::RepeatIndex(void *__this,int val,int max,void *method)

{
  if (max < 1) {
    val = 0;
  }
  else {
    do {
      val = val + max;
    } while (val - max < 0);
    do {
      val = val - max;
    } while (max <= val);
  }
  return val;
}
