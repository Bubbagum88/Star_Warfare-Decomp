// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__LoadConfig (Weapon_o* __this, uint8_t ownedState, const MethodInfo* method);
// RVA 0xddd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::LoadConfig(Weapon *__this,byte ownedState,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 eulerAngles;
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  System_String *pSVar5;
  uint uVar6;
  GameApp *__this_03;
  UserState *pUVar7;
  WeaponUpgrade *__this_04;
  uint uVar8;
  UnityEngine_Transform *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Renderer *pUVar11;
  UnityEngine_Component *__this_05;
  UnityEngine_Object *pUVar12;
  void *__this_06;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  void *method_01;
  int extraout_r2;
  UnityEngine_Renderer *extraout_r2_00;
  undefined4 *puVar13;
  void *method_02;
  void *method_03;
  void *pvVar14;
  UnitDataTable *unaff_r6;
  int iVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 uVar16;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar17;
  undefined4 extraout_s3;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  float z;
  float z_00;
  float z_01;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined4 uStackY_b0;
  void *pvStackY_ac;
  UnityEngine_Renderer *pUStackY_a8;
  UnityEngine_Renderer *pUStackY_a4;
  int ****ppppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 *puStackY_94;
  int iStackY_90;
  undefined4 uStackY_8c;
  UnitDataTable *pUStackY_88;
  int ***pppiStackY_84;
  undefined4 uStackY_80;
  undefined4 uStackY_7c;
  undefined4 uStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  undefined4 uStackY_68;
  undefined4 uStackY_64;
  undefined4 uStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStackY_58;
  int iStackY_54;
  undefined4 uStackY_50;
  int **ppiStackY_4c;
  undefined4 uStackY_48;
  undefined8 uStackY_44;
  void *pvStackY_3c;
  Weapon *pWStackY_38;
  int *piStackY_34;
  undefined4 uStackY_30;
  
  uVar8 = (uint)ownedState;
  pvVar14 = (void *)0x141cc40;
  if (cRam0141cc40 == '\0') {
    unaff_r6 = (UnitDataTable *)0x1;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x283);
    cRam0141cc40 = '\x01';
    *(undefined4 *)PTR_DAT_0127d590 = uVar2;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar14 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    unaff_r6 = *(UnitDataTable **)((int)pvVar14 + 0x44);
    if (unaff_r6 == (UnitDataTable *)0x0) {
      return;
    }
    iVar15 = __this->gunID;
    iVar4 = *(int *)PTR_DAT_0127c380;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar1;
    }
    pSVar5 = UnitDataTable::GetData
                       (unaff_r6,iVar15,0,(System_String *)**(undefined4 **)(iVar4 + 0x50),false,
                        (void *)0x0);
    __this-><Name>k__BackingField = pSVar5;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,1,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->damage = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,2,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(short)iVar4,(int)(short)iVar4),0,0,0,0x20);
    __this->attackFrenquency = (float)uVar18 / 100.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,3,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->range = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,4,0,false,(void *)0x0);
    unaff_d8 = 0x4120000041200000;
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->bombRange = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,5,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    __this->splashDamage = (float)uVar18;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,6,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->splashDuration = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,7,0,false,(void *)0x0);
    uVar18 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    __this->speedDrag = (float)uVar18 / 10.0;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,8,0,false,(void *)0x0);
    __this->enegyConsume = (int)(short)iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,9,0,false,(void *)0x0);
    __this->price = iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,10,0,false,(void *)0x0);
    __this->mithril = iVar4;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xd,0,false,(void *)0x0);
    __this->unlockLevel = (byte)iVar4;
    uVar6 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xe,0,false,(void *)0x0);
    __this-><AimID>k__BackingField = uVar6 & 0xff;
    iVar4 = UnitDataTable::GetData(unaff_r6,__this->gunID,0xf,0,false,(void *)0x0);
    __this->displayOrder = (byte)iVar4;
    __this->damageInit = __this->damage;
    __this->attackFrenquencyInit = __this->attackFrenquency;
    __this->bombRangeInit = __this->bombRange;
    puVar1 = PTR_DAT_0127d590;
    __this->splashDamageInit = __this->splashDamage;
    iVar4 = *(int *)puVar1;
    method_00 = (void *)(uint)*(byte *)(iVar4 + 0xad);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (method_00 = *(void **)(iVar4 + 0x60), method_00 == (void *)0x0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
      method_00 = extraout_r1;
    }
    iVar4 = **(int **)(iVar4 + 0x50);
    pvVar14 = (void *)0x0;
    if (iVar4 != 0) {
      uVar6 = __this->gunID;
      if (*(uint *)(iVar4 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
        method_00 = extraout_r1_00;
      }
      __this-><Adjuster>k__BackingField = *(WeaponAdjuster **)(iVar4 + uVar6 * 4 + 0x10);
      if (uVar8 == 0 || uVar8 == 0xf) {
        return;
      }
      iVar4 = 0;
      do {
        Upgrade(__this,method_00);
        iVar4 = iVar4 + 1;
        method_00 = extraout_r1_01;
      } while (iVar4 < (int)uVar8);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_30 = 0xe1fcf;
  uVar2 = 0x141cc4c;
  uStackY_44 = unaff_d8;
  pvStackY_3c = pvVar14;
  pWStackY_38 = __this;
  piStackY_34 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc4c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141cc4c = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 != (GameApp *)0x0) {
    pUVar7 = GameApp::GetUserState(__this_03,(void *)0x0);
    __this_04 = (WeaponUpgrade *)0x0;
    if (pUVar7 != (UserState *)0x0) {
      __this_04 = pUVar7->weaponUpgrade;
    }
    if (pUVar7 != (UserState *)0x0 && __this_04 != (WeaponUpgrade *)0x0) {
      uVar2 = *(undefined4 *)(iVar4 + 0x80);
      iVar15 = WeaponUpgrade::GetDamage(__this_04,(uint)*(byte *)(iVar4 + 0xc2),method_01);
      uVar18 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
      uVar18 = FloatVectorMult(uVar18,CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x84)),2,0x20);
      uVar18 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),
                              CONCAT44(extraout_s1,(float)uVar18 / 100.0),2);
      *(int *)(iVar4 + 0x80) = (int)uVar18;
      *(char *)(iVar4 + 0xc2) = *(char *)(iVar4 + 0xc2) + '\x01';
      *(int *)(iVar4 + 0xdc) = *(int *)(iVar4 + 0xdc) + 1;
      return;
    }
  }
  func_0x00e899f0();
  uStackY_48 = 0xe2093;
  uStackY_50 = 0x141cc4c;
  uVar8 = extraout_r2 - 0x16;
  iStackY_54 = iVar4;
  ppiStackY_4c = &piStackY_34;
  if (uVar8 < 0x19) {
    if ((1 << (uVar8 & 0xff) & 0x18a064fU) != 0) {
      return;
    }
    if (uVar8 == 0xe) {
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar2 = 0;
        pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStackY_5c = 0;
        uStackY_60 = 0;
        uStackY_58 = 0;
        uStackY_7c = 0;
        __this_02.y = (float)extraout_s1_00;
        __this_02.x = (float)extraout_s0;
        __this_02.z = extraout_s2;
        UnityEngine.Vector3::_ctor(__this_02,x,y,z,&uStackY_60);
        iVar4 = 0;
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          puVar13 = &uStackY_60;
          uVar2 = extraout_s0_00;
          uVar16 = extraout_s1_01;
          fVar17 = extraout_s2_00;
          goto LAB_000e2148;
        }
      }
    }
    else {
      if (uVar8 != 0x16) goto LAB_000e211e;
      if (__this_07 != (UnityEngine_GameObject *)0x0) {
        uVar2 = 0;
        pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
        uStackY_68 = 0;
        uStackY_6c = 0;
        uStackY_64 = 0;
        uStackY_7c = 0;
        __this_01.y = (float)extraout_s1_02;
        __this_01.x = (float)extraout_s0_01;
        __this_01.z = extraout_s2_01;
        UnityEngine.Vector3::_ctor(__this_01,x_00,y_00,z_00,&uStackY_6c);
        iVar4 = 0;
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          puVar13 = &uStackY_6c;
          uVar2 = extraout_s0_02;
          uVar16 = extraout_s1_03;
          fVar17 = extraout_s2_02;
          goto LAB_000e2148;
        }
      }
    }
  }
  else {
LAB_000e211e:
    if (__this_07 != (UnityEngine_GameObject *)0x0) {
      uVar2 = 0;
      pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
      uStackY_74 = 0;
      uStackY_78 = 0;
      uStackY_70 = 0;
      uStackY_7c = 0;
      __this_00.y = (float)extraout_s1_04;
      __this_00.x = (float)extraout_s0_03;
      __this_00.z = extraout_s2_03;
      UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStackY_78);
      iVar4 = 0;
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        puVar13 = &uStackY_78;
        uVar2 = extraout_s0_04;
        uVar16 = extraout_s1_05;
        fVar17 = extraout_s2_04;
LAB_000e2148:
        uStackY_7c = 0;
        eulerAngles.y = (float)uVar16;
        eulerAngles.x = (float)uVar2;
        eulerAngles.z = fVar17;
        UnityEngine.Transform::Rotate(pUVar9,eulerAngles,(void *)*puVar13);
        return;
      }
    }
  }
  func_0x00e899f0();
  uStackY_80 = 0xe215b;
  iStackY_90 = iVar4;
  uStackY_8c = uVar2;
  pUStackY_88 = unaff_r6;
  pppiStackY_84 = &ppiStackY_4c;
  if (cRam0141cc84 == '\0') {
    uVar2 = func_0x00e8e7f8(0x4b6);
    *(undefined4 *)PTR_DAT_0127d564 = uVar2;
    uVar2 = func_0x00e8e864(0x800002b6);
    *(undefined4 *)PTR_DAT_0127d560 = uVar2;
    uVar2 = func_0x00e8e864(0x800002b7);
    *(undefined4 *)PTR_DAT_0127d55c = uVar2;
    uVar2 = func_0x00e8f1d0(0x645);
    *(undefined4 *)PTR_DAT_0127d5f8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x646);
    *(undefined4 *)PTR_DAT_0127d5fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x581);
    *(undefined4 *)PTR_DAT_0127d5b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x647);
    *(undefined4 *)PTR_DAT_0127d600 = uVar2;
    uVar2 = func_0x00e8f1d0(0x648);
    *(undefined4 *)PTR_DAT_0127d604 = uVar2;
    uVar2 = func_0x00e8f1d0(0x610);
    *(undefined4 *)PTR_DAT_0127d494 = uVar2;
    uVar2 = func_0x00e8f1d0(0x611);
    *(undefined4 *)PTR_DAT_0127d498 = uVar2;
    uVar2 = func_0x00e8f1d0(0x649);
    *(undefined4 *)PTR_DAT_0127d608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64a);
    *(undefined4 *)PTR_DAT_0127d60c = uVar2;
    uVar2 = func_0x00e8f1d0(0x64b);
    *(undefined4 *)PTR_DAT_0127d610 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64c);
    *(undefined4 *)PTR_DAT_0127d614 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64d);
    *(undefined4 *)PTR_DAT_0127d618 = uVar2;
    uVar2 = func_0x00e8f1d0(0x64e);
    *(undefined4 *)PTR_DAT_0127d61c = uVar2;
    uVar2 = func_0x00e8f1d0(0x64f);
    *(undefined4 *)PTR_DAT_0127d620 = uVar2;
    uVar2 = func_0x00e8f1d0(0x650);
    *(undefined4 *)PTR_DAT_0127d624 = uVar2;
    uVar2 = func_0x00e8f1d0(0x651);
    *(undefined4 *)PTR_DAT_0127d628 = uVar2;
    uVar2 = func_0x00e8f1d0(0x652);
    *(undefined4 *)PTR_DAT_0127d62c = uVar2;
    uVar2 = func_0x00e8f1d0(0x653);
    *(undefined4 *)PTR_DAT_0127d630 = uVar2;
    uVar2 = func_0x00e8f1d0(0x654);
    *(undefined4 *)PTR_DAT_0127d634 = uVar2;
    uVar2 = func_0x00e8f1d0(0x655);
    *(undefined4 *)PTR_DAT_0127d638 = uVar2;
    cRam0141cc84 = '\x01';
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d564);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127d560);
  pUVar10 = __this_08;
  pUVar11 = extraout_r2_00;
  switch(extraout_r2_00) {
  case (UnityEngine_Renderer *)0x18:
  case (UnityEngine_Renderer *)0x19:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
       pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
code_r0x000e2418:
      if (pvVar14 != (void *)0x0) goto code_r0x000e2420;
    }
    break;
  default:
    if (__this_08 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0);
      goto code_r0x000e2418;
    }
    break;
  case (UnityEngine_Renderer *)0x1c:
    if ((((__this_08 == (UnityEngine_GameObject *)0x0) ||
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 == (UnityEngine_Transform *)0x0)) ||
        (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
        pUVar9 == (UnityEngine_Transform *)0x0)) ||
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 == (void *)0x0)) break;
    func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
    (*(code *)*puStackY_94)(uStackY_98,pUVar11);
    pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) break;
    __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0);
    if (__this_05 == (UnityEngine_Component *)0x0) {
      func_0x00e899f0();
      goto code_r0x000e249a;
    }
