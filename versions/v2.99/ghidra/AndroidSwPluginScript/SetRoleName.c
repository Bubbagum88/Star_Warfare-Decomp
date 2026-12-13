// AndroidSwPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidSwPluginScript__SetRoleName (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x3e6458

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidSwPluginScript::SetRoleName(void *__this,int type,void *method)

{
  System_String *pSVar1;
  bool bVar2;
  void *__this_00;
  CurrentActivity *pCVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  void *method_00;
  ushort uVar9;
  UnityEngine_AndroidJavaObject *__this_01;
  ulonglong uVar10;
  int iStack_1c;
  
  __this_00 = (void *)(uint)bRam00e72cdc;
  method_00 = (void *)type;
  if (__this_00 == (void *)0x0) {
    func_0x00b9583c(0xf1);
    __this_00 = (void *)0xa7c840;
    method_00 = (void *)0x1;
    bRam00e72cdc = 1;
  }
  bVar2 = IsPC(__this_00,method_00);
  if (!bVar2) {
    if (((*(byte *)(_DAT_00e65028 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65028 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pCVar3 = CurrentActivity::getInstance((void *)0x0,(void *)0x0);
    if (pCVar3 == (CurrentActivity *)0x0) {
      func_0x00bbf674();
    }
    uVar5 = _DAT_00e63614;
    __this_01 = pCVar3->JavaObject;
    func_0x00b89484(_DAT_00e63614);
    piVar6 = (int *)func_0x00bd28a4(uVar5,1);
    iStack_1c = type;
    iVar7 = func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar7 != 0) && (iVar4 = func_0x00bcd4d4(iVar7,*(undefined4 *)(*piVar6 + 0x18)), iVar4 == 0)
       ) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if (piVar6[3] == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar6[4] = iVar7;
    if (__this_01 == (UnityEngine_AndroidJavaObject *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.AndroidJavaObject::Call(__this_01,_DAT_00e70b5c,piVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e70b5c,(void *)0x0);
    return;
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = _DAT_00e70b5c;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e70b5c,0);
    cRam00e74d88 = '\x01';
  }
  uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar10 = func_0x00ba83b8();
  }
  piVar6 = UnityEngine.Debug::get_unityLogger((void *)uVar10,(void *)(uVar10 >> 0x20));
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = *piVar6;
  if (*(ushort *)(iVar7 + 0xaa) != 0) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e643d0) {
        puVar8 = (undefined4 *)
                 (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(iVar7 + 0xaa));
  }
  puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar8)(piVar6,3,pSVar1,puVar8[1]);
  return;
}
