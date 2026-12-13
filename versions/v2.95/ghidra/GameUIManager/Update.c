// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUIManager__Update (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2388bc

/* WARNING: Removing unreachable block (ram,0x0023ceb2) */
/* WARNING: Removing unreachable block (ram,0x0023cc14) */
/* WARNING: Removing unreachable block (ram,0x0023d0a0) */
/* WARNING: Removing unreachable block (ram,0x0023d0a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Update(GameUIManager *__this,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  UnityEngine_Component *pUVar7;
  System_String *pSVar8;
  undefined4 *puVar9;
  UnityEngine_GameObject *obj;
  GameUIBundle *pGVar10;
  int iVar11;
  UnityEngine_Object *pUVar12;
  void *arg1;
  UnityEngine_Component *extraout_r1;
  GameUI *extraout_r1_00;
  void *method_00;
  undefined4 extraout_r1_01;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  GameUIBundle *bundle;
  undefined4 extraout_r3;
  GameUI *pGVar13;
  GameSubUI *pGVar14;
  GameUI *unaff_r6;
  GameUI *unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var_00;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float x_03;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  undefined8 uVar15;
  void *in_stack_fffffdc8;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  GameUI *pGStack_220;
  UnityEngine_Object *pUStack_21c;
  GameUI *pGStack_218;
  undefined1 **ppuStack_214;
  undefined4 uStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  GameUI *pGStack_1c8;
  GameUI *pGStack_1c4;
  GameSubUI *pGStack_1c0;
  GameUI *pGStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [8];
  UnityEngine_Component *pUStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  GameUI *pGStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  GameUI *pGStack_17c;
  void *pvStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  GameUI *pGStack_16c;
  void *pvStack_168;
  undefined4 uStack_164;
  void *pvStack_160;
  GameUI *pGStack_15c;
  void *pvStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  GameUI *pGStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  GameUI *pGStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  GameUI *pGStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  GameUI *pGStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  GameUI *pGStack_f4;
  void *pvStack_f0;
  GameSubUI GStack_ec;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [52];
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ea1c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_1b0;
  pGVar13 = (GameUI *)0x141ea1c;
  auStack_a8._44_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_a8._48_4_ = &UNK_0125b7a0;
  puStack_70 = &UNK_0023cfed;
  auStack_a8._8_4_ = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_a8 + 0x14);
  if (cVar2 == '\0') {
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x422);
    *(undefined4 *)PTR_DAT_0127f35c = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (GameUI *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x423);
    *(undefined4 *)PTR_DAT_0127f360 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000224);
    *(undefined4 *)PTR_DAT_0127f280 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000225);
    *(undefined4 *)PTR_DAT_0127f30c = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000226);
    *(undefined4 *)PTR_DAT_0127f3cc = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000227);
    *(undefined4 *)PTR_DAT_0127f3c8 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000228);
    *(undefined4 *)PTR_DAT_0127f2bc = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000229);
    *(undefined4 *)PTR_DAT_0127f3e8 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000022a);
    *(undefined4 *)PTR_DAT_0127f310 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000022b);
    *(undefined4 *)PTR_DAT_0127f2c0 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x53a);
    *(undefined4 *)PTR_DAT_0127f620 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x53b);
    cRam0141ea1c = '\x01';
    *(undefined4 *)PTR_DAT_0127f624 = uVar4;
  }
  pvStack_108 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pGStack_104 = *(GameUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_100 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGVar14 = &GStack_ec;
  uStack_d4 = 0;
  GStack_ec.klass = (void *)0x0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  pvStack_f8 = pvStack_108;
  pGStack_f4 = pGStack_104;
  pvStack_f0 = pvStack_100;
  GStack_ec.monitor = pvStack_108;
  GStack_ec.GameUI = pGStack_104;
  GStack_ec.mGameUIListener = pvStack_100;
  if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
LAB_0023d2fe:
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e899f0();
LAB_0023d308:
    auStack_a8._24_4_ = pGVar14;
    func_0x00e899f0();
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00237844(uStack_1a0);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::GetEnumerator
              (&pvStack_120,*(void **)(auStack_a8._8_4_ + 0x10));
    GStack_ec.klass = pvStack_120;
    GStack_ec.monitor = pvStack_11c;
    GStack_ec.GameUI = pGStack_118;
    GStack_ec.mGameUIListener = pvStack_114;
    uStack_dc = uStack_110;
    puStack_188 = (undefined4 *)PTR_DAT_0127f2bc;
    puStack_18c = (undefined4 *)PTR_DAT_0127f30c;
    pGStack_190 = (GameUI *)PTR_DAT_0127f3cc;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3c8;
    while( true ) {
      auStack_a8._24_4_ = (GameSubUI *)0x5;
      bVar3 = System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::MoveNext
                        (&GStack_ec,(void *)*puStack_188);
      if (!bVar3) break;
      auStack_a8._24_4_ = (GameSubUI *)0x6;
      System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::get_Current
                (&uStack_128,&GStack_ec);
      uStack_d4 = uStack_124;
      uStack_d8 = uStack_128;
      auStack_a8._24_4_ = (GameSubUI *)0x1;
      pUVar5 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Value
                         (&uStack_d8,pGStack_190->klass);
      auStack_a8._24_4_ = (GameSubUI *)0x2;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        auStack_a8._24_4_ = (GameSubUI *)0x3;
        iVar6 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Key
                          (&uStack_d8,(void *)*puStack_194);
        auStack_a8._24_4_ = (GameSubUI *)0x4;
        RemoveUI((GameUIManager *)auStack_a8._8_4_,iVar6,(void *)0x4);
      }
    }
    pGVar13 = (GameUI *)0x55;
    uStack_1a0 = 0;
    pGVar14 = (GameSubUI *)0xffffffff;
    pvStack_13c = GStack_ec.klass;
    pvStack_138 = GStack_ec.monitor;
    pGStack_134 = GStack_ec.GameUI;
    pvStack_130 = GStack_ec.mGameUIListener;
    uStack_12c = uStack_dc;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f35c);
    if (iVar6 == 0) goto LAB_0023d308;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    unaff_r6 = (GameUI *)0x0;
    auStack_a8._12_4_ = unaff_r6;
    if (*(void **)(auStack_a8._8_4_ + 0x18) == (void *)0x0) goto LAB_0023d2fe;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    System.Collections.Generic.List<GameUIStatus>::GetEnumerator
              (&uStack_14c,*(void **)(auStack_a8._8_4_ + 0x18));
    uStack_fc = uStack_14c;
    pvStack_f8 = pvStack_148;
    pGStack_f4 = pGStack_144;
    pvStack_f0 = pvStack_140;
    puStack_18c = (undefined4 *)PTR_DAT_0127f2c0;
    pGStack_190 = (GameUI *)PTR_DAT_0127f310;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3b4;
    piStack_198 = (int *)PTR_DAT_0127c380;
    puStack_19c = (undefined4 *)PTR_DAT_0127f620;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127f624;
    while( true ) {
      auStack_a8._24_4_ = (GameSubUI *)0x1c;
      bVar3 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                        (&uStack_fc,(void *)*puStack_18c);
      if (!bVar3) break;
      auStack_a8._24_4_ = (GameSubUI *)0x1d;
      puStack_188 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                              (&uStack_fc,pGStack_190->klass);
      if (puStack_188 != (undefined4 *)0x0) {
        auStack_a8._24_4_ = (GameSubUI *)0x7;
        puStack_150 = puStack_188;
        pUVar7 = (UnityEngine_Component *)func_0x00e91990(*puStack_194,&puStack_150);
        if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0)) {
          auStack_a8._24_4_ = (GameSubUI *)0x8;
          pUStack_1a8 = pUVar7;
          func_0x00e97f1c();
          pUVar7 = pUStack_1a8;
        }
        auStack_a8._24_4_ = (GameSubUI *)0x9;
        pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_19c,pUVar7,(void *)0x0);
        auStack_a8._24_4_ = (GameSubUI *)0xa;
        UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
        if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
          auStack_a8._24_4_ = (GameSubUI *)0xb;
          func_0x00e899f0();
        }
        auStack_a8._24_4_ = (GameSubUI *)0xc;
        func_0x00e97d5c(&uStack_d0,0x13);
        auStack_a8._24_4_ = (GameSubUI *)0xd;
        iVar6 = (*(code *)*puStack_cc)(uStack_d0,puStack_188);
        if (iVar6 == 1) {
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0xe;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0xf;
          func_0x00e97d5c(&uStack_c8,0x14);
          auStack_a8._24_4_ = (GameSubUI *)0x10;
          pUStack_1a8 = (UnityEngine_Component *)(*(code *)*puStack_c4)(uStack_c8,puStack_188);
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0x11;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0x12;
          func_0x00e97d5c(&uStack_c0,0x26);
          auStack_a8._24_4_ = (GameSubUI *)0x13;
          (*(code *)*puStack_bc)(uStack_c0,puStack_188);
          auStack_a8._24_4_ = (GameSubUI *)0x14;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUStack_1a8,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar3) {
            puStack_154 = puStack_188;
            auStack_a8._24_4_ = (GameSubUI *)0x15;
            puVar9 = (undefined4 *)func_0x00e91990(*puStack_194,&puStack_154);
            if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0))
            {
              auStack_a8._24_4_ = (GameSubUI *)0x16;
              puStack_188 = puVar9;
              func_0x00e97f1c();
              puVar9 = puStack_188;
            }
            auStack_a8._24_4_ = (GameSubUI *)0x17;
            pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_1a4,puVar9,(void *)0x0);
            auStack_a8._24_4_ = (GameSubUI *)0x18;
            UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
            pUVar7 = pUStack_1a8;
            if (pUStack_1a8 == (UnityEngine_Component *)0x0) {
              auStack_a8._24_4_ = (GameSubUI *)0x19;
              func_0x00e899f0();
              pUVar7 = extraout_r1;
            }
            auStack_a8._24_4_ = (GameSubUI *)0x1a;
            obj = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
            auStack_a8._24_4_ = (GameSubUI *)0x1b;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
          }
        }
      }
    }
    pGVar13 = (GameUI *)0x100;
    pGVar14 = (GameSubUI *)0xffffffff;
    uStack_164 = uStack_fc;
    pvStack_160 = pvStack_f8;
    pGStack_15c = pGStack_f4;
    pvStack_158 = pvStack_f0;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
    if (iVar6 == 0) goto LAB_0023d308;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    unaff_r6 = (GameUI *)0x0;
    auStack_a8._16_4_ = unaff_r6;
    if (*(void **)(auStack_a8._8_4_ + 0x18) == (void *)0x0) goto LAB_0023d2fe;
    pGVar13 = (GameUI *)0xffffffff;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d5c(auStack_a8,0x17);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    if (*(void **)(auStack_a8._8_4_ + 0x1c) != (void *)0x0) {
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      System.Collections.Generic.List<GameUIStatus>::GetEnumerator
                (&uStack_174,*(void **)(auStack_a8._8_4_ + 0x1c));
      uStack_10c = uStack_174;
      pvStack_108 = pvStack_170;
      pGStack_104 = pGStack_16c;
      pvStack_100 = pvStack_168;
      puStack_188 = (undefined4 *)PTR_DAT_0127f2c0;
      puStack_18c = (undefined4 *)PTR_DAT_0127f310;
      while( true ) {
        auStack_a8._24_4_ = (GameSubUI *)0x27;
        bVar3 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                          (&uStack_10c,(void *)*puStack_188);
        if (!bVar3) break;
        auStack_a8._24_4_ = (GameSubUI *)0x28;
        pGVar13 = (GameUI *)
                  System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                            (&uStack_10c,(void *)*puStack_18c);
        if (pGVar13 != (GameUI *)0x0) {
          pGStack_190 = pGVar13;
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0x1e;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0x1f;
          func_0x00e97d5c(&uStack_b8,0x13);
          unaff_r6 = pGStack_190;
          auStack_a8._24_4_ = (GameSubUI *)0x20;
          iVar6 = (*(code *)*puStack_b4)(uStack_b8,pGStack_190);
          if (iVar6 == 1) {
            if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
              auStack_a8._24_4_ = (GameSubUI *)0x21;
              func_0x00e899f0();
            }
            auStack_a8._24_4_ = (GameSubUI *)0x22;
            func_0x00e97d5c(&uStack_b0,0x14);
            unaff_r6 = pGStack_190;
            auStack_a8._24_4_ = (GameSubUI *)0x23;
            pGStack_190 = (GameUI *)(*(code *)*puStack_ac)(uStack_b0,pGStack_190);
            auStack_a8._24_4_ = (GameSubUI *)0x24;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pGStack_190,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              pGVar13 = pGStack_190;
              if (pGStack_190 == (GameUI *)0x0) {
                auStack_a8._24_4_ = (GameSubUI *)0x25;
                func_0x00e899f0();
                pGVar13 = extraout_r1_00;
              }
              if (pGVar13->mIsHide == false) {
                auStack_a8._24_4_ = (GameSubUI *)0x26;
                GameUI::Hide(pGVar13,pGVar13);
              }
            }
          }
        }
      }
      pGVar13 = (GameUI *)0x18c;
      pGVar14 = (GameSubUI *)0xffffffff;
      uStack_184 = uStack_10c;
      pvStack_180 = pvStack_108;
      pGStack_17c = pGStack_104;
      pvStack_178 = pvStack_100;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
      if (iVar6 == 0) goto LAB_0023d308;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x1c) == (void *)0x0) goto LAB_0023d2fe;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d5c(auStack_a8,0x17);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x14) != (void *)0x0) {
        unaff_r8 = (GameUI *)auStack_a8;
        pGVar14 = (GameSubUI *)0x0;
        do {
          unaff_r6 = (GameUI *)0xffffffff;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x14);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar6 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
          if (*(void **)(auStack_a8._8_4_ + 0x14) == (void *)0x0) goto LAB_0023d2fe;
          if (iVar6 <= (int)pGVar14) goto LAB_0023d2aa;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar6 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x20) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          pGVar10 = (GameUIBundle *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x24) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          pGVar13 = (GameUI *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x14) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar11 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (iVar11 != 0) {
            if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
            auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
            func_0x00e97d5c(unaff_r8,0x13);
            auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
            iVar11 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
            if (iVar11 == 1) {
              if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x14);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              pGVar13 = (GameUI *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pGVar13,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar3) {
                if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x26);
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
                if (pGVar13 == (GameUI *)0x0) goto LAB_0023d2fe;
                pGVar13->mGameUIBundle = pGVar10;
                if (pGVar13->mIsHide != false) {
                  auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                  GameUI::Show(pGVar13,method_00);
                }
                if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x12);
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6,pGVar13);
              }
            }
            else {
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              unaff_r6 = CreateUI((GameUIManager *)0xffffffff,iVar6,method_01);
              if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d2fe;
              unaff_r6->mIsRemoveSubUI = false;
              unaff_r6->mUIStatus = iVar6;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              GameUI::SetListener(unaff_r6,pGVar13,method_02);
              unaff_r6->mGameUIBundle = pGVar10;
              if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x12);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6,unaff_r6);
              pGVar13 = unaff_r8;
            }
          }
          pGVar14 = (GameSubUI *)((int)&pGVar14->klass + 1);
        } while (*(void **)(auStack_a8._8_4_ + 0x14) != (void *)0x0);
      }
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e899f0();
LAB_0023d2aa:
      unaff_r6 = (GameUI *)0xffffffff;
      pGVar13 = (GameUI *)0xffffffff;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d5c(auStack_a8,0x17);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x20) != (void *)0x0) {
        auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
        func_0x00e97d5c(auStack_a8,0x17);
        auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
        (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
        __Unwind_SjLj_Unregister(auStack_a8 + 0x14);
        return;
      }
    }
  }
  auStack_a8._24_4_ = pGVar13;
  __this_00.x = (float)func_0x00e899f0();
  __this_00.y = (float)(int)extraout_var;
  __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  coprocessor_function(1,10,0,in_cr0,in_cr8,in_cr1);
  uStack_1b4 = 0x23d32b;
  pGStack_1c8 = unaff_r8;
  pGStack_1c4 = pGVar13;
  pGStack_1c0 = pGVar14;
  pGStack_1bc = unaff_r6;
  puStack_1b8 = puVar1;
  if (cRam0141ea20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (GameUI *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar4;
    uVar4 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar4;
    uVar4 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar4;
    uVar4 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar4;
    uVar4 = func_0x00e8f1d0(0x7b);
    __this_00.y = (float)(int)extraout_var_00;
    __this_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this_00.x = extraout_s0;
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar4;
  }
  switch(extraout_r1_01) {
  case 1:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f628,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1d0 = 0;
    uStack_1d4 = 0;
    uStack_1cc = 0;
    UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_1d4);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1d4;
    break;
  case 2:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f62c,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1dc = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_00,y_00,z_00,&uStack_1e0);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1e0;
    break;
  case 3:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f630,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1e8 = 0;
    uStack_1ec = 0;
    uStack_1e4 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStack_1ec);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1ec;
    break;
  case 4:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f634,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1f4 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_02,y_02,z_02,&uStack_1f8);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1f8;
    break;
  case 5:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f638,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_200 = 0;
    uStack_204 = 0;
    uStack_1fc = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_03,y_03,z_03,&uStack_204);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_204;
    break;
  default:
    pUVar5 = (UnityEngine_Object *)0x0;
    goto LAB_0023d73e;
  }
  pGVar13 = (GameUI *)0x0;
  UnityEngine.Transform::set_position((UnityEngine_Transform *)unaff_r6,__this_00,(void *)*puVar9);
  pUVar5 = pUVar12;
LAB_0023d73e:
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    uStack_208 = extraout_r1_01;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,&uStack_208);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(void **)PTR_DAT_0127f63c,arg1,*(void **)PTR_DAT_0127c8ec,
                        (void *)0x0);
    UnityEngine.Debug::LogError((void *)0x0,pSVar8,(void *)0x0);
  }
  else {
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_0023d7e0:
      uVar15 = func_0x00e899f0();
      iVar6 = (int)uVar15;
      uStack_210 = 0x23d7e5;
      uStack_224 = extraout_r1_01;
      pGStack_220 = pGVar13;
      pUStack_21c = pUVar12;
      pGStack_218 = unaff_r6;
      ppuStack_214 = &puStack_1b8;
      if (*(int *)(iVar6 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_22c,0x16);
        (*(code *)*puStack_228)(uStack_22c,(int)((ulonglong)uVar15 >> 0x20));
        if (*(int *)(iVar6 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_22c,0x16);
          (*(code *)*puStack_228)(uStack_22c,extraout_r2);
          if (*(int *)(iVar6 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_22c,0x16);
            (*(code *)*puStack_228)(uStack_22c,extraout_r3);
            return;
          }
        }
      }
      uVar15 = func_0x00e899f0();
      LoadUI((GameUIManager *)uVar15,(int)((ulonglong)uVar15 >> 0x20),bundle,(void *)0x0,
             in_stack_fffffdc8);
      return;
    }
    UnityEngine.GameObject::GetComponent<SpriteRenderer>
              ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127f398);
  }
  return;
}
