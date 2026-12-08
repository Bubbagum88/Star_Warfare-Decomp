// ArmorVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void ArmorVerify__LoadConfig (ArmorVerify_o* __this, int32_t resID, const MethodInfo* method);
// RVA 0x9d51c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::LoadConfig(ArmorVerify *__this,int resID,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  UnitDataTable *__this_00;
  int iVar3;
  UnitDataTable *__this_01;
  UnitDataTable *__this_02;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  Skill *__this_03;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  UnitDataTable *pUVar7;
  UnitDataTable *__this_04;
  undefined4 uVar8;
  UnitDataTable *unaff_r6;
  UnitDataTable *pUVar9;
  uint uVar10;
  UnitDataTable *unaff_r10;
  undefined4 unaff_r11;
  float fVar11;
  undefined8 uVar12;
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
  
  pUVar7 = (UnitDataTable *)((int)register0x00000054 + -0x40);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    pUVar7 = pRVar2->vDataTable;
  }
  iVar4 = resID;
  if (pRVar2 != (Res2DManager *)0x0 && pUVar7 != (UnitDataTable *)0x0) {
    if (pUVar7->strLabel < (void *)0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = pUVar7[2].nFormat;
    if (__this_00 == (UnitDataTable *)0x0) {
      return;
    }
    pUVar7 = (UnitDataTable *)0x0;
    iVar3 = UnitDataTable::GetData(__this_00,resID,2,0,false,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar12,(void *)(float)uVar12);
    iVar3 = UnitDataTable::GetData(__this_00,resID,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),0x42c80000);
    uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar11 = (float)uVar12 / 100.0;
    AddSkill(__this,1,fVar11,(void *)fVar11);
    iVar3 = UnitDataTable::GetData(__this_00,resID,4,0,false,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar11 = (float)uVar12 / 10.0;
    AddSkill(__this,2,fVar11,(void *)fVar11);
    iVar3 = UnitDataTable::GetData(__this_00,resID,5,0,false,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar11 = (float)uVar12 / 100.0;
    AddSkill(__this,3,fVar11,(void *)fVar11);
    iVar3 = UnitDataTable::GetData(__this_00,resID,6,0,false,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar11 = (float)uVar12 / 100.0;
    AddSkill(__this,4,fVar11,(void *)fVar11);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 != (Res2DManager *)0x0) {
      pUVar7 = pRVar2->vDataTable;
    }
    unaff_r6 = __this_00;
    if (pRVar2 != (Res2DManager *)0x0 && pUVar7 != (UnitDataTable *)0x0) {
      if (pUVar7->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = pUVar7[0xb].klass;
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar2->vDataTable;
      }
      pUVar7 = __this_04;
      if (pRVar2 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
        if (unaff_r6->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = unaff_r6[0xb].monitor;
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          unaff_r6 = pRVar2->vDataTable;
        }
        if (pRVar2 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
          if (unaff_r6->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnitDataTable **)&unaff_r6[0xb].sCols;
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          pUVar9 = (UnitDataTable *)0x0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          do {
            iVar4 = UnitDataTable::GetData
                              (__this_00,resID,(int)((int)&pUVar9->monitor + 3),0,false,(void *)0x0)
            ;
            if (0 < iVar4) {
              pUVar7 = __this_04;
              unaff_r6 = pUVar9;
              if (__this_04 == (UnitDataTable *)0x0) break;
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,0,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,5,fVar11,(void *)fVar11);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,1,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar12,(void *)(float)uVar12);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,2,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar12,(void *)(float)uVar12);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,3,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,6,fVar11,(void *)fVar11);
              unaff_r10 = (UnitDataTable *)
                          UnitDataTable::GetData(__this_04,iVar4,4,0,false,(void *)0x0);
              if (0 < (int)unaff_r10) {
                if (__this_01 == (UnitDataTable *)0x0) break;
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,0,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0xd,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,1,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0xe,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,2,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0xf,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,3,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x10,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,4,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x11,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,5,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x12,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,6,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x13,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,7,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x14,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,8,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x15,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,9,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x16,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,10,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x17,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,0xb,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x1d,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,0xc,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x20,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,0xd,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x31,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r10,0xe,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x32,fVar11,(void *)fVar11);
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,5,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,10,fVar11,(void *)fVar11);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,6,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,8,fVar11,(void *)fVar11);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,7,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar12,(void *)(float)uVar12);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,8,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,0xc,fVar11,(void *)fVar11);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,9,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              fVar11 = (float)uVar12;
              if (fVar11 == 1.0) {
                iVar3 = 0x18;
LAB_000a1c34:
                AddSkill(__this,iVar3,fVar11,(void *)fVar11);
              }
              else {
                if (fVar11 == 0.0) {
                  iVar3 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 3.0) {
                  iVar3 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 4.0) {
                  iVar3 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 5.0) {
                  iVar3 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 6.0) {
                  iVar3 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 7.0) {
                  iVar3 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 8.0) {
                  iVar3 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 9.0) {
                  iVar3 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar11 == 10.0) {
                  iVar3 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,10,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar12,(void *)(float)uVar12);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,0xb,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar12,(void *)(float)uVar12);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,0xc,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,0x1c,fVar11,(void *)fVar11);
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar3 * 0x1000000) {
                if (__this_02 == (UnitDataTable *)0x0) break;
                unaff_r6 = (UnitDataTable *)(int)(char)iVar3;
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,0,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x21,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,1,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x22,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,2,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x23,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,3,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x24,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,4,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x25,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,5,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x26,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,6,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x27,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,7,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x28,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,8,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x29,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,9,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x2a,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,10,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x2b,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_02,(int)unaff_r6,0xb,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x2c,fVar11,(void *)fVar11);
                pUVar7 = __this_02;
                unaff_r10 = __this_04;
                if (__this_01 == (UnitDataTable *)0x0) break;
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0xc,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x2d,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0xd,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x33,fVar11,(void *)fVar11);
                iVar3 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0xe,0,false,(void *)0x0);
                uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar11 = (float)uVar12 / 100.0;
                AddSkill(__this,0x34,fVar11,(void *)fVar11);
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar4,0xe,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar11 = (float)uVar12 / 10.0;
              AddSkill(__this,0x2e,fVar11,(void *)fVar11);
              iVar4 = UnitDataTable::GetData(__this_04,iVar4,0xf,0,false,(void *)0x0);
              uVar12 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar11 = (float)uVar12 / 100.0;
              AddSkill(__this,0x35,fVar11,(void *)fVar11);
            }
            pUVar9 = (UnitDataTable *)((int)&pUVar9->klass + 1);
            if (2 < (int)pUVar9) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  fStackY_148 = (float)((ulonglong)uVar12 >> 0x20);
  iVar3 = (int)uVar12;
  uStackY_84 = 0xa2029;
  puStackY_ec = auStackY_150;
  uVar8 = 0x141c848;
  uVar10 = (uint)bRam0141c848;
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
  iStackY_a0 = iVar4;
  pUStackY_9c = unaff_r10;
  uStackY_98 = unaff_r11;
  pUStackY_94 = pUVar7;
  pAStackY_90 = __this;
  pUStackY_8c = unaff_r6;
  piStackY_88 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_114);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStackY_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar5;
    uStackY_110 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar5;
    uStackY_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar5;
    uStackY_110 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar5;
    bRam0141c848 = 1;
  }
  uStackY_128 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_12c = 0;
  if (*(void **)(iVar3 + 0x10) == (void *)0x0) {
    uStackY_110 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_110 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_12c,*(void **)(iVar3 + 0x10));
    unaff_d8 = 0;
    puStackY_140 = (undefined4 *)PTR_DAT_0127cad0;
    puStackY_144 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStackY_110 = 2;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_12c,(void *)*puStackY_140);
      if (!bVar1) {
        uVar8 = 0x4e;
        goto LAB_000a21ce;
      }
      uStackY_110 = 3;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStackY_12c,(void *)*puStackY_144);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_110 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar6->minWidth != fStackY_148);
    unaff_d8 = (ulonglong)(uint)pUVar6->maxWidth;
    uVar8 = 0x54;
