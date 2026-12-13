// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AvatarBuilder__BindBones (AvatarBuilder_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x5bb1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::BindBones
               (AvatarBuilder *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  UnityEngine_SkinnedMeshRenderer *pUVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  System_String *pSVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Animation *pUVar10;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar11;
  undefined4 uVar12;
  UserState *__this_02;
  UnityEngine_GUILayoutEntry *pUVar13;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *pAVar14;
  undefined **ppuVar15;
  UnityEngine_Transform *__this_04;
  System_String *str1;
  int extraout_r1;
  System_String *pSVar16;
  void *bones_00;
  UnityEngine_GameObject *__this_05;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *method_10;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_11;
  void *method_12;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_13;
  void *method_14;
  void *extraout_r3_12;
  void *method_15;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_16;
  void *method_18;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *extraout_r3_20;
  void *method_23;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *method_28;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_29;
  void *method_30;
  void *extraout_r3_30;
  void *method_31;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_32;
  void *method_33;
  void *extraout_r3_34;
  void *method_34;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_35;
  void *method_36;
  void *method_37;
  void *extraout_r3_38;
  void *method_38;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_39;
  void *method_40;
  void *extraout_r3_43;
  void *method_41;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_42;
  void *method_43;
  void *method_44;
  byte *pbVar17;
  int index;
  UnityEngine_GameObject *__this_06;
  uint uVar18;
  System_String *unaff_r8;
  undefined8 uVar19;
  undefined1 auStack_170 [4];
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  UnityEngine_GameObject *pUStack_120;
  int iStack_11c;
  void *pvStack_118;
  undefined1 auStack_114 [4];
  byte *pbStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int ***pppiStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  int ***pppiStack_7c;
  AvatarBuilder *pAStack_78;
  System_String *pSStack_74;
  UnityEngine_Transform *pUStack_6c;
  void *pvStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  System_String *pSStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_SkinnedMeshRenderer *pUStack_4c;
  void *pvStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  UnityEngine_GameObject *pUStack_3c;
  int *piStack_38;
  int *piStack_34;
  UnityEngine_SkinnedMeshRenderer *pUStack_30;
  UnityEngine_Transform *pUStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUStack_30 = smr;
  if (cRam0141c3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc4);
    unaff_r8 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141c3c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  pSVar16 = (System_String *)&cRam0141c3c4;
  if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
     (pUStack_3c = parentObj, pvVar5 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0),
     pvVar5 != (void *)0x0)) {
    unaff_r8 = *(System_String **)((int)pvVar5 + 0xc);
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar4);
    piStack_34 = (int *)func_0x00e860a0(uVar4,unaff_r8);
    pSVar8 = (System_String *)PTR_DAT_0127c380;
    piStack_38 = piStack_34 + 4;
    parentObj = (UnityEngine_GameObject *)0x0;
    while (pvVar5 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0), pSVar16 = pSVar8,
          pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) <= (int)parentObj) {
        UnityEngine.SkinnedMeshRenderer::set_bones(smr,piStack_34,(void *)0x0);
        parentObj = (UnityEngine_GameObject *)
                    UnityEngine.Component::get_transform((UnityEngine_Component *)smr,(void *)0x0);
        if ((pUStack_3c != (UnityEngine_GameObject *)0x0) &&
           (pUVar7 = UnityEngine.GameObject::get_transform(pUStack_3c,(void *)0x0),
           parentObj != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)parentObj,pUVar7,(void *)0x0);
          return;
        }
        break;
      }
      smr = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
      if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) break;
      if ((smr->m_UnityRuntimeReferenceData).cachedPtr <= parentObj) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = smr + 1;
      pUStack_2c = (UnityEngine_Transform *)parentObj;
      if ((&pUVar1->klass)[(int)parentObj] == (UnityEngine_Object *)0x0) goto LAB_0005fcf6;
      smr = (UnityEngine_SkinnedMeshRenderer *)0x0;
      unaff_r8 = UnityEngine.Object::get_name((&pUVar1->klass)[(int)parentObj],(void *)0x0);
      pUVar7 = (UnityEngine_Transform *)pSVar8;
      if (bones == (void *)0x0) goto LAB_0005fcfa;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,bones);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= (int)smr) break;
        func_0x00e97d5c(&uStack_28,0x1f,bones);
        pUVar9 = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,smr);
        parentObj = (UnityEngine_GameObject *)pSVar8;
        if (pUVar9 == (UnityEngine_Object *)0x0) goto LAB_0005fcf2;
        pSVar16 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
        if (((*(byte *)(*(int *)pSVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality((void *)0x0,unaff_r8,pSVar16,(void *)0x0);
        if (bVar3) {
          func_0x00e97d5c(&uStack_28,0x1f,bones);
          smr = (UnityEngine_SkinnedMeshRenderer *)(*(code *)*puStack_24)(uStack_28,smr);
          pUVar7 = pUStack_2c;
          unaff_r8 = pSVar8;
          if (piStack_34 == (int *)0x0) goto LAB_0005fcf6;
          if ((UnityEngine_Transform *)piStack_34[3] <= pUStack_2c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_34 + 0x18),smr->klass), iVar6 == 0))
          goto LAB_0005fcfe;
          piStack_38[(int)pUVar7] = (int)smr;
          break;
        }
        smr = (UnityEngine_SkinnedMeshRenderer *)((int)&smr->klass + 1);
      }
      parentObj = (UnityEngine_GameObject *)((int)&pUStack_2c->klass + 1);
      smr = pUStack_30;
    }
