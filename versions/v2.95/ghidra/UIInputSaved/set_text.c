// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIInputSaved__set_text (UIInputSaved_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x4f148

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::set_text(UIInputSaved *__this,System_String *value,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  System_Exception *__this_00;
  void *pvVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  System_String *value_00;
  
  UIInput::set_text((UIInput *)__this,value,method);
  if (cRam0141c27c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c27c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  value_00 = __this->playerPrefsField;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value_00,(void *)0x0);
  if (bVar1) {
    return;
  }
  pvVar4 = __this->playerPrefsField;
  if (cRam014246bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x63f,pvVar4,value,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar3;
    cRam014246bc = '\x01';
  }
  if (pcRam01424b7c == (code *)0x0) {
    pcRam01424b7c =
         (code *)func_0x00e8c184(
                                "UnityEngine.PlayerPrefs::TrySetSetString(System.String,System.String)"
                                );
  }
  iVar2 = (*pcRam01424b7c)(pvVar4,value);
  if (iVar2 != 0) {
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
