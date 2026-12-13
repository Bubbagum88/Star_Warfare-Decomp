// IAPRestoreScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPRestoreScript__RestoreIAPContent (IAPRestoreScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x172604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPRestoreScript::RestoreIAPContent(IAPRestoreScript *__this,System_String *id,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  UserState *pUVar8;
  ulonglong uVar9;
  
  if (cRam00e6309b == '\0') {
    func_0x00b9583c(0x1536);
    cRam00e6309b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,_DAT_00e6d2b0,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::op_Equality((void *)0x0,id,_DAT_00e714fc,(void *)0x0);
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,id,_DAT_00e71500,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,id,_DAT_00e71508,(void *)0x0);
      if (!bVar1) {
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = System.String::op_Equality((void *)0x0,id,_DAT_00e7150c,(void *)0x0);
        if (!bVar1) {
          return;
        }
      }
      uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
         *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        uVar9 = func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = pGVar2->userState;
      if (pUVar8 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::DeliverIAPItem(pUVar8,1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar3 = (undefined4 *)&DAT_00e71510;
      goto LAB_001828cc;
    }
  }
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = pGVar2->userState;
  if (pUVar8 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::DeliverIAPItem(pUVar8,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar3 = (undefined4 *)&DAT_00e71504;
LAB_001828cc:
  uVar6 = *puVar3;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,uVar6,0);
    cRam00e74d88 = '\x01';
  }
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  piVar4 = UnityEngine.Debug::get_unityLogger((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = *piVar4;
  if (*(ushort *)(iVar5 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e643d0) {
        puVar3 = (undefined4 *)
                 (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(iVar5 + 0xaa));
  }
  puVar3 = (undefined4 *)func_0x00b8bcb4(piVar4,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(piVar4,3,uVar6,puVar3[1]);
  return;
}
