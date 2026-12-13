// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__RepeatIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x2e1fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::RepeatIndex(void *__this,int val,int max,void *method)

{
  if (max < 1) {
    return 0;
  }
  do {
    val = val + max;
  } while (val - max < 0);
  do {
    val = val - max;
  } while (max <= val);
  return val;
}
