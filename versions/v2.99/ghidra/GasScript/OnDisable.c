// GasScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GasScript__OnDisable (GasScript_o* __this, const MethodInfo* method);
// RVA 0x1618d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasScript::OnDisable(GasScript *__this,void *method)

{
  __this->targetPlayer = (Player *)0x0;
  __this->enemy = (Enemy *)0x0;
  return;
}
