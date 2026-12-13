// PlasmaNeo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlasmaNeo__Attack (PlasmaNeo_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x2f9124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlasmaNeo::Attack(PlasmaNeo *__this,float deltaTime,void *method)

{
  if (method == (void *)0x0) {
    __this->klass = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
