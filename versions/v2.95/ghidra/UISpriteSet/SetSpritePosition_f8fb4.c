// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__SetSpritePosition (UISpriteSet_o* __this, int32_t index, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf8fb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::SetSpritePosition
               (UISpriteSet *__this,int index,UnityEngine_Vector2 position,void *method)

{
  undefined8 *puVar1;
  UnityEngine_Rect rct2;
  undefined4 uVar2;
  int iVar3;
  UISpriteSet *pUVar4;
  UISpriteSet *pUVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UISpriteSet *pUVar9;
  undefined4 uVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UISpriteSet *extraout_r2;
  UISpriteSet *extraout_r2_00;
  UISpriteSet *in_r3;
  UISpriteSet *pUVar11;
  undefined8 *puVar12;
  uint uVar13;
  UISpriteSet *pUVar14;
  UISpriteSet *pUVar15;
  undefined4 *puVar16;
  UISpriteSet *pUVar17;
  undefined4 uVar18;
  UISpriteSet *unaff_r11;
  System_Collections_ArrayList **ppSVar19;
  UISpriteSet **ppUVar20;
  UISpriteSet **ppUVar21;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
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
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  UISpriteSet *pUStack_38;
  UISpriteSet *pUStack_34;
  UISpriteSet *pUStack_30;
  UISpriteSet UStack_2c;
  undefined4 *puStack_20;
  
  pUVar15 = (UISpriteSet *)((int)register0x00000054 + -8);
  if (cRam0141cea8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141cea8 = '\x01';
  }
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_2c.m_Sprite,0x15);
    uVar2 = (*(code *)*puStack_20)(UStack_2c.m_Sprite,index);
    iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      *(void **)(iVar3 + 0x1c) = method;
      *(UISpriteSet **)(iVar3 + 0x20) = in_r3;
      *(undefined1 *)(iVar3 + 100) = 1;
      if (*(char *)(iVar3 + 0x6d) != '\0') {
        *(undefined1 *)(iVar3 + 0x6c) = 1;
      }
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  UStack_2c.monitor = (UISpriteSet *)0xfd03f;
  pUStack_34 = (UISpriteSet *)0x141cea8;
  ppSVar19 = (System_Collections_ArrayList **)&pUStack_38;
  pUVar17 = &UStack_2c;
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  pUStack_38 = __this;
  pUStack_30 = (UISpriteSet *)index;
  UStack_2c.klass = pUVar15;
  if (pUVar14 == (UISpriteSet *)0x0) {
LAB_000fd06e:
    pUVar5 = (UISpriteSet *)0xfd073;
    uVar26 = func_0x00e899f0();
    pUVar15 = extraout_r2;
  }
  else {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar26 = CONCAT44(extraout_r2,(&pUVar14[1].monitor)[(int)pUVar11]);
    if ((&pUVar14[1].monitor)[(int)pUVar11] == (void *)0x0) goto LAB_000fd06e;
    ppSVar19 = &UStack_2c.m_Sprite;
    pUVar15 = pUStack_38;
    pUVar11 = pUStack_34;
    pUVar14 = pUStack_30;
    pUVar17 = UStack_2c.klass;
    pUVar5 = UStack_2c.monitor;
  }
  pUVar9 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  pUVar4 = (UISpriteSet *)uVar26;
  ppSVar19[-1] = (System_Collections_ArrayList *)pUVar5;
  ((UISpriteSet *)(ppSVar19 + -2))->klass = pUVar17;
  ppSVar19[-3] = (System_Collections_ArrayList *)pUVar14;
  ppSVar19[-4] = (System_Collections_ArrayList *)pUVar11;
  ppSVar19[-5] = (System_Collections_ArrayList *)pUVar15;
  *(undefined8 *)(ppSVar19 + -7) = unaff_d8;
  pUVar15 = (UISpriteSet *)0x141ceb0;
  if (cRam0141ceb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb0 = '\x01';
  }
  if (pUVar4->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(ppSVar19 + -9,0x15);
    pUVar4 = (UISpriteSet *)(*((UISpriteSet *)ppSVar19[-8])->klass)(ppSVar19[-9],0);
    pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
    iVar3 = func_0x000ee34c(pUVar4,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      iVar3 = func_0x000ee34c(pUVar4,pUVar15->klass);
      *(UISpriteSet **)(iVar3 + 0x28) = pUVar9;
      *(undefined1 *)(iVar3 + 100) = 1;
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  ppSVar19[-10] = (System_Collections_ArrayList *)0xfd0ff;
  ppSVar19[-0xb] = (System_Collections_ArrayList *)(ppSVar19 + -2);
  ppSVar19[-0xc] = (System_Collections_ArrayList *)pUVar4;
  ppUVar20 = (UISpriteSet **)(ppSVar19 + -0xd);
  *ppUVar20 = pUVar9;
  pUVar17 = (UISpriteSet *)(ppSVar19 + -0xb);
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  if (pUVar14 == (UISpriteSet *)0x0) {
LAB_000fd12a:
    pUVar4 = (UISpriteSet *)0xfd12f;
    pUVar5 = (UISpriteSet *)func_0x00e899f0();
  }
  else {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar5 = (&pUVar14[1].monitor)[(int)pUVar11];
    if (pUVar5 == (UISpriteSet *)0x0) goto LAB_000fd12a;
    pUVar11 = *ppUVar20;
    pUVar14 = (UISpriteSet *)ppSVar19[-0xc];
    pUVar17 = (UISpriteSet *)ppSVar19[-0xb];
    pUVar4 = (UISpriteSet *)ppSVar19[-10];
    ppUVar20 = (UISpriteSet **)(ppSVar19 + -9);
  }
  ppUVar20[-1] = pUVar4;
  ppUVar20[-2] = pUVar17;
  ppUVar20[-3] = pUVar14;
  ppUVar20[-4] = pUVar11;
  pUVar17 = (UISpriteSet *)0x141ceb4;
  if (cRam0141ceb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ceb4 = '\x01';
  }
  if (pUVar5->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(ppUVar20 + -6,0x15);
    pUVar5 = (UISpriteSet *)(*ppUVar20[-5]->klass)(ppUVar20[-6],0);
    pUVar17 = (UISpriteSet *)PTR_DAT_0127d8b4;
    iVar3 = func_0x000ee34c(pUVar5,*(undefined4 *)PTR_DAT_0127d8b4);
    if (iVar3 != 0) {
      func_0x000ee34c(pUVar5,pUVar17->klass);
      return;
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar11 = (UISpriteSet *)((ulonglong)uVar26 >> 0x20);
  ppUVar20[-7] = (UISpriteSet *)(UIControlVisible::FreeSprite + 1);
  ppUVar20[-8] = (UISpriteSet *)(ppUVar20 + -2);
  ppUVar20[-9] = pUVar17;
  ppUVar21 = ppUVar20 + -10;
  *ppUVar21 = pUVar5;
  pUVar17 = (UISpriteSet *)(ppUVar20 + -8);
  pUVar14 = *(UISpriteSet **)((int)uVar26 + 0x34);
  if (pUVar14 != (UISpriteSet *)0x0) {
    if (pUVar14[1].klass <= pUVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar6 = (&pUVar14[1].monitor)[(int)pUVar11];
    if (pvVar6 != (void *)0x0) {
      pUVar11 = *ppUVar21;
      pUVar14 = ppUVar20[-9];
      pUVar17 = ppUVar20[-8];
      pUVar5 = ppUVar20[-7];
      ppUVar21 = ppUVar20 + -6;
      goto UISpriteSet_FreeSprites;
    }
  }
  pUVar5 = (UISpriteSet *)0xfd1cf;
  pvVar6 = (void *)func_0x00e899f0();
UISpriteSet_FreeSprites:
  ppUVar21[-1] = pUVar5;
  ((UISpriteSet *)(ppUVar21 + -2))->klass = pUVar17;
  if (*(int *)((int)pvVar6 + 8) != 0) {
    func_0x00e97d5c(ppUVar21 + -4,0x1f);
    (*ppUVar21[-3]->klass)(ppUVar21[-4]);
    return;
  }
  uVar26 = func_0x00e899f0();
  ppUVar21[-5] = (UISpriteSet *)0xfd1f3;
  ppUVar21[-6] = (UISpriteSet *)(ppUVar21 + -2);
  ppUVar21[-7] = pUVar15;
  ppUVar21[-8] = pUVar14;
  ppUVar21[-9] = pUVar11;
  pUVar15 = *(UISpriteSet **)((int)((ulonglong)uVar26 >> 0x20) + 0x34);
  if (pUVar15 != (UISpriteSet *)0x0) {
    if (pUVar15[1].klass <= extraout_r2_00) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&pUVar15[1].monitor)[(int)extraout_r2_00] != (void *)0x0) {
      GetCenter((UISpriteSet *)uVar26,(&pUVar15[1].monitor)[(int)extraout_r2_00]);
      return;
    }
  }
  uVar27 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar27 >> 0x20);
  puVar16 = (undefined4 *)uVar27;
  ppUVar21[-10] = (UISpriteSet *)0xfd223;
  ppUVar21[-0xb] = (UISpriteSet *)(ppUVar21 + -6);
  ppUVar21[-0xc] = pUVar15;
  ppUVar21[-0xd] = extraout_r2_00;
  ppUVar21[-0xe] = (UISpriteSet *)uVar26;
  ppUVar21[-0xf] = unaff_r11;
  ppUVar21[-0x10] = method;
  ppUVar21[-0x11] = in_r3;
  puVar12 = (undefined8 *)((uint)(ppUVar21 + -0x1b) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  if (cRam0141ce9c == '\0') {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x9a);
    *(undefined4 *)PTR_DAT_0127cc74 = uVar2;
    cRam0141ce9c = '\x01';
  }
  *(undefined4 *)(puVar12 + -3) = 0;
  *(undefined4 *)((int)puVar12 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0xc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar12 + -5) = 0;
  *(undefined4 *)((int)puVar12 - 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar12 + -4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar12 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0x141ce9c;
  pUVar15 = extraout_r2_00;
  if (*(int *)(iVar3 + 8) != 0) {
    func_0x00e97d5c(puVar12 + -1,0x17);
    iVar7 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
    if (iVar7 < 1) {
      UnityEngine.Vector2::get_zero(puVar16,(void *)0x0);
      return;
    }
    pUVar15 = extraout_r2_00;
    if (*(int *)(iVar3 + 8) != 0) {
      func_0x00e97d5c(puVar12 + -1,0x15);
      iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
      pUVar15 = (UISpriteSet *)PTR_DAT_0127d8b4;
      iVar7 = func_0x000ee34c(iVar8,*(undefined4 *)PTR_DAT_0127d8b4);
      if ((iVar7 != 0) && (iVar7 = func_0x000ee34c(iVar8,pUVar15->klass), *(int *)(iVar3 + 8) != 0))
      {
        uVar26 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x14));
        uVar2 = *(undefined4 *)(iVar7 + 0x18);
        func_0x00e97d5c(puVar12 + -1,0x15);
        in_r3 = (UISpriteSet *)0x0;
        iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1),0);
        iVar7 = func_0x000ee34c(iVar8,pUVar15->klass);
        if (iVar7 != 0) {
          uVar10 = pUVar15->klass;
          *(UISpriteSet **)((int)puVar12 - 0x3c) = pUVar15;
          iVar8 = func_0x000ee34c(iVar8,uVar10);
          auVar22._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
          auVar22._4_12_ = extraout_var;
          auVar23._12_4_ = extraout_var._8_4_;
          auVar23._0_8_ = auVar22._0_8_;
          auVar23._8_4_ = *(undefined4 *)(iVar8 + 0x20);
          *(undefined4 *)((int)puVar12 - 0x6c) = 0;
          uVar25 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
          *(undefined4 *)(puVar12 + -0xe) = uVar2;
          uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar2),
                                   0x3f0000003f000000,2,0x20);
          __this_00._0_8_ = FloatVectorSub(auVar23._0_8_,uVar25,2,0x20);
          __this_00._8_8_ = FloatVectorSub(auVar23._8_8_,uVar27,2,0x20);
          UnityEngine.Rect::_ctor(__this_00,left,top,width,height,puVar12 + -3);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc74 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar12 + -5) = 0;
          }
          else {
            _memset(puVar12 + -5,0,*(int *)(*(int *)PTR_DAT_0127cc74 + 0x78) + -8);
          }
          iVar8 = *(int *)(iVar3 + 8);
          *(undefined4 **)(puVar12 + -8) = puVar16;
          if (iVar8 != 0) {
            pUVar17 = (UISpriteSet *)(puVar12 + -1);
            in_r3 = (UISpriteSet *)0x1;
            do {
              func_0x00e97d5c(pUVar17,0x17);
              iVar8 = (*(code *)**(undefined4 **)((int)puVar12 - 4))(*(undefined4 *)(puVar12 + -1));
              __this_01.m_YMin = (float)extraout_var_00._0_4_;
              __this_01.m_Width = (float)extraout_var_00._4_4_;
              __this_01.m_Height = (float)extraout_var_00._8_4_;
              __this_01.m_XMin = extraout_s0;
              if (iVar8 <= (int)in_r3) goto LAB_000fd4cc;
              iVar8 = iVar3;
              pUVar15 = pUVar17;
              if (*(int *)(iVar3 + 8) == 0) goto LAB_000fd538;
              func_0x00e97d5c(pUVar17,0x15);
              uVar2 = (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                (*(undefined4 *)(puVar12 + -1),in_r3);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x3c);
              iVar7 = func_0x000ee34c(uVar2,*puVar16);
              if ((iVar7 == 0) ||
                 (iVar7 = func_0x000ee34c(uVar2,*puVar16), *(int *)(iVar3 + 8) == 0))
              goto LAB_000fd538;
              unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),*(undefined4 *)(iVar7 + 0x14)
                                  );
              uVar26 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x18));
              func_0x00e97d5c(pUVar17,0x15);
              pUVar15 = (UISpriteSet *)
                        (*(code *)**(undefined4 **)((int)puVar12 - 4))
                                  (*(undefined4 *)(puVar12 + -1),in_r3);
              iVar7 = func_0x000ee34c(pUVar15,*puVar16);
              if (iVar7 == 0) goto LAB_000fd538;
              iVar8 = func_0x000ee34c(pUVar15,*puVar16);
              uVar27 = FloatVectorMult(unaff_d10,0x3f0000003f000000,2,0x20);
              auVar24._0_4_ = *(undefined4 *)(iVar8 + 0x1c);
              auVar24._4_12_ = extraout_var_01;
              puVar1 = puVar12 + -5;
              unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),*(undefined4 *)(iVar8 + 0x20)
                                  );
              __this_02._8_8_ = extraout_var_01._4_8_;
              __this_02._0_8_ = FloatVectorSub(auVar24._0_8_,uVar27,2,0x20);
              UnityEngine.Rect::set_x(__this_02,value,puVar1);
              uVar27 = FloatVectorMult(uVar26,0x3f0000003f000000,2,0x20);
              __this_03._8_8_ = __this_02._8_8_;
              __this_03._0_8_ = FloatVectorSub(unaff_d11,uVar27,2,0x20);
              UnityEngine.Rect::set_y(__this_03,value_00,puVar1);
              UnityEngine.Rect::set_width(__this_03,value_01,puVar1);
              UnityEngine.Rect::set_height(__this_03,value_02,puVar1);
              uVar2 = *(undefined4 *)(puVar12 + -4);
              pvVar6 = *(void **)((int)puVar12 - 0xc);
              uVar10 = *(undefined4 *)(puVar12 + -5);
              puVar16 = *(undefined4 **)((int)puVar12 - 0x24);
              uVar18 = *(undefined4 *)((int)puVar12 - 0x1c);
              *(undefined4 *)(puVar12 + -0xe) = *(undefined4 *)(puVar12 + -2);
              *(void **)((int)puVar12 - 0x6c) = pvVar6;
              *(undefined4 *)(puVar12 + -0xd) = uVar10;
              *(undefined4 **)((int)puVar12 - 100) = puVar16;
              *(undefined4 *)(puVar12 + -0xc) = uVar2;
              *(undefined4 *)((int)puVar12 - 0x5c) = uVar18;
              rct2.m_YMin = (float)extraout_s5;
              rct2.m_XMin = (float)extraout_s4;
              rct2.m_Width = (float)extraout_s6;
              rct2.m_Height = extraout_s7;
              UnionRect((UISpriteSet *)(puVar12 + -7),__this_03,rct2,pvVar6);
              in_r3 = (UISpriteSet *)((int)&in_r3->klass + 1);
              puVar12[-3] = puVar12[-7];
              puVar12[-2] = puVar12[-6];
            } while (*(int *)(iVar3 + 8) != 0);
          }
          __this_01.m_XMin = (float)func_0x00e899f0();
          __this_01.m_YMin = (float)extraout_var_02._0_4_;
          __this_01.m_Width = (float)extraout_var_02._4_4_;
          __this_01.m_Height = (float)extraout_var_02._8_4_;
