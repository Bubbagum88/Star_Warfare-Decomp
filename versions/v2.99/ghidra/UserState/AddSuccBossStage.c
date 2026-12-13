// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddSuccBossStage (UserState_o* __this, int16_t timer, const MethodInfo* method);
// RVA 0x2bd370

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccBossStage(UserState *__this,short timer,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r11;
  
  iVar1 = (int)&__this->klass + unaff_r11;
  *(undefined4 *)((int)method * 2) = unaff_r4;
  *(int *)(timer + iVar1) = iVar1;
  iVar1 = func_0x00570254();
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
