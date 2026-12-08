// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIInputSaved___ctor (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f12c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::_ctor(UIInput *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  
  if (cRam0141c244 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0xa8);
    *(undefined4 *)PTR_DAT_0127cd60 = uVar3;
    uVar3 = func_0x00e8f1d0(0x78);
    cRam0141c244 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8e0 = uVar3;
  }
  __this->caratChar = *(void **)PTR_DAT_0127cd60;
  UnityEngine.Color::get_white(&uStack_24,(void *)0x0);
  puVar2 = PTR_DAT_0127c8e0;
  puVar1 = PTR_DAT_0127c380;
  (__this->activeColor).r = (float)(undefined4)uStack_24;
  (__this->activeColor).g = (float)uStack_24._4_4_;
  (__this->activeColor).b = (float)(undefined4)uStack_1c;
  (__this->activeColor).a = (float)uStack_1c._4_4_;
  __this->functionName = *(void **)puVar2;
  iVar4 = *(int *)puVar1;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  __this->mText = (void *)**(undefined4 **)(iVar4 + 0x50);
  __this->mDefaultText = (void *)**(undefined4 **)(*(int *)puVar1 + 0x50);
  UnityEngine.Color::get_white(&uStack_34,(void *)0x0);
  (__this->mDefaultColor).r = (float)(undefined4)uStack_34;
  (__this->mDefaultColor).g = (float)uStack_34._4_4_;
  (__this->mDefaultColor).b = (float)(undefined4)uStack_2c;
  (__this->mDefaultColor).a = (float)uStack_2c._4_4_;
  __this->mPivot = 3;
  __this->mDoInit = true;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// System_String_o* UIInputSaved__get_text (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIInputSaved::get_text(UIInputSaved *__this,void *method)

{
  if (__this->mDoInit != false) {
    UIInput::Init((UIInput *)__this,method);
  }
  return __this->mText;
}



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



// void UIInputSaved__SaveToPlayerPrefs (UIInputSaved_o* __this, System_String_o* val, const MethodInfo* method);
// RVA 0x4f160

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::SaveToPlayerPrefs(UIInputSaved *__this,System_String *val,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  System_Exception *__this_00;
  void *pvVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  System_String *value;
  
  if (cRam0141c27c == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c27c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  value = __this->playerPrefsField;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  if (bVar1) {
    return;
  }
  pvVar4 = __this->playerPrefsField;
  if (cRam014246bc == '\0') {
    uVar3 = func_0x00e8e7f8(0x63f,pvVar4,val,0);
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
  iVar2 = (*pcRam01424b7c)(pvVar4,val);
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



// void UIInputSaved__Awake (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f1e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::Awake(UIInputSaved *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIInput_OnSubmit *pUVar4;
  undefined4 *puVar5;
  System_String *pSVar6;
  undefined8 uVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c278 == '\x01') {
    puVar5 = *(undefined4 **)PTR_DAT_0127ccec;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xaf);
    *(undefined4 *)PTR_DAT_0127cc10 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar7 = func_0x00e8e864(0xe2);
    method = (void *)((ulonglong)uVar7 >> 0x20);
    puVar5 = (undefined4 *)uVar7;
    cRam0141c278 = '\x01';
    *(undefined4 **)PTR_DAT_0127ccec = puVar5;
  }
  pUVar4 = (UIInput_OnSubmit *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc10,method);
  pUVar4->method_ptr = (void *)*puVar5;
  pUVar4->m_target = __this;
  puVar1 = PTR_DAT_0127c380;
  pUVar4->method = puVar5;
  __this->onSubmit = pUVar4;
  pSVar6 = __this->playerPrefsField;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar6,(void *)0x0);
  if ((!bVar2) &&
     (bVar2 = UnityEngine.PlayerPrefs::HasKey((void *)0x0,__this->playerPrefsField,(void *)0x0),
     bVar2)) {
    pSVar6 = UnityEngine.PlayerPrefs::GetString((void *)0x0,__this->playerPrefsField,(void *)0x0);
    func_0x00e97d5c(&uStack_20,5,__this);
    (*(code *)*puStack_1c)(uStack_20,pSVar6);
  }
  return;
}



// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4f2e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::OnApplicationQuit(UIInputSaved *__this,void *method)

{
  System_String *val;
  void *method_00;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  func_0x00e97d5c(&uStack_14,4,__this);
  val = (System_String *)(*(code *)*puStack_10)(uStack_14);
  SaveToPlayerPrefs(__this,val,method_00);
  return;
}



