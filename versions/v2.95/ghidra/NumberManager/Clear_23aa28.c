// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NumberManager__Clear (NumberManager_o* __this, System_Collections_Generic_List_UINumber__o* numberList, const MethodInfo* method);
// RVA 0x23aa28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Clear(NumberManager *__this,void *numberList,void *method)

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
  System_String *in_stack_fffffeec;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 auStack_d0 [2];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141ea58;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b814;
  puStack_70 = &UNK_0023eb9f;
  pvStack_98 = numberList;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar5;
    cRam0141ea58 = '\x01';
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b0 = 0;
  if (pvStack_98 == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,pvStack_98);
    puStack_c4 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_c8 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      uStack_90 = 4;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar4) break;
      uStack_90 = 5;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_b0,(void *)*puStack_c8);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      uStack_90 = 3;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17,pvStack_98);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  uStack_f0 = unaff_r8;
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
  uStack_fc = auStack_d0[0];
  pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_fc);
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
      func_0x00e97d5c(&uStack_f8,0x14);
      iVar10 = (*(code *)*puStack_f4)(uStack_f8);
      if (iVar10 <= iVar12) {
        return;
      }
      if (*(int *)(iVar7 + 8) == 0) break;
      func_0x00e97d5c(&uStack_f8,0x1f);
      pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_f4)(uStack_f8,iVar12);
      if ((pUVar11 == (UnityEngine_Component *)0x0) ||
         (pUVar6 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
         pUVar6 == (UnityEngine_GameObject *)0x0)) break;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar6,(void *)0x0);
      if (!bVar4) {
        uStack_100 = auStack_d0[0];
        pvVar8 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_100);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_fffffeec = (System_String *)0x0;
        pSVar9 = System.String::Concat
                           ((void *)0x0,*(void **)PTR_DAT_0127f654,pvVar8,*(void **)PTR_DAT_0127f658
                            ,(void *)0x0);
        if (*(int *)(iVar7 + 8) != 0) {
          func_0x00e97d5c(&uStack_f8,0x1f);
          __this_01 = (UINumber *)(*(code *)*puStack_f4)(uStack_f8,iVar12);
          pos.y = (float)(int)extraout_var;
          pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos.x = extraout_s0;
          if ((__this_01 != (UINumber *)0x0) &&
             (UINumber::SetData(__this_01,pos,(System_String *)(iVar7 << 4),method_01),
             in_stack_fffffeec = pSVar9, *(int *)(iVar7 + 8) != 0)) {
            func_0x00e97d5c(&uStack_f8,0x1f);
            pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_f4)(uStack_f8,iVar12);
            in_stack_fffffeec = pSVar9;
            if ((pUVar11 != (UnityEngine_Component *)0x0) &&
               (pUVar6 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
               in_stack_fffffeec = pSVar9, pUVar6 != (UnityEngine_GameObject *)0x0)) {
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
    UILabel::set_text(pUVar11[1].klass,in_stack_fffffeec,(void *)0x0);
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
