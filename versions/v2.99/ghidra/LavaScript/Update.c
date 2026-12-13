// LavaScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LavaScript__Update (LavaScript_o* __this, const MethodInfo* method);
// RVA 0x2047d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LavaScript::Update(LavaScript *__this,void *method)

{
  bool bVar1;
  undefined *puVar2;
  UnityEngine_Transform *pUVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar4;
  Timer *pTVar5;
  UnityEngine_GameObject *original;
  UnityEngine_Vector3 UVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar9;
  float extraout_s5;
  float extraout_s5_00;
  float fVar10;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar12;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_94;
  void *apvStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  UnityEngine_Transform UStack_68;
  UnityEngine_Transform UStack_5c;
  UnityEngine_Transform UStack_50;
  UnityEngine_Transform UStack_44;
  
  puVar2 = (undefined *)(uint)bRam00e72572;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x17ef);
    puVar2 = &UNK_00c5dd5a;
    method = (void *)0x1;
    bRam00e72572 = 1;
  }
  pTVar5 = __this->timer;
  if (pTVar5 == (Timer *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  bVar1 = Timer::Ready(pTVar5,(void *)0x0);
  if (bVar1) {
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_94,pUVar3);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar6 = UnityEngine.Transform::get_localScale(&UStack_44,pUVar3);
    UnityEngine.Random::Range
              ((void *)0x0,(float)UStack_44.klass * 0.5,UVar6.y,
               (void *)((float)UStack_94.klass * -0.5));
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localScale(&UStack_50,pUVar3);
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar6 = UnityEngine.Transform::get_localScale(&UStack_5c,pUVar3);
    UnityEngine.Random::Range
              ((void *)0x0,(float)UStack_5c.m_CachedPtr * 0.5,UVar6.y,
               (void *)((float)UStack_50.m_CachedPtr * -0.5));
    pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar3 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_68,pUVar3);
    uStack_70 = 0;
    uStack_74 = 0;
    uStack_78 = 0;
    auVar7._0_4_ = func_0x00ae7d38(&uStack_78,extraout_r0,0,extraout_r0_00,0);
    auVar7._4_12_ = extraout_var;
    uVar9 = extraout_s4;
    fVar10 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar7._0_4_ = func_0x00ba83b8();
      auVar7._4_12_ = extraout_var_00;
      uVar9 = extraout_s4_00;
      fVar10 = extraout_s5_00;
    }
    UVar6.x = auVar7._12_4_;
    UVar6.y = (float)uVar9;
    UVar6.z = fVar10;
    UnityEngine.Vector3::op_Addition(apvStack_84,auVar7._0_12_,UVar6,(void *)0x0);
    iVar4 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (iVar4 < 0x32) {
      original = __this->redLavaPrefab;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar8 = UnityEngine.Quaternion::get_identity(&UStack_94,(void *)0x0);
      uVar9 = extraout_s4_03;
      uVar11 = extraout_s5_03;
      uVar12 = extraout_s6_01;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar8.x = (float)func_0x00ba83b8();
        UVar8.y = (float)extraout_var_02._0_4_;
        UVar8.z = (float)extraout_var_02._4_4_;
        UVar8.w = (float)extraout_var_02._8_4_;
        uVar9 = extraout_s4_04;
        uVar11 = extraout_s5_04;
        uVar12 = extraout_s6_02;
      }
    }
    else {
      original = __this->blackLavaPrefab;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar8 = UnityEngine.Quaternion::get_identity(&UStack_94,(void *)0x0);
      uVar9 = extraout_s4_01;
      uVar11 = extraout_s5_01;
      uVar12 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar8.x = (float)func_0x00ba83b8();
        UVar8.y = (float)extraout_var_01._0_4_;
        UVar8.z = (float)extraout_var_01._4_4_;
        UVar8.w = (float)extraout_var_01._8_4_;
        uVar9 = extraout_s4_02;
        uVar11 = extraout_s5_02;
        uVar12 = extraout_s6_00;
      }
    }
    rotation.x = UVar8.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar12;
    rotation.z = (float)uVar11;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,original,UVar8._0_12_,rotation,apvStack_84[0]);
    pTVar5 = __this->timer;
    if (pTVar5 == (Timer *)0x0) {
      func_0x00bbf674();
    }
    Timer::Do(pTVar5,(void *)0x0);
  }
  return;
}
