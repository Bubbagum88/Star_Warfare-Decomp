// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__PowerUp (LocalPlayer_o* __this, bool enable, int32_t initialSkillIndex, const MethodInfo* method);
// RVA 0x20bd0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PowerUp(LocalPlayer *__this,bool enable,int initialSkillIndex,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
