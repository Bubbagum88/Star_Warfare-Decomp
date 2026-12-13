// CoopMantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopMantis__SetCoopMantis (CoopMantis_o* __this, CoopMantis_o* enemy, const MethodInfo* method);
// RVA 0x108780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopMantis::SetCoopMantis(CoopMantis *__this,CoopMantis *enemy,void *method)

{
  __this->mCoopMantis = enemy;
  return;
}
