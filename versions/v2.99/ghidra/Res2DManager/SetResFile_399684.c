// Res2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0x399684

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int start,int end,void *method)

{
  void *extraout_r2;
  void *method_00;
  
  method_00 = (void *)end;
  for (; start <= end; start = start + 1) {
    SetResFile(__this,start,method_00);
    method_00 = extraout_r2;
  }
  return;
}
