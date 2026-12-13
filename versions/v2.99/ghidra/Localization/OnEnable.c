// Localization - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Localization__OnEnable (Localization_o* __this, const MethodInfo* method);
// RVA 0x20b0b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Localization::OnEnable(Localization *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  UserState *__this_00;
  UserState *unaff_r5;
  
  func_0x00bbf674(_OnDestroy);
  iVar1 = UserState::get_Enegy(unaff_r5,(void *)0x0);
  if (iVar1 < 500) {
    __this_00 = *(UserState **)(unaff_r4 + 0x2c);
    if (__this_00 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    UserState::set_Enegy(__this_00,500,(void *)0x0);
  }
  return;
}
