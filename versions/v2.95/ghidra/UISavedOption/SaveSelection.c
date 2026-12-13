// UISavedOption - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISavedOption__SaveSelection (UISavedOption_o* __this, System_String_o* selection, const MethodInfo* method);
// RVA 0x35f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISavedOption::SaveSelection(UISavedOption *__this,System_String *selection,void *method)

{
  System_String *pSVar1;
  undefined4 uVar2;
  int iVar3;
  System_Exception *__this_00;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 unaff_r4;
  
  pSVar1 = get_key(__this,selection);
  if (cRam014246bc == '\0') {
    uVar2 = func_0x00e8e7f8(0x63f,pSVar1,selection,0,unaff_r4);
    *(undefined4 *)PTR_DAT_01283e60 = uVar2;
    uVar2 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar2;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar3 = (*pcRam01424b7c)(pSVar1,selection);
  if (iVar3 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
  if (pcRam01424b88 == (code *)0x0) {
    pcRam01424b88 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b88)(extraout_r1,extraout_r2);
  return;
}