code_r0x000e2b3a:
    pUVar10 = (UnityEngine_GameObject *)UnityEngine.Component::get_renderer(__this_05,(void *)0x0);
    func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
    (*(code *)*puStackY_94)(uStackY_98,pUVar10);
    if (pvVar14 != (void *)0x0) {
LAB_000e2b5a:
      System.Collections.Generic.List<string>::ToArray(pvVar14,*(void **)PTR_DAT_0127d55c);
      return;
    }
    goto code_r0x000e2b76;
  case (UnityEngine_Renderer *)0x1f:
code_r0x000e249a:
    if (((__this_08 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d5f8,(void *)0x0)
       , pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pvVar14 == (void *)0x0) {
        func_0x00e899f0();
        goto code_r0x000e24d8;
      }
code_r0x000e2420:
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar10);
      goto LAB_000e2b5a;
    }
    break;
  case (UnityEngine_Renderer *)0x20:
code_r0x000e24d8:
    if (((pUVar10 != (UnityEngine_GameObject *)0x0) &&
        (pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Transform::Find(pUVar9,*(System_String **)PTR_DAT_0127d5fc,(void *)0x0)
       , pUVar9 != (UnityEngine_Transform *)0x0)) {
      pUVar10 = (UnityEngine_GameObject *)
                UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
      if (pvVar14 != (void *)0x0) goto code_r0x000e2420;
      func_0x00e899f0();
      goto code_r0x000e2516;
    }
    break;
  case (UnityEngine_Renderer *)0x24:
code_r0x000e2516:
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(pUVar10,(void *)0x0), pvVar14 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0);
        if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
        func_0x00e899f0();
        goto code_r0x000e256e;
      }
    }
    break;
  case (UnityEngine_Renderer *)0x25:
