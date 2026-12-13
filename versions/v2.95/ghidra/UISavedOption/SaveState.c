// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__SaveState (UISavedOption_o* __this, bool state, const MethodInfo* method);
// RVA 0x35f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveState(UISavedOption *__this,bool state,void *method)

{
  System_String *pSVar1;
  undefined4 uVar2;
  int iVar3;
  System_Exception *__this_00;
  void *method_00;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  method_00 = (void *)(uint)state;
  pSVar1 = get_key(__this,method_00);
  if (cRam014246b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,pSVar1,method_00,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246b4 = '\x01';
  }
  if (pcRam01424b74 == (code *)0x0) {
    pcRam01424b74 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetInt(System.String,System.Int32)");
  }
  iVar3 = (*pcRam01424b74)(pSVar1,method_00);
  if (iVar3 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
  if (pcRam01424b80 == (code *)0x0) {
    pcRam01424b80 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b80)(extraout_r1,extraout_r2);
  return;
}
