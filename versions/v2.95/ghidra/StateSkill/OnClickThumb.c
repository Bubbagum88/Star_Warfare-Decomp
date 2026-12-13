// StateSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateSkill__OnClickThumb (StateSkill_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x23384c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateSkill::OnClickThumb(StateSkill *__this,UnityEngine_GameObject *go,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  GameUITouchEvent *pGVar6;
  System_String *message;
  void *pvVar7;
  GameUITouchEvent *extraout_r2;
  void *method_00;
  undefined4 unaff_r8;
  undefined1 auStack_100 [12];
  StateSkill *pSStack_f4;
  undefined4 *puStack_f0;
  UnityEngine_GameObject *pUStack_ec;
  undefined4 *puStack_e8;
  GameUITouchEvent *pGStack_e4;
  UnityEngine_GUILayoutEntry *pUStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  StateSkill *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141e974;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_100;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b604;
  puStack_70 = &UNK_00237b1d;
  pUStack_ec = go;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x409);
    *(undefined4 *)PTR_DAT_0127f348 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020a);
    *(undefined4 *)PTR_DAT_0127f3d4 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020b);
    *(undefined4 *)PTR_DAT_0127f2f8 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000020c);
    *(undefined4 *)PTR_DAT_0127f2a8 = uVar3;
    pSStack_90 = (StateSkill *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x527);
    cRam0141e974 = '\x01';
    *(undefined4 *)PTR_DAT_0127f5d4 = uVar3;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  pSStack_f4 = __this;
  if (__this->mSkillList == (void *)0x0) {
    pSStack_90 = (StateSkill *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pSStack_90 = (StateSkill *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->mSkillList);
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    uStack_a8 = uStack_b8;
    puStack_f0 = (undefined4 *)PTR_DAT_0127f2a8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f2f8;
    do {
      pSStack_90 = (StateSkill *)0x10;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_f0);
      if (!bVar2) goto LAB_00237b58;
      pSStack_90 = (StateSkill *)0x11;
      pUStack_e0 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&uStack_b4,(void *)*puStack_e8);
      if (pUStack_e0 == (UnityEngine_GUILayoutEntry *)0x0) {
        pSStack_90 = (StateSkill *)0x1;
        func_0x00e899f0();
      }
      if (pUStack_ec == (UnityEngine_GameObject *)0x0) {
        pSStack_90 = (StateSkill *)0x2;
        func_0x00e899f0();
      }
      pGStack_e4 = (GameUITouchEvent *)pUStack_e0->minHeight;
      pSStack_90 = (StateSkill *)0x3;
      func_0x00e97d5c(&uStack_9c,0);
      pSStack_90 = (StateSkill *)0x4;
      iVar4 = (*(code *)*puStack_98)(uStack_9c,pGStack_e4);
    } while (iVar4 == 0);
    fVar5 = (pUStack_e0->rect).m_XMin;
    if (fVar5 == 0.0) {
      pSStack_90 = (StateSkill *)0x5;
      fVar5 = (float)func_0x00e899f0();
    }
    uStack_c8 = *(undefined4 *)((int)fVar5 + 8);
    puStack_e8 = (undefined4 *)PTR_DAT_0127c318;
    pSStack_90 = (StateSkill *)0x6;
    pGVar6 = (GameUITouchEvent *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_c8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      pSStack_90 = (StateSkill *)0x7;
      pGStack_e4 = pGVar6;
      func_0x00e97f1c();
      pGVar6 = pGStack_e4;
    }
    pSStack_90 = (StateSkill *)0x8;
    message = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f5d4,pGVar6,(void *)0x0);
    pSStack_90 = (StateSkill *)0x9;
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    pSStack_90 = (StateSkill *)0xa;
    pGStack_e4 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
    pSStack_90 = (StateSkill *)0xb;
    System.Object::_ctor(pGStack_e4,(void *)0x0);
    pGVar6 = pGStack_e4;
    if (pGStack_e4 == (GameUITouchEvent *)0x0) {
      pSStack_90 = (StateSkill *)0xc;
      func_0x00e899f0();
      pGVar6 = extraout_r2;
    }
    pGVar6-><EventAction>k__BackingField = 0;
    pGVar6-><EventID>k__BackingField = 5;
    fVar5 = (pUStack_e0->rect).m_XMin;
    if (fVar5 == 0.0) {
      pSStack_90 = (StateSkill *)0xd;
      fVar5 = (float)func_0x00e899f0();
    }
    uStack_cc = *(undefined4 *)((int)fVar5 + 8);
    pSStack_90 = (StateSkill *)0xe;
    pvVar7 = (void *)func_0x00e91990(*puStack_e8,&uStack_cc);
    pGStack_e4-><ArgObject>k__BackingField = pvVar7;
    pSStack_90 = (StateSkill *)0xf;
    ComponentUI::AddTouchEventToGameUI((ComponentUI *)pSStack_f4,pGStack_e4,method_00);
LAB_00237b58:
    unaff_r8 = 0;
    __this = (StateSkill *)0xffffffff;
    uStack_dc = uStack_b4;
    uStack_d8 = uStack_b0;
    uStack_d4 = uStack_ac;
    uStack_d0 = uStack_a8;
    pSStack_90 = (StateSkill *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f348);
    if (iVar4 != 0) {
      pSStack_90 = (StateSkill *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pSStack_90 = (StateSkill *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  pSStack_90 = __this;
  func_0x00e899f0();
  pSStack_90 = (StateSkill *)0xffffffff;
  func_0x00237844(unaff_r8);
  pSStack_90 = (StateSkill *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