code_r0x000e256e:
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(pUVar10,(void *)0x0), pvVar14 != (void *)0x0)
       ) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         ((pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)))) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e260c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x27:
code_r0x000e260c:
    if ((((pUVar10 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Transform *)0x0) &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,1,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)) &&
         (__this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0)
         , __this_05 != (UnityEngine_Component *)0x0)) goto code_r0x000e2b3a;
    }
    break;
  case (UnityEngine_Renderer *)0x29:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d5b0,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d600,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          __this_05 = (UnityEngine_Component *)
                      UnityEngine.Transform::Find
                                (pUVar9,*(System_String **)PTR_DAT_0127d604,(void *)0x0);
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e273c;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2b:
code_r0x000e273c:
    if ((__this_08 != (UnityEngine_GameObject *)0x0) &&
       (pUVar11 = UnityEngine.GameObject::get_renderer(__this_08,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         ((pUVar9 = UnityEngine.Transform::Find
                              (pUVar9,*(System_String **)PTR_DAT_0127d494,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0),
          pUVar9 != (UnityEngine_Transform *)0x0)))) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d498,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          __this_05 = (UnityEngine_Component *)UnityEngine.Transform::GetChild(pUVar9,0,(void *)0x0)
          ;
          if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
          func_0x00e899f0();
          goto code_r0x000e27f2;
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2d:
code_r0x000e27f2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d608,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d60c,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d610,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
          ;
          func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
          (*(code *)*puStackY_94)(uStackY_98,pUVar11);
          pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
             (pUVar9 = UnityEngine.Transform::Find
                                 (pUVar9,*(System_String **)PTR_DAT_0127d614,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            pUVar11 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar9,(void *)0x0);
            func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
            (*(code *)*puStackY_94)(uStackY_98,pUVar11);
            pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
               (pUVar9 = UnityEngine.Transform::Find
                                   (pUVar9,*(System_String **)PTR_DAT_0127d618,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              pUVar11 = UnityEngine.Component::get_renderer
                                  ((UnityEngine_Component *)pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
              (*(code *)*puStackY_94)(uStackY_98,pUVar11);
              pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
                 (pUVar9 = UnityEngine.Transform::Find
                                     (pUVar9,*(System_String **)PTR_DAT_0127d61c,(void *)0x0),
                 pUVar9 != (UnityEngine_Transform *)0x0)) {
                pUVar11 = UnityEngine.Component::get_renderer
                                    ((UnityEngine_Component *)pUVar9,(void *)0x0);
                func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
                (*(code *)*puStackY_94)(uStackY_98,pUVar11);
                pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  __this_05 = (UnityEngine_Component *)
                              UnityEngine.Transform::Find
                                        (pUVar9,*(System_String **)PTR_DAT_0127d620,(void *)0x0);
                  if (__this_05 != (UnityEngine_Component *)0x0) goto code_r0x000e2b3a;
                  func_0x00e899f0();
                  goto code_r0x000e29c2;
                }
              }
            }
          }
        }
      }
    }
    break;
  case (UnityEngine_Renderer *)0x2e:
