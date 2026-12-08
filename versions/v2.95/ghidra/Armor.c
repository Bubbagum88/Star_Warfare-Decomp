// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Armor___ctor (Armor_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0xa9410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::_ctor(Armor *__this,int type,int id,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c8f8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c8f8 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  return;
}



// uint8_t Armor__GetArmorGroupID (Armor_o* __this, const MethodInfo* method);
// RVA 0xa94a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::GetArmorGroupID(Armor *__this,void *method)

{
  return __this->armorGroupID;
}



// float Armor__GetSkill (Armor_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0xa94a8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Armor::GetSkill(Armor *__this,int sType,void *method)

{
  undefined4 *******pppppppuVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  int iVar7;
  void *arg0;
  System_String *pSVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  Armor *__this_00;
  Res2DManager *pRVar11;
  UnitDataTable *pUVar12;
  int iVar13;
  UnitDataTable *__this_01;
  Skill *__this_02;
  int extraout_r1;
  int extraout_r2;
  UnitDataTable *iRow;
  float extraout_r2_00;
  int extraout_r2_01;
  ulonglong *puVar14;
  UnitDataTable *pUVar15;
  UnitDataTable *__this_03;
  undefined1 *puVar16;
  uint uVar17;
  UnitDataTable *__this_04;
  undefined4 *******pppppppuVar18;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  int *piVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar21;
  ulonglong unaff_d8;
  ulonglong unaff_d9;
  ulonglong unaff_d10;
  ulonglong unaff_d11;
  ulonglong unaff_d12;
  ulonglong unaff_d13;
  ulonglong unaff_d14;
  ulonglong unaff_d15;
  undefined1 auStack_ec [4];
  undefined4 *******pppppppuStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  float fStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 *******pppppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined4 ******appppppuStack_68 [2];
  
  pppppppuVar1 = appppppuStack_68 + 0x18;
  puStack_6c = auStack_d0;
  puVar16 = (undefined1 *)0x141c8fc;
  uVar17 = (uint)bRam0141c8fc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258814;
  puStack_70 = &UNK_000ad60f;
  fStack_c8 = (float)sType;
  pppppppuStack_74 = pppppppuVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar4;
    bRam0141c8fc = 1;
  }
  uStack_ac = 0;
  uStack_a4 = 0;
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
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) {
        puVar16 = (undefined1 *)0x4e;
        goto LAB_000ad64e;
      }
      uStack_90 = 3;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar5->minWidth != fStack_c8);
    unaff_d8 = (ulonglong)(uint)pUVar5->maxWidth;
    puVar16 = (undefined1 *)0x54;
LAB_000ad64e:
    __this = (Armor *)0x0;
    uVar17 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      fVar20 = (float)__Unwind_SjLj_Unregister(auStack_94);
      return fVar20;
    }
  }
  uStack_90 = uVar17;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  iVar7 = func_0x00085808(__this);
  iVar6 = iVar7;
  pppppppuVar18 = pppppppuVar1;
  piVar19 = (int *)auStack_d0;
  if (extraout_r2 != 0) {
    uStack_d4 = 0xad6ef;
    pppppppuVar18 = &pppppppuStack_d8;
    piVar19 = (int *)auStack_ec;
    puVar16 = (undefined1 *)0x141c900;
    pppppppuStack_d8 = pppppppuVar1;
    if (cRam0141c900 != '\0') goto LAB_000ad77e;
    uVar4 = func_0x00e8e7f8(0xd);
    uVar17 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    iVar6 = 0x123;
    unaff_r8 = iVar7;
    piVar19 = (int *)auStack_ec;
  }
  iVar7 = unaff_r8;
  uVar4 = func_0x00e8e7f8(iVar6);
  *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
  uVar4 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar4;
  uVar4 = func_0x00e8f1d0(0x60d);
  *puVar16 = (char)uVar17;
  *(undefined4 *)PTR_DAT_0127d488 = uVar4;
