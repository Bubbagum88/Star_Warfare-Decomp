// StateSeatId - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateSeatId___ctor (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x232084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSeatId::_ctor(StateSeatId *__this,void *method)

{
  __this->lastSeatId = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateSeatId__Update (StateSeatId_o* __this, const MethodInfo* method);
// RVA 0x232090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSeatId::Update(StateSeatId *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UserStateUI *pUVar5;
  uint seatID;
  System_String *value;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint extraout_r2;
  UISprite *pUVar10;
  int *piVar11;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 uVar12;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e964 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e964 = '\x01';
  }
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar5 == (UserStateUI *)0x0) goto LAB_002361dc;
  seatID = UserStateUI::GetPlayerSeatID(pUVar5,(void *)0x0);
  if (__this->lastSeatId == seatID) {
    return;
  }
  __this->lastSeatId = seatID;
  pUVar10 = __this->seatIcon;
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar5 == (UserStateUI *)0x0) ||
     (value = UserStateUI::GetSeatSpriteName(pUVar5,seatID,(void *)0x0), pUVar10 == (UISprite *)0x0)
     ) goto LAB_002361dc;
  UISprite::set_spriteName(pUVar10,value,(void *)0x0);
  pUVar5 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar5 == (UserStateUI *)0x0) goto LAB_002361dc;
  bVar3 = UserStateUI::IsTeamMode(pUVar5,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  pUVar10 = __this->seatIcon;
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  uVar9 = *(ushort *)(iVar6 + 0xac) & 0x100;
  piVar11 = (int *)PTR_DAT_0127ccd8;
  if (bVar3) {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      iVar6 = *(int *)puVar1;
    }
    piVar11 = *(int **)(*(int *)(iVar6 + 0x50) + 600);
    if (piVar11 == (int *)0x0) goto LAB_002361dc;
    seatID = (int)(seatID + ((uint)((int)seatID >> 0x1f) >> 0x1e)) >> 2;
    if ((uint)piVar11[3] <= seatID) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    if (pUVar10 == (UISprite *)0x0) {
      iVar6 = func_0x00e899f0();
      in_q0.g = (float)extraout_var_02._0_4_;
      in_q0.b = (float)extraout_var_02._4_4_;
      in_q0.a = (float)extraout_var_02._8_4_;
      in_q0.r = extraout_s0_00;
      uVar9 = extraout_r2;
      goto LAB_00236178;
    }
  }
  else {
LAB_00236178:
    if (((uVar9 & 0xffff) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_03._0_4_;
      in_q0.b = (float)extraout_var_03._4_4_;
      in_q0.a = (float)extraout_var_03._8_4_;
      iVar6 = *piVar11;
    }
    piVar11 = *(int **)(*(int *)(iVar6 + 0x50) + 0x254);
    if (piVar11 == (int *)0x0) goto LAB_002361dc;
    if ((uint)piVar11[3] <= seatID) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_04._0_4_;
      in_q0.b = (float)extraout_var_04._4_4_;
      in_q0.a = (float)extraout_var_04._8_4_;
    }
    if (pUVar10 == (UISprite *)0x0) goto LAB_002361dc;
  }
  UIWidget::set_color((UIWidget *)pUVar10,in_q0,(void *)piVar11[seatID * 4 + 4]);
  if (__this->seatIcon != (UISprite *)0x0) {
    func_0x00e97d5c(&uStack_20,0xb);
    (*(code *)*puStack_1c)(uStack_20);
    return;
  }
LAB_002361dc:
  uVar12 = func_0x00e899f0();
  uVar4 = _objc_msgSend(uRam0135dc24,PTR_s_sharedManager_013556e0);
  puVar1 = PTR_s_alloc_01354ed0;
  uVar7 = _objc_msgSend(uRam0135daf8,PTR_s_alloc_01354ed0);
  puVar2 = PTR_s_initWithCString__01355918;
  uVar7 = _objc_msgSend(uVar7,PTR_s_initWithCString__01355918,(int)uVar12);
  uVar8 = _objc_msgSend(uRam0135daf8,puVar1);
  uVar8 = _objc_msgSend(uVar8,puVar2,(int)((ulonglong)uVar12 >> 0x20));
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar4,PTR_s_buyFeature_productCount__0135591c,uVar7,uVar8);
  return;
}



