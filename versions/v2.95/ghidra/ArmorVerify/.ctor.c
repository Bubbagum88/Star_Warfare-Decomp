// ArmorVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ArmorVerify___ctor (ArmorVerify_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x9d430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::_ctor(ArmorVerify *__this,int type,int id,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *__this_00;
  int iVar4;
  Res2DManager *pRVar5;
  UnitDataTable *__this_01;
  int iVar6;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  Skill *__this_04;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  UnitDataTable *pUVar10;
  UnitDataTable *__this_05;
  UnitDataTable *unaff_r6;
  UnitDataTable *pUVar11;
  uint uVar12;
  UnitDataTable *unaff_r10;
  undefined4 unaff_r11;
  float fVar13;
  undefined8 uVar14;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStackY_174;
  undefined4 *puStackY_170;
  ulonglong uStackY_16c;
  int iStackY_164;
  undefined4 uStackY_160;
  uint uStackY_15c;
  int **ppiStackY_158;
  undefined4 uStackY_154;
  undefined1 auStackY_150 [8];
  float fStackY_148;
  undefined4 *puStackY_144;
  undefined4 *puStackY_140;
  undefined4 uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  undefined4 uStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 *puStackY_118;
  undefined1 auStackY_114 [4];
  uint uStackY_110;
  undefined *puStackY_fc;
  undefined *puStackY_f8;
  int **ppiStackY_f4;
  undefined *puStackY_f0;
  undefined1 *puStackY_ec;
  ulonglong uStackY_e0;
  undefined8 uStackY_d8;
  undefined8 uStackY_d0;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  undefined8 uStackY_b8;
  undefined8 uStackY_b0;
  undefined8 uStackY_a8;
  int iStackY_a0;
  UnitDataTable *pUStackY_9c;
  undefined4 uStackY_98;
  UnitDataTable *pUStackY_94;
  ArmorVerify *pAStackY_90;
  UnitDataTable *pUStackY_8c;
  int *piStackY_88;
  undefined4 uStackY_84;
  
  if (cRam0141c844 == '\0') {
    uVar3 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar3;
    cRam0141c844 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  puVar1 = PTR_DAT_0127cb44;
  if (type == 4) {
    iVar4 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      id = (int)__this->armorID;
      iVar4 = *(int *)puVar1;
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 0x30) * 4 + (id & 0xffU);
  }
  else {
    iVar4 = (id & 0xffU) * 4 + type;
  }
  pUVar10 = (UnitDataTable *)((int)register0x00000054 + -0x40);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    pUVar10 = pRVar5->vDataTable;
  }
  iVar7 = iVar4;
  if (pRVar5 != (Res2DManager *)0x0 && pUVar10 != (UnitDataTable *)0x0) {
    if (pUVar10->strLabel < (void *)0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = pUVar10[2].nFormat;
    if (__this_01 == (UnitDataTable *)0x0) {
      return;
    }
    pUVar10 = (UnitDataTable *)0x0;
    iVar6 = UnitDataTable::GetData(__this_01,iVar4,2,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar14,(void *)(float)uVar14);
    iVar6 = UnitDataTable::GetData(__this_01,iVar4,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),0x42c80000);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this,1,fVar13,(void *)fVar13);
    iVar6 = UnitDataTable::GetData(__this_01,iVar4,4,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar13 = (float)uVar14 / 10.0;
    AddSkill(__this,2,fVar13,(void *)fVar13);
    iVar6 = UnitDataTable::GetData(__this_01,iVar4,5,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this,3,fVar13,(void *)fVar13);
    iVar6 = UnitDataTable::GetData(__this_01,iVar4,6,0,false,(void *)0x0);
    uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar13 = (float)uVar14 / 100.0;
    AddSkill(__this,4,fVar13,(void *)fVar13);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      pUVar10 = pRVar5->vDataTable;
    }
    unaff_r6 = __this_01;
    if (pRVar5 != (Res2DManager *)0x0 && pUVar10 != (UnitDataTable *)0x0) {
      if (pUVar10->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_05 = pUVar10[0xb].klass;
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar5->vDataTable;
      }
      pUVar10 = __this_05;
      if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
        if (unaff_r6->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_02 = unaff_r6[0xb].monitor;
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          unaff_r6 = pRVar5->vDataTable;
        }
        if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
          if (unaff_r6->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UnitDataTable **)&unaff_r6[0xb].sCols;
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          pUVar11 = (UnitDataTable *)0x0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          do {
            iVar7 = UnitDataTable::GetData
                              (__this_01,iVar4,(int)((int)&pUVar11->monitor + 3),0,false,(void *)0x0
                              );
            if (0 < iVar7) {
              pUVar10 = __this_05;
              unaff_r6 = pUVar11;
              if (__this_05 == (UnitDataTable *)0x0) break;
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,0,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,5,fVar13,(void *)fVar13);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,1,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar14,(void *)(float)uVar14);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,2,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar14,(void *)(float)uVar14);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,3,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,6,fVar13,(void *)fVar13);
              unaff_r10 = (UnitDataTable *)
                          UnitDataTable::GetData(__this_05,iVar7,4,0,false,(void *)0x0);
              if (0 < (int)unaff_r10) {
                if (__this_02 == (UnitDataTable *)0x0) break;
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,0,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0xd,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,1,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0xe,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,2,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0xf,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,3,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x10,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,4,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x11,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,5,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x12,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,6,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x13,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,7,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x14,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,8,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x15,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,9,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x16,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,10,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x17,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,0xb,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x1d,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,0xc,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x20,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,0xd,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x31,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r10,0xe,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x32,fVar13,(void *)fVar13);
              }
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,5,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,10,fVar13,(void *)fVar13);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,6,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,8,fVar13,(void *)fVar13);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,7,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar14,(void *)(float)uVar14);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,8,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,0xc,fVar13,(void *)fVar13);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,9,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              fVar13 = (float)uVar14;
              if (fVar13 == 1.0) {
                iVar6 = 0x18;
LAB_000a1c34:
                AddSkill(__this,iVar6,fVar13,(void *)fVar13);
              }
              else {
                if (fVar13 == 0.0) {
                  iVar6 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 3.0) {
                  iVar6 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 4.0) {
                  iVar6 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 5.0) {
                  iVar6 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 6.0) {
                  iVar6 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 7.0) {
                  iVar6 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 8.0) {
                  iVar6 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 9.0) {
                  iVar6 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar13 == 10.0) {
                  iVar6 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,10,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar14,(void *)(float)uVar14);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,0xb,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar14,(void *)(float)uVar14);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,0xc,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,0x1c,fVar13,(void *)fVar13);
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar6 * 0x1000000) {
                if (__this_03 == (UnitDataTable *)0x0) break;
                unaff_r6 = (UnitDataTable *)(int)(char)iVar6;
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,0,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x21,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,1,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x22,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,2,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x23,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,3,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x24,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,4,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x25,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,5,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x26,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,6,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x27,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,7,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x28,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,8,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x29,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,9,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x2a,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,10,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x2b,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_03,(int)unaff_r6,0xb,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x2c,fVar13,(void *)fVar13);
                pUVar10 = __this_03;
                unaff_r10 = __this_05;
                if (__this_02 == (UnitDataTable *)0x0) break;
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r6,0xc,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x2d,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r6,0xd,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x33,fVar13,(void *)fVar13);
                iVar6 = UnitDataTable::GetData(__this_02,(int)unaff_r6,0xe,0,false,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar13 = (float)uVar14 / 100.0;
                AddSkill(__this,0x34,fVar13,(void *)fVar13);
              }
              iVar6 = UnitDataTable::GetData(__this_05,iVar7,0xe,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar13 = (float)uVar14 / 10.0;
              AddSkill(__this,0x2e,fVar13,(void *)fVar13);
              iVar7 = UnitDataTable::GetData(__this_05,iVar7,0xf,0,false,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar13 = (float)uVar14 / 100.0;
              AddSkill(__this,0x35,fVar13,(void *)fVar13);
            }
            pUVar11 = (UnitDataTable *)((int)&pUVar11->klass + 1);
            if (2 < (int)pUVar11) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  fStackY_148 = (float)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  uStackY_84 = 0xa2029;
  puStackY_ec = auStackY_150;
  uVar3 = 0x141c848;
  uVar12 = (uint)bRam0141c848;
  puStackY_fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_f8 = &UNK_012585bc;
  puStackY_f0 = &UNK_000a218f;
  ppiStackY_f4 = &piStackY_88;
  uStackY_e0 = unaff_d8;
  uStackY_d8 = unaff_d9;
  uStackY_d0 = unaff_d10;
  uStackY_c8 = unaff_d11;
  uStackY_c0 = unaff_d12;
  uStackY_b8 = unaff_d13;
  uStackY_b0 = unaff_d14;
  uStackY_a8 = unaff_d15;
  iStackY_a0 = iVar7;
  pUStackY_9c = unaff_r10;
  uStackY_98 = unaff_r11;
  pUStackY_94 = pUVar10;
  pAStackY_90 = __this;
  pUStackY_8c = unaff_r6;
  piStackY_88 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_114);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStackY_110 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar8;
    uStackY_110 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStackY_110 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar8;
    uStackY_110 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar8;
    uStackY_110 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar8;
    bRam0141c848 = 1;
  }
  uStackY_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_12c = 0;
  if (*(void **)(iVar4 + 0x10) == (void *)0x0) {
    uStackY_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_12c,*(void **)(iVar4 + 0x10));
    unaff_d8 = 0;
    puStackY_140 = (undefined4 *)PTR_DAT_0127cad0;
    puStackY_144 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStackY_110 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_12c,(void *)*puStackY_140);
      if (!bVar2) {
        uVar3 = 0x4e;
        goto LAB_000a21ce;
      }
      uStackY_110 = 3;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStackY_12c,(void *)*puStackY_144);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_110 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar9->minWidth != fStackY_148);
    unaff_d8 = (ulonglong)(uint)pUVar9->maxWidth;
    uVar3 = 0x54;