LAB_000a21ce:
    iVar3 = 0;
    uVar10 = 0xffffffff;
    uStackY_13c = uStackY_12c;
    uStackY_138 = uStackY_128;
    uStackY_134 = uStackY_124;
    uStackY_130 = uStackY_120;
    uStackY_110 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar4 != 0) {
      uStackY_110 = 0xffffffff;
      func_0x00e97d9c(&uStackY_11c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_110 = 0xffffffff;
      (*(code *)*puStackY_118)(uStackY_11c);
      func_0x00e0bfa4(auStackY_114);
      return;
    }
  }
  uStackY_110 = uVar10;
  func_0x00e899f0();
  uStackY_110 = 0xffffffff;
  func_0x00e0bfa0();
  uStackY_110 = 0xffffffff;
  uVar12 = func_0x00085808(iVar3);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStackY_164 = (int)extraout_r2 << 4;
  uStackY_154 = 0xa226f;
  uStackY_16c = unaff_d8;
  uStackY_160 = uVar8;
  uStackY_15c = uVar10;
  ppiStackY_158 = &piStackY_88;
  if (cRam0141c84c == '\0') {
    uVar8 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar8;
    cRam0141c84c = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_03 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_03,(void *)0x0);
    iVar4 = extraout_r2_00;
    if (__this_03 != (Skill *)0x0) {
      __this_03->skillType = (int)((ulonglong)uVar12 >> 0x20);
      __this_03->data = extraout_r2;
      iVar4 = *(int *)((int)uVar12 + 0x10);
    }
    if (__this_03 == (Skill *)0x0 || iVar4 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_174,0x16);
    (*(code *)*puStackY_170)(uStackY_174,__this_03);
  }
  return;
}



