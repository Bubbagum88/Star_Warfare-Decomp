// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UISpriteSet__GetSpriteRotation (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0xf9130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISpriteSet::GetSpriteRotation(UISpriteSet *__this,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  char cVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UISpriteSet *extraout_r2;
  UISpriteSet *pUVar10;
  undefined8 *puVar11;
  uint uVar12;
  UISpriteSet *pUVar13;
  UISpriteSet *pUVar14;
  UISpriteSet *unaff_r6;
  UISpriteSet *pUVar15;
  undefined4 *__this_00;
  UISpriteSet *pUVar16;
  UISpriteSet *unaff_r8;
  undefined4 uVar17;
  UISpriteSet *unaff_r10;
  UISpriteSet *unaff_r11;
  System_Collections_ArrayList **ppSVar18;
  float fVar19;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 UVar20;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 extraout_s4;
  float top;
  undefined4 extraout_s5;
  float width;
  undefined4 extraout_s6;
  float height;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UISpriteSet *pUStack_28;
  UISpriteSet *pUStack_24;
  UISpriteSet UStack_20;
  undefined4 *puStack_14;
  
  pUVar15 = (UISpriteSet *)((int)register0x00000054 + -8);
  pUVar13 = (UISpriteSet *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    method = PTR_DAT_0127d8b4;
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ceb4 = '\x01';
  }
  cVar2 = cRam0141ceb4;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_20.m_Sprite,0x15);
    __this = (UISpriteSet *)(*(code *)*puStack_14)(UStack_20.m_Sprite,0);
    pUVar13 = (UISpriteSet *)PTR_DAT_0127d8b4;
    uVar25 = func_0x000ee34c(__this,*(undefined4 *)PTR_DAT_0127d8b4);
    method = (void *)((ulonglong)uVar25 >> 0x20);
    cVar2 = '\0';
    if ((int)uVar25 != 0) {
      fVar19 = (float)func_0x000ee34c(__this,pUVar13->klass);
      return fVar19;
    }
  }
  uVar25 = func_0x00e899f0(cVar2,method);
  pUVar10 = (UISpriteSet *)((ulonglong)uVar25 >> 0x20);
  UStack_20.monitor = UIControlVisible::FreeSprite + 1;
  ppSVar18 = (System_Collections_ArrayList **)&pUStack_28;
  pUVar16 = &UStack_20;
  pUVar14 = *(UISpriteSet **)((int)uVar25 + 0x34);
  pUStack_28 = __this;
  pUStack_24 = pUVar13;
  UStack_20.klass = pUVar15;
  if (pUVar14 != (UISpriteSet *)0x0) {
    if (pUVar14[1].klass <= pUVar10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar4 = (&pUVar14[1].monitor)[(int)pUVar10];
    if (pvVar4 != (void *)0x0) {
      ppSVar18 = &UStack_20.m_Sprite;
      pUVar10 = pUStack_28;
      pUVar14 = pUStack_24;
      pUVar16 = UStack_20.klass;
      pUVar15 = UStack_20.monitor;
      goto UISpriteSet_FreeSprites;
    }
  }
  pUVar15 = (UISpriteSet *)0xfd1cf;
  pvVar4 = (void *)func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppSVar18[-1] = (System_Collections_ArrayList *)pUVar15;
  ((UISpriteSet *)(ppSVar18 + -2))->klass = pUVar16;
  if (*(int *)((int)pvVar4 + 8) != 0) {
    func_0x00e97d5c(ppSVar18 + -4,0x1f);
    fVar19 = (float)(*((UISpriteSet *)ppSVar18[-3])->klass)(ppSVar18[-4]);
    return fVar19;
  }
  uVar25 = func_0x00e899f0();
  ppSVar18[-5] = (System_Collections_ArrayList *)0xfd1f3;
  ppSVar18[-6] = (System_Collections_ArrayList *)(ppSVar18 + -2);
  ppSVar18[-7] = (System_Collections_ArrayList *)unaff_r6;
  ppSVar18[-8] = (System_Collections_ArrayList *)pUVar14;
  ppSVar18[-9] = (System_Collections_ArrayList *)pUVar10;
  pUVar15 = *(UISpriteSet **)((int)((ulonglong)uVar25 >> 0x20) + 0x34);
  if (pUVar15 != (UISpriteSet *)0x0) {
    if (pUVar15[1].klass <= extraout_r2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&pUVar15[1].monitor)[(int)extraout_r2] != (void *)0x0) {
      UVar20 = GetCenter((UISpriteSet *)uVar25,(&pUVar15[1].monitor)[(int)extraout_r2]);
      return UVar20.x;
    }
  }
  uVar26 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar26 >> 0x20);
  __this_00 = (undefined4 *)uVar26;
  ppSVar18[-10] = (System_Collections_ArrayList *)0xfd223;
  ppSVar18[-0xb] = (System_Collections_ArrayList *)(ppSVar18 + -6);
  ppSVar18[-0xc] = (System_Collections_ArrayList *)pUVar15;
  ppSVar18[-0xd] = (System_Collections_ArrayList *)extraout_r2;
  ppSVar18[-0xe] = (System_Collections_ArrayList *)(UISpriteSet *)uVar25;
  ppSVar18[-0xf] = (System_Collections_ArrayList *)unaff_r11;
  ppSVar18[-0x10] = (System_Collections_ArrayList *)unaff_r10;
  ppSVar18[-0x11] = (System_Collections_ArrayList *)unaff_r8;
  puVar11 = (undefined8 *)((uint)(ppSVar18 + -0x1b) & 0xfffffff0);
  *puVar11 = unaff_d8;
  puVar11[1] = unaff_d9;
  puVar11[2] = unaff_d10;
  puVar11[3] = unaff_d11;
  puVar11[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar3;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar11 + -3) = 0;
  *(undefined4 *)((int)puVar11 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar11 + -5) = 0;
  *(undefined4 *)((int)puVar11 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar11 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar11 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = 0x141ce9c;
  pUVar15 = extraout_r2;
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(puVar11 + -1,0x17);
    iVar5 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
    if (iVar5 < 1) {
      UVar20 = UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
      return UVar20.x;
    }
    pUVar15 = extraout_r2;
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(puVar11 + -1,0x15);
      iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
      pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
      iVar5 = func_0x000ee34c(iVar6,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar5 != 0) && (iVar5 = func_0x000ee34c(iVar6,pUVar15->klass), *(int *)(iVar8 + 8) != 0))
      {
        uVar25 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar5 + 0x14));
        uVar3 = *(undefined4 *)(iVar5 + 0x18);
        func_0x00e97d5c(puVar11 + -1,0x15);
        unaff_r8 = (UISpriteSet *)0x0;
        iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1),0);
        iVar5 = func_0x000ee34c(iVar6,pUVar15->klass);
        if (iVar5 != 0) {
          uVar9 = pUVar15->klass;
          *(UISpriteSet **)((int)puVar11 - 0x3c) = pUVar15;
          iVar6 = func_0x000ee34c(iVar6,uVar9);
          auVar21._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
          auVar21._4_12_ = extraout_var;
          auVar22._12_4_ = extraout_var._8_4_;
          auVar22._0_8_ = auVar21._0_8_;
          auVar22._8_4_ = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)((int)puVar11 - 0x6c) = 0;
          uVar24 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar11 + -0xe) = uVar3;
          uVar26 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3),
                                   0x3f0000003f000000,2,0x20);
          __this_01._0_8_ = FloatVectorSub(auVar22._0_8_,uVar24,2,0x20);
          __this_01._8_8_ = FloatVectorSub(auVar22._8_8_,uVar26,2,0x20);
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,puVar11 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar11 + -5) = 0;
          }
          else {
            _memset(puVar11 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar6 = *(int *)(iVar8 + 8);
          *(undefined4 **)(puVar11 + -8) = __this_00;
          if (iVar6 != 0) {
            pUVar13 = (UISpriteSet *)(puVar11 + -1);
            unaff_r8 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(pUVar13,0x17);
              iVar6 = (*(code *)**(undefined4 **)((int)puVar11 - 4))(*(undefined4 *)(puVar11 + -1));
              __this_02.m_YMin = (float)extraout_var_00._0_4_;
              __this_02.m_Width = (float)extraout_var_00._4_4_;
              __this_02.m_Height = (float)extraout_var_00._8_4_;
              __this_02.m_XMin = extraout_s0;
              if (iVar6 <= (int)unaff_r8) goto LAB_000fd4cc;
              iVar6 = iVar8;
              pUVar15 = pUVar13;
              if (*(int *)(iVar8 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(pUVar13,0x15);
              uVar3 = (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                (*(undefined4 *)(puVar11 + -1),unaff_r8);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x3c);
              iVar5 = func_0x000ee34c(uVar3,*__this_00);
              if ((iVar5 == 0) ||
                 (iVar5 = func_0x000ee34c(uVar3,*__this_00), *(int *)(iVar8 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar5 + 0x14)
                                  );
              uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar5 + 0x18));
              func_0x00e97d5c(pUVar13,0x15);
              pUVar15 = (UISpriteSet *)
                        (*(code *)**(undefined4 **)((int)puVar11 - 4))
                                  (*(undefined4 *)(puVar11 + -1),unaff_r8);
              iVar5 = func_0x000ee34c(pUVar15,*__this_00);
              if (iVar5 == 0) goto LAB_000fd538;
              iVar6 = func_0x000ee34c(pUVar15,*__this_00);
              uVar26 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar23._0_4_ = *(undefined4 *)(iVar6 + 0x1c);
              auVar23._4_12_ = extraout_var_01;
              puVar1 = puVar11 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar6 + 0x20)
                                  );
              __this_03._8_8_ = extraout_var_01._4_8_;
              __this_03._0_8_ = FloatVectorSub(auVar23._0_8_,uVar26,2,0x20);
              UnityEngine.Rect::set_x(__this_03,value,puVar1);
              uVar26 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
              __this_04._8_8_ = __this_03._8_8_;
              __this_04._0_8_ = FloatVectorSub(unaff_d11,uVar26,2,0x20);
              UnityEngine.Rect::set_y(__this_04,value_00,puVar1);
              UnityEngine.Rect::set_width(__this_04,value_01,puVar1);
              UnityEngine.Rect::set_height(__this_04,value_02,puVar1);
              uVar3 = *(undefined4 *)(puVar11 + -4);
              pvVar4 = *(void **)((int)puVar11 - 0xc);
              uVar9 = *(undefined4 *)(puVar11 + -5);
              __this_00 = *(undefined4 **)((int)puVar11 - 0x24);
              uVar17 = *(undefined4 *)((int)puVar11 - 0x1c);
              *(undefined4 *)(puVar11 + -0xe) = *(undefined4 *)(puVar11 + -2);
              *(void **)((int)puVar11 - 0x6c) = pvVar4;
              *(undefined4 *)(puVar11 + -0xd) = uVar9;
              *(undefined4 **)((int)puVar11 - 100) = __this_00;
              *(undefined4 *)(puVar11 + -0xc) = uVar3;
              *(undefined4 *)((int)puVar11 - 0x5c) = uVar17;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar11 + -7),__this_04,rct2,pvVar4);
              unaff_r8 = (UISpriteSet *)((int)&unaff_r8->klass + 1);
              puVar11[-3] = puVar11[-7];
              puVar11[-2] = puVar11[-6];
            } while (*(int *)(iVar8 + 8) != 0);
          }
          __this_02.m_XMin = (float)func_0x00e899f0();
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar1 = puVar11 + -3;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_02,puVar1);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,puVar1);
          __this_06.m_YMin = (float)extraout_var_04._0_4_;
          __this_06.m_Width = (float)extraout_var_04._4_4_;
          __this_06.m_Height = (float)extraout_var_04._8_4_;
          uVar25 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,puVar1);
          __this_07.m_YMin = (float)extraout_var_05._0_4_;
          __this_07.m_Width = (float)extraout_var_05._4_4_;
          __this_07.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_07,puVar1);
          pfVar7 = *(float **)(puVar11 + -8);
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar25 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar25,2);
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar26,2);
          *pfVar7 = (float)uVar25;
          pfVar7[1] = (float)uVar26;
          return (float)uVar25;
        }
      }
    }
  }
