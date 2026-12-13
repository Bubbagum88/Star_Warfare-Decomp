// UISoundVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISoundVolume__Awake (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x38590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::Awake(UISoundVolume *__this,void *method)

{
  undefined *puVar1;
  bool force;
  UISlider *pUVar2;
  int iVar3;
  UnityEngine_GameObject *pUVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  void *method_00;
  int iVar6;
  float fVar7;
  float extraout_s0;
  ulonglong uVar8;
  
  if (cRam0141bf8c == '\x01') {
    method_00 = *(void **)PTR_DAT_0127c6a0;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    method_00 = (void *)func_0x00e8e864(0x80000090);
    *(void **)PTR_DAT_0127c6a0 = method_00;
    cRam0141bf8c = '\x01';
  }
  pUVar2 = (UISlider *)
           UnityEngine.Component::GetComponent<GUILayer>((UnityEngine_Component *)__this,method_00);
  __this->mSlider = pUVar2;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  uVar8 = (ulonglong)CONCAT14(*(byte *)(iVar3 + 0xad),iVar3);
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(iVar3 + 0x60),iVar3), *(int *)(iVar3 + 0x60) == 0)) {
    uVar8 = func_0x00e97f1c();
  }
  fVar7 = NGUITools::get_soundVolume((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (pUVar2 != (UISlider *)0x0) {
    UISlider::Set(pUVar2,fVar7,force,(void *)0x0);
    pUVar2 = __this->mSlider;
    pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UISlider *)0x0) {
      pUVar2->eventReceiver = pUVar4;
      return;
    }
  }
  fVar7 = (float)func_0x00e899f0();
  if (cRam0141c018 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar5;
    cRam0141c018 = '\x01';
    fVar7 = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    fVar7 = (float)func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar6 = *(int *)(iVar3 + 0x50);
  if (*(char *)(iVar6 + 4) == '\0') {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      fVar7 = (float)func_0x00e97f1c();
      iVar6 = *(int *)(*(int *)puVar1 + 0x50);
    }
    *(undefined1 *)(iVar6 + 4) = 1;
    UnityEngine.PlayerPrefs::GetFloat
              ((void *)0x0,*(System_String **)PTR_DAT_0127c934,fVar7,(void *)0x3f800000);
    iVar3 = *(int *)puVar1;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8) = extraout_r0;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
}
