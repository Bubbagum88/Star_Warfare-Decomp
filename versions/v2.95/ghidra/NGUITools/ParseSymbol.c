// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t NGUITools__ParseSymbol (Il2CppObject* __this, System_String_o* text, int32_t index, System_Collections_Generic_List_Color__o* colors, bool premultiply, const MethodInfo* method);
// RVA 0x3caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUITools::ParseSymbol
              (void *__this,System_String *text,int index,void *colors,bool premultiply,void *method
              )

{
  byte bVar1;
  undefined *puVar2;
  int *piVar3;
  bool bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  void *__this_00;
  System_String *pSVar8;
  UnityEngine_Transform *pUVar9;
  void *pvVar10;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  System_String *pSVar13;
  System_String *extraout_r1;
  System_String *__this_02;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  void *method_00;
  UnityEngine_Object *original;
  UnityEngine_Object *x_01;
  int iVar14;
  void *unaff_r11;
  undefined4 uVar15;
  UnityEngine_Vector3 UVar16;
  UnityEngine_Color UVar17;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar18;
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Color b;
  undefined1 extraout_var_02 [12];
  float extraout_s8;
  float extraout_s8_00;
  float t;
  undefined3 in_stack_00000001;
  void *apvStackY_144 [3];
  void *apvStackY_138 [4];
  void *apvStackY_128 [3];
  undefined *puStackY_11c;
  void *pvStackY_118;
  UnityEngine_Object *pUStackY_114;
  UnityEngine_GameObject *pUStackY_110;
  UnityEngine_Transform *pUStackY_10c;
  undefined1 ***pppuStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  void *apvStackY_f8 [3];
  void *apvStackY_ec [3];
  undefined4 uStackY_e0;
  void *apvStackY_dc [3];
  undefined *puStackY_d0;
  void *pvStackY_cc;
  undefined4 uStackY_c8;
  int iStackY_c4;
  UnityEngine_Transform *pUStackY_c0;
  undefined1 **ppuStackY_bc;
  undefined4 uStackY_b8;
  void *in_stack_ffffff50;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  undefined4 *puStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  void *pvStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [12];
  float fStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pvStack_64 = colors;
  if (cRam0141c038 == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    cRam0141c038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
  }
  if (text == (System_String *)0x0) {
LAB_00040d6a:
    func_0x00e899f0();
    uStack_94 = 0x40d6f;
    puStack_98 = auStack_50 + 0x48;
    if (cRam0141c03c == '\0') {
      uVar6 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
      cRam0141c03c = '\x01';
    }
    if (__this_02 == (System_String *)0x0) {
      pSVar13 = (System_String *)0x0;
    }
    else {
      pUVar9 = (UnityEngine_Transform *)System.String::get_Length(__this_02,(void *)0x0);
      puVar2 = PTR_DAT_0127c7d4;
      pSVar13 = __this_02;
      if (0 < (int)pUVar9) {
        iVar7 = 0;
LAB_00040dc8:
        if (pSVar13 != (System_String *)0x0) {
          do {
            uVar5 = System.String::get_Chars(pSVar13,iVar7,(void *)0x0);
            if (uVar5 == 0x5b) {
              pvVar10 = *(void **)puVar2;
              if (((*(byte *)((int)pvVar10 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar10 + 0x60) == 0)) {
                pvVar10 = (void *)func_0x00e97f1c();
              }
              iVar14 = ParseSymbol(pvVar10,pSVar13,iVar7,(void *)0x0,false,in_stack_ffffff50);
              if (0 < iVar14) goto LAB_00040e0e;
            }
            iVar7 = iVar7 + 1;
            if ((int)pUVar9 <= iVar7) {
              return (int)pSVar13;
            }
          } while( true );
        }
        func_0x00e899f0();
        goto LAB_00040e3c;
      }
    }
    return (int)pSVar13;
  }
  iVar14 = 0;
  iVar7 = System.String::get_Length(text,(void *)0x0);
  if (index + 2 < iVar7) {
    unaff_r11 = (void *)(index + 1);
    uVar5 = System.String::get_Chars(text,(int)unaff_r11,(void *)0x0);
    if (uVar5 == 0x2d) {
      iVar14 = 0;
      uVar5 = System.String::get_Chars(text,index + 2,(void *)0x0);
      pvVar10 = pvStack_64;
      if (uVar5 == 0x5d) {
        if (pvStack_64 != (void *)0x0) {
          func_0x00e97d5c(&uStack_30,0x14,pvStack_64);
          iVar7 = (*(code *)*uStack_2c)(uStack_30);
          if (1 < iVar7) {
            func_0x00e97d5c(&uStack_30,0x14,pvVar10);
            iVar7 = (*(code *)*uStack_2c)(uStack_30);
            func_0x00e97d5c(&uStack_30,0x1e,pvVar10);
            (*(code *)*uStack_2c)(uStack_30,iVar7 + -1);
          }
        }
        iVar14 = 3;
      }
    }
    else {
      iVar14 = 0;
      if ((index + 7 < iVar7) &&
         (uVar5 = System.String::get_Chars(text,index + 7,(void *)0x0), pvVar10 = pvStack_64,
         uVar5 == 0x5d)) {
        if (pvStack_64 != (void *)0x0) {
          piStack_70 = (int *)PTR_DAT_0127c7d4;
          bVar1 = *(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad);
          pSVar13 = (System_String *)(uint)bVar1;
          if (((bVar1 & 1) != 0) &&
             (pSVar13 = *(System_String **)(*(int *)PTR_DAT_0127c7d4 + 0x60),
             pSVar13 == (System_String *)0x0)) {
            func_0x00e97f1c();
            pSVar13 = extraout_r1;
          }
          UVar17 = ParseColor(&pvStack_40,pSVar13,(int)text,unaff_r11);
          uStack_68 = uStack_3c;
          uStack_6c = uStack_38;
          pvStack_90 = pvStack_34;
          __this_00 = (void *)NGUIMath::ColorToInt(pvStack_34,UVar17,pvStack_40);
          pSVar13 = NGUIMath::DecimalToHex(__this_00,(uint)__this_00 >> 8,method_00);
          pSVar8 = System.String::Substring(text,(int)unaff_r11,6,(void *)0x0);
          if (pSVar8 == (System_String *)0x0) goto LAB_00040d6a;
          pSVar8 = System.String::ToUpper(pSVar8,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          bVar4 = System.String::op_Inequality((void *)0x0,pSVar13,pSVar8,(void *)0x0);
          if (bVar4) {
            return 0;
          }
          func_0x00e97d5c(&uStack_30,0x14,pvVar10);
          iVar7 = (*(code *)*uStack_2c)(uStack_30);
          func_0x00e97d5c(&uStack_30,0x1f,pvVar10);
          (*(code *)*uStack_2c)(auStack_50,uStack_30,iVar7 + -1);
          uVar15 = uStack_68;
          uVar6 = uStack_6c;
          piVar3 = piStack_70;
          b.g = (float)extraout_var_01._0_4_;
          b.b = (float)extraout_var_01._4_4_;
          b.a = (float)extraout_var_01._8_4_;
          b.r = extraout_s4;
          UVar17._8_8_ = extraout_var._4_8_;
          UVar17.r = 1.0;
          UVar17.g = 1.0;
          if (fStack_44 == 1.0) {
          }
          else if (_premultiply == 1) {
            iVar7 = *piStack_70;
            t = extraout_s8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              UVar17.r = (float)func_0x00e97f1c();
              b.g = (float)extraout_var_02._0_4_;
              b.b = (float)extraout_var_02._4_4_;
              b.a = (float)extraout_var_02._8_4_;
              b.r = extraout_s4_00;
              UVar17.g = (float)extraout_var_00._0_4_;
              UVar17.b = (float)extraout_var_00._4_4_;
              UVar17.a = (float)extraout_var_00._8_4_;
              iVar7 = *piVar3;
              t = extraout_s8_00;
            }
            pvStack_90 = *(void **)(*(int *)(iVar7 + 0x50) + 0x14);
            puStack_8c = *(undefined4 **)(*(int *)(iVar7 + 0x50) + 0x18);
            uStack_74 = 0;
            fStack_78 = fStack_44;
            fStack_7c = fStack_44;
            uStack_80 = uVar6;
            pvStack_88 = pvStack_40;
            uStack_84 = uVar15;
            UnityEngine.Color::Lerp(&pvStack_60,UVar17,b,t,(void *)0x0);
            uVar6 = uStack_58;
            pvStack_40 = pvStack_60;
            uVar15 = uStack_5c;
          }
          func_0x00e97d5c(&uStack_30,0x16,pvVar10);
          puStack_8c = uStack_2c;
          (*(code *)*uStack_2c)(uStack_30,pvStack_40,uVar15,uVar6);
        }
        iVar14 = 8;
      }
    }
  }
  return iVar14;
LAB_00040e0e:
  pSVar13 = System.String::Remove(pSVar13,iVar7,iVar14,(void *)0x0);
  if (pSVar13 == (System_String *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStackY_b8 = 0x40e41;
    puStackY_d0 = puVar2;
    pvStackY_cc = unaff_r11;
    uStackY_c8 = 0;
    iStackY_c4 = iVar7;
    pUStackY_c0 = pUVar9;
    ppuStackY_bc = &puStack_98;
    if (cRam0141c048 == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      cRam0141c048 = '\x01';
    }
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(uVar6);
    UnityEngine.GameObject::_ctor(__this_01,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar4) {
      if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
         (pUVar9 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         x != (UnityEngine_Object *)0x0)) {
        unaff_r11 = (void *)0x0;
        pUVar11 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
          UVar16 = UnityEngine.Vector3::get_zero(apvStackY_dc,(void *)0x0);
          uStackY_100 = 0;
          UnityEngine.Transform::set_localPosition(pUVar9,UVar16,apvStackY_dc[0]);
          UVar18 = UnityEngine.Quaternion::get_identity(apvStackY_ec,(void *)0x0);
          uStackY_100 = uStackY_e0;
          uStackY_fc = 0;
          UnityEngine.Transform::set_localRotation(pUVar9,UVar18,apvStackY_ec[0]);
          UVar16 = UnityEngine.Vector3::get_one(apvStackY_f8,(void *)0x0);
          uStackY_100 = 0;
          UnityEngine.Transform::set_localScale(pUVar9,UVar16,apvStackY_f8[0]);
          iVar7 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
          UnityEngine.GameObject::set_layer(__this_01,iVar7,(void *)0x0);
          return (int)__this_01;
        }
      }
      func_0x00e899f0();
      uStackY_104 = 0x40f37;
      puStackY_11c = puVar2;
      pvStackY_118 = unaff_r11;
      pUStackY_114 = x;
      pUStackY_110 = __this_01;
      pUStackY_10c = pUVar9;
      pppuStackY_108 = &ppuStackY_bc;
      if (cRam0141c04c == '\0') {
        uVar6 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar6;
        cRam0141c04c = '\x01';
      }
      pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
      x_01 = (UnityEngine_Object *)0x0;
      if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
      {
        x_01 = pUVar12;
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((bVar4) &&
         (bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
        if ((x_01 == (UnityEngine_Object *)0x0) ||
           ((pUVar9 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_01,(void *)0x0),
            x_00 == (UnityEngine_Object *)0x0 ||
            (pUVar11 = UnityEngine.GameObject::get_transform
                                 ((UnityEngine_GameObject *)x_00,(void *)0x0),
            pUVar9 == (UnityEngine_Transform *)0x0)))) {
          iVar7 = func_0x00e899f0();
          return *(int *)(iVar7 + 0x2c);
        }
        UnityEngine.Transform::set_parent(pUVar9,pUVar11,(void *)0x0);
        UVar16 = UnityEngine.Vector3::get_zero(apvStackY_128,(void *)0x0);
        UnityEngine.Transform::set_localPosition(pUVar9,UVar16,apvStackY_128[0]);
        UVar18 = UnityEngine.Quaternion::get_identity(apvStackY_138,(void *)0x0);
        UnityEngine.Transform::set_localRotation(pUVar9,UVar18,apvStackY_138[0]);
        UVar16 = UnityEngine.Vector3::get_one(apvStackY_144,(void *)0x0);
        UnityEngine.Transform::set_localScale(pUVar9,UVar16,apvStackY_144[0]);
        iVar7 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x_00,(void *)0x0);
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_01,iVar7,(void *)0x0);
      }
      return (int)x_01;
    }
    return (int)__this_01;
  }
  pUVar9 = (UnityEngine_Transform *)System.String::get_Length(pSVar13,(void *)0x0);
  if ((int)pUVar9 <= iVar7) {
    return (int)pSVar13;
  }
  goto LAB_00040dc8;
}
