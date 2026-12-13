// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetTeamMode (UserStateUI_o* __this, bool isTeamMode, const MethodInfo* method);
// RVA 0x2c1834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetTeamMode(UserStateUI *__this,bool isTeamMode,void *method)

{
  uint unaff_r6;
  undefined8 uVar1;
  
  if ((unaff_r6 & 0x3fffffff) != 0) {
    *(short *)((int)method + unaff_r6 * 4) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = func_0x00bcd2dc(__this,isTeamMode,method,0xe5900000);
  _ctor((UserStateUI *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar1;
  return;
}
