// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Player_o* ReflectionFirelineScript__GetNearestAimPlayer (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0x38ff60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * ReflectionFirelineScript::GetNearestAimPlayer
                   (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr0;
  undefined1 uStack00000064;
  
  coprocessor_store(0,in_cr0,&uStack00000064);
  if (!in_CY || in_ZR) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
