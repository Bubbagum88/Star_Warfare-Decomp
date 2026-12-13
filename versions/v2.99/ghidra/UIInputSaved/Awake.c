// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInputSaved__Awake (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4043e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::Awake(UIInputSaved *__this,void *method)

{
  undefined4 *puVar1;
  bool bVar2;
  UIInput_OnSubmit *pUVar3;
  System_String *pSVar4;
  
  if (cRam00e72d5e == '\0') {
    func_0x00b9583c(0x2d01);
    cRam00e72d5e = '\x01';
  }
  puVar1 = _DAT_00e69618;
  pUVar3 = (UIInput_OnSubmit *)func_0x00bcd2dc(_DAT_00e65c94);
  pUVar3->method_ptr = (void *)*puVar1;
  pUVar3->m_target = __this;
  pUVar3->method = puVar1;
  __this->onSubmit = pUVar3;
  pSVar4 = __this->playerPrefsField;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.PlayerPrefs::HasKey((void *)0x0,__this->playerPrefsField,(void *)0x0);
  if (bVar2) {
    pSVar4 = UnityEngine.PlayerPrefs::GetString((void *)0x0,__this->playerPrefsField,(void *)0x0);
                    /* WARNING: Could not recover jumptable at 0x004144d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)__this->klass + 0xdc))
              (__this,pSVar4,*(undefined4 *)((int)__this->klass + 0xe0));
    return;
  }
  return;
}
