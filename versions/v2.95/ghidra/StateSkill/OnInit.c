// StateSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
