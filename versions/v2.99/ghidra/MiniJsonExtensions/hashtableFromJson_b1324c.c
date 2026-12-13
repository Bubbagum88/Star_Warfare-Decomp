// MiniJsonExtensions - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0xb1324c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  System_Collections_Hashtable *pSVar4;
  System_Text_StringBuilder *__this_00;
  void *__this_01;
  undefined4 uVar5;
  void *method_00;
  ushort uVar6;
  ulonglong uVar7;
  
  func_0x00b9583c(0x22ce);
  uRam00e760f0 = 1;
  __this_00 = (System_Text_StringBuilder *)func_0x00bcd2dc(_DAT_00e63660);
  System.Text.StringBuilder::_ctor(__this_00,(void *)0x0);
  ResultLogger::addHashtableToString
            (__this_01,__this_00,(System_Collections_Hashtable *)0xe5900000,method_00);
  if (__this_00 == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = (**(code **)((int)__this_00->klass + 0xcc))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0xd0));
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,uVar5,0);
    cRam00e74d88 = '\x01';
  }
  uVar7 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar7 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar7 = func_0x00ba83b8();
  }
  piVar1 = UnityEngine.Debug::get_unityLogger((void *)uVar7,(void *)(uVar7 >> 0x20));
  if (piVar1 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = *piVar1;
  if (*(ushort *)(iVar2 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e643d0) {
        puVar3 = (undefined4 *)
                 (iVar2 + *(int *)(*(int *)(iVar2 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar2 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar1,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar4 = (System_Collections_Hashtable *)(*(code *)*puVar3)(piVar1,3,uVar5,puVar3[1]);
  return pSVar4;
}
