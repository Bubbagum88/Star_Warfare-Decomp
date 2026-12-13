// AssistItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float AssistItem__GetAttackBoothWhenSecureFlag (AssistItem_o* __this, const MethodInfo* method);
// RVA 0x189a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AssistItem::GetAttackBoothWhenSecureFlag(AssistItem *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ItemEffect *pIVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float fVar6;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pIVar4 = __this->itemEffect;
  if (pIVar4 == (ItemEffect *)0x0) {
    pIVar4 = (ItemEffect *)func_0x00e899f0();
  }
  if (pIVar4->effects != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x1f);
    iVar3 = (*(code *)*puStack_10)(uStack_14,9);
    pIVar4 = (ItemEffect *)0x0;
    if (iVar3 != 0) {
      return extraout_s0;
    }
  }
  iVar3 = func_0x00e899f0(pIVar4);
  iVar3 = *(int *)(iVar3 + 0x24);
  fVar6 = extraout_s0_00;
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    fVar6 = extraout_s0_01;
  }
  if (*(char *)(iVar3 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return extraout_s0_02;
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return extraout_s0_03;
      }
      fVar6 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar6 = *(float *)(iVar3 + 8);
      }
      uVar7 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar6),2,0x20);
      if (iVar3 != 0) {
        return (float)uVar7;
      }
      iVar3 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar3);
      return fVar6;
    }
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,0x20);
    fVar6 = (float)uVar7;
    if (*(float *)(iVar3 + 0xc) < fVar6) {
      return fVar6;
    }
  }
  return fVar6;
}
