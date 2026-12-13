// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__RestoreIAPContent (MithrilRewardsScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x2a1f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::RestoreIAPContent
               (MithrilRewardsScript *__this,System_String *id,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  ulonglong uVar9;
  
  if (cRam00e72804 == '\0') {
    func_0x00b9583c(0x1b84);
    cRam00e72804 = '\x01';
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
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar2 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
      if (pUVar3 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      UserState::DeliverIAPItem(pUVar3,1,(void *)0x0);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      puVar4 = (undefined4 *)&DAT_00e71510;
      goto LAB_002b2200;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0);
  if (pUVar3 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::DeliverIAPItem(pUVar3,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  puVar4 = (undefined4 *)&DAT_00e71504;
LAB_002b2200:
  uVar7 = *puVar4;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,uVar7,0);
    cRam00e74d88 = '\x01';
  }
  uVar9 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar9 = func_0x00ba83b8();
  }
  piVar5 = UnityEngine.Debug::get_unityLogger((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e643d0) {
        puVar4 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar4 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(piVar5,3,uVar7,puVar4[1]);
  return;
}