LAB_000a21ce:
    iVar4 = 0;
    uVar12 = 0xffffffff;
    uStackY_13c = uStackY_12c;
    uStackY_138 = uStackY_128;
    uStackY_134 = uStackY_124;
    uStackY_130 = uStackY_120;
    uStackY_110 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar7 != 0) {
      uStackY_110 = 0xffffffff;
      func_0x00e97d9c(&uStackY_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_110 = 0xffffffff;
      (*(code *)*puStackY_118)(uStackY_11c);
      func_0x00e0bfa4(auStackY_114);
      return;
    }
  }
  uStackY_110 = uVar12;
  func_0x00e899f0();
  uStackY_110 = 0xffffffff;
  func_0x00e0bfa0();
  uStackY_110 = 0xffffffff;
  uVar14 = func_0x00085808(iVar4);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStackY_164 = (int)extraout_r2 << 4;
  uStackY_154 = 0xa226f;
  uStackY_16c = unaff_d8;
  uStackY_160 = uVar3;
  uStackY_15c = uVar12;
  ppiStackY_158 = &piStackY_88;
  if (cRam0141c84c == '\0') {
    uVar3 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar3;
    cRam0141c84c = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_04 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_04,(void *)0x0);
    iVar4 = extraout_r2_00;
    if (__this_04 != (Skill *)0x0) {
      __this_04->skillType = (int)((ulonglong)uVar14 >> 0x20);
      __this_04->data = extraout_r2;
      iVar4 = *(int *)((int)uVar14 + 0x10);
    }
    if (__this_04 == (Skill *)0x0 || iVar4 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_174,0x16);
    (*(code *)*puStackY_170)(uStackY_174,__this_04);
  }
  return;
}
