// LaserCannon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool LaserCannon__CoolDown (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0xb7f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaserCannon::CoolDown(LaserCannon *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  int iVar4;
  System_String *pSVar5;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  void *method_00;
  Player *pPVar6;
  System_String *str0;
  float fVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  float min;
  float max;
  undefined8 unaff_d8;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c9f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c9f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar8 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  if ((((float)uVar8 <= __this->attackFrenquency) || (__this->overHeat != false)) ||
     (bVar2 = Weapon::CanAttackForAttackTimeShared((Weapon *)__this,(void *)0x0), !bVar2)) {
    if (__this->player == (Player *)0x0) goto LAB_000bc0a2;
    func_0x00e97d5c(&uStack_1c,4);
    iVar4 = (*(code *)*puStack_18)(uStack_1c);
    if (iVar4 == 1) {
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->laserObj,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar2) {
        return false;
      }
      Charge(__this,method_00);
      puVar1 = PTR_DAT_0127cc68;
      pPVar6 = __this->player;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pPVar6 == (Player *)0x0) {
LAB_000bc0a2:
        iVar4 = func_0x00e899f0();
        uVar3 = *(undefined4 *)(iVar4 + 0x120);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        uVar8 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                               CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 300)),2,0x20);
        uVar8 = FloatVectorMult(uVar8,0x41a0000041a00000,2,0x20);
        uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),uVar8,2);
        *(int *)(iVar4 + 0x120) = (int)uVar8;
        fVar7 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)(iVar4 + 300) = extraout_r0_01;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar7,min,max,*(void **)(iVar4 + 0x120));
        *(float *)(iVar4 + 0x120) = extraout_r0_02;
        fVar7 = extraout_r0_02;
        if ((*(char *)(iVar4 + 0x124) != '\0') && (100.0 <= extraout_r0_02)) {
          fVar7 = 0.0;
          *(undefined1 *)(iVar4 + 0x124) = 0;
        }
        return SUB41(fVar7,0);
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_1c,5,pPVar6);
      (*(code *)*puStack_18)(uStack_1c,uVar3);
      puVar1 = PTR_DAT_0127c980;
      pPVar6 = __this->player;
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      str0 = *(System_String **)(*(int *)(iVar4 + 0x50) + 0xc);
      func_0x00e97d5c(&uStack_1c,8,__this);
      pSVar5 = (System_String *)(*(code *)*puStack_18)(uStack_1c);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat((void *)0x0,str0,pSVar5,(void *)0x0);
      if (pPVar6 == (Player *)0x0) goto LAB_000bc0a2;
      func_0x00e97d5c(&uStack_1c,0xd,pPVar6);
      (*(code *)*puStack_18)(uStack_1c,pSVar5);
    }
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
