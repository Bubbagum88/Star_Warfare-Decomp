// RobotEnemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotEnemy___ctor (RobotEnemy_o* __this, const MethodInfo* method);
// RVA 0x25cb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotEnemy::_ctor(RobotEnemy *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  Timer *pTVar4;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar5 [12];
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar6;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float fVar7;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar8;
  undefined8 uStack_38;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ec4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar2;
    uVar2 = func_0x00e8e7f8(0xda);
    method = PTR_DAT_0127ccb4;
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141ec4c = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,2);
  __this_00.y = (float)(int)extraout_var;
  __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  __this_00.x = extraout_s0;
  if (pvVar3 != (void *)0x0) {
    fVar6 = extraout_s3;
    fVar7 = extraout_s4;
    fVar8 = extraout_s5;
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      __this_00.x = (float)func_0x00e89944();
      __this_00.y = (float)(int)extraout_var_00;
      __this_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      fVar6 = extraout_s3_00;
      fVar7 = extraout_s4_00;
      fVar8 = extraout_s5_00;
    }
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    UnityEngine.Vector3::_ctor(__this_00,fVar6,fVar7,fVar8,&uStack_20);
    *(undefined4 *)((int)pvVar3 + 0x18) = uStack_18;
    *(ulonglong *)((int)pvVar3 + 0x10) = CONCAT44(uStack_1c,uStack_20);
    fVar6 = extraout_s3_01;
    fVar7 = extraout_s4_01;
    fVar8 = extraout_s5_01;
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      func_0x00e89b48();
      __this_00.x = (float)func_0x00e89944();
      __this_00.y = (float)(int)extraout_var_01;
      __this_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      fVar6 = extraout_s3_02;
      fVar7 = extraout_s4_02;
      fVar8 = extraout_s5_02;
    }
    uStack_28 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    UnityEngine.Vector3::_ctor(__this_00,fVar6,fVar7,fVar8,&uStack_2c);
    *(undefined4 *)((int)pvVar3 + 0x24) = uStack_24;
    *(ulonglong *)((int)pvVar3 + 0x1c) = CONCAT44(uStack_28,uStack_2c);
    __this->targetPoses = pvVar3;
    UnityEngine.Vector3::get_zero(&uStack_38,(void *)0x0);
    puVar1 = PTR_DAT_0127ccb4;
    (__this->targetPos).z = fStack_30;
    (__this->targetPos).x = (float)(undefined4)uStack_38;
    (__this->targetPos).y = (float)uStack_38._4_4_;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->changeTargetTimer = pTVar4;
    pTVar4 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar1);
    auVar5._4_8_ = extraout_var_02;
    auVar5._0_4_ = extraout_s0_00;
    Timer::_ctor(pTVar4,(void *)0x0);
    __this->moveTimer = pTVar4;
    System.Object::_ctor(__this,(void *)0x0);
    if (__this->changeTargetTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->changeTargetTimer,auVar5._0_4_,false,(void *)0x1);
      if (__this->moveTimer != (Timer *)0x0) {
        Timer::SetTimer(__this->moveTimer,auVar5._0_4_,false,(void *)0x0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}
