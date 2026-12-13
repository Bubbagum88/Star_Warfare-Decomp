// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Armor__CreateArmor (Armor_o* __this, const MethodInfo* method);
// RVA 0xa96f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::CreateArmor(Armor *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *arg0;
  System_String *pSVar3;
  int iVar4;
  UnityEngine_Object *pUVar5;
  Armor *__this_00;
  Res2DManager *pRVar6;
  UnitDataTable *__this_01;
  UnitDataTable *__this_02;
  int iVar7;
  int iVar8;
  Skill *__this_03;
  UnitDataTable *iRow;
  float extraout_r2;
  int extraout_r2_00;
  uint uVar9;
  UnitDataTable *pUVar10;
  UnitDataTable *__this_04;
  UnityEngine_GameObject *pUVar11;
  UnitDataTable *__this_05;
  UnitDataTable *iRow_00;
  UnitDataTable *pUVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined4 uStackY_c4;
  undefined4 *puStackY_c0;
  undefined8 uStackY_bc;
  UnitDataTable *pUStackY_b4;
  Armor *pAStackY_b0;
  UnitDataTable *pUStackY_ac;
  int **ppiStackY_a8;
  undefined4 uStackY_a4;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (cRam0141c900 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x60d);
    cRam0141c900 = '\x01';
    *(undefined4 *)PTR_DAT_0127d488 = uVar2;
  }
  iStack_1c = __this->armorID + 1;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_1c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d488,arg0,(void *)0x0);
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x68);
  if (iVar4 != 0) {
    uVar9 = __this->armorType;
    if (*(uint *)(iVar4 + 0xc) <= uVar9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pSVar3 = System.String::Concat
                       ((void *)0x0,pSVar3,*(System_String **)(iVar4 + uVar9 * 4 + 0x10),(void *)0x0
                       );
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,pSVar3,(void *)0x0);
    pUVar5 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)0x0;
    if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar11 = (UnityEngine_GameObject *)pUVar5;
    }
    __this->equipment = pUVar11;
    return;
  }
  __this_00 = (Armor *)func_0x00e899f0();
  uStack_20 = 0xad861;
  pUVar10 = (UnitDataTable *)0x141c904;
  iRow_00 = (UnitDataTable *)0x0;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c904 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    iRow_00 = iRow;
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 != (Res2DManager *)0x0) {
    pUVar10 = pRVar6->vDataTable;
  }
  if (pRVar6 != (Res2DManager *)0x0 && pUVar10 != (UnitDataTable *)0x0) {
    if (pUVar10->strLabel < (void *)0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    __this_05 = pUVar10[2].nFormat;
    if (__this_05 == (UnitDataTable *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar10 = (UnitDataTable *)0x0;
    pSVar3 = UnitDataTable::GetData
                       (__this_05,(int)iRow,0,
                        (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),false,(void *)0x0)
    ;
    __this_00->name = pSVar3;
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,2,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    AddSkill(__this_00,0,(float)uVar14,(void *)(float)uVar14);
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this_00,1,fVar13,(void *)fVar13);
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,4,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    fVar13 = (float)uVar14 / 10.0;
    AddSkill(__this_00,2,fVar13,(void *)fVar13);
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,5,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this_00,3,fVar13,(void *)fVar13);
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,6,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this_00,4,fVar13,(void *)fVar13);
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,10,0,false,(void *)0x0);
    __this_00->armorGroupID = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,0xc,0,false,(void *)0x0);
    __this_00->unlockLevel = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,0xd,0,false,(void *)0x0);
    __this_00->bagNum = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,0xe,0,false,(void *)0x0);
    __this_00->price = iVar4;
    iVar4 = UnitDataTable::GetData(__this_05,(int)iRow,0xf,0,false,(void *)0x0);
    __this_00->mithril = iVar4;
    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar6 != (Res2DManager *)0x0) {
      pUVar10 = pRVar6->vDataTable;
    }
    iRow_00 = __this_05;
    if (pRVar6 != (Res2DManager *)0x0 && pUVar10 != (UnitDataTable *)0x0) {
      if (pUVar10->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = pUVar10[0xb].klass;
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        iRow_00 = pRVar6->vDataTable;
      }
      pUVar10 = __this_04;
      if (pRVar6 != (Res2DManager *)0x0 && iRow_00 != (UnitDataTable *)0x0) {
        if (iRow_00->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = iRow_00[0xb].monitor;
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          iRow_00 = pRVar6->vDataTable;
        }
        if (pRVar6 != (Res2DManager *)0x0 && iRow_00 != (UnitDataTable *)0x0) {
          if (iRow_00->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnitDataTable **)&iRow_00[0xb].sCols;
          pUVar12 = (UnitDataTable *)0x0;
          do {
            iVar4 = UnitDataTable::GetData
                              (__this_05,(int)iRow,(int)((int)&pUVar12->monitor + 3),0,false,
                               (void *)0x0);
            if (0 < iVar4) {
              pUVar10 = __this_04;
              iRow_00 = pUVar12;
              if (__this_04 == (UnitDataTable *)0x0) break;
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,0,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,5,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,1,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,7,(float)uVar14,(void *)(float)uVar14);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,2,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,9,(float)uVar14,(void *)(float)uVar14);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,3,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,6,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,4,0,false,(void *)0x0);
              if (0 < iVar7) {
                if (__this_01 == (UnitDataTable *)0x0) break;
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,0,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0xd,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,1,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0xe,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,2,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0xf,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,3,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x10,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,4,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x11,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,5,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x12,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,6,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x13,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,7,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x14,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,8,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x15,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,9,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x16,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,10,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x17,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,0xb,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x1d,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,0xc,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x20,fVar13,(void *)fVar13);
                iVar8 = UnitDataTable::GetData(__this_01,iVar7,0xd,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x31,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_01,iVar7,0xe,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x32,fVar13,(void *)fVar13);
              }
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,5,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,10,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,6,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,8,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,7,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,0xb,(float)uVar14,(void *)(float)uVar14);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,8,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,0xc,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,9,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              fVar13 = (float)uVar14;
              if (fVar13 == 1.0) {
                iVar7 = 0x18;
LAB_000ae040:
                AddSkill(__this_00,iVar7,fVar13,(void *)fVar13);
              }
              else {
                if (fVar13 == 0.0) {
                  iVar7 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar13 == 3.0) {
                  iVar7 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar13 == 4.0) {
                  iVar7 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar13 == 5.0) {
                  iVar7 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar13 == 6.0) {
                  iVar7 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar13 == 7.0) {
                  iVar7 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar13 == 8.0) {
                  iVar7 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar13 == 9.0) {
                  iVar7 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar13 == 10.0) {
                  iVar7 = 0x39;
                  goto LAB_000ae040;
                }
              }
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,10,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this_00,0x1a,(float)uVar14,(void *)(float)uVar14);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,0xb,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this_00,0x1b,(float)uVar14,(void *)(float)uVar14);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,0xc,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,0x1c,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar7 * 0x1000000) {
                if (__this_02 == (UnitDataTable *)0x0) break;
                iRow_00 = (UnitDataTable *)(int)(char)iVar7;
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,0,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x21,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,1,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x22,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,2,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x23,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,3,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x24,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,4,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x25,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,5,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x26,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,6,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x27,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,7,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x28,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,8,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x29,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,9,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x2a,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,10,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x2b,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_02,(int)iRow_00,0xb,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x2c,fVar13,(void *)fVar13);
                pUVar10 = __this_02;
                if (__this_01 == (UnitDataTable *)0x0) break;
                iVar7 = UnitDataTable::GetData(__this_01,(int)iRow_00,0xc,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x2d,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_01,(int)iRow_00,0xd,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x33,fVar13,(void *)fVar13);
                iVar7 = UnitDataTable::GetData(__this_01,(int)iRow_00,0xe,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this_00,0x34,fVar13,(void *)fVar13);
              }
              iVar7 = UnitDataTable::GetData(__this_04,iVar4,0xe,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 10.0;
              AddSkill(__this_00,0x2e,fVar13,(void *)fVar13);
              iVar4 = UnitDataTable::GetData(__this_04,iVar4,0xf,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this_00,0x35,fVar13,(void *)fVar13);
            }
            pUVar12 = (UnitDataTable *)((int)&pUVar12->klass + 1);
            if (2 < (int)pUVar12) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  uStackY_a4 = 0xae435;
  uStackY_bc = unaff_d8;
  pUStackY_b4 = pUVar10;
  pAStackY_b0 = __this_00;
  pUStackY_ac = iRow_00;
  ppiStackY_a8 = &piStack_24;
  if (cRam0141c908 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c908 = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_03 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_03,(void *)0x0);
    iVar4 = extraout_r2_00;
    if (__this_03 != (Skill *)0x0) {
      __this_03->skillType = (int)((ulonglong)uVar14 >> 0x20);
      __this_03->data = extraout_r2;
      iVar4 = *(int *)((int)uVar14 + 0x24);
    }
    if (__this_03 == (Skill *)0x0 || iVar4 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_c4,0x16);
    (*(code *)*puStackY_c0)(uStackY_c4,__this_03);
  }
  return;
}
