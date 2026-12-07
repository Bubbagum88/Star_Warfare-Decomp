// StateSeatId - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateSeatId___ctor (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x232084

void StateSeatId::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateSeatId__Update (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x232090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void StateSeatId::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint extraout_r2;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e964 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e964 = '\x01';
  }
  iVar4 = UserStateUI::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_002361dc;
  uVar5 = UserStateUI::GetPlayerSeatID(iVar4,0);
  if (*(uint *)(param_1 + 0x14) == uVar5) {
    return;
  }
  *(uint *)(param_1 + 0x14) = uVar5;
  iVar9 = *(int *)(param_1 + 0x10);
  iVar4 = UserStateUI::GetInstance(0,0);
  if ((iVar4 == 0) || (uVar3 = UserStateUI::GetSeatSpriteName(iVar4,uVar5,0), iVar9 == 0))
  goto LAB_002361dc;
  UISprite::set_spriteName(iVar9,uVar3,0);
  iVar4 = UserStateUI::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_002361dc;
  iVar4 = UserStateUI::IsTeamMode(iVar4,0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar11 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  uVar8 = *(ushort *)(iVar9 + 0xac) & 0x100;
  piVar10 = (int *)PTR_DAT_0127ccd8;
  if (iVar4 == 1) {
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar1;
    }
    piVar10 = *(int **)(*(int *)(iVar9 + 0x50) + 600);
    if (piVar10 == (int *)0x0) goto LAB_002361dc;
    uVar5 = (int)(uVar5 + ((uint)((int)uVar5 >> 0x1f) >> 0x1e)) >> 2;
    if ((uint)piVar10[3] <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar11 == 0) {
      iVar9 = func_0x00e899f0();
      uVar8 = extraout_r2;
      goto LAB_00236178;
    }
  }
  else {
LAB_00236178:
    if (((uVar8 & 0xffff) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *piVar10;
    }
    piVar10 = *(int **)(*(int *)(iVar9 + 0x50) + 0x254);
    if (piVar10 == (int *)0x0) goto LAB_002361dc;
    if ((uint)piVar10[3] <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (iVar11 == 0) goto LAB_002361dc;
  }
  UIWidget::set_color(iVar11,piVar10[uVar5 * 4 + 4],piVar10[uVar5 * 4 + 5],piVar10[uVar5 * 4 + 6],
                      piVar10[uVar5 * 4 + 7],0);
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_20,0xb);
    (*(code *)*puStack_1c)(uStack_20);
    return;
  }
LAB_002361dc:
  uVar12 = func_0x00e899f0();
  uVar3 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
  puVar1 = PTR_s_alloc_01354ed0;
  uVar6 = _objc_msgSend(uRam0135daf8,PTR_s_alloc_01354ed0);
  puVar2 = PTR_s_initWithCString__01355918;
  uVar6 = _objc_msgSend(uVar6,PTR_s_initWithCString__01355918,(int)uVar12);
  uVar7 = _objc_msgSend(uRam0135daf8,puVar1);
  uVar7 = _objc_msgSend(uVar7,puVar2,(int)((ulonglong)uVar12 >> 0x20));
                    /* WARNING: Could not recover jumptable at 0x010a5fda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_010a5fdc + _DAT_010a5fdc))
            (uVar3,PTR_s_buyFeature_productCount__0135591c,uVar6,uVar7);
  return;
}



