// UISoundVolume - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UISoundVolume___ctor (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x38588

void UISoundVolume::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UISoundVolume__Awake (UISoundVolume_o* __this, const MethodInfo* method);
// RVA 0x38590

undefined4 UISoundVolume::Awake(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStackY_9c [128];
  undefined1 *puVar6;
  
  puVar6 = auStackY_9c + 0x94;
  if (cRam0141bf8c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c6a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x80000090);
    *(undefined4 *)PTR_DAT_0127c6a0 = uVar4;
    cRam0141bf8c = '\x01';
  }
  iVar2 = UnityEngine.Component::GetComponent<GUILayer>(param_1,uVar4);
  *(int *)(param_1 + 0x10) = iVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar4 = NGUITools::get_soundVolume();
  if (iVar2 != 0) {
    UISlider::Set(iVar2,uVar4,0);
    iVar2 = *(int *)(param_1 + 0x10);
    uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = uVar4;
      return uVar4;
    }
  }
  func_0x00e899f0();
  uVar4 = 0x3c63b;
  if (cRam0141c018 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar3;
    cRam0141c018 = '\x01';
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar2 + 0x50);
  if (*(char *)(iVar5 + 4) == '\0') {
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)(*(int *)puVar1 + 0x50);
    }
    *(undefined1 *)(iVar5 + 4) = 1;
    uVar4 = UnityEngine.PlayerPrefs::GetFloat
                      (0,*(undefined4 *)PTR_DAT_0127c934,0x3f800000,0,param_1,puVar6,uVar4);
    iVar2 = *(int *)puVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8) = uVar4;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)puVar1;
  }
  return *(undefined4 *)(*(int *)(iVar2 + 0x50) + 8);
}



// void UISoundVolume__OnSliderChange (UISoundVolume_o* __this, float val, const MethodInfo* method);
// RVA 0x386f8

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void UISoundVolume::OnSliderChange(undefined4 param_1,float param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
  if (fVar6 == param_2) {
    return;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  }
  *(undefined1 *)(iVar5 + 4) = 1;
  *(float *)(iVar5 + 8) = param_2;
  uVar3 = *(undefined4 *)PTR_DAT_0127c934;
  if (cRam014246b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x63f,uVar3,param_2,0);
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
  iVar2 = (*pcRam01424b78)(fVar6,uVar3,param_2);
  if (iVar2 != 0) {
    return;
  }
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01283e60);
  System.Exception::_ctor(uVar3,*(undefined4 *)PTR_DAT_01283fe8,0);
  func_0x00508eb8(uVar3);
  if (pcRam01424b84 == (code *)0x0) {
    pcRam01424b84 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051e684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424b84)(extraout_r1,extraout_r2);
  return;
}



