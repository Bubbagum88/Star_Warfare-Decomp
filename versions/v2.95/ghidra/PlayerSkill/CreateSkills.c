// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerSkill__CreateSkills (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x72dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSkill::CreateSkills(PlayerSkill *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  int iVar3;
  undefined *extraout_r1;
  int extraout_r1_00;
  void *extraout_r2;
  void *pvVar4;
  int extraout_r2_00;
  int iVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s2;
  undefined4 uVar8;
  undefined4 extraout_s3;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  PlayerSkill *pPStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c5dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    method = PTR_DAT_0127cc98;
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c5dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc98;
  iVar5 = 0;
  while( true ) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1,method);
    System.Object::_ctor(__this_00,(void *)0x0);
    pvVar4 = extraout_r2;
    if (__this_00 != (void *)0x0) {
      *(int *)((int)__this_00 + 8) = iVar5;
      *(undefined4 *)((int)__this_00 + 0xc) = 0;
      pvVar4 = __this->skills;
    }
    if (__this_00 == (void *)0x0 || pvVar4 == (void *)0x0) break;
    func_0x00e97d5c(&uStack_28,0x16);
    (*(code *)*uStack_24)(uStack_28,__this_00);
    iVar5 = iVar5 + 1;
    method = extraout_r1;
    if (0x39 < iVar5) {
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_2c = 0x76e39;
  puStack_34 = puVar1;
  iVar5 = extraout_r2_00;
  if (extraout_r1_00 != 0) {
    iVar5 = *(int *)(iVar3 + 8);
  }
  uVar2 = extraout_s0;
  pPStack_38 = __this;
  iStack_30 = (int)register0x00000054 + -8;
  if (extraout_r1_00 != 0 && iVar5 != 0) {
    uVar2 = *(undefined4 *)(extraout_r1_00 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar2);
    bVar6 = iVar5 != 0;
    uVar2 = extraout_s0_00;
    if (bVar6) {
      uVar2 = *(undefined4 *)(extraout_r1_00 + 0xc);
    }
    uVar8 = extraout_s2;
    if (bVar6) {
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar7 = FloatVectorAdd(CONCAT44(extraout_s3,uVar8),CONCAT44(extraout_s1,uVar2),2);
    uVar2 = (undefined4)uVar7;
    *(undefined4 *)(iVar5 + 0xc) = uVar2;
    if (bVar6) {
      return;
    }
  }
  func_0x00e899f0(uVar2);
  return;
}
