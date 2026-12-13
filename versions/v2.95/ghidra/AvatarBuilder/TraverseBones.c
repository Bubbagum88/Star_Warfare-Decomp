// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AvatarBuilder__TraverseBones (AvatarBuilder_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5bd08

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::TraverseBones
               (AvatarBuilder *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *t_00;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Animation *pUVar7;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar8;
  UserState *__this_02;
  void *pvVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  PlayerSkill *__this_03;
  float extraout_r0;
  undefined **ppuVar11;
  System_String *str1;
  int extraout_r1;
  UnityEngine_GameObject *__this_04;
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
  byte *pbVar12;
  int index;
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  AvatarBuilder *pAVar14;
  undefined8 uVar15;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  int iStack_dc;
  void *pvStack_d8;
  undefined1 auStack_d4 [4];
  byte *pbStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_40;
  AvatarBuilder *pAStack_3c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (bones != (void *)0x0) {
    func_0x00e97d5c(&iStack_20,0x16,bones);
    (*(code *)*puStack_1c)(iStack_20,t);
    if (t != (UnityEngine_Transform *)0x0) {
      iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar3) {
        index = 0;
        iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
        if (0 < iVar3) {
          do {
            t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
            TraverseBones(__this,t_00,bones,method_01);
            iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
            index = index + 1;
          } while (index < iVar3);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x5fd79;
  pAVar14 = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3c8 == '\0') {
    pAVar14 = (AvatarBuilder *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,str1,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar6;
  }
  if ((((__this_04 != (UnityEngine_GameObject *)0x0) &&
       (pUVar7 = UnityEngine.GameObject::get_animation(__this_04,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,str1,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar8 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar7 != (UnityEngine_Animation *)0x0)))) {
    pAStack_3c = __this;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar8,str1,0);
    }
    ppiStack_40 = (int **)0x0;
    (*pcRam01423dfc)(pUVar7,pUVar8,str1,0x80000000);
    return;
  }
  uVar15 = func_0x00e899f0();
  pUStack_e0 = (UnityEngine_GameObject *)((ulonglong)uVar15 >> 0x20);
  pAStack_3c = (AvatarBuilder *)0x5fe7b;
  pppiStack_b4 = &ppiStack_40;
  puStack_ac = auStack_130;
  pbVar12 = &bRam0141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257bb0;
  puStack_b0 = &UNK_000607c1;
  iStack_dc = extraout_r2;
  ppiStack_40 = &piStack_28;
  func_0x00e0bfbc(auStack_d4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar4;
    bRam0141c3cc = 1;
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_100 = 0;
  __this_02 = *(UserState **)((int)uVar15 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar12 = (byte *)0xffffffff;
  pbStack_d0 = (byte *)0xffffffff;
  pvVar9 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_d0 = (byte *)0xffffffff;
  pvStack_d8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_d0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_d8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar9 != (void *)0x0) {
    pbStack_d0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_110,pvVar9);
    uStack_100 = uStack_110;
    uStack_fc = uStack_10c;
    uStack_f8 = uStack_108;
    uStack_f4 = uStack_104;
    puStack_124 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_128 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_12c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_d0 = (byte *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_100,(void *)*puStack_124);
      if (!bVar2) break;
      pbStack_d0 = (byte *)0x7;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_100,(void *)*puStack_128);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_d0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_d0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_f0,6);
      pbStack_d0 = (byte *)0x3;
      iVar3 = (*(code *)*puStack_ec)(uStack_f0);
      if (pvStack_d8 == (void *)0x0) {
        pbStack_d0 = (byte *)0x4;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      pbStack_d0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_d8,iVar3,(void *)*puStack_12c);
    }
    pAVar14 = (AvatarBuilder *)0x0;
    pbVar12 = (byte *)0x1;
    uVar13 = 0xffffffff;
    uStack_120 = uStack_100;
    uStack_11c = uStack_fc;
    uStack_118 = uStack_f8;
    uStack_114 = uStack_f4;
    pbStack_d0 = (byte *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar3 == 0) goto LAB_000613b0;
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_d0 = (byte *)0xffffffff;
    (*(code *)*puStack_e4)(uStack_e8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_dc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_dc + 0x48);
    }
    if (iStack_dc != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar12 = (byte *)0xffffffff;
      pbStack_d0 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_e0,
                   method_02);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_e0,
                   method_03);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_e0,
                   method_04);
      pvVar9 = method_05;
      if (0.0 < extraout_r0) {
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_e0,method_05);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_e0,method_06);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_e0,method_07);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_e0,method_08);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_e0,method_09);
        pvVar9 = extraout_r3;
      }
      pvVar1 = pvStack_d8;
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_e0,
                   pvVar9);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_e0,
                   method_10);
      if (pvVar1 != (void *)0x0) {
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,1);
        pvVar9 = extraout_r3_00;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x17);
          pvVar9 = extraout_r3_01;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,8);
          pvVar9 = extraout_r3_02;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,5);
          pvVar9 = extraout_r3_03;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,7);
          pvVar9 = extraout_r3_04;
          if (iVar3 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pSVar5 = *(System_String **)PTR_DAT_0127cdf8;
            pAVar14 = (AvatarBuilder *)0xffffffff;
            pvVar9 = method_11;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_e0,method_11);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_e0,method_12);
            pSVar5 = *(System_String **)PTR_DAT_0127cdf4;
            pAVar14 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar9 = extraout_r3_05;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(pAVar14,pSVar5,pUStack_e0,pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,2);
        pvVar9 = extraout_r3_06;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,4);
          pvVar9 = extraout_r3_07;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          pvVar9 = extraout_r3_08;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          pvVar9 = extraout_r3_09;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          pvVar9 = extraout_r3_10;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          pvVar9 = extraout_r3_11;
          if (iVar3 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_e0,method_13);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_e0,method_15);
            ppuVar11 = &PTR_DAT_0127ce14;
            pvVar9 = extraout_r3_13;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_e0,method_13);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_e0,method_14);
            ppuVar11 = &PTR_DAT_0127ce08;
            pvVar9 = extraout_r3_12;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,3);
        pvVar9 = extraout_r3_14;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xe);
          pvVar9 = extraout_r3_15;
          if (iVar3 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_e0,method_16);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_e0,method_18);
            ppuVar11 = &PTR_DAT_0127ce30;
            pvVar9 = extraout_r3_17;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_e0,method_16);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_e0,method_17);
            ppuVar11 = &PTR_DAT_0127ce24;
            pvVar9 = extraout_r3_16;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xc);
        pvVar9 = extraout_r3_18;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x10);
          pvVar9 = extraout_r3_19;
          if (iVar3 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_e0,method_19);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_e0,method_23);
            ppuVar11 = &PTR_DAT_0127ce54;
            pvVar9 = extraout_r3_21;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_e0,method_19);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_e0,method_20);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_e0,method_21);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_e0,method_22);
            ppuVar11 = &PTR_DAT_0127ce48;
            pvVar9 = extraout_r3_20;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,4);
        pvVar9 = extraout_r3_22;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          pvVar9 = extraout_r3_23;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          pvVar9 = extraout_r3_24;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          pvVar9 = extraout_r3_25;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          pvVar9 = extraout_r3_26;
          if (iVar3 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce5c;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_e0,method_24
                      );
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xe);
        if (iVar3 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_e0,method_25);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce68;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_e0,method_26
                      );
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,8);
        if (iVar3 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_e0,method_27);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce74;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       method_28);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,9);
        pvVar9 = extraout_r3_27;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xd);
          pvVar9 = extraout_r3_28;
          if (iVar3 != 0) goto LAB_00060faa;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2a);
          pvVar9 = extraout_r3_29;
          if (iVar3 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_e0,method_29);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_e0,method_31);
            ppuVar11 = &PTR_DAT_0127ce94;
            pvVar9 = extraout_r3_31;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_e0,method_29);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_e0,method_30);
            ppuVar11 = &PTR_DAT_0127ce88;
            pvVar9 = extraout_r3_30;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,10);
        pvVar9 = extraout_r3_32;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x13);
          pvVar9 = extraout_r3_33;
          if (iVar3 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_e0,method_32);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_e0,method_34);
            ppuVar11 = &PTR_DAT_0127ceb0;
            pvVar9 = extraout_r3_35;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_e0,method_32);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_e0,method_33);
            ppuVar11 = &PTR_DAT_0127cea4;
            pvVar9 = extraout_r3_34;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xb);
        pvVar9 = extraout_r3_36;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x15);
          pvVar9 = extraout_r3_37;
          if (iVar3 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_e0,method_35);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_e0,method_38);
            ppuVar11 = &PTR_DAT_0127ced0;
            pvVar9 = extraout_r3_39;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_e0,method_35);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_e0,method_36);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_e0,method_37);
            ppuVar11 = &PTR_DAT_0127cec4;
            pvVar9 = extraout_r3_38;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x11);
        pvVar9 = extraout_r3_40;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x12);
          pvVar9 = extraout_r3_41;
          if (iVar3 == 0) {
            pbStack_d0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
            pbStack_d0 = (byte *)0xffffffff;
            iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x29);
            pvVar9 = extraout_r3_42;
            if (iVar3 != 1) goto LAB_00061314;
          }
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_e0,pvVar9);
        if (extraout_r0 <= 0.0) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_e0,method_39);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_e0,method_41);
          ppuVar11 = &PTR_DAT_0127ceec;
          pvVar9 = extraout_r3_44;
        }
        else {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_e0,method_39);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_e0,method_40);
          ppuVar11 = &PTR_DAT_0127cee0;
          pvVar9 = extraout_r3_43;
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                     pvVar9);
        pvVar9 = extraout_r3_45;
LAB_00061314:
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_e0,pvVar9);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_e0,method_42);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_e0,method_43);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_e0,method_44);
        func_0x00e0bfa4(auStack_d4);
        return;
      }
    }
LAB_00061396:
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_d0 = pbVar12;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_d0 = (byte *)uVar13;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  func_0x00047c54(pAVar14);
  return;
}
