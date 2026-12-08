// UISoundVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISoundVolume___ctor (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x38588

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::_ctor(UISoundVolume *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void UISoundVolume__OnSliderChange (UISoundVolume_o* __this, float val, const MethodInfo* method);
// RVA 0x386f8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::OnSliderChange(UISoundVolume *__this,float val,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  System_Exception *__this_00;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  
  if (cRam0141bf90 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar2;
    cRam0141bf90 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141c01c == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar3;
    cRam0141c01c = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar2 + 0x50);
  fVar6 = *(float *)(iVar5 + 8);
  if (fVar6 == (float)method) {
    return;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  }
  *(undefined1 *)(iVar5 + 4) = 1;
  *(void **)(iVar5 + 8) = method;
  uVar3 = *(undefined4 *)PTR_DAT_0127c934;
  if (cRam014246b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x63f,uVar3,method,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar4;
    cRam014246b8 = '\x01';
    fVar6 = extraout_s0;
  }
  if (pcRam01424b78 == (code *)0x0) {
    pcRam01424b78 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetFloat(System.String,System.Single)"
                                );
    fVar6 = extraout_s0_00;
  }
  iVar2 = (*pcRam01424b78)(fVar6,uVar3,method);
  if (iVar2 != 0) {
    return;
  }
  __this_00 = (System_Exception *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(__this_00,*(System_String **)PTR_DAT_01283fe8,(void *)0x0);
  func_0x00508eb8(__this_00);
  if (pcRam01424b84 == (code *)0x0) {
    pcRam01424b84 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b84)(extraout_r1,extraout_r2);
  return;
}