// float ArmorVerify__GetSkill (ArmorVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x9e028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorVerify::GetSkill(ArmorVerify *__this,int sType,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  Skill *__this_00;
  int extraout_r1;
  float extraout_r2;
  int extraout_r2_00;
  int iVar6;
  int extraout_r3;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  ulonglong unaff_d8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  ulonglong uStack_ec;
  int iStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  float fStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = 0x141c848;
  uVar8 = (uint)bRam0141c848;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012585bc;
  puStack_70 = &UNK_000a218f;
  fStack_c8 = (float)sType;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar3;
    bRam0141c848 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->skills == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->skills);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        uVar7 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar4->minWidth != fStack_c8);
    unaff_d8 = (ulonglong)(uint)pUVar4->maxWidth;
    uVar7 = 0x54;
LAB_000a21ce:
    __this = (ArmorVerify *)0x0;
    uVar8 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      fVar9 = (float)func_0x00e0bfa4(auStack_94);
      return fVar9;
    }
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00085808(__this);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStack_e4 = (int)extraout_r2 << 4;
  uStack_d4 = 0xa226f;
  fVar9 = extraout_s0;
  uStack_ec = unaff_d8;
  uStack_e0 = uVar7;
  uStack_dc = uVar8;
  puStack_d8 = puVar1;
  if (cRam0141c84c == '\0') {
    uVar7 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar7;
    cRam0141c84c = '\x01';
    fVar9 = extraout_s0_00;
  }
  if (extraout_r2 != 0.0) {
    __this_00 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_00,(void *)0x0);
    iVar6 = extraout_r2_00;
    if (__this_00 != (Skill *)0x0) {
      __this_00->skillType = extraout_r1;
      __this_00->data = extraout_r2;
      iVar6 = *(int *)(iVar5 + 0x10);
    }
    if (__this_00 == (Skill *)0x0 || iVar6 == 0) {
      fVar9 = (float)func_0x00e899f0();
      return fVar9;
    }
    func_0x00e97d5c(&uStack_f4,0x16);
    fVar9 = (float)(*(code *)*puStack_f0)(uStack_f4,__this_00);
  }
  return fVar9;
}



// void ArmorVerify__AddSkill (ArmorVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x9e278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::AddSkill(ArmorVerify *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  Skill *__this_00;
  void *extraout_r2;
  void *pvVar2;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c84c == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c84c = '\x01';
    val = extraout_s0;
  }
  if ((float)method != 0.0) {
    __this_00 = (Skill *)func_0x00e919f4(val,*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_00,(void *)0x0);
    pvVar2 = extraout_r2;
    if (__this_00 != (Skill *)0x0) {
      __this_00->skillType = type;
      __this_00->data = (float)method;
      pvVar2 = __this->skills;
    }
    if (__this_00 == (Skill *)0x0 || pvVar2 == (void *)0x0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,__this_00);
  }
  return;
}



// uint8_t ArmorVerify__GetArmorID (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x9e308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte ArmorVerify::GetArmorID(ArmorVerify *__this,void *method)

{
  return __this->armorID;
}



// System_Collections_Generic_List_Skill__o* ArmorVerify__GetSkills (ArmorVerify_o* __this, const MethodInfo* method);
// RVA 0x9e30c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ArmorVerify::GetSkills(ArmorVerify *__this,void *method)

{
  return __this->skills;
}



