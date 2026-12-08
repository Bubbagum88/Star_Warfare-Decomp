// StateSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateSkill___ctor (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x232988

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::_ctor(StateSkill *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e968 == '\0') {
    uVar1 = func_0x00e8e7f8(0x408);
    *(undefined4 *)PTR_DAT_0127f478 = uVar1;
    uVar1 = func_0x00e8e864(0x80000209);
    method = PTR_DAT_0127f420;
    *(undefined4 *)PTR_DAT_0127f420 = uVar1;
    cRam0141e968 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f478,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f420);
  __this->mSkillList = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateSkill__OnInit (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x232a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::OnInit(StateSkill *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  UserStateUI *pUVar9;
  int iVar10;
  SWSkill *__this_00;
  UserStateUI_SkillUI *pUVar11;
  UnityEngine_Object *pUVar12;
  System_String *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *value;
  void *method_00;
  void *method_01;
  UnityEngine_Object *__this_02;
  int iVar15;
  void *unaff_r11;
  undefined1 auVar16 [12];
  UnityEngine_Vector3 UVar17;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 uVar18;
  UnityEngine_Vector3 b;
  void *pvStack_8c;
  void *apvStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_5c;
  void *apvStack_44 [3];
  void *apvStack_38 [3];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar7 = (void *)(uint)bRam0141e96c;
  if (pvVar7 == (void *)0x0) {
    uVar8 = func_0x00e8e7f8(0x407);
    *(undefined4 *)PTR_DAT_0127f504 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar8;
    uVar8 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8f1d0(0x525);
    *(undefined4 *)PTR_DAT_0127f5cc = uVar8;
    pvVar7 = (void *)func_0x00e8f1d0(0x526);
    method = PTR_DAT_0127f5d0;
    bRam0141e96c = 1;
    *(void **)PTR_DAT_0127f5d0 = pvVar7;
  }
  pUVar9 = UserStateUI::GetInstance(pvVar7,method);
  puVar6 = PTR_DAT_0127f5d0;
  puVar5 = PTR_DAT_0127f5cc;
  puVar4 = PTR_DAT_0127f504;
  puVar3 = PTR_DAT_0127c750;
  puVar2 = PTR_DAT_0127c380;
  puVar1 = PTR_DAT_0127c318;
  if (pUVar9 != (UserStateUI *)0x0) {
    unaff_r11 = pUVar9->mSkillList;
    pvStack_8c = unaff_r11;
  }
  if (pUVar9 != (UserStateUI *)0x0 && unaff_r11 != (void *)0x0) {
    iVar15 = 0;
    while( true ) {
      func_0x00e97d5c(&uStack_28,0x14,unaff_r11);
      iVar10 = (*(code *)*puStack_24)(uStack_28);
      if (iVar10 <= iVar15) break;
      __this_00 = (SWSkill *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Object::_ctor(__this_00,(void *)0x0);
      func_0x00e97d5c(&uStack_28,0x1f,unaff_r11);
      pUVar11 = (UserStateUI_SkillUI *)(*(code *)*puStack_24)(uStack_28,iVar15);
      if (__this_00 == (SWSkill *)0x0) goto LAB_00236d92;
      __this_00-><SkillUI>k__BackingField = pUVar11;
      __this_00-><IsJustCoolDown>k__BackingField = true;
      pUVar12 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)__this->templeteSkillIcon,(void *)0x0);
      __this_02 = (UnityEngine_Object *)0x0;
      if (pUVar12 != (UnityEngine_Object *)0x0) {
        if (pUVar12->klass != *(void **)puVar3) {
          pUVar12 = (UnityEngine_Object *)0x0;
        }
        __this_02 = pUVar12;
      }
      func_0x00e97d5c(&uStack_28,0x1f,unaff_r11);
      iVar10 = (*(code *)*puStack_24)(uStack_28,iVar15);
      if (iVar10 == 0) goto LAB_00236d92;
      uStack_2c = *(undefined4 *)(iVar10 + 8);
      pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_2c);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,*(void **)puVar5,pvVar7,(void *)0x0);
      if (__this_02 == (UnityEngine_Object *)0x0) goto LAB_00236d92;
      UnityEngine.Object::set_name(__this_02,pSVar13,(void *)0x0);
      SWSkill::set_SkillButton(__this_00,(UnityEngine_GameObject *)__this_02,method_00);
      pUVar14 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_02,(void *)0x0);
      if (((__this->skillGrid == (UIGrid *)0x0) ||
          (__this_01 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this->skillGrid,(void *)0x0),
          __this_01 == (UnityEngine_GameObject *)0x0)) ||
         (value = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_00236d92;
      UnityEngine.Transform::set_parent(pUVar14,value,(void *)0x0);
      pUVar14 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_02,(void *)0x0);
      UVar17 = UnityEngine.Vector3::get_zero(apvStack_38,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00236d92;
      UnityEngine.Transform::set_localPosition(pUVar14,UVar17,apvStack_38[0]);
      pUVar14 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_02,(void *)0x0);
      UVar17 = UnityEngine.Vector3::get_zero(apvStack_44,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00236d92;
      UnityEngine.Transform::set_localEulerAngles(pUVar14,UVar17,apvStack_44[0]);
      pUVar14 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_02,(void *)0x0);
      UVar17 = UnityEngine.Vector3::get_one
                         (&UStack_5c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00236d92;
      UnityEngine.Transform::set_localScale
                (pUVar14,UVar17,UStack_5c.m_UnityRuntimeReferenceData.cachedPtr);
      UnityEngine.GameObject::SetActive((UnityEngine_GameObject *)__this_02,true,(void *)0x0);
      ComponentUI::AddButtonListener
                ((ComponentUI *)__this,(UnityEngine_GameObject *)__this_02,method_01);
      if (__this->mSkillList == (void *)0x0) goto LAB_00236d92;
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_00);
      if ((__this->skillGrid == (UIGrid *)0x0) ||
         (pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this->skillGrid,(void *)0x0),
         pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_00236d92;
      UVar17 = UnityEngine.Transform::get_localPosition(&UStack_5c,pUVar14);
      if (__this->skillGrid == (UIGrid *)0x0) goto LAB_00236d92;
      auVar16._4_8_ = UVar17._4_8_;
      auVar16._0_4_ = __this->skillGrid->cellHeight;
      uStack_64 = 0;
      uVar18 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
      uStack_68 = 0;
      uStack_60 = 0;
      UVar17._0_8_ = FloatVectorMult(uVar18,auVar16._0_8_,2,0x20);
      UnityEngine.Vector3::_ctor(UVar17,x,y,z,&uStack_68);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar17 = UnityEngine.Vector3::op_Addition(apvStack_74,UVar17,b,(void *)0x0);
      UnityEngine.Transform::set_localPosition(pUVar14,UVar17,apvStack_74[0]);
      pSVar13 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
      pSVar13 = System.String::Concat((void *)0x0,*(System_String **)puVar6,pSVar13,(void *)0x0);
      UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
      iVar15 = iVar15 + 1;
      unaff_r11 = pvStack_8c;
    }
    if (__this->skillGrid != (UIGrid *)0x0) {
      __this->skillGrid->repositionNow = true;
      return;
    }
  }