LAB_000ad77e:
  *piVar19 = *(byte *)(iVar7 + 0xc) + 1;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,piVar19);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127d488,arg0,(void *)0x0);
  puVar2 = PTR_DAT_0127ccd8;
  iVar6 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x68);
  if (iVar6 != 0) {
    uVar17 = *(uint *)(iVar7 + 8);
    if (*(uint *)(iVar6 + 0xc) <= uVar17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,pSVar8,*(System_String **)(iVar6 + uVar17 * 4 + 0x10),
                        (void *)0x0);
    pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    pUVar10 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar10 != (UnityEngine_Object *)0x0) && (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar10;
    }
    *(UnityEngine_Object **)(iVar7 + 0x10) = pUVar9;
    return extraout_s0;
  }
  __this_00 = (Armor *)func_0x00e899f0();
  piVar19[-1] = 0xad861;
  piVar19[-2] = (int)pppppppuVar18;
  piVar19[-3] = 0;
  piVar19[-4] = (int)pSVar8;
  piVar19[-5] = (int)puVar2;
  piVar19[-6] = unaff_r11;
  piVar19[-7] = unaff_r10;
  piVar19[-8] = iVar7;
  puVar14 = (ulonglong *)((uint)(piVar19 + -0x18) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  pUVar15 = (UnitDataTable *)0x141c904;
  __this_04 = (UnitDataTable *)0x0;
  if (cRam0141c904 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    __this_04 = iRow;
  }
  pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar11 != (Res2DManager *)0x0) {
    pUVar15 = pRVar11->vDataTable;
  }
  if (pRVar11 != (Res2DManager *)0x0 && pUVar15 != (UnitDataTable *)0x0) {
    fVar20 = extraout_s0_00;
    if (pUVar15->strLabel < (void *)0xf) {
      func_0x00e89b48();
      fVar20 = (float)func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127c380;
    __this_04 = pUVar15[2].nFormat;
    if (__this_04 == (UnitDataTable *)0x0) {
      return fVar20;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar6 = *(int *)puVar2;
    pUVar15 = (UnitDataTable *)0x0;
    *(UnitDataTable **)(puVar14 + -1) = __this_04;
    pSVar8 = (System_String *)**(undefined4 **)(iVar6 + 0x50);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    pSVar8 = UnitDataTable::GetData
                       (__this_04,(int)iRow,0,pSVar8,SUB81(puVar14[-4],0),
                        *(void **)((int)puVar14 - 0x1c));
    __this_00->name = pSVar8;
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,2,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c))
    ;
    uVar21 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    AddSkill(__this_00,0,(float)uVar21,(void *)(float)uVar21);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,3,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c))
    ;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),0x42c80000);
    uVar21 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar20 = (float)uVar21 / 100.0;
    AddSkill(__this_00,1,fVar20,(void *)fVar20);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,4,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c))
    ;
    uVar21 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar20 = (float)uVar21 / 10.0;
    AddSkill(__this_00,2,fVar20,(void *)fVar20);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,5,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c))
    ;
    uVar21 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar20 = (float)uVar21 / 100.0;
    AddSkill(__this_00,3,fVar20,(void *)fVar20);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,6,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c))
    ;
    uVar21 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
    fVar20 = (float)uVar21 / 100.0;
    AddSkill(__this_00,4,fVar20,(void *)fVar20);
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,10,0,SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c)
                      );
    __this_00->armorGroupID = (byte)iVar6;
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,0xc,0,SUB81(puVar14[-4],0),
                       *(void **)((int)puVar14 - 0x1c));
    __this_00->unlockLevel = (byte)iVar6;
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,0xd,0,SUB81(puVar14[-4],0),
                       *(void **)((int)puVar14 - 0x1c));
    __this_00->bagNum = (byte)iVar6;
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,0xe,0,SUB81(puVar14[-4],0),
                       *(void **)((int)puVar14 - 0x1c));
    __this_00->price = iVar6;
    *(undefined4 *)(puVar14 + -4) = 0;
    *(undefined4 *)((int)puVar14 - 0x1c) = 0;
    iVar6 = UnitDataTable::GetData
                      (__this_04,(int)iRow,0xf,0,SUB81(puVar14[-4],0),
                       *(void **)((int)puVar14 - 0x1c));
    __this_00->mithril = iVar6;
    pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar11 != (Res2DManager *)0x0) {
      pUVar15 = pRVar11->vDataTable;
    }
    if (pRVar11 != (Res2DManager *)0x0 && pUVar15 != (UnitDataTable *)0x0) {
      if (pUVar15->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = pUVar15[0xb].klass;
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        __this_04 = pRVar11->vDataTable;
      }
      pUVar15 = __this_03;
      if (pRVar11 != (Res2DManager *)0x0 && __this_04 != (UnitDataTable *)0x0) {
        if (__this_04->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(void **)(puVar14 + -2) = __this_04[0xb].monitor;
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar11 != (Res2DManager *)0x0) {
          __this_04 = pRVar11->vDataTable;
        }
        if (pRVar11 != (Res2DManager *)0x0 && __this_04 != (UnitDataTable *)0x0) {
          if (__this_04->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined4 *)((int)puVar14 - 0x14) = *(undefined4 *)&__this_04[0xb].sCols;
          __this_04 = (UnitDataTable *)0x0;
          *(UnitDataTable **)((int)puVar14 - 0xc) = iRow;
          do {
            pUVar15 = *(UnitDataTable **)(puVar14 + -1);
            iVar6 = *(int *)((int)puVar14 - 0xc);
            *(undefined4 *)(puVar14 + -4) = 0;
            *(undefined4 *)((int)puVar14 - 0x1c) = 0;
            iVar6 = UnitDataTable::GetData
                              (pUVar15,iVar6,(int)((int)&__this_04->monitor + 3),0,
                               SUB81(puVar14[-4],0),*(void **)((int)puVar14 - 0x1c));
            fVar20 = extraout_s0_01;
            if (0 < iVar6) {
              pUVar15 = __this_03;
              if (__this_03 == (UnitDataTable *)0x0) break;
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,0,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,5,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,1,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,7,(float)uVar21,(void *)(float)uVar21);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,2,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,9,(float)uVar21,(void *)(float)uVar21);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,3,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,6,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,4,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              if (0 < iVar7) {
                pUVar12 = *(UnitDataTable **)(puVar14 + -2);
                *(UnitDataTable **)((int)puVar14 - 4) = __this_04;
                if (pUVar12 == (UnitDataTable *)0x0) break;
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,0,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0xd,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,1,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0xe,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,2,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0xf,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,3,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x10,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,4,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x11,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,5,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x12,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,6,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x13,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,7,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x14,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,8,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x15,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,9,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x16,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,10,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x17,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,0xb,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x1d,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,0xc,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x20,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar13 = UnitDataTable::GetData
                                   (pUVar12,iVar7,0xd,0,SUB81(puVar14[-4],0),
                                    *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar13,(int)(char)iVar13),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x31,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,iVar7,0xe,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x32,fVar20,(void *)fVar20);
                __this_04 = *(UnitDataTable **)((int)puVar14 - 4);
              }
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,5,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,10,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,6,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,8,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,7,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              AddSkill(__this_00,0xb,(float)uVar21,(void *)(float)uVar21);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,8,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,0xc,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,9,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              fVar20 = (float)uVar21;
              if (fVar20 == 1.0) {
                iVar7 = 0x18;
LAB_000ae040:
                AddSkill(__this_00,iVar7,fVar20,(void *)fVar20);
              }
              else {
                if (fVar20 == 0.0) {
                  iVar7 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar20 == 3.0) {
                  iVar7 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar20 == 4.0) {
                  iVar7 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar20 == 5.0) {
                  iVar7 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar20 == 6.0) {
                  iVar7 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar20 == 7.0) {
                  iVar7 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar20 == 8.0) {
                  iVar7 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar20 == 9.0) {
                  iVar7 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar20 == 10.0) {
                  iVar7 = 0x39;
                  goto LAB_000ae040;
                }
              }
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,10,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this_00,0x1a,(float)uVar21,(void *)(float)uVar21);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,0xb,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44(iVar7,iVar7) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this_00,0x1b,(float)uVar21,(void *)(float)uVar21);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,0xc,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,0x1c,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,0xd,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              if (0xffffff < iVar7 * 0x1000000) {
                pUVar12 = *(UnitDataTable **)((int)puVar14 - 0x14);
                *(UnitDataTable **)((int)puVar14 - 4) = __this_04;
                if (pUVar12 == (UnitDataTable *)0x0) break;
                __this_04 = (UnitDataTable *)(int)(char)iVar7;
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,0,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x21,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,1,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x22,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,2,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x23,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,3,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x24,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,4,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x25,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,5,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x26,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,6,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x27,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,7,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x28,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,8,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x29,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,9,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x2a,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,10,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x2b,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (pUVar12,(int)__this_04,0xb,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x2c,fVar20,(void *)fVar20);
                __this_01 = *(UnitDataTable **)(puVar14 + -2);
                pUVar15 = pUVar12;
                if (__this_01 == (UnitDataTable *)0x0) break;
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (__this_01,(int)__this_04,0xc,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x2d,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (__this_01,(int)__this_04,0xd,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x33,fVar20,(void *)fVar20);
                *(undefined4 *)(puVar14 + -4) = 0;
                *(undefined4 *)((int)puVar14 - 0x1c) = 0;
                iVar7 = UnitDataTable::GetData
                                  (__this_01,(int)__this_04,0xe,0,SUB81(puVar14[-4],0),
                                   *(void **)((int)puVar14 - 0x1c));
                uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar20 = (float)uVar21 / 100.0;
                AddSkill(__this_00,0x34,fVar20,(void *)fVar20);
                __this_04 = *(UnitDataTable **)((int)puVar14 - 4);
              }
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar7 = UnitDataTable::GetData
                                (__this_03,iVar6,0xe,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
              fVar20 = (float)uVar21 / 10.0;
              AddSkill(__this_00,0x2e,fVar20,(void *)fVar20);
              *(undefined4 *)(puVar14 + -4) = 0;
              *(undefined4 *)((int)puVar14 - 0x1c) = 0;
              iVar6 = UnitDataTable::GetData
                                (__this_03,iVar6,0xf,0,SUB81(puVar14[-4],0),
                                 *(void **)((int)puVar14 - 0x1c));
              uVar21 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar20 = (float)uVar21 / 100.0;
              AddSkill(__this_00,0x35,fVar20,(void *)fVar20);
              fVar20 = extraout_s0_02;
            }
            __this_04 = (UnitDataTable *)((int)&__this_04->klass + 1);
            if (2 < (int)__this_04) {
              return fVar20;
            }
          } while( true );
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)((int)puVar14 - 0x24) = 0xae435;
  *(int **)(puVar14 + -5) = piVar19 + -2;
  *(UnitDataTable **)((int)puVar14 - 0x2c) = __this_04;
  *(Armor **)(puVar14 + -6) = __this_00;
  *(UnitDataTable **)((int)puVar14 - 0x34) = pUVar15;
  *(ulonglong *)((int)puVar14 - 0x3c) = unaff_d8;
  fVar20 = extraout_s0_03;
  if (cRam0141c908 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar4;
    cRam0141c908 = '\x01';
    fVar20 = extraout_s0_04;
  }
  if (extraout_r2_00 != 0.0) {
    __this_02 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_02,(void *)0x0);
    iVar7 = extraout_r2_01;
    if (__this_02 != (Skill *)0x0) {
      __this_02->skillType = extraout_r1;
      __this_02->data = extraout_r2_00;
      iVar7 = *(int *)(iVar6 + 0x24);
    }
    if (__this_02 == (Skill *)0x0 || iVar7 == 0) {
      fVar20 = (float)func_0x00e899f0();
      return fVar20;
    }
    func_0x00e97d5c((int)puVar14 - 0x44,0x16);
    fVar20 = (float)(*(code *)**(undefined4 **)(puVar14 + -8))
                              (*(undefined4 *)((int)puVar14 - 0x44),__this_02);
  }
  return fVar20;
}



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