LAB_000fd538:
  iVar8 = func_0x00e899f0();
  *(undefined4 *)((int)puVar11 - 0x74) = 0xfd53d;
  *(System_Collections_ArrayList ***)(puVar11 + -0xf) = ppSVar18 + -0xb;
  *(undefined4 **)((int)puVar11 - 0x7c) = __this_00;
  *(UISpriteSet **)(puVar11 + -0x10) = pUVar15;
  *(int *)((int)puVar11 - 0x84) = iVar6;
  *(UISpriteSet **)(puVar11 + -0x11) = unaff_r8;
  iVar6 = *(int *)(iVar8 + 0x34);
  fVar19 = extraout_s0_00;
  if (iVar6 != 0) {
    iVar5 = 4;
    pvVar4 = extraout_r1;
    do {
      uVar12 = iVar5 - 4;
      if ((int)*(uint *)(iVar6 + 0xc) <= (int)uVar12) {
        return fVar19;
      }
      if (*(uint *)(iVar6 + 0xc) <= uVar12) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        pvVar4 = extraout_r1_00;
      }
      if (*(int *)(iVar6 + iVar5 * 4) != 0) {
        iVar6 = *(int *)(iVar8 + 0x34);
        if (iVar6 == 0) break;
        if (*(uint *)(iVar6 + 0xc) <= uVar12) {
          func_0x00e89b48();
          fVar19 = (float)func_0x00e89944();
          pvVar4 = extraout_r1_01;
        }
        pUVar15 = *(UISpriteSet **)(iVar6 + iVar5 * 4);
        if (pUVar15 == (UISpriteSet *)0x0) break;
        Destory(pUVar15,pvVar4);
        pvVar4 = extraout_r1_02;
      }
      iVar6 = *(int *)(iVar8 + 0x34);
      iVar5 = iVar5 + 1;
    } while (iVar6 != 0);
    fVar19 = (float)func_0x00e899f0();
  }
  return fVar19;
}
