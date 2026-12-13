// UISoundVolume - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISoundVolume__OnSliderChange (UISoundVolume_o* __this, float val, const MethodInfo* method);
// RVA 0x510ff4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISoundVolume::OnSliderChange(UISoundVolume *__this,float val,void *method)

{
  System_String *key;
  bool bVar1;
  void *__this_00;
  System_Exception *__this_01;
  undefined4 *puVar2;
  int iVar3;
  float value;
  undefined4 uStack_24;
  System_Exception *pSStack_20;
  
  if (cRam00e73158 == '\0') {
    val = (float)func_0x00b9583c(0x2ea6);
    cRam00e73158 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    val = (float)func_0x00ba83b8(val);
  }
  if (cRam00e7295f == '\0') {
    val = (float)func_0x00b9583c(0x1d4c,method,0);
    cRam00e7295f = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8(val);
  }
  iVar3 = *(int *)(_DAT_00e64fd4 + 0x50);
  value = *(float *)(iVar3 + 8);
  if (value == (float)method) {
    return;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    value = (float)func_0x00ba83b8();
    iVar3 = *(int *)(_DAT_00e64fd4 + 0x50);
  }
  *(undefined1 *)(iVar3 + 4) = 1;
  *(void **)(*(int *)(_DAT_00e64fd4 + 0x50) + 8) = method;
  key = _DAT_00e717e8;
  __this_00 = (void *)(uint)bRam00e75c70;
  if (__this_00 == (void *)0x0) {
    value = (float)func_0x00b9583c(0x1f71,_DAT_00e717e8,method,0);
    __this_00 = (void *)0x38f2ac;
    bRam00e75c70 = 1;
  }
  bVar1 = UnityEngine.PlayerPrefs::TrySetFloat(__this_00,key,value,method);
  if (bVar1) {
    return;
  }
  __this_01 = (System_Exception *)func_0x00bcd2dc(_DAT_00e64484);
  System.Exception::_ctor(__this_01,_DAT_00e6e9f8,(void *)0x0);
  puVar2 = (undefined4 *)func_0x00bbf534(__this_01,_DAT_00e67a84);
  pSStack_20 = __this_01;
  func_0x00111f0c(&uStack_24,0);
  *puVar2 = uStack_24;
  return;
}
