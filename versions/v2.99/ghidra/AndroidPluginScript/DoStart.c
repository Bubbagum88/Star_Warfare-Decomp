// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__DoStart (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e6078

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::DoStart(void *__this,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort uVar5;
  ulonglong uVar6;
  
  if (cRam00e72cd7 == '\0') {
    func_0x00b9583c(0xda);
    cRam00e72cd7 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e70b48;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70b48,0);
    cRam00e74d88 = '\x01';
  }
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  piVar2 = UnityEngine.Debug::get_unityLogger((void *)uVar6,(void *)(uVar6 >> 0x20));
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = *piVar2;
  if (*(ushort *)(iVar3 + 0xaa) != 0) {
    uVar5 = 0;
    do {
      if (*(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8) == _DAT_00e643d0) {
        puVar4 = (undefined4 *)
                 (iVar3 + *(int *)(*(int *)(iVar3 + 0x4c) + (uint)uVar5 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(iVar3 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar2,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar2,3,uVar1,puVar4[1]);
  return;
}