// void Armor__LoadConfig (Armor_o* __this, uint8_t ownedState, int32_t resID, const MethodInfo* method);
// RVA 0xa9860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::LoadConfig(Armor *__this,byte ownedState,int resID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  int iVar5;
  UnitDataTable *__this_00;
  UnitDataTable *__this_01;
  int iVar6;
  int iVar7;
  Skill *__this_02;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *pUVar8;
  UnitDataTable *__this_03;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_04;
  UnitDataTable *pUVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined8 uStackY_9c;
  UnitDataTable *pUStackY_94;
  Armor *pAStackY_90;
  UnitDataTable *pUStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  
  pUVar8 = (UnitDataTable *)0x141c904;
  if (cRam0141c904 == '\0') {
    uVar2 = func_0x00e8e7f8(1,ownedState);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    unaff_r6 = (UnitDataTable *)resID;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar8 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UnitDataTable *)0x0) {
    if (pUVar8->strLabel < (void *)0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    __this_04 = pUVar8[2].nFormat;
    if (__this_04 == (UnitDataTable *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar8 = (UnitDataTable *)0x0;
    pSVar4 = UnitDataTable::GetData
                       (__this_04,resID,0,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                        false,(void *)0x0);
    __this->name = pSVar4;
    iVar5 = UnitDataTable::GetData(__this_04,resID,2,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar11,(void *)(float)uVar11);
    iVar5 = UnitDataTable::GetData(__this_04,resID,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,1,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,4,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 10.0;
    AddSkill(__this,2,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,5,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,3,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,6,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,4,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,10,0,false,(void *)0x0);
    __this->armorGroupID = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xc,0,false,(void *)0x0);
    __this->unlockLevel = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xd,0,false,(void *)0x0);
    __this->bagNum = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xe,0,false,(void *)0x0);
    __this->price = iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xf,0,false,(void *)0x0);
    __this->mithril = iVar5;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pUVar8 = pRVar3->vDataTable;
    }
    unaff_r6 = __this_04;
    if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UnitDataTable *)0x0) {
      if (pUVar8->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = pUVar8[0xb].klass;
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar3->vDataTable;
      }
      pUVar8 = __this_03;
      if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
        if (unaff_r6->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = unaff_r6[0xb].monitor;
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          unaff_r6 = pRVar3->vDataTable;
        }
        if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
          if (unaff_r6->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_01 = *(UnitDataTable **)&unaff_r6[0xb].sCols;
          pUVar9 = (UnitDataTable *)0x0;
          do {
            iVar5 = UnitDataTable::GetData
                              (__this_04,resID,(int)((int)&pUVar9->monitor + 3),0,false,(void *)0x0)
            ;
            if (0 < iVar5) {
              pUVar8 = __this_03;
              unaff_r6 = pUVar9;
              if (__this_03 == (UnitDataTable *)0x0) break;
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,5,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,1,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,2,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,3,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,6,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,4,0,false,(void *)0x0);
              if (0 < iVar6) {
                if (__this_00 == (UnitDataTable *)0x0) break;
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xd,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,1,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xe,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,2,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xf,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,3,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x10,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,4,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x11,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,5,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x12,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,6,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x13,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,7,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x14,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,8,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x15,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,9,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x16,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,10,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x17,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xb,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x1d,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xc,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x20,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xd,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x31,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,iVar6,0xe,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x32,fVar10,(void *)fVar10);
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,5,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,10,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,6,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,8,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,7,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,8,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0xc,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,9,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              fVar10 = (float)uVar11;
              if (fVar10 == 1.0) {
                iVar6 = 0x18;
LAB_000ae040:
                AddSkill(__this,iVar6,fVar10,(void *)fVar10);
              }
              else {
                if (fVar10 == 0.0) {
                  iVar6 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar10 == 3.0) {
                  iVar6 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar10 == 4.0) {
                  iVar6 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar10 == 5.0) {
                  iVar6 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar10 == 6.0) {
                  iVar6 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar10 == 7.0) {
                  iVar6 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar10 == 8.0) {
                  iVar6 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar10 == 9.0) {
                  iVar6 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar10 == 10.0) {
                  iVar6 = 0x39;
                  goto LAB_000ae040;
                }
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,10,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xb,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xc,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0x1c,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar6 * 0x1000000) {
                if (__this_01 == (UnitDataTable *)0x0) break;
                unaff_r6 = (UnitDataTable *)(int)(char)iVar6;
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x21,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,1,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x22,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,2,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x23,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,3,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x24,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,4,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x25,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,5,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x26,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,6,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x27,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,7,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x28,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,8,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x29,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,9,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2a,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,10,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2b,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0xb,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2c,fVar10,(void *)fVar10);
                pUVar8 = __this_01;
                if (__this_00 == (UnitDataTable *)0x0) break;
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xc,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2d,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xd,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x33,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xe,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x34,fVar10,(void *)fVar10);
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xe,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 10.0;
              AddSkill(__this,0x2e,fVar10,(void *)fVar10);
              iVar5 = UnitDataTable::GetData(__this_03,iVar5,0xf,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0x35,fVar10,(void *)fVar10);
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
  uVar11 = func_0x00e899f0();
  uStackY_84 = 0xae435;
  uStackY_9c = unaff_d8;
  pUStackY_94 = pUVar8;
  pAStackY_90 = __this;
  pUStackY_8c = unaff_r6;
  iStackY_88 = (int)register0x00000054 + -8;
  if (cRam0141c908 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c908 = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_02 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_02,(void *)0x0);
    iVar5 = extraout_r2_00;
    if (__this_02 != (Skill *)0x0) {
      __this_02->skillType = (int)((ulonglong)uVar11 >> 0x20);
      __this_02->data = extraout_r2;
      iVar5 = *(int *)((int)uVar11 + 0x24);
    }
    if (__this_02 == (Skill *)0x0 || iVar5 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_a4,0x16);
    (*(code *)*puStackY_a0)(uStackY_a4,__this_02);
  }
  return;
}



