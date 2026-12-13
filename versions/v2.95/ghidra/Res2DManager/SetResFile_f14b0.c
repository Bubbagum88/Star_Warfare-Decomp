// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__SetResFile (Res2DManager_o* __this, int32_t start, int32_t end, const MethodInfo* method);
// RVA 0xf14b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResFile(Res2DManager *__this,int start,int end,void *method)

{
  bool bVar1;
  void *method_00;
  void *extraout_r2;
  
  method_00 = (void *)end;
  if (end < start) {
    return;
  }
  do {
    SetResFile(__this,start,method_00);
    bVar1 = start < end;
    method_00 = extraout_r2;
    start = start + 1;
  } while (bVar1);
  return;
}
