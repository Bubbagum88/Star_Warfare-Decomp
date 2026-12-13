// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__ShowDefent (Player_o* __this, const MethodInfo* method);
// RVA 0x303820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ShowDefent(Player *__this,void *method)

{
  UnityEngine_Quaternion rhs;
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  float extraout_r0;
  Timer *pTVar4;
  UnityEngine_GameObject *pUVar5;
  uint uVar6;
  FadeInAlphaAnimationScript *__this_00;
  UnityEngine_Transform *pUVar7;
  void *pvVar8;
  int iVar9;
  uint in_fpscr;
  float fVar10;
  UnityEngine_Vector3 UVar11;
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var [12];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  UnityEngine_Vector3 extraout_var_00;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar14 [16];
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined8 extraout_d3;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar16;
  void *apvStack_104 [3];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  void *apvStack_94 [4];
  UnityEngine_Transform UStack_84;
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [12];
  UnityEngine_Transform UStack_58;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  
  if (cRam00e729dc == '\0') {
    func_0x00b9583c(0x1f29);
    method = (void *)0x1;
    cRam00e729dc = '\x01';
  }
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pTVar4 = __this->showDefentTimer;
  if (pTVar4 == (Timer *)0x0) {
    func_0x00bbf674(0,method);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    iVar2 = UnityEngine.Random::Range((void *)0x0,-0x50,0x50,(void *)0x0);
    pUVar5 = __this->defentObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    pUVar7 = __this->playerTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar7);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      UVar12.x = (float)func_0x00bbf674();
      UVar12.y = (float)extraout_var._0_4_;
      UVar12.z = (float)extraout_var._4_4_;
      UVar12.w = (float)extraout_var._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar3,UVar12,UStack_58.klass);
    pUVar5 = __this->defentObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar13._0_12_ = UnityEngine.Vector3::get_up(auStack_64,(void *)0x0);
    auVar13._12_4_ = extraout_s3;
    UVar11 = auVar13._4_12_;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
      UVar11 = extraout_var_00;
    }
    fVar10 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    UnityEngine.Quaternion::AngleAxis(auStack_74,fVar10,UVar11,(void *)0x0);
    pUVar7 = __this->playerTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar12 = UnityEngine.Transform::get_rotation(&UStack_84,pUVar7);
    rhs.y = (float)extraout_s5;
    rhs.x = (float)extraout_s4;
    rhs.z = (float)(int)extraout_d3;
    rhs.w = (float)(int)((ulonglong)extraout_d3 >> 0x20);
    value = UnityEngine.Quaternion::op_Multiply(apvStack_94,UVar12,rhs,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_01._0_4_;
      value.z = (float)extraout_var_01._4_4_;
      value.w = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar3,value,apvStack_94[0]);
    pUVar5 = __this->defentObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_forward(auStack_a0,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar14._0_4_ = func_0x00bbf674();
      auVar14._4_12_ = extraout_var_02;
      UVar11 = auVar14._0_12_;
    }
    uVar16 = 0;
    UnityEngine.Transform::TransformDirection(&UStack_b0,UVar11,pUVar3);
    pvStack_48 = UStack_b0.klass;
    pvStack_44 = UStack_b0.monitor;
    pvStack_40 = UStack_b0.m_CachedPtr;
    func_0x00ae8d14(auStack_bc,&pvStack_48,0,UStack_b0.monitor,uStack_98,uVar16);
    pUVar5 = __this->defentObj;
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0);
    pUVar7 = __this->playerTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_c8,pUVar7);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar11,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(auStack_e0,UVar11,b,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_up(auStack_ec,(void *)0x0);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar11,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_01;
    UVar11 = UnityEngine.Vector3::op_Addition(apvStack_104,UVar11,b_00,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      auVar15._0_4_ = func_0x00bbf674();
      auVar15._4_12_ = extraout_var_03;
      UVar11 = auVar15._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar3,UVar11,apvStack_104[0]);
    iVar2 = 4;
    do {
      pvVar8 = __this->defentOnebyOneScript;
      uVar6 = iVar2 - 4;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      iVar9 = *(int *)((int)pvVar8 + iVar2 * 4);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar9 == 0) {
        func_0x00bbf674();
      }
      fVar10 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar9 + 0x10) = fVar10 * 0.05 + extraout_r0;
      pvVar8 = __this->defentScript;
      if (pvVar8 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
        uVar16 = func_0x00bc04b4();
        func_0x00bbf534(uVar16,0);
      }
      __this_00 = *(FadeInAlphaAnimationScript **)((int)pvVar8 + iVar2 * 4);
      if (__this_00 == (FadeInAlphaAnimationScript *)0x0) {
        func_0x00bbf674();
      }
      FadeInAlphaAnimationScript::FadeIn(__this_00,(void *)0x0);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 7);
    pTVar4 = __this->showDefentTimer;
    if (pTVar4 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar4,(void *)0x0);
  }
  return;
}
