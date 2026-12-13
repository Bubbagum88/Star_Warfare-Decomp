// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Weapon__SimpleDamage (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Weapon::SimpleDamage(Weapon *__this,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UserState *pUVar3;
  WeaponUpgrade *pWVar4;
  int iVar5;
  int iVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar7;
  void *extraout_r2_02;
  float fVar8;
  undefined8 extraout_d0;
  undefined4 extraout_s1;
  undefined8 extraout_d0_00;
  undefined4 extraout_s1_00;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  
  if (cRam0141cc60 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141cc60 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 != (GameApp *)0x0) &&
     (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 != (UserState *)0x0)) {
    pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->damageInit);
    uVar10 = extraout_d0;
    if (__this->level == 0 || __this->level == 0xf) {
LAB_000e3382:
      return (float)uVar10;
    }
    if (pWVar4 != (WeaponUpgrade *)0x0) {
      iVar1 = 0;
      pvVar7 = extraout_r2;
      do {
        iVar5 = WeaponUpgrade::GetDamage(pWVar4,iVar1,pvVar7);
        uVar10 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
        iVar1 = iVar1 + 1;
        uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,__this->damageInit),2,0x20);
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / 100.0);
        unaff_d8 = FloatVectorAdd(unaff_d8,uVar10,2);
        pvVar7 = extraout_r2_00;
      } while (iVar1 < (int)(uint)__this->level);
      goto LAB_000e3382;
    }
  }
  lVar11 = func_0x00e899f0();
  iVar1 = (int)((ulonglong)lVar11 >> 0x20);
  if (cRam0141cc64 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141cc64 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar2 == (GameApp *)0x0) ||
     (pUVar3 = GameApp::GetUserState(pGVar2,(void *)0x0), pUVar3 == (UserState *)0x0)) {
LAB_000e3462:
    fVar8 = (float)func_0x00e899f0();
    return fVar8;
  }
  pWVar4 = UserState::GetWeaponUpgrade(pUVar3,(void *)0x0);
  uVar9 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),*(undefined4 *)((int)lVar11 + 0x84));
  uVar10 = extraout_d0_00;
  if ((iVar1 != 0 && iVar1 != 0xf) && (0xffffffff < lVar11)) {
    if (pWVar4 == (WeaponUpgrade *)0x0) goto LAB_000e3462;
    iVar5 = 0;
    pvVar7 = extraout_r2_01;
    do {
      iVar6 = WeaponUpgrade::GetDamage(pWVar4,iVar5,pvVar7);
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      iVar5 = iVar5 + 1;
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1_00,*(undefined4 *)((int)lVar11 + 0x84)),2
                               ,0x20);
      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / 100.0);
      uVar9 = FloatVectorAdd(uVar9,uVar10,2);
      pvVar7 = extraout_r2_02;
    } while (iVar5 < iVar1);
  }
  return (float)uVar10;
}
