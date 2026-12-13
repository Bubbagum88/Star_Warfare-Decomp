// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NumberManager__Init (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::Init(NumberManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Object *pUVar6;
  void *pvVar7;
  int iVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  UnityEngine_GameObject *pUVar9;
  int iVar10;
  UnityEngine_Component *pUVar11;
  UINumber *__this_01;
  UnityEngine_Transform *__this_02;
  System_String *pSVar12;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  undefined4 uVar13;
  undefined4 unaff_r6;
  uint uVar14;
  int iVar15;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  System_String *in_stack_fffffeac;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  NumberManager *pNStack_130;
  undefined4 auStack_110 [2];
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  void *pvStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ea54 == '\x01') {
    pSVar12 = *(System_String **)PTR_DAT_0127f64c;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e864(0x8000022f);
    *(undefined4 *)PTR_DAT_0127f3a8 = uVar13;
    pSVar12 = (System_String *)func_0x00e8f1d0(0x545);
    *(System_String **)PTR_DAT_0127f64c = pSVar12;
    cRam0141ea54 = '\x01';
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,pSVar12,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar6 = pUVar5;
  }
  pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
  if ((pUVar6 == (UnityEngine_Object *)0x0) || (pUVar6->klass != *(void **)PTR_DAT_0127c750)) {
    __this->scorePrefab = (UnityEngine_GameObject *)0x0;
  }
  else {
    __this->scorePrefab = (UnityEngine_GameObject *)pUVar6;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      pvVar7 = UnityEngine.GameObject::GetComponentsInChildren<UINumber>
                         ((UnityEngine_GameObject *)pUVar6,true,*(void **)PTR_DAT_0127f3a8);
      if (pvVar7 == (void *)0x0) {
LAB_0023e9e4:
        func_0x00e899f0();
      }
      else {
        for (uVar14 = 0; (int)uVar14 < (int)*(uint *)((int)pvVar7 + 0xc); uVar14 = uVar14 + 1) {
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar14) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this->uiScoreList == (void *)0x0) goto LAB_0023e9e4;
          uVar13 = *(undefined4 *)((int)pvVar7 + uVar14 * 4 + 0x10);
          func_0x00e97d5c(&iStack_28,0x16);
          (*(code *)*puStack_24)(iStack_28,uVar13);
        }
      }
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  uStack_2c = 0x23e9f9;
  uStack_34 = 0;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(&uStack_3c,0x17);
    (*(code *)*puStack_38)(uStack_3c);
    UnityEngine.Object::Destroy((void *)0x0,*(UnityEngine_Object **)(iVar8 + 0xc),(void *)0x0);
    return;
  }
  func_0x00e899f0();
  cVar3 = cRam0141ea58;
  uStack_40 = 0x23ea27;
  pppiStack_b4 = &ppiStack_44;
  puStack_ac = (undefined1 *)auStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b814;
  puStack_b0 = &UNK_0023eb9f;
  pvStack_d8 = extraout_r1;
  ppiStack_44 = &piStack_30;
  __Unwind_SjLj_Register(auStack_d4);
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x42d);
    *(undefined4 *)PTR_DAT_0127f364 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000230);
    *(undefined4 *)PTR_DAT_0127f3ec = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000231);
    *(undefined4 *)PTR_DAT_0127f314 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e864(0x80000232);
    *(undefined4 *)PTR_DAT_0127f2c4 = uVar13;
    cRam0141ea58 = '\x01';
  }
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  if (pvStack_d8 == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f0,pvStack_d8);
    puStack_104 = (undefined4 *)PTR_DAT_0127f2c4;
    puStack_108 = (undefined4 *)PTR_DAT_0127f314;
    while( true ) {
      uStack_d0 = 4;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f0,(void *)*puStack_104);
      if (!bVar4) break;
      uStack_d0 = 5;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_f0,(void *)*puStack_108);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_d0 = 2;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      uStack_d0 = 3;
      UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    }
    __this = (NumberManager *)0x0;
    unaff_r6 = 0xffffffff;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_d0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f364);
    if (iVar8 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      func_0x00e97d5c(&uStack_e0,0x17,pvStack_d8);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00237844(__this);
  uStack_d0 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  pNStack_130 = __this;
  if (cRam0141ea5c == '\0') {
    uVar13 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar13;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar13;
    uVar13 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar13;
    uVar13 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar13;
  }
  puVar1 = PTR_DAT_0127c318;
  uStack_13c = auStack_110[0];
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_13c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f650,pvVar7,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar12,(void *)0x0);
  if (*(int *)(iVar8 + 8) != 0) {
    iVar15 = 0;
    do {
      func_0x00e97d5c(&uStack_138,0x14);
      iVar10 = (*(code *)*puStack_134)(uStack_138);
      if (iVar10 <= iVar15) {
        return;
      }
      if (*(int *)(iVar8 + 8) == 0) break;
      func_0x00e97d5c(&uStack_138,0x1f);
      pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_134)(uStack_138,iVar15);
      if ((pUVar11 == (UnityEngine_Component *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) break;
      bVar4 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
      if (!bVar4) {
        uStack_140 = auStack_110[0];
        pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&uStack_140);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_fffffeac = (System_String *)0x0;
        pSVar12 = System.String::Concat
                            ((void *)0x0,*(void **)PTR_DAT_0127f654,pvVar7,
                             *(void **)PTR_DAT_0127f658,(void *)0x0);
        if (*(int *)(iVar8 + 8) != 0) {
          func_0x00e97d5c(&uStack_138,0x1f);
          __this_01 = (UINumber *)(*(code *)*puStack_134)(uStack_138,iVar15);
          pos.y = (float)(int)extraout_var;
          pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos.x = extraout_s0;
          if ((__this_01 != (UINumber *)0x0) &&
             (UINumber::SetData(__this_01,pos,(System_String *)(iVar8 << 4),method_01),
             in_stack_fffffeac = pSVar12, *(int *)(iVar8 + 8) != 0)) {
            func_0x00e97d5c(&uStack_138,0x1f);
            pUVar11 = (UnityEngine_Component *)(*(code *)*puStack_134)(uStack_138,iVar15);
            in_stack_fffffeac = pSVar12;
            if ((pUVar11 != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0),
               in_stack_fffffeac = pSVar12, pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              return;
            }
          }
        }
        break;
      }
      iVar15 = iVar15 + 1;
    } while (*(int *)(iVar8 + 8) != 0);
  }
  pUVar11 = (UnityEngine_Component *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_00;
  value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  value.x = extraout_s0_00;
  if (pUVar11[1].klass != (UILabel *)0x0) {
    UILabel::set_text(pUVar11[1].klass,in_stack_fffffeac,(void *)0x0);
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar11,(void *)0x0);
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (__this_02 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
       __this_02 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(__this_02,value,method_00);
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar13);
  return;
}
