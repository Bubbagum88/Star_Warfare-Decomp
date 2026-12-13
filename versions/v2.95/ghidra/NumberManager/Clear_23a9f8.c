// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a9f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  void *pvVar8;
  System_String *pSVar9;
  int iVar10;
  UnityEngine_Component *pUVar11;
  UINumber *__this_01;
  UnityEngine_Transform *__this_02;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  undefined4 unaff_r6;
  int iVar12;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  System_String *in_stack_fffffecc;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 auStack_f0 [2];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  void *pvStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (__this->uiScoreList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->scorePrefab,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  cVar3 = cRam0141ea58;
  uStack_18 = 0x23ea27;
  ppiStack_94 = &piStack_1c;
  puStack_8c = (undefined1 *)auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b814;
  puStack_90 = &UNK_0023eb9f;
  pvStack_b8 = extraout_r1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar5;
    cRam0141ea58 = '\x01';
  }
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d0 = 0;
  if (pvStack_b8 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,pvStack_b8);
    puStack_e4 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_e8 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      uStack_b0 = 4;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d0,(void *)*puStack_e4);
      if (!bVar4) break;
      uStack_b0 = 5;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_d0,(void *)*puStack_e8);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      uStack_b0 = 3;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_b0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar7 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,0x17,pvStack_b8);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_b0 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  uStack_110 = unaff_r8;
  if (cRam0141ea5c == '\0') {
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar5;
    uVar5 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar5;
    uVar5 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar5;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_11c = auStack_f0[0];
  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_11c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar9 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f650,pvVar8,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar9,(void *)0x0);
  if (*(int *)(iVar7 + 8) != 0) {
    iVar12 = 0;
    do {
      func_0x00e97d5c(&uStack_118,0x14);
      iVar10 = (*(code *)*puStack_114)(uStack_118);
      if (iVar10 <= iVar12) {
        return;
      }
      if (*(int *)(iVar7 + 8) == 0) break;
      func_0x00e97d5c(&uStack_118,0x1f);
      pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_114)(uStack_118,iVar12);
      if ((pUVar11 == (UnityEngine_Component *)0x0) ||
         (pUVar6 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
         pUVar6 == (UnityEngine_GameObject *)0x0)) break;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
      if (!bVar4) {
        uStack_120 = auStack_f0[0];
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_120);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_fffffecc = (System_String *)0x0;
        pSVar9 = System.String::Concat
                           ((void *)0x0,*(void **)PTR_DAT_0127f654,pvVar8,*(void **)PTR_DAT_0127f658
                            ,(void *)0x0);
        if (*(int *)(iVar7 + 8) != 0) {
          func_0x00e97d5c(&uStack_118,0x1f);
          __this_01 = (UINumber *)(*(code *)*puStack_114)(uStack_118,iVar12);
          pos.y = (float)(int)extraout_var;
          pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos.x = extraout_s0;
          if ((__this_01 != (UINumber *)0x0) &&
             (UINumber::SetData(__this_01,pos,(System_String *)(iVar7 << 4),method_01),
             in_stack_fffffecc = pSVar9, *(int *)(iVar7 + 8) != 0)) {
            func_0x00e97d5c(&uStack_118,0x1f);
            pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_114)(uStack_118,iVar12);
            in_stack_fffffecc = pSVar9;
            if ((pUVar11 != (UnityEngine_Component *)0x0) &&
               (pUVar6 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
               in_stack_fffffecc = pSVar9, pUVar6 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar6,true,(void *)0x0);
              return;
            }
          }
        }
        break;
      }
      iVar12 = iVar12 + 1;
    } while (*(int *)(iVar7 + 8) != 0);
  }
  pUVar11 = (UnityEngine_Component *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_00;
  value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  value.x = extraout_s0_00;
  if (pUVar11[1].klass != (UILabel *)0x0) {
    UILabel::set_text(pUVar11[1].klass,in_stack_fffffecc,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
    if ((pUVar6 != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0),
       __this_02 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(__this_02,value,method_00);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar5);
  return;
}
