// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetExpVisible (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12fa54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetExpVisible(StatisticsUIForBoss *__this,bool visible,void *method)

{
  *(short *)&__this->klass = (short)__this;
  func_0xffec86a8(0,visible);
  func_0xfff01408(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
