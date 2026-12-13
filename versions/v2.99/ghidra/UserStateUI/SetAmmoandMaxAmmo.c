// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetAmmoandMaxAmmo (UserStateUI_o* __this, int32_t ammo, int32_t maxAmmo, const MethodInfo* method);
// RVA 0x2c12d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetAmmoandMaxAmmo(UserStateUI *__this,int ammo,int maxAmmo,void *method)

{
  __this->mAmmo = ammo;
  __this->mMaxAmmo = maxAmmo;
  return;
}
