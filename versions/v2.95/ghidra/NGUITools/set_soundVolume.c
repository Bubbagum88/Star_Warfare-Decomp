// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__set_soundVolume (Il2CppObject* __this, float value, const MethodInfo* method);
// RVA 0x38754

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_soundVolume(void *__this,float value,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  System_Exception *__this_00;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  
  if (cRam0141c01c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c01c = '\x01';
    value = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c(value);
    iVar3 = *(int *)puVar1;
  }
  iVar5 = *(int *)(iVar3 + 0x50);
  fVar6 = *(float *)(iVar5 + 8);
  if (fVar6 == (float)method) {
    return;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    fVar6 = (float)func_0x00e97f1c();
    iVar5 = *(int *)(*(int *)puVar1 + 0x50);
  }
  *(undefined1 *)(iVar5 + 4) = 1;
  *(void **)(iVar5 + 8) = method;
  uVar2 = *(undefined4 *)PTR_DAT_0127c934;
  if (cRam014246b8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x63f,uVar2,method,0);
    *(undefined4 *)PTR_DAT_01283e60 = uVar4;
    uVar4 = func_0x00e8f1d0(0x7c9);
    *(undefined4 *)PTR_DAT_01283fe8 = uVar4;
    cRam014246b8 = '\x01';
    fVar6 = extraout_s0_00;
  }
  if (pcRam01424b78 == (code *)0x0) {
    pcRam01424b78 =
         (code *)func_0x00e8c184("UnityEngine.PlayerPrefs::TrySetFloat(System.String,System.Single)"
                                );
    fVar6 = extraout_s0_01;
  }
  iVar3 = (*pcRam01424b78)(fVar6,uVar2,method);
  if (iVar3 != 0) {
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
