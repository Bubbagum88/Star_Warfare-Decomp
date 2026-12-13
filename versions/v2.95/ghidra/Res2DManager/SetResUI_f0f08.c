// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Res2DManager__SetResUI (Res2DManager_o* __this, int32_t begin, int32_t end, const MethodInfo* method);
// RVA 0xf0f08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Res2DManager::SetResUI(Res2DManager *__this,int begin,int end,void *method)

{
  bool bVar1;
  void *method_00;
  void *extraout_r2;
  
  method_00 = (void *)end;
  if (end < begin) {
    return;
  }
  do {
    SetResUI(__this,begin,method_00);
    bVar1 = begin < end;
    method_00 = extraout_r2;
    begin = begin + 1;
  } while (bVar1);
  return;
}