code_r0x000e29c2:
    if ((((__this_08 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) &&
        (pUVar9 = UnityEngine.Transform::Find
                            (pUVar9,*(System_String **)PTR_DAT_0127d624,(void *)0x0),
        pUVar9 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0),
       pvVar14 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
      (*(code *)*puStackY_94)(uStackY_98,pUVar11);
      pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
      if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
         (pUVar9 = UnityEngine.Transform::Find
                             (pUVar9,*(System_String **)PTR_DAT_0127d628,(void *)0x0),
         pUVar9 != (UnityEngine_Transform *)0x0)) {
        pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0);
        func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
        (*(code *)*puStackY_94)(uStackY_98,pUVar11);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (pUVar9 = UnityEngine.Transform::Find
                               (pUVar9,*(System_String **)PTR_DAT_0127d62c,(void *)0x0),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          pUVar11 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar9,(void *)0x0)
          ;
          func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
          (*(code *)*puStackY_94)(uStackY_98,pUVar11);
          pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
          if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
             (pUVar9 = UnityEngine.Transform::Find
                                 (pUVar9,*(System_String **)PTR_DAT_0127d630,(void *)0x0),
             pUVar9 != (UnityEngine_Transform *)0x0)) {
            pUVar11 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar9,(void *)0x0);
            func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
            (*(code *)*puStackY_94)(uStackY_98,pUVar11);
            pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
            if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
               (pUVar9 = UnityEngine.Transform::Find
                                   (pUVar9,*(System_String **)PTR_DAT_0127d634,(void *)0x0),
               pUVar9 != (UnityEngine_Transform *)0x0)) {
              pUVar11 = UnityEngine.Component::get_renderer
                                  ((UnityEngine_Component *)pUVar9,(void *)0x0);
              func_0x00e97d5c(&uStackY_98,0x16,pvVar14);
              (*(code *)*puStackY_94)(uStackY_98,pUVar11);
              pUVar9 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                __this_05 = (UnityEngine_Component *)
                            UnityEngine.Transform::Find
                                      (pUVar9,*(System_String **)PTR_DAT_0127d638,(void *)0x0);
                if (__this_05 == (UnityEngine_Component *)0x0) goto code_r0x000e2b7a;
                goto code_r0x000e2b3a;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
code_r0x000e2b76:
  func_0x00e899f0();
code_r0x000e2b7a:
  iVar4 = func_0x00e899f0();
  uStackY_9c = 0xe2b7f;
  pvStackY_ac = pvVar14;
  pUStackY_a8 = (UnityEngine_Renderer *)pUVar10;
  pUStackY_a4 = pUVar11;
  ppppiStackY_a0 = &pppiStackY_84;
  if (cRam0141cc48 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x5ef);
    cRam0141cc48 = '\x01';
    *(undefined4 *)PTR_DAT_0127d5b4 = uVar2;
  }
  uStackY_b0 = *(undefined4 *)(iVar4 + 0x50);
  pvVar14 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStackY_b0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Format
                     ((void *)0x0,*(System_String **)PTR_DAT_0127d5b4,pvVar14,(void *)0x0);
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = (UnityEngine_GameObject *)pUVar12;
  }
  *(UnityEngine_GameObject **)(iVar4 + 0x28) = pUVar10;
  WeaponResourceConfig::RotateGunInUI(pUVar12,pUVar10,*(int *)(iVar4 + 0x50),method_02);
  pvVar14 = WeaponResourceConfig::GetWeaponRenderers
                      (__this_06,*(UnityEngine_GameObject **)(iVar4 + 0x28),*(int *)(iVar4 + 0x50),
                       method_03);
  *(void **)(iVar4 + 0xd8) = pvVar14;
  return;
}