LAB_0005fcf2:
    func_0x00e899f0();
  }
LAB_0005fcf6:
  func_0x00e899f0();
  pUVar7 = (UnityEngine_Transform *)parentObj;
LAB_0005fcfa:
  pSVar8 = unaff_r8;
  func_0x00e899f0();
LAB_0005fcfe:
  func_0x00e89c8c();
  uVar19 = func_0x00047c54();
  __this_04 = (UnityEngine_Transform *)((ulonglong)uVar19 >> 0x20);
  pAVar14 = (AvatarBuilder *)uVar19;
  uStack_40 = 0x5fd07;
  pSStack_54 = pSVar8;
  pUStack_50 = pUVar7;
  pUStack_4c = smr;
  pvStack_48 = bones;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (bones_00 != (void *)0x0) {
    func_0x00e97d5c(&uStack_5c,0x16,bones_00);
    (*(code *)*puStack_58)(uStack_5c,__this_04);
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
      if (0 < iVar6) {
        index = 0;
        iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
        if (0 < iVar6) {
          do {
            pUVar7 = UnityEngine.Transform::GetChild(__this_04,index,(void *)0x0);
            TraverseBones(pAVar14,pUVar7,bones_00,method_01);
            iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
            index = index + 1;
          } while (index < iVar6);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x5fd79;
  pSStack_74 = (System_String *)pAVar14;
  pvStack_68 = bones;
  ppiStack_64 = &piStack_44;
  if (cRam0141c3c8 == '\0') {
    pUStack_6c = __this_04;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbf);
    uVar19 = CONCAT44(pUStack_6c,1);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar4;
  }
  pUStack_6c = (UnityEngine_Transform *)((ulonglong)uVar19 >> 0x20);
  uVar4 = (undefined4)uVar19;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,str1,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_06 = (UnityEngine_GameObject *)pUVar9;
  }
  if ((((__this_05 != (UnityEngine_GameObject *)0x0) &&
       (pUVar10 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
       __this_06 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_06,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,str1,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar11 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)))) {
    pAStack_78 = (AvatarBuilder *)pSStack_74;
    pSStack_74 = pSVar16;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar11,str1,0);
    }
    pppiStack_7c = (int ***)0x0;
    (*pcRam01423dfc)(pUVar10,pUVar11,str1,0x80000000);
    return;
  }
  uVar19 = func_0x00e899f0();
  pUStack_120 = (UnityEngine_GameObject *)((ulonglong)uVar19 >> 0x20);
  pAStack_78 = (AvatarBuilder *)0x5fe7b;
  pppiStack_f4 = (int ***)&pppiStack_7c;
  puStack_ec = auStack_170;
  pbVar17 = &bRam0141c3cc;
  uVar18 = (uint)bRam0141c3cc;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_01257bb0;
  puStack_f0 = &UNK_000607c1;
  iStack_11c = extraout_r2;
  pppiStack_7c = &ppiStack_64;
  func_0x00e0bfbc(auStack_114);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar12;
    bRam0141c3cc = 1;
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_140 = 0;
  __this_02 = *(UserState **)((int)uVar19 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar17 = (byte *)0xffffffff;
  pbStack_110 = (byte *)0xffffffff;
  pvVar5 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_110 = (byte *)0xffffffff;
  pvStack_118 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_110 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_118,*(void **)PTR_DAT_0127cb4c);
  if (pvVar5 != (void *)0x0) {
    pbStack_110 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_150,pvVar5);
    uStack_140 = uStack_150;
    uStack_13c = uStack_14c;
    uStack_138 = uStack_148;
    uStack_134 = uStack_144;
    puStack_164 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_168 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_16c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_110 = (byte *)0x6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_140,(void *)*puStack_164);
      if (!bVar3) break;
      pbStack_110 = (byte *)0x7;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_140,(void *)*puStack_168);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_110 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_110 = (byte *)0x2;
      func_0x00e97d5c(&uStack_130,6);
      pbStack_110 = (byte *)0x3;
      iVar6 = (*(code *)*puStack_12c)(uStack_130);
      if (pvStack_118 == (void *)0x0) {
        pbStack_110 = (byte *)0x4;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      pbStack_110 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_118,iVar6,(void *)*puStack_16c);
    }
    uVar4 = 0;
    pbVar17 = (byte *)0x1;
    uVar18 = 0xffffffff;
    uStack_160 = uStack_140;
    uStack_15c = uStack_13c;
    uStack_158 = uStack_138;
    uStack_154 = uStack_134;
    pbStack_110 = (byte *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 == 0) goto LAB_000613b0;
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_110 = (byte *)0xffffffff;
    (*(code *)*puStack_124)(uStack_128);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_11c != 0) {
      __this_03 = *(PlayerSkill **)(iStack_11c + 0x48);
    }
    if (iStack_11c != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar17 = (byte *)0xffffffff;
      pbStack_110 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_120
                   ,method_02);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_120
                   ,method_03);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_120
                   ,method_04);
      pvVar5 = method_05;
      if (0.0 < extraout_r0) {
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_120,method_05);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_120,method_06);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_120,method_07);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_120,method_08);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_120,method_09);
        pvVar5 = extraout_r3;
      }
      pvVar2 = pvStack_118;
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_120
                   ,pvVar5);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_120
                   ,method_10);
      if (pvVar2 != (void *)0x0) {
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,1);
        pvVar5 = extraout_r3_00;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x17);
          pvVar5 = extraout_r3_01;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,8);
          pvVar5 = extraout_r3_02;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,5);
          pvVar5 = extraout_r3_03;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,7);
          pvVar5 = extraout_r3_04;
          if (iVar6 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pSVar16 = *(System_String **)PTR_DAT_0127cdf8;
            pAVar14 = (AvatarBuilder *)0xffffffff;
            pvVar5 = method_11;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_120,method_11);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_120,method_12);
            pSVar16 = *(System_String **)PTR_DAT_0127cdf4;
            pAVar14 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar5 = extraout_r3_05;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(pAVar14,pSVar16,pUStack_120,pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,2);
        pvVar5 = extraout_r3_06;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,4);
          pvVar5 = extraout_r3_07;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x18);
          pvVar5 = extraout_r3_08;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xf);
          pvVar5 = extraout_r3_09;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x14);
          pvVar5 = extraout_r3_10;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2b);
          pvVar5 = extraout_r3_11;
          if (iVar6 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_120,method_13);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_120,method_15);
            ppuVar15 = &PTR_DAT_0127ce14;
            pvVar5 = extraout_r3_13;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_120,method_13);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_120,method_14);
            ppuVar15 = &PTR_DAT_0127ce08;
            pvVar5 = extraout_r3_12;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,3);
        pvVar5 = extraout_r3_14;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xe);
          pvVar5 = extraout_r3_15;
          if (iVar6 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_120,method_16);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_120,method_18);
            ppuVar15 = &PTR_DAT_0127ce30;
            pvVar5 = extraout_r3_17;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_120,method_16);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_120,method_17);
            ppuVar15 = &PTR_DAT_0127ce24;
            pvVar5 = extraout_r3_16;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xc);
        pvVar5 = extraout_r3_18;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x10);
          pvVar5 = extraout_r3_19;
          if (iVar6 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_120,method_19);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_120,method_23);
            ppuVar15 = &PTR_DAT_0127ce54;
            pvVar5 = extraout_r3_21;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_120,method_19);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_120,method_20);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_120,method_21);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_120,method_22);
            ppuVar15 = &PTR_DAT_0127ce48;
            pvVar5 = extraout_r3_20;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,4);
        pvVar5 = extraout_r3_22;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x18);
          pvVar5 = extraout_r3_23;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xf);
          pvVar5 = extraout_r3_24;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x14);
          pvVar5 = extraout_r3_25;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2b);
          pvVar5 = extraout_r3_26;
          if (iVar6 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce5c;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar15,pUStack_120,
                       method_24);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xe);
        if (iVar6 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_120,method_25);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce68;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar15,pUStack_120,
                       method_26);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,8);
        if (iVar6 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_120,method_27);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce74;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       method_28);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,9);
        pvVar5 = extraout_r3_27;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xd);
          pvVar5 = extraout_r3_28;
          if (iVar6 != 0) goto LAB_00060faa;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2a);
          pvVar5 = extraout_r3_29;
          if (iVar6 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_120,method_29);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_120,method_31);
            ppuVar15 = &PTR_DAT_0127ce94;
            pvVar5 = extraout_r3_31;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_120,method_29);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_120,method_30);
            ppuVar15 = &PTR_DAT_0127ce88;
            pvVar5 = extraout_r3_30;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,10);
        pvVar5 = extraout_r3_32;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x13);
          pvVar5 = extraout_r3_33;
          if (iVar6 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_120,method_32);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_120,method_34);
            ppuVar15 = &PTR_DAT_0127ceb0;
            pvVar5 = extraout_r3_35;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_120,method_32);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_120,method_33);
            ppuVar15 = &PTR_DAT_0127cea4;
            pvVar5 = extraout_r3_34;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xb);
        pvVar5 = extraout_r3_36;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x15);
          pvVar5 = extraout_r3_37;
          if (iVar6 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_120,method_35);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_120,method_38);
            ppuVar15 = &PTR_DAT_0127ced0;
            pvVar5 = extraout_r3_39;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_120,method_35);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_120,method_36);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_120,method_37);
            ppuVar15 = &PTR_DAT_0127cec4;
            pvVar5 = extraout_r3_38;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0x11);
        pvVar5 = extraout_r3_40;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x12);
          pvVar5 = extraout_r3_41;
          if (iVar6 == 0) {
            pbStack_110 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_128,8,pvStack_118);
            pbStack_110 = (byte *)0xffffffff;
            iVar6 = (*(code *)*puStack_124)(uStack_128,0x29);
            pvVar5 = extraout_r3_42;
            if (iVar6 != 1) goto LAB_00061314;
          }
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_120,pvVar5);
        if (extraout_r0 <= 0.0) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_120,method_39);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_120,method_41);
          ppuVar15 = &PTR_DAT_0127ceec;
          pvVar5 = extraout_r3_44;
        }
        else {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_120,method_39);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_120,method_40);
          ppuVar15 = &PTR_DAT_0127cee0;
          pvVar5 = extraout_r3_43;
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                     pvVar5);
        pvVar5 = extraout_r3_45;
LAB_00061314:
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_120,pvVar5);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_120,method_42);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_120,method_43);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_120,method_44);
        func_0x00e0bfa4(auStack_114);
        return;
      }
    }
LAB_00061396:
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_110 = pbVar17;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_110 = (byte *)uVar18;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  func_0x00047c54(uVar4);
  return;
}
