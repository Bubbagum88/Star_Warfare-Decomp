// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdateHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateHP(BattleHUD *__this,void *method)

{
  uint uVar1;
  UserStateUI *pUVar2;
  int iVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  float unaff_r5;
  undefined4 unaff_r7;
  undefined4 extraout_s1;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 extraout_s13;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (__this->player != (Player *)0x0) {
    uVar1 = Player::get_Hp(__this->player,(void *)0x0);
    if (0x7fffffff < uVar1) {
      if (__this->player == (Player *)0x0) goto LAB_0021e534;
      Player::set_Hp(__this->player,0,(void *)0x0);
    }
    pUVar2 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if ((__this->player != (Player *)0x0) &&
       (iVar3 = Player::get_Hp(__this->player,(void *)0x0), pUVar2 != (UserStateUI *)0x0)) {
      pUVar2->mHp = iVar3;
      return;
    }
  }
LAB_0021e534:
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar11 = CONCAT44(extraout_s1,unaff_r4);
  uVar5 = CONCAT44(extraout_r2,extraout_r2);
  uVar6 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == unaff_r4) {
    uVar8 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar7 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r7),2);
    uVar6 = uVar8;
    uVar8 = uVar5;
  }
  else if (extraout_r3 == unaff_r5) {
    uVar8 = FloatVectorSub(uVar5,CONCAT44(extraout_s13,unaff_r7),2,0x20);
    uVar5 = FloatVectorAdd(uVar5,CONCAT44(extraout_s13,unaff_r7),2);
    uVar7 = uVar6;
  }
  else {
    uVar10 = FloatVectorSub(uVar5,uVar11,2,0x20);
    uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
    uVar15 = FloatVectorAdd(uVar6,uVar6,2);
    uVar13 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar12 / (float)uVar10);
    uVar10 = FloatVectorMult(uVar5,uVar13,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar13,2,0x20);
    uVar9 = FloatVectorSub(uVar6,uVar10,2,0x20);
    uVar10 = FloatVectorSub(uVar9,uVar6,2,0x20);
    uVar14 = FloatVectorAdd(uVar9,uVar9,2);
    uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
    uVar17 = FloatVectorMult(uVar5,uVar5,2,0x20);
    uVar16 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r7),CONCAT44(extraout_s13,unaff_r7),2,0x20)
    ;
    uVar10 = FloatVectorMult(uVar10,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
    uVar10 = FloatVectorAdd(uVar17,uVar10,2);
    uVar15 = FloatVectorSub(uVar14,uVar15,2,0x20);
    uVar17 = FloatVectorAdd(uVar5,uVar5,2);
    uVar14 = FloatVectorMult(uVar12,0xc0800000c0800000,2,0x20);
    uVar10 = FloatVectorSub(uVar10,uVar16,2,0x20);
    uVar15 = FloatVectorSub(uVar15,uVar17,2,0x20);
    uVar10 = FloatVectorMult(uVar14,uVar10,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar10 = FloatVectorAdd(uVar14,uVar10,2);
    uVar14 = FloatVectorNeg(uVar15,2,2);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),SQRT((float)uVar10));
    uVar15 = FloatVectorSub(uVar10,uVar15,2,0x20);
    uVar10 = FloatVectorSub(uVar14,uVar10,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar10 >> 0x20),(float)uVar10 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar8 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar15 >> 0x20),(float)uVar15 / (float)uVar12)
                            ,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,uVar5,2,0x20);
    uVar10 = FloatVectorMult(uVar13,uVar8,2,0x20);
    uVar7 = FloatVectorAdd(uVar9,uVar12,2);
    uVar6 = FloatVectorAdd(uVar9,uVar10,2);
  }
  uVar10 = FloatVectorSub(uVar8,uVar11,2,0x20);
  uVar12 = FloatVectorSub(uVar6,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar13 = FloatVectorSub(uVar5,uVar11,2,0x20);
  uVar15 = FloatVectorSub(uVar7,CONCAT44(unaff_r5,unaff_r5),2,0x20);
  uVar11 = FloatVectorMult(uVar10,uVar10,2,0x20);
  uVar10 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar13,uVar13,2,0x20);
  uVar13 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar11 = FloatVectorAdd(uVar10,uVar11,2);
  uVar10 = FloatVectorAdd(uVar13,uVar12,2);
  if ((float)uVar11 < (float)uVar10) {
    uVar5 = uVar8 & 0xffffffff;
    uVar7 = uVar6 & 0xffffffff;
  }
  *puVar4 = (int)uVar5;
  puVar4[1] = (int)uVar7;
  return;
}
