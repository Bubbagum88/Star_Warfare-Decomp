// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float NGUITools__get_soundVolume (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3863c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUITools::get_soundVolume(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r0;
  int iVar4;
  float in_s0;
  float extraout_s0;
  
  if (cRam0141c018 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x8d);
    *(undefined4 *)PTR_DAT_0127c934 = uVar2;
    cRam0141c018 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c7d4;
  iVar3 = *(int *)PTR_DAT_0127c7d4;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  if (*(char *)(iVar4 + 4) == '\0') {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
    }
    *(undefined1 *)(iVar4 + 4) = 1;
    in_s0 = UnityEngine.PlayerPrefs::GetFloat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127c934,in_s0,(void *)0x3f800000);
    iVar3 = *(int *)puVar1;
    *(undefined4 *)(*(int *)(iVar3 + 0x50) + 8) = extraout_r0;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  return in_s0;
}
