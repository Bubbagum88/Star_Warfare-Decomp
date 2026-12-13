// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__FlyUp (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10fa6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::FlyUp(Dragon *__this,void *method)

{
  undefined *puVar1;
  Dragon *__this_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *method_00;
  void *method_01;
  UnityEngine_Transform *unaff_r4;
  undefined4 unaff_r6;
  UnityEngine_Vector3 UVar6;
  undefined1 auVar7 [12];
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  float d;
  float d_00;
  float d_01;
  float x;
  float y;
  float z;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UnityEngine_Transform *pUStack_94;
  Dragon *pDStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  void *apvStack_50 [3];
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  undefined1 auStack_18 [4];
  
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r6 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_20,__this->enemyTransform);
    unaff_r4 = __this->enemyTransform;
    if (5.0 <= (float)pvStack_1c) {
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        unaff_r6 = 0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_68 + 0xc),unaff_r4);
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar6 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          uStack_6c = 0;
          uStack_80 = 0;
          UnityEngine.Vector3::_ctor(UVar6,x,y,z,&pvStack_74);
          uStack_80 = 0;
          UnityEngine.Transform::set_position(unaff_r4,UVar6,pvStack_74);
          return;
        }
      }
    }
    else {
      UVar6 = UnityEngine.Vector3::get_up(auStack_2c,(void *)0x0);
      auVar7._4_8_ = UVar6._4_8_;
      auVar7._0_4_ = __this->upSpeed;
      uStack_78 = 0;
      uStack_80 = uStack_24;
      a._0_8_ = auVar7._0_8_;
      a.z = UVar6.z;
      fStack_7c = auVar7._0_4_;
      UVar6 = UnityEngine.Vector3::op_Multiply(auStack_38,a,d,(void *)0x0);
      uStack_80 = uStack_30;
      fStack_7c = 5.0;
      uStack_78 = 0;
      UnityEngine.Vector3::op_Multiply(auStack_44,UVar6,d_00,(void *)0x0);
      UVar6.x = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      UVar6.y = (float)(int)extraout_var;
      UVar6.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uStack_80 = uStack_3c;
      uStack_78 = 0;
      UVar6 = UnityEngine.Vector3::op_Multiply(apvStack_50,UVar6,d_01,(void *)0x0);
      if (unaff_r4 != (UnityEngine_Transform *)0x0) {
        uStack_80 = 0;
        UnityEngine.Transform::Translate(unaff_r4,UVar6,apvStack_50[0]);
        return;
      }
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  uStack_84 = 0x113b4f;
  pUStack_94 = unaff_r4;
  pDStack_90 = __this;
  uStack_8c = unaff_r6;
  puStack_88 = auStack_18 + 0x10;
  if (cRam0141d03c == '\0') {
    uVar2 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar2;
    cRam0141d03c = '\x01';
  }
  iVar3 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar4 = get_Probability1(__this_00,method_00);
  puVar1 = PTR_DAT_0127d6f4;
  iVar5 = *(int *)PTR_DAT_0127d6f4;
  if (iVar3 < iVar4) {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_9c,0xd,__this_00);
    (*(code *)*puStack_98)(uStack_9c,uVar2);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)__this_00,(void *)0x0);
  }
  else {
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x18);
    func_0x00e97d5c(&uStack_9c,0xd,__this_00);
    (*(code *)*puStack_98)(uStack_9c,uVar2);
    StartFlyShot(__this_00,method_01);
  }
  return;
}