LAB_00236d92:
  func_0x00e899f0();
  return;
}



// void StateSkill__Update (StateSkill_o* __this, const MethodInfo* method);
// RVA 0x23326c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::Update(StateSkill *__this,void *method)

{
  undefined1 auVar1 [12];
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISprite *__this_00;
  UnityEngine_GameObject *pUVar6;
  UIGrid *__this_01;
  UnityEngine_Transform *pUVar7;
  UITweenX *__this_02;
  UnityEngine_Behaviour *__this_03;
  int iVar8;
  float fVar9;
  float extraout_r1;
  float extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  void *extraout_r2;
  void *method_00;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  UnityEngine_GameObject *extraout_r2_02;
  void *extraout_r2_03;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  ulonglong extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar11;
  undefined4 auStack_120 [3];
  UnityEngine_Transform *pUStack_114;
  UnityEngine_GameObject *pUStack_110;
  UnityEngine_GUILayoutEntry *pUStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  StateSkill *pSStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [24];
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  StateSkill *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141e970;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_120;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b5a0;
  puStack_70 = &UNK_00237711;
  value_01.x = (float)__Unwind_SjLj_Register(auStack_94);
  value_01.y = (float)(int)extraout_var;
  value_01.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (cVar2 == '\0') {
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e864(0x800001fd);
    *(undefined4 *)PTR_DAT_0127eda4 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar4;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000020c);
    value_01.y = (float)(int)extraout_var_00;
    value_01.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value_01.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar4;
    cRam0141e970 = '\x01';
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ac = (void *)0x0;
  pSStack_100 = __this;
  if (__this->mSkillList == (void *)0x0) {
    pSStack_90 = (StateSkill *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_90 = (StateSkill *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,__this->mSkillList);
    pvStack_ac = UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_a8 = uStack_b8;
    uStack_a4 = uStack_b4;
    uStack_a0 = uStack_b0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_f8 = (undefined4 *)PTR_DAT_0127f2f8;
    puStack_fc = (undefined4 *)PTR_DAT_0127c750;
    puStack_104 = (undefined4 *)PTR_DAT_0127eda4;
    puStack_108 = (undefined4 *)PTR_DAT_0127db68;
    while( true ) {
      pSStack_90 = (StateSkill *)0x2b;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pvStack_ac,(void *)*puStack_f4);
      if (!bVar3) break;
      pSStack_90 = (StateSkill *)0x2c;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pvStack_ac,(void *)*puStack_f8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        pSStack_90 = (StateSkill *)0x1;
        value_01.x = (float)func_0x00e899f0();
        value_01.y = (float)(int)extraout_var_01;
        value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        pUVar5 = extraout_r2_00;
      }
      fVar9 = (pUVar5->rect).m_XMin;
      if (fVar9 == 0.0) {
        pSStack_90 = (StateSkill *)0x2;
        value_01.x = (float)func_0x00e899f0();
        value_01.y = (float)(int)extraout_var_02;
        value_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        fVar9 = extraout_r1;
        pUVar5 = extraout_r2_01;
      }
      if (*(char *)((int)fVar9 + 0xc) == '\0') {
        if (*(char *)((int)fVar9 + 0x14) == '\0') {
          if ((*(char *)&pUVar5->maxHeight == '\0') && (*(char *)((int)fVar9 + 0x1c) != '\0')) {
            *(undefined1 *)&pUVar5->maxHeight = 1;
            pSStack_90 = (StateSkill *)0x7;
            pUStack_10c = pUVar5;
            pUVar6 = (UnityEngine_GameObject *)
                     UnityEngine.Object::Instantiate
                               ((void *)0x0,(UnityEngine_Object *)pUVar5->minHeight,(void *)0x0);
            if ((pUVar6 == (UnityEngine_GameObject *)0x0) ||
               ((((UnityEngine_Object *)pUVar6)->klass != (void *)*puStack_fc ||
                (pUVar6 == (UnityEngine_GameObject *)0x0)))) {
              pSStack_90 = (StateSkill *)0x8;
              func_0x00e899f0();
              pUVar6 = extraout_r2_02;
            }
            pSStack_90 = (StateSkill *)0x9;
            pUStack_110 = pUVar6;
            pUStack_114 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            __this_01 = pSStack_100->skillGrid;
            if (__this_01 == (UIGrid *)0x0) {
              pSStack_90 = (StateSkill *)0xa;
              __this_01 = (UIGrid *)func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0xb;
            pUVar6 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar6 == (UnityEngine_GameObject *)0x0) {
              pSStack_90 = (StateSkill *)0xc;
              pUVar6 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0xd;
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            uVar11 = CONCAT44(pUVar7,pUStack_114);
            if (pUStack_114 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0xe;
              uVar11 = func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0xf;
            UnityEngine.Transform::set_parent
                      ((UnityEngine_Transform *)uVar11,
                       (UnityEngine_Transform *)((ulonglong)uVar11 >> 0x20),(void *)0x0);
            pSStack_90 = (StateSkill *)0x10;
            pUStack_114 = UnityEngine.GameObject::get_transform(pUStack_110,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)pUStack_10c->minHeight;
            if (pUVar6 == (UnityEngine_GameObject *)0x0) {
              pSStack_90 = (StateSkill *)0x11;
              pUVar6 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0x12;
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            if (pUVar7 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x13;
              func_0x00e899f0();
              pUVar7 = extraout_r1_01;
            }
            pSStack_90 = (StateSkill *)0x14;
            value = UnityEngine.Transform::get_localPosition(&UStack_c8,pUVar7);
            pUVar7 = pUStack_114;
            if (pUStack_114 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x15;
              pUVar7 = (UnityEngine_Transform *)func_0x00e899f0();
              value.y = (float)(int)extraout_var_05;
              value.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
              value.x = extraout_s0_01;
            }
            pSStack_90 = (StateSkill *)0x16;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localPosition(pUVar7,value,UStack_c8.klass);
            pSStack_90 = (StateSkill *)0x17;
            pUStack_114 = UnityEngine.GameObject::get_transform(pUStack_110,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)pUStack_10c->minHeight;
            if (pUVar6 == (UnityEngine_GameObject *)0x0) {
              pSStack_90 = (StateSkill *)0x18;
              pUVar6 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0x19;
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            if (pUVar7 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x1a;
              func_0x00e899f0();
              pUVar7 = extraout_r1_02;
            }
            pSStack_90 = (StateSkill *)0x1b;
            value_00 = UnityEngine.Transform::get_localEulerAngles
                                 ((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar7);
            pUVar7 = pUStack_114;
            if (pUStack_114 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x1c;
              pUVar7 = (UnityEngine_Transform *)func_0x00e899f0();
              value_00.y = (float)(int)extraout_var_06;
              value_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
              value_00.x = extraout_s0_02;
            }
            pSStack_90 = (StateSkill *)0x1d;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localEulerAngles(pUVar7,value_00,(void *)auStack_e0._12_4_);
            pSStack_90 = (StateSkill *)0x1e;
            pUStack_114 = UnityEngine.GameObject::get_transform(pUStack_110,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)pUStack_10c->minHeight;
            if (pUVar6 == (UnityEngine_GameObject *)0x0) {
              pSStack_90 = (StateSkill *)0x1f;
              pUVar6 = (UnityEngine_GameObject *)func_0x00e899f0();
            }
            pSStack_90 = (StateSkill *)0x20;
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            if (pUVar7 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x21;
              func_0x00e899f0();
              pUVar7 = extraout_r1_03;
            }
            pSStack_90 = (StateSkill *)0x22;
            value_01 = UnityEngine.Transform::get_localScale
                                 ((UnityEngine_Transform *)auStack_e0,pUVar7);
            pUVar7 = pUStack_114;
            if (pUStack_114 == (UnityEngine_Transform *)0x0) {
              pSStack_90 = (StateSkill *)0x23;
              pUVar7 = (UnityEngine_Transform *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_07;
              value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
              value_01.x = extraout_s0_03;
            }
            pSStack_90 = (StateSkill *)0x24;
            auStack_120[0] = 0;
            UnityEngine.Transform::set_localScale(pUVar7,value_01,(void *)auStack_e0._0_4_);
            pSStack_90 = (StateSkill *)0x25;
            __this_02 = (UITweenX *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_110,(void *)*puStack_104);
            method_00 = extraout_r2;
            if (__this_02 == (UITweenX *)0x0) {
              pSStack_90 = (StateSkill *)0x26;
              __this_02 = (UITweenX *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_08;
              value_01.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
              value_01.x = extraout_s0_04;
              method_00 = extraout_r2_03;
            }
            __this_02->playDirection = 1;
            pSStack_90 = (StateSkill *)0x27;
            UITweenX::Play(__this_02,(UITweenX_VoidAction *)0x0,method_00);
            pSStack_90 = (StateSkill *)0x28;
            __this_03 = (UnityEngine_Behaviour *)
                        UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUStack_110,(void *)*puStack_108);
            if (__this_03 == (UnityEngine_Behaviour *)0x0) {
              pSStack_90 = (StateSkill *)0x29;
              __this_03 = (UnityEngine_Behaviour *)func_0x00e899f0();
              value_01.y = (float)(int)extraout_var_09;
              value_01.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
              value_01.x = extraout_s0_05;
            }
            pSStack_90 = (StateSkill *)0x2a;
            UnityEngine.Behaviour::set_enabled(__this_03,true,(void *)0x0);
          }
        }
        else {
          *(undefined1 *)&pUVar5->maxHeight = 0;
          __this_00 = (UISprite *)pUVar5->maxWidth;
          if (__this_00 == (UISprite *)0x0) {
            pSStack_90 = (StateSkill *)0x5;
            __this_00 = (UISprite *)func_0x00e899f0();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
            value_01.x = extraout_s0_00;
            fVar9 = extraout_r1_00;
          }
          pSStack_90 = (StateSkill *)0x6;
          UISprite::set_fillAmount(__this_00,value_01.x,*(void **)((int)fVar9 + 0x18));
        }
      }
      else {
        uVar11 = CONCAT44(fVar9,pUVar5->maxWidth);
        if (pUVar5->maxWidth == 0.0) {
          pSStack_90 = (StateSkill *)0x3;
          uVar11 = func_0x00e899f0();
          auVar1._8_4_ = 0;
          auVar1._0_8_ = extraout_var_03;
          value_01 = (UnityEngine_Vector3)(auVar1 << 0x20);
        }
        auVar10._4_8_ = value_01._4_8_;
        auVar10._0_4_ = *(undefined4 *)((int)((ulonglong)uVar11 >> 0x20) + 0x10);
        pSStack_90 = (StateSkill *)0x4;
        value_01._0_8_ = FloatVectorSub(0x3f8000003f800000,auVar10._0_8_,2,0x20);
        UISprite::set_fillAmount
                  ((UISprite *)uVar11,(float)value_01._0_8_,(void *)(float)value_01._0_8_);
      }
    }
    unaff_r8 = 0;
    __this = (StateSkill *)0xffffffff;
    pvStack_f0 = pvStack_ac;
    uStack_ec = uStack_a8;
    uStack_e8 = uStack_a4;
    uStack_e4 = uStack_a0;
    pSStack_90 = (StateSkill *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar8 != 0) {
      pSStack_90 = (StateSkill *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pSStack_90 = (StateSkill *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pSStack_90 = __this;
  func_0x00e899f0();
  pSStack_90 = (StateSkill *)0xffffffff;
  func_0x00237844(unaff_r8);
  pSStack_90 = (StateSkill *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void StateSkill__OnClickThumb (StateSkill_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x23384c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::OnClickThumb(StateSkill *__this,UnityEngine_GameObject *go,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  GameUITouchEvent *pGVar6;
  System_String *message;
  void *pvVar7;
  GameUITouchEvent *extraout_r2;
  void *method_00;
  undefined4 unaff_r8;
  undefined1 auStack_100 [12];
  StateSkill *pSStack_f4;
  undefined4 *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  undefined4 *puStack_e8;
  GameUITouchEvent *pGStack_e4;
  UnityEngine_GUILayoutEntry *pUStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  StateSkill *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e974;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b604;
  puStack_70 = &UNK_00237b1d;
  pUStack_ec = go;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x527);
    cRam0141e974 = '\x01';
    *(undefined4 *)PTR_DAT_0127f5d4 = uVar3;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  pSStack_f4 = __this;
  if (__this->mSkillList == (void *)0x0) {
    pSStack_90 = (StateSkill *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_90 = (StateSkill *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->mSkillList);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f2f8;
    do {
      pSStack_90 = (StateSkill *)0x10;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_f0);
      if (!bVar2) goto LAB_00237b58;
      pSStack_90 = (StateSkill *)0x11;
      pUStack_e0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_b4,(void *)*puStack_e8);
      if (pUStack_e0 == (UnityEngine_GUILayoutEntry *)0x0) {
        pSStack_90 = (StateSkill *)0x1;
        func_0x00e899f0();
      }
      if (pUStack_ec == (UnityEngine_GameObject *)0x0) {
        pSStack_90 = (StateSkill *)0x2;
        func_0x00e899f0();
      }
      pGStack_e4 = (GameUITouchEvent *)pUStack_e0->minHeight;
      pSStack_90 = (StateSkill *)0x3;
      func_0x00e97d5c(&uStack_9c,0);
      pSStack_90 = (StateSkill *)0x4;
      iVar4 = (*(code *)*puStack_98)(uStack_9c,pGStack_e4);
    } while (iVar4 == 0);
    fVar5 = (pUStack_e0->rect).m_XMin;
    if (fVar5 == 0.0) {
      pSStack_90 = (StateSkill *)0x5;
      fVar5 = (float)func_0x00e899f0();
    }
    uStack_c8 = *(undefined4 *)((int)fVar5 + 8);
    puStack_e8 = (undefined4 *)PTR_DAT_0127c318;
    pSStack_90 = (StateSkill *)0x6;
    pGVar6 = (GameUITouchEvent *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      pSStack_90 = (StateSkill *)0x7;
      pGStack_e4 = pGVar6;
      func_0x00e97f1c();
      pGVar6 = pGStack_e4;
    }
    pSStack_90 = (StateSkill *)0x8;
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f5d4,pGVar6,(void *)0x0);
    pSStack_90 = (StateSkill *)0x9;
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    pSStack_90 = (StateSkill *)0xa;
    pGStack_e4 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    pSStack_90 = (StateSkill *)0xb;
    System.Object::_ctor(pGStack_e4,(void *)0x0);
    pGVar6 = pGStack_e4;
    if (pGStack_e4 == (GameUITouchEvent *)0x0) {
      pSStack_90 = (StateSkill *)0xc;
      func_0x00e899f0();
      pGVar6 = extraout_r2;
    }
    pGVar6-><EventAction>k__BackingField = 0;
    pGVar6-><EventID>k__BackingField = 5;
    fVar5 = (pUStack_e0->rect).m_XMin;
    if (fVar5 == 0.0) {
      pSStack_90 = (StateSkill *)0xd;
      fVar5 = (float)func_0x00e899f0();
    }
    uStack_cc = *(undefined4 *)((int)fVar5 + 8);
    pSStack_90 = (StateSkill *)0xe;
    pvVar7 = (void *)func_0x00e91990(*puStack_e8,&uStack_cc);
    pGStack_e4-><ArgObject>k__BackingField = pvVar7;
    pSStack_90 = (StateSkill *)0xf;
    ComponentUI::AddTouchEventToGameUI((ComponentUI *)pSStack_f4,pGStack_e4,method_00);
LAB_00237b58:
    unaff_r8 = 0;
    __this = (StateSkill *)0xffffffff;
    uStack_dc = uStack_b4;
    uStack_d8 = uStack_b0;
    uStack_d4 = uStack_ac;
    uStack_d0 = uStack_a8;
    pSStack_90 = (StateSkill *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar4 != 0) {
      pSStack_90 = (StateSkill *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pSStack_90 = (StateSkill *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pSStack_90 = __this;
  func_0x00e899f0();
  pSStack_90 = (StateSkill *)0xffffffff;
  func_0x00237844(unaff_r8);
  pSStack_90 = (StateSkill *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



