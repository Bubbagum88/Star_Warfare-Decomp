// AdvancedShotGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedShotGun__Init (AdvancedShotGun_o* __this, Player_o* player, const MethodInfo* method);
// RVA 0xa6290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::Init(AdvancedShotGun *__this,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s3;
  
  if (cRam0141c8dc == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x605);
    *(undefined4 *)PTR_DAT_0127d468 = uVar3;
    uVar3 = func_0x00e8f1d0(0x606);
    *(undefined4 *)PTR_DAT_0127d46c = uVar3;
    uVar3 = func_0x00e8f1d0(0x607);
    *(undefined4 *)PTR_DAT_0127d470 = uVar3;
    uVar3 = func_0x00e8f1d0(0x608);
    *(undefined4 *)PTR_DAT_0127d474 = uVar3;
    uVar3 = func_0x00e8f1d0(0x609);
    *(undefined4 *)PTR_DAT_0127d478 = uVar3;
    uVar3 = func_0x00e8f1d0(0x60a);
    cRam0141c8dc = '\x01';
    *(undefined4 *)PTR_DAT_0127d47c = uVar3;
  }
  Weapon::Init((Weapon *)__this,player,(void *)0x0);
  __this->hitForce = 20.0;
  uVar7 = FloatVectorMult(CONCAT44(extraout_s1,50.0 / __this->range),
                          CONCAT44(extraout_s3,0x3c23d70a),2,0x20);
  __this->damageDeductRate = (float)uVar7;
  pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d468,(void *)0x0);
  if (!bVar2) {
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d46c,(void *)0x0);
    if (bVar2) {
      iVar5 = 0x82;
      iVar6 = 100;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d470,(void *)0x0);
    if (bVar2) {
      iVar5 = 0x3c;
      iVar6 = 0x28;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d474,(void *)0x0);
    if (bVar2) {
      iVar5 = 0xa0;
      iVar6 = 0x78;
      goto LAB_000aa4e0;
    }
    pSVar4 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar4,*(System_String **)PTR_DAT_0127d478,(void *)0x0);
    if (!bVar2) {
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d47c,(void *)0x0);
    }
  }
  iVar5 = 100;
  iVar6 = 0x46;
LAB_000aa4e0:
  __this->reticleWidth = iVar5;
  __this->reticleHeight = iVar6;
  return;
}
