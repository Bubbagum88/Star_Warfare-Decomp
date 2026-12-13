// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
