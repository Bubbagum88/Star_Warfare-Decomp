// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidPluginScript__ShowFreyrGames (Il2CppObject* __this, System_String_o* bundleId, int32_t type, const MethodInfo* method);
// RVA 0x3e4e60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidPluginScript::ShowFreyrGames(void *__this,System_String *bundleId,int type,void *method)

{
  bool bVar1;
  void *__this_00;
  CurrentActivity *pCVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  System_String *pSVar8;
  ushort uVar9;
  UnityEngine_AndroidJavaObject *__this_01;
  ulonglong uVar10;
  int iStack_1c;
  
  __this_00 = (void *)(uint)bRam00e72ccd;
  pSVar8 = bundleId;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(0xe8);
    __this_00 = (void *)0xa7de25;
    pSVar8 = (System_String *)0x1;
    bRam00e72ccd = 1;
  }
  bVar1 = IsPC(__this_00,pSVar8);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar2 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar2 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = _DAT_00e63614;
    __this_01 = pCVar2->JavaObject;
    func_0x00b89484(_DAT_00e63614);
    piVar5 = (int *)func_0x00bd28a4(uVar3,2);
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((bundleId != (System_String *)0x0) &&
       (iVar6 = func_0x00bcd4d4(bundleId,*(undefined4 *)(*piVar5 + 0x18)), iVar6 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if (piVar5[3] == 0) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar5[4] = (int)bundleId;
    iStack_1c = type;
    iVar6 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
    if ((iVar6 != 0) && (iVar4 = func_0x00bcd4d4(iVar6,*(undefined4 *)(*piVar5 + 0x18)), iVar4 == 0)
       ) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar5[3] < 2) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar5[5] = iVar6;
    if (__this_01 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AndroidJavaObject::Call(__this_01,_DAT_00e70b10,piVar5,(void *)0x0);
    return;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar8 = System.String::Concat((void *)0x0,_DAT_00e70b14,bundleId,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,pSVar8,0);
    cRam00e74d88 = '\x01';
  }
  uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar10 = func_0x00ba83b8();
  }
  piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar10,(void *)(uVar10 >> 0x20));
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e643d0) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar7)(piVar5,3,pSVar8,puVar7[1]);
  return;
}