// void Armor__AddSkill (Armor_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0xaa434

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::AddSkill(Armor *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  Skill *__this_00;
  void *extraout_r2;
  void *pvVar2;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c908 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c908 = '\x01';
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



// uint8_t Armor__GetArmorID (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::GetArmorID(Armor *__this,void *method)

{
  return __this->armorID;
}



// int32_t Armor__GetArmorType (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::GetArmorType(Armor *__this,void *method)

{
  return __this->armorType;
}



// uint8_t Armor__get_Level (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::get_Level(Armor *__this,void *method)

{
  return __this->level;
}



// void Armor__set_Level (Armor_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0xaa4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Level(Armor *__this,byte value,void *method)

{
  __this->level = value;
  return;
}



// UnityEngine_GameObject_o* Armor__get_Equipment (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * Armor::get_Equipment(Armor *__this,void *method)

{
  return __this->equipment;
}



// void Armor__set_Equipment (Armor_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0xaa4d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Equipment(Armor *__this,UnityEngine_GameObject *value,void *method)

{
  __this->equipment = value;
  return;
}



// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Armor::get_Center(Armor *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)((int)method + 0x18);
  __this->armorType = *(int *)((int)method + 0x20);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  return in_q0;
}



// void Armor__set_Center (Armor_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0xaa4ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Center(Armor *__this,UnityEngine_Vector3 value,void *method)

{
  float in_r2;
  float in_r3;
  
  (__this->center).x = (float)method;
  (__this->center).y = in_r2;
  (__this->center).z = in_r3;
  return;
}



// System_Collections_Generic_List_Skill__o* Armor__GetSkills (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Armor::GetSkills(Armor *__this,void *method)

{
  return __this->skills;
}



// uint8_t Armor__get_UnlockLevel (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa4fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::get_UnlockLevel(Armor *__this,void *method)

{
  return __this->unlockLevel;
}



// int32_t Armor__get_Price (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Price(Armor *__this,void *method)

{
  return __this->price;
}



// int32_t Armor__get_Mithril (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Mithril(Armor *__this,void *method)

{
  return __this->mithril;
}



// System_String_o* Armor__get_Name (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Armor::get_Name(Armor *__this,void *method)

{
  return __this->name;
}



// uint8_t Armor__get_BagNum (Armor_o* __this, const MethodInfo* method);
// RVA 0xaa510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::get_BagNum(Armor *__this,void *method)

{
  return __this->bagNum;
}



