// Robot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Robot__Move (Robot_o* __this, const MethodInfo* method);
// RVA 0x25c890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::Move(Robot *__this,void *method)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar3;
  float extraout_r0_00;
  Robot *robot;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  RobotEnemy *__this_00;
  void *method_00;
  uint uVar7;
  UnityEngine_Transform *unaff_r5;
  undefined4 uVar8;
  System_Collections_Hashtable *pSVar9;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 b;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  Robot *pRStack_80;
  UnityEngine_Transform *pUStack_7c;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  UnityEngine_Transform *pUStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UnityEngine_Transform *pUStack_48;
  UnityEngine_Transform UStack_44;
  void *pvStack_34;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (__this->o != (UnityEngine_GameObject *)0x0) {
    unaff_r11 = 0;
    unaff_r5 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_forward(auStack_2c,(void *)0x0);
    UVar11.y = UVar11.z;
    uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x40e0000040e00000,2,0x20);
    UVar11.x = (undefined4)((ulonglong)uVar1 >> 0x20);
    uStack_6c = uStack_28;
    uStack_68 = uStack_24;
    pUStack_64 = (UnityEngine_Transform *)0x0;
    UVar11.z = extraout_s3;
    UVar11 = UnityEngine.Vector3::op_Multiply
                       (&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,(float)uVar1,UVar11,
                        (void *)0x0);
    if (unaff_r5 != (UnityEngine_Transform *)0x0) {
      unaff_r10 = 1;
      uStack_6c = 1;
      uStack_68 = 0;
      UnityEngine.Transform::Translate
                (unaff_r5,UVar11,(int)UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pvStack_34);
      if (__this->o != (UnityEngine_GameObject *)0x0) {
        unaff_r8 = 0;
        pUVar3 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
        if (pUVar3 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_44,pUVar3);
          UVar11 = UnityEngine.Vector3::get_zero(&uStack_50,(void *)0x0);
          uStack_6c = uStack_50;
          uStack_68 = uStack_4c;
          pUStack_64 = pUStack_48;
          uStack_60 = 0;
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UnityEngine.Vector3::Distance((void *)0x0,UVar11,b,UStack_44.klass);
          if (extraout_r0_00 <= 20.0) {
            return;
          }
          unaff_r5 = pUStack_48;
          if (__this->o != (UnityEngine_GameObject *)0x0) {
            unaff_r5 = (UnityEngine_Transform *)0x0;
            pUVar3 = UnityEngine.GameObject::get_transform(__this->o,(void *)0x0);
            UVar11 = UnityEngine.Vector3::get_zero(apvStack_5c,(void *)0x0);
            __this = (Robot *)0x0;
            if (pUVar3 != (UnityEngine_Transform *)0x0) {
              uStack_6c = 0;
              UnityEngine.Transform::set_position(pUVar3,UVar11,apvStack_5c[0]);
              return;
            }
          }
        }
      }
    }
  }
  robot = (Robot *)func_0x00e899f0();
  uStack_70 = 0x26097f;
  uStack_8c = unaff_r8;
  uStack_88 = unaff_r10;
  uStack_84 = unaff_r11;
  pRStack_80 = __this;
  pUStack_7c = unaff_r5;
  puStack_74 = auStack_2c + 0x24;
  if (cRam0141ec5c == '\0') {
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar4;
    cRam0141ec5c = '\x01';
  }
  if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_94,0x17);
    uVar4 = (*(code *)*puStack_90)(uStack_94);
    uVar8 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar8);
    iVar5 = func_0x00e860a0(uVar8,uVar4);
    if (robot->enemyList != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_94,0x1c);
      iVar6 = (*(code *)*puStack_90)(uStack_94);
      if (iVar6 != 0) {
        func_0x00e97d9c(&uStack_94,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_90)(uStack_94,iVar5,0);
        puVar2 = PTR_DAT_0127ebe4;
        if (iVar5 != 0) {
          uVar10 = 0;
          while( true ) {
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
              return;
            }
            pSVar9 = robot->enemyList;
            if (*(uint *)(iVar5 + 0xc) <= uVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (pSVar9 == (System_Collections_Hashtable *)0x0) break;
            uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
            func_0x00e97d5c(&uStack_94,0x1e,pSVar9);
            __this_00 = (RobotEnemy *)(*(code *)*puStack_90)(uStack_94,uVar4);
            if (__this_00 == (RobotEnemy *)0x0) break;
            uVar7 = (uint)*(byte *)((int)*(void **)puVar2 + 0xa8);
            if (((*(byte *)((int)__this_00->klass + 0xa8) < uVar7) ||
                (method_00 = *(void **)(*(int *)((int)__this_00->klass + 0x58) + uVar7 * 4 + -4),
                method_00 != *(void **)puVar2)) || (__this_00 == (RobotEnemy *)0x0)) break;
            RobotEnemy::Loop(__this_00,robot,method_00);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
