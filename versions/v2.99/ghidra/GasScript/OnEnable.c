// GasScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GasScript__OnEnable (GasScript_o* __this, const MethodInfo* method);
// RVA 0x16189c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GasScript::OnEnable(GasScript *__this,void *method)

{
  *(short *)&__this->klass = (short)__this;
  *(int *)((int)__this >> 0x20) = (int)__this >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
