// UIInputSaved - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
