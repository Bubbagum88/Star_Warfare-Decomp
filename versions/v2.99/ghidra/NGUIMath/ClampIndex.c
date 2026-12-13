// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__ClampIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x2e1fc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ClampIndex(void *__this,int val,int max,void *method)

{
  if (val < 0) {
    return 0;
  }
  if (max <= val) {
    val = max + -1;
  }
  return val;
}
