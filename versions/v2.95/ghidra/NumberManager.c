// NumberManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NumberManager___ctor (NumberManager_o* __this, const MethodInfo* method);
// RVA 0x23a794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::_ctor(NumberManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141ea4c == '\0') {
    uVar1 = func_0x00e8e7f8(0x42c);
    *(undefined4 *)PTR_DAT_0127f498 = uVar1;
    uVar1 = func_0x00e8e864(0x8000022e);
    *(undefined4 *)PTR_DAT_0127f440 = uVar1;
    cRam0141ea4c = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f498);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127f440);
  __this->uiScoreList = __this_00;
  return;
}



// void NumberManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23a810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::_cctor(void *__this,void *method)

{
  return;
}



// NumberManager_o* NumberManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23a814

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberManager * NumberManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141ea50 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x276);
    *(int *)PTR_DAT_0127df2c = iVar2;
    cRam0141ea50 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((NumberManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127df2c;
    iVar2 = *(int *)PTR_DAT_0127df2c;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (NumberManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127df2c;
  }
  return (NumberManager *)**(undefined4 **)(iVar2 + 0x50);
}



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



// void NumberManager__ShowScore (NumberManager_o* __this, UnityEngine_Vector3_o pos, int32_t score, const MethodInfo* method);
// RVA 0x23ac94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NumberManager::ShowScore(NumberManager *__this,UnityEngine_Vector3 pos,int score,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  System_String *pSVar6;
  int iVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  UINumber *__this_00;
  UnityEngine_Transform *__this_01;
  void *method_00;
  int iVar10;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  System_String *in_stack_ffffffbc;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  fVar11 = pos.x;
  if (cRam0141ea5c == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x546);
    *(undefined4 *)PTR_DAT_0127f650 = uVar4;
    uVar4 = func_0x00e8f1d0(0x547);
    *(undefined4 *)PTR_DAT_0127f654 = uVar4;
    uVar4 = func_0x00e8f1d0(0x548);
    cRam0141ea5c = '\x01';
    *(undefined4 *)PTR_DAT_0127f658 = uVar4;
    fVar11 = extraout_s0;
  }
  puVar1 = PTR_DAT_0127c318;
  pvVar5 = (void *)func_0x00e91990(fVar11,*(undefined4 *)PTR_DAT_0127c318,auStack_2c);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f650,pvVar5,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
  if (__this->uiScoreList != (void *)0x0) {
    iVar10 = 0;
    do {
      func_0x00e97d5c(&uStack_28,0x14);
      iVar7 = (*(code *)*puStack_24)(uStack_28);
      if (iVar7 <= iVar10) {
        return;
      }
      if (__this->uiScoreList == (void *)0x0) break;
      func_0x00e97d5c(&uStack_28,0x1f);
      pUVar8 = (UnityEngine_Component *)(*(code *)*puStack_24)(uStack_28,iVar10);
      if ((pUVar8 == (UnityEngine_Component *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) break;
      bVar3 = UnityEngine.GameObject::get_activeSelf(pUVar9,(void *)0x0);
      if (!bVar3) {
        pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,auStack_30);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        in_stack_ffffffbc = (System_String *)0x0;
        pSVar6 = System.String::Concat
                           ((void *)0x0,*(void **)PTR_DAT_0127f654,pvVar5,*(void **)PTR_DAT_0127f658
                            ,(void *)0x0);
        if (__this->uiScoreList != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          __this_00 = (UINumber *)(*(code *)*puStack_24)(uStack_28,iVar10);
          pos_00.y = (float)(int)extraout_var;
          pos_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          pos_00.x = extraout_s0_00;
          if ((__this_00 != (UINumber *)0x0) &&
             (UINumber::SetData(__this_00,pos_00,(System_String *)score,method),
             in_stack_ffffffbc = pSVar6, __this->uiScoreList != (void *)0x0)) {
            func_0x00e97d5c(&uStack_28,0x1f);
            pUVar8 = (UnityEngine_Component *)(*(code *)*puStack_24)(uStack_28,iVar10);
            in_stack_ffffffbc = pSVar6;
            if ((pUVar8 != (UnityEngine_Component *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0),
               in_stack_ffffffbc = pSVar6, pUVar9 != (UnityEngine_GameObject *)0x0)) {
              UnityEngine.GameObject::SetActive(pUVar9,true,(void *)0x0);
              return;
            }
          }
        }
        break;
      }
      iVar10 = iVar10 + 1;
    } while (__this->uiScoreList != (void *)0x0);
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  value.y = (float)(int)extraout_var_00;
  value.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  value.x = extraout_s0_01;
  if (pUVar8[1].klass != (UILabel *)0x0) {
    UILabel::set_text(pUVar8[1].klass,in_stack_ffffffbc,(void *)0x0);
    pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
    if ((pUVar9 != (UnityEngine_GameObject *)0x0) &&
       (__this_01 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
       __this_01 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(__this_01,value,method_00);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar4);
  return;
}



