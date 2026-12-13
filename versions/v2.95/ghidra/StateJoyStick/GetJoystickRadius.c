// StateJoyStick - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float StateJoyStick__GetJoystickRadius (StateJoyStick_o* __this, const MethodInfo* method);
// RVA 0x22ffa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float StateJoyStick::GetJoystickRadius(StateJoyStick *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *go;
  UIInput *__this_00;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  float extraout_r2;
  float extraout_r3;
  undefined4 unaff_r4;
  undefined8 uVar5;
  undefined4 extraout_s1;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 extraout_s13;
  float fVar10;
  undefined8 unaff_d8;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  if (cRam0141e938 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar1;
    cRam0141e938 = '\x01';
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7cc);
  fVar11 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (__this_00 != (UIInput *)0x0) {
    iVar2 = UIRoot::get_activeHeight((UIRoot *)__this_00,(void *)0x0);
    fVar10 = __this->radius;
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44(fVar11,fVar10),uVar12,2,0x20);
    return (float)uVar12 / (float)uVar5;
  }
  puVar4 = (undefined4 *)func_0x00e899f0();
  uVar5 = CONCAT44(extraout_s1,(float)unaff_d8);
  uVar6 = CONCAT44(extraout_r2,extraout_r2);
  uVar7 = CONCAT44(extraout_r3,extraout_r3);
  if (extraout_r2 == (float)unaff_d8) {
    uVar9 = FloatVectorSub(uVar7,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar8 = FloatVectorAdd(uVar7,CONCAT44(extraout_s13,unaff_r4),2);
    uVar7 = uVar9;
    uVar9 = uVar6;
  }
  else if (extraout_r3 == fVar11) {
    uVar9 = FloatVectorSub(uVar6,CONCAT44(extraout_s13,unaff_r4),2,0x20);
    uVar6 = FloatVectorAdd(uVar6,CONCAT44(extraout_s13,unaff_r4),2);
    uVar8 = uVar7;
  }
  else {
    uVar12 = FloatVectorSub(uVar6,uVar5,2,0x20);
    uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
    uVar17 = FloatVectorAdd(uVar7,uVar7,2);
    uVar15 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar14 / (float)uVar12);
    uVar12 = FloatVectorMult(uVar6,uVar15,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
    uVar17 = FloatVectorMult(uVar17,uVar15,2,0x20);
    uVar13 = FloatVectorSub(uVar7,uVar12,2,0x20);
    uVar12 = FloatVectorSub(uVar13,uVar7,2,0x20);
    uVar16 = FloatVectorAdd(uVar13,uVar13,2);
    uVar14 = FloatVectorAdd(uVar14,0x3f8000003f800000,2);
    uVar19 = FloatVectorMult(uVar6,uVar6,2,0x20);
    uVar18 = FloatVectorMult(CONCAT44(extraout_s13,unaff_r4),CONCAT44(extraout_s13,unaff_r4),2,0x20)
    ;
    uVar12 = FloatVectorMult(uVar12,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar15,uVar16,2,0x20);
    uVar12 = FloatVectorAdd(uVar19,uVar12,2);
    uVar17 = FloatVectorSub(uVar16,uVar17,2,0x20);
    uVar19 = FloatVectorAdd(uVar6,uVar6,2);
    uVar16 = FloatVectorMult(uVar14,0xc0800000c0800000,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar18,2,0x20);
    uVar17 = FloatVectorSub(uVar17,uVar19,2,0x20);
    uVar12 = FloatVectorMult(uVar16,uVar12,2,0x20);
    uVar16 = FloatVectorMult(uVar17,uVar17,2,0x20);
    uVar12 = FloatVectorAdd(uVar16,uVar12,2);
    uVar16 = FloatVectorNeg(uVar17,2,2);
    uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),SQRT((float)uVar12));
    uVar17 = FloatVectorSub(uVar12,uVar17,2,0x20);
    uVar12 = FloatVectorSub(uVar16,uVar12,2,0x20);
    uVar6 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar12 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar17 >> 0x20),(float)uVar17 / (float)uVar14)
                            ,0x3f0000003f000000,2,0x20);
    uVar14 = FloatVectorMult(uVar15,uVar6,2,0x20);
    uVar12 = FloatVectorMult(uVar15,uVar9,2,0x20);
    uVar8 = FloatVectorAdd(uVar13,uVar14,2);
    uVar7 = FloatVectorAdd(uVar13,uVar12,2);
  }
  uVar12 = FloatVectorSub(uVar9,uVar5,2,0x20);
  uVar14 = FloatVectorSub(uVar7,CONCAT44(fVar11,fVar11),2,0x20);
  uVar15 = FloatVectorSub(uVar6,uVar5,2,0x20);
  uVar17 = FloatVectorSub(uVar8,CONCAT44(fVar11,fVar11),2,0x20);
  uVar5 = FloatVectorMult(uVar12,uVar12,2,0x20);
  uVar12 = FloatVectorMult(uVar14,uVar14,2,0x20);
  uVar14 = FloatVectorMult(uVar15,uVar15,2,0x20);
  uVar15 = FloatVectorMult(uVar17,uVar17,2,0x20);
  uVar5 = FloatVectorAdd(uVar12,uVar5,2);
  uVar12 = FloatVectorAdd(uVar15,uVar14,2);
  if ((float)uVar5 < (float)uVar12) {
    uVar6 = uVar9 & 0xffffffff;
    uVar8 = uVar7 & 0xffffffff;
  }
  *puVar4 = (int)uVar6;
  puVar4[1] = (int)uVar8;
  return (float)uVar5;
}
