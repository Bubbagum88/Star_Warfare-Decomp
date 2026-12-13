// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// CMIGift_o* GameWorld__GetGiftWithId (GameWorld_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x158af4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMIGift * GameWorld::GetGiftWithId(GameWorld *__this,int id,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GameObject *pUVar5;
  undefined **ppuVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *__this_00;
  CMIGift *extraout_r0;
  CMIGift *pCVar8;
  void *method_00;
  System_String *name;
  UnityEngine_GUILayoutEntry *pUVar9;
  UnityEngine_Object *original;
  uint uVar10;
  undefined4 unaff_r6;
  int unaff_r8;
  undefined1 uVar11;
  undefined1 uVar12;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_00;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  UnityEngine_GUILayoutEntry *pUStack_c8;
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
  GameWorld *pGStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  pUVar9 = (UnityEngine_GUILayoutEntry *)0x141d7e4;
  uVar10 = (uint)bRam0141d7e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a3e4;
  puStack_70 = &UNK_0015cc6f;
  pGStack_9c = __this;
  iStack_98 = id;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar3;
    bRam0141d7e4 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uVar11 = true;
  uVar12 = true;
  if (pGStack_9c->cmiGifts == (void *)0x0) goto LAB_0015cd48;
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,pGStack_9c->cmiGifts);
  puStack_d0 = (undefined4 *)PTR_DAT_0127d130;
  puStack_cc = (undefined4 *)PTR_DAT_0127d17c;
  do {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b4,(void *)*puStack_d0);
    if (!bVar2) {
      uVar10 = 0x49;
      pUVar9 = (UnityEngine_GUILayoutEntry *)0x0;
      goto LAB_0015cca0;
    }
    uStack_90 = 4;
    pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b4,(void *)*puStack_cc);
    if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
    }
    uStack_90 = 2;
    pUStack_c8 = pUVar9;
    iVar4 = CMIGift::GetId((CMIGift *)pUVar9,(void *)0x0);
  } while (iVar4 != iStack_98);
  uVar10 = 99;
  pUVar9 = pUStack_c8;
LAB_0015cca0:
  unaff_r8 = 0;
  unaff_r6 = 0xffffffff;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_b8 = uStack_a8;
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
  uVar11 = 1;
  uVar12 = 1;
  if (iVar4 == 0) goto LAB_0015cd52;
  uStack_90 = 0xffffffff;
  func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
  do {
    uStack_90 = unaff_r6;
    (*(code *)*puStack_a0)(uStack_a4);
    uVar11 = 0x48 < uVar10;
    uVar12 = true;
    if (uVar10 == 0x49) {
LAB_0015ccf8:
      if (pGStack_9c->cmiSpecialGift != (CMIGift *)0x0) {
        pUVar9 = (UnityEngine_GUILayoutEntry *)0x0;
        uStack_90 = 0xffffffff;
        iVar4 = CMIGift::GetId(pGStack_9c->cmiSpecialGift,(void *)0x0);
        if (iVar4 == iStack_98) {
          pUVar9 = (UnityEngine_GUILayoutEntry *)pGStack_9c->cmiSpecialGift;
        }
LAB_0015cd16:
        __Unwind_SjLj_Unregister(auStack_94);
        return (CMIGift *)pUVar9;
      }
LAB_0015cd48:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_0015cd52:
      uStack_90 = unaff_r6;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      __Unwind_SjLj_Resume();
    }
    else {
      if (uVar10 == 99) goto LAB_0015cd16;
      uVar12 = unaff_r8 == 0;
      uVar11 = true;
      if ((bool)uVar12) goto LAB_0015ccf8;
    }
    uStack_90 = 0xffffffff;
    value.x = (float)func_0x0014db34(unaff_r8);
    value.y = (float)(int)extraout_var;
    value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  } while ((bool)uVar11 && !(bool)uVar12);
  if (cRam0141d7e8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2d9);
    *(undefined4 *)PTR_DAT_0127e138 = uVar3;
    uVar3 = func_0x00e8f1d0(0x2da);
    *(undefined4 *)PTR_DAT_0127e13c = uVar3;
    uVar3 = func_0x00e8f1d0(0x2db);
    value.y = (float)(int)extraout_var_00;
    value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    value.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127e140 = uVar3;
    cRam0141d7e8 = '\x01';
  }
  puVar1 = PTR_DAT_0127e138;
  pUVar5 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127e138,(void *)0x0)
  ;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    iVar4 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    if (iVar4 == 0xd) {
      ppuVar6 = &PTR_DAT_0127e13c;
    }
    else {
      ppuVar6 = &PTR_DAT_0127e140;
    }
    pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)*ppuVar6,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
      original = pUVar7;
    }
    pUVar5 = (UnityEngine_GameObject *)
             UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
    if (((pUVar5 == (UnityEngine_GameObject *)0x0) ||
        (((UnityEngine_Object *)pUVar5)->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_0015ceb0;
    UnityEngine.Object::set_name((UnityEngine_Object *)pUVar5,*(System_String **)puVar1,(void *)0x0)
    ;
  }
  if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
     (__this_00 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
     __this_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::set_position(__this_00,value,method_00);
    return extraout_r0;
  }
LAB_0015ceb0:
  func_0x00e899f0();
  if (cRam0141d7ec == '\x01') {
    name = *(System_String **)PTR_DAT_0127e138;
  }
  else {
    name = (System_String *)func_0x00e8f1d0(0x2d9);
    *(System_String **)PTR_DAT_0127e138 = name;
    cRam0141d7ec = '\x01';
  }
  pUVar5 = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if ((CMIGift *)(uint)bVar2 != (CMIGift *)0x1) {
    return (CMIGift *)(uint)bVar2;
  }
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pCVar8 = (CMIGift *)(*pcRam01424a64)(pUVar5,0);
  return pCVar8;
}