LAB_000fd4cc:
          puVar1 = puVar12 + -3;
          __this_04.m_XMin = UnityEngine.Rect::get_x(__this_01,puVar1);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,puVar1);
          __this_05.m_YMin = (float)extraout_var_04._0_4_;
          __this_05.m_Width = (float)extraout_var_04._4_4_;
          __this_05.m_Height = (float)extraout_var_04._8_4_;
          uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20
                                  );
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,puVar1);
          __this_06.m_YMin = (float)extraout_var_05._0_4_;
          __this_06.m_Width = (float)extraout_var_05._4_4_;
          __this_06.m_Height = (float)extraout_var_05._8_4_;
          UnityEngine.Rect::get_height(__this_06,puVar1);
          puVar16 = *(undefined4 **)(puVar12 + -8);
          uVar27 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20
                                  );
          uVar26 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar26,2);
          uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar27,2);
          *puVar16 = (int)uVar26;
          puVar16[1] = (int)uVar27;
          return;
        }
      }
    }
  }
LAB_000fd538:
  uVar26 = func_0x00e899f0();
  pvVar6 = (void *)((ulonglong)uVar26 >> 0x20);
  iVar3 = (int)uVar26;
  *(undefined4 *)((int)puVar12 - 0x74) = 0xfd53d;
  *(UISpriteSet ***)(puVar12 + -0xf) = ppUVar21 + -0xb;
  *(undefined4 **)((int)puVar12 - 0x7c) = puVar16;
  *(UISpriteSet **)(puVar12 + -0x10) = pUVar15;
  *(int *)((int)puVar12 - 0x84) = iVar8;
  *(UISpriteSet **)(puVar12 + -0x11) = in_r3;
  iVar8 = *(int *)(iVar3 + 0x34);
  if (iVar8 != 0) {
    iVar7 = 4;
    do {
      uVar13 = iVar7 - 4;
      if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar13) {
        return;
      }
      if (*(uint *)(iVar8 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar6 = extraout_r1;
      }
      if (*(int *)(iVar8 + iVar7 * 4) != 0) {
        iVar8 = *(int *)(iVar3 + 0x34);
        if (iVar8 == 0) break;
        if (*(uint *)(iVar8 + 0xc) <= uVar13) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar6 = extraout_r1_00;
        }
        pUVar15 = *(UISpriteSet **)(iVar8 + iVar7 * 4);
        if (pUVar15 == (UISpriteSet *)0x0) break;
        Destory(pUVar15,pvVar6);
        pvVar6 = extraout_r1_01;
      }
      iVar8 = *(int *)(iVar3 + 0x34);
      iVar7 = iVar7 + 1;
    } while (iVar8 != 0);
    func_0x00e899f0();
  }
  return;
}
