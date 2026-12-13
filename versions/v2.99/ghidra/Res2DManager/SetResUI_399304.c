// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t begin, int32_t end, const MethodInfo* method);
// RVA 0x399304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int begin,int end,void *method)

{
  void *extraout_r2;
  void *method_00;
  
  method_00 = (void *)end;
  for (; begin <= end; begin = begin + 1) {
    SetResUI(__this,begin,method_00);
    method_00 = extraout_r2;
  }
  return;
}
