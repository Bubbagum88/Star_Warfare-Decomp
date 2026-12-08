// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// int32_t UIRoot__get_activeHeight (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x44bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIRoot::get_activeHeight(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    iVar2 = __this->manualHeight;
  }
  else {
    iVar2 = __this->minimumHeight;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
      if (__this->maximumHeight < iVar1) {
        iVar2 = __this->maximumHeight;
      }
    }
  }
  return iVar2;
}



// void UIRoot___ctor (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x5441c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_ctor(UIRoot *__this,void *method)

{
  __this->scalingStyle = 1;
  __this->manualHeight = 0x2d0;
  __this->minimumHeight = 0x140;
  __this->maximumHeight = 0x600;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIRoot___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5443c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c310 == '\0') {
    uVar1 = func_0x00e8e7f8(0xba);
    *(undefined4 *)PTR_DAT_0127cbcc = uVar1;
    uVar1 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar1;
    uVar1 = func_0x00e8e864(0x800000ff);
    method = PTR_DAT_0127cba0;
    *(undefined4 *)PTR_DAT_0127cba0 = uVar1;
    cRam0141c310 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbcc,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cba0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c834 + 0x50) = __this_00;
  return;
}



// System_Collections_Generic_List_UIRoot__o* UIRoot__get_list (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x544d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIRoot::get_list(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c314 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar1;
    cRam0141c314 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c834;
  }
  return (void *)**(undefined4 **)(iVar1 + 0x50);
}



// float UIRoot__get_pixelSizeAdjustment (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54534

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::get_pixelSizeAdjustment(UIRoot *__this,void *method)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,iVar1,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44(extraout_s1,__this->manualHeight),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  else {
    iVar2 = __this->minimumHeight;
    if ((iVar1 < iVar2) || (iVar2 = __this->maximumHeight, iVar2 < iVar1)) {
      uVar4 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      fVar3 = (float)uVar5 / (float)uVar4;
    }
    else {
      fVar3 = 1.0;
    }
  }
  return fVar3;
}



// float UIRoot__GetPixelSizeAdjustment (UIRoot_o* __this, int32_t height, const MethodInfo* method);
// RVA 0x54550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(UIRoot *__this,int height,void *method)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,2,height,(void *)0x0);
  if (__this->scalingStyle == 2 || __this->scalingStyle == 1) {
    uVar5 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar4 = FixedToFP(CONCAT44(extraout_s1,__this->manualHeight),0,0,0,0x20);
    fVar3 = (float)uVar4 / (float)uVar5;
  }
  else {
    iVar2 = __this->minimumHeight;
    if ((iVar1 < iVar2) || (iVar2 = __this->maximumHeight, iVar2 < iVar1)) {
      uVar4 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      fVar3 = (float)uVar5 / (float)uVar4;
    }
    else {
      fVar3 = 1.0;
    }
  }
  return fVar3;
}



// float UIRoot__GetPixelSizeAdjustment (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x545b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIRoot::GetPixelSizeAdjustment(void *__this,UnityEngine_GameObject *go,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIInput *x;
  int iVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_Transform *pUVar6;
  UIOrthoCamera *x_00;
  UnityEngine_GameObject *__this_00;
  UnityEngine_SpriteRenderer *x_01;
  UIInput_Validator *pUVar7;
  float fVar8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UnityEngine_Component *pUStack_38;
  undefined *puStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UIInput *pUStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141c318 == '\0') {
    uVar3 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
    uVar3 = func_0x00e8e864(0x80000070);
    *(undefined4 *)PTR_DAT_0127c7cc = uVar3;
    cRam0141c318 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  x = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127c7cc);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return extraout_s0;
  }
  if (x != (UIInput *)0x0) {
    iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    iVar4 = UnityEngine.Mathf::Max((void *)0x0,2,iVar4,(void *)0x0);
    if (x->label == (UILabel *)0x2 || x->label == (UILabel *)0x1) {
      uVar10 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar9 = FixedToFP(CONCAT44(extraout_s1,x->caratChar),0,0,0,0x20);
      fVar8 = (float)uVar9 / (float)uVar10;
    }
    else {
      pUVar7 = x->validator;
      if ((iVar4 < (int)pUVar7) || (pUVar7 = (UIInput_Validator *)x->type, (int)pUVar7 < iVar4)) {
        uVar9 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        uVar10 = FixedToFP(CONCAT44(pUVar7,pUVar7),0,0,0,0x20);
        fVar8 = (float)uVar10 / (float)uVar9;
      }
      else {
        fVar8 = 1.0;
      }
    }
    return fVar8;
  }
  pUVar5 = (UnityEngine_Component *)func_0x00e899f0(1);
  iStack_14 = 0x5865f;
  uStack_1c = 0x141c318;
  pUStack_20 = x;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c31c == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar3;
    cRam0141c31c = '\x01';
  }
  pUVar6 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  pUVar5[2].monitor = pUVar6;
  puVar1 = PTR_DAT_0127c834;
  iVar4 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_28,0x16);
    fVar8 = (float)(*(code *)*puStack_24)(uStack_28,pUVar5);
    if (*(char *)&pUVar5[1].monitor != '\0') {
      pUVar5[1].klass = (void *)0x0;
      *(undefined1 *)&pUVar5[1].monitor = 0;
    }
    return fVar8;
  }
  uVar3 = func_0x00e899f0();
  uStack_2c = 0x586e7;
  puStack_34 = puVar1;
  pUStack_38 = pUVar5;
  ppiStack_30 = &piStack_18;
  if (cRam0141c320 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar4;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar4 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_40,0x1a);
    fVar8 = (float)(*(code *)*puStack_3c)(uStack_40,uVar3);
    return fVar8;
  }
  pUVar5 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar3 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar3;
    uVar3 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar3;
    cRam0141c324 = '\x01';
  }
  x_00 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                   (pUVar5,*(void **)PTR_DAT_0127ca6c);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return extraout_s0_00;
  }
  UnityEngine.Debug::LogWarning
            ((void *)0x0,*(void **)PTR_DAT_0127cd80,(UnityEngine_Object *)x_00,(void *)0x0);
  if ((x_00 != (UIOrthoCamera *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x_00,(void *)0x0),
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    x_01 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     (__this_00,*(void **)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x_00,false,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_01,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar2) {
      return extraout_s0_01;
    }
    if (x_01 != (UnityEngine_SpriteRenderer *)0x0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar8 = (float)(*pcRam01424958)(x_01,0x3f800000);
      return fVar8;
    }
  }
  fVar8 = (float)func_0x00e899f0();
  return fVar8;
}



// void UIRoot__Awake (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Awake(UIRoot *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  UnityEngine_Component *__this_00;
  UIOrthoCamera *x;
  UnityEngine_GameObject *__this_01;
  UnityEngine_SpriteRenderer *x_00;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UIRoot *pUStack_28;
  undefined *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c31c == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar3;
    cRam0141c31c = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar4;
  puVar1 = PTR_DAT_0127c834;
  iVar5 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (**(int **)(iVar5 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_18,0x16);
    (*(code *)*uStack_14)(uStack_18,__this);
    if (__this->automatic != false) {
      __this->scalingStyle = 0;
      __this->automatic = false;
    }
    return;
  }
  uVar3 = func_0x00e899f0();
  uStack_1c = 0x586e7;
  puStack_24 = puVar1;
  pUStack_28 = __this;
  iStack_20 = (int)register0x00000054 + -8;
  if (cRam0141c320 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar5;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar5 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_30,0x1a);
    (*(code *)*puStack_2c)(uStack_30,uVar3);
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar3 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar3;
    uVar3 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar3;
    cRam0141c324 = '\x01';
  }
  x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                (__this_00,*(void **)PTR_DAT_0127ca6c);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    return;
  }
  UnityEngine.Debug::LogWarning
            ((void *)0x0,*(void **)PTR_DAT_0127cd80,(UnityEngine_Object *)x,(void *)0x0);
  if ((x != (UIOrthoCamera *)0x0) &&
     (__this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0),
     __this_01 != (UnityEngine_GameObject *)0x0)) {
    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     (__this_01,*(void **)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar2) {
      return;
    }
    if (x_00 != (UnityEngine_SpriteRenderer *)0x0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(x_00,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__OnDestroy (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x546e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::OnDestroy(UIRoot *__this,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Component *__this_00;
  undefined4 uVar3;
  UIOrthoCamera *x;
  UnityEngine_GameObject *__this_01;
  UnityEngine_SpriteRenderer *x_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c320 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar2;
    cRam0141c320 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar2 + 0x50) != 0) {
    func_0x00e97d5c(&uStack_18,0x1a);
    (*(code *)*puStack_14)(uStack_18,__this);
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c324 == '\0') {
    uVar3 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar3;
    uVar3 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar3;
    cRam0141c324 = '\x01';
  }
  x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                (__this_00,*(void **)PTR_DAT_0127ca6c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Debug::LogWarning
            ((void *)0x0,*(void **)PTR_DAT_0127cd80,(UnityEngine_Object *)x,(void *)0x0);
  if ((x != (UIOrthoCamera *)0x0) &&
     (__this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0),
     __this_01 != (UnityEngine_GameObject *)0x0)) {
    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     (__this_01,*(void **)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar1) {
      return;
    }
    if (x_00 != (UnityEngine_SpriteRenderer *)0x0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(x_00,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__Start (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Start(UIRoot *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UIOrthoCamera *x;
  UnityEngine_GameObject *__this_00;
  UnityEngine_SpriteRenderer *x_00;
  
  if (cRam0141c324 == '\0') {
    uVar2 = func_0x00e8e864(0x80000100);
    *(undefined4 *)PTR_DAT_0127ca6c = uVar2;
    uVar2 = func_0x00e8e864(0x80000101);
    *(undefined4 *)PTR_DAT_0127cb24 = uVar2;
    uVar2 = func_0x00e8f1d0(0xb0);
    *(undefined4 *)PTR_DAT_0127cd80 = uVar2;
    cRam0141c324 = '\x01';
  }
  x = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127ca6c);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  UnityEngine.Debug::LogWarning
            ((void *)0x0,*(void **)PTR_DAT_0127cd80,(UnityEngine_Object *)x,(void *)0x0);
  if ((x != (UIOrthoCamera *)0x0) &&
     (__this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)x,(void *)0x0),
     __this_00 != (UnityEngine_GameObject *)0x0)) {
    x_00 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                     (__this_00,*(void **)PTR_DAT_0127cb24);
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    if (!bVar1) {
      return;
    }
    if (x_00 != (UnityEngine_SpriteRenderer *)0x0) {
      if (pcRam01424958 == (code *)0x0) {
        pcRam01424958 =
             (code *)func_0x00e8c184("UnityEngine.Camera::set_orthographicSize(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519a90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424958)(x_00,0x3f800000);
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void UIRoot__Update (UIRoot_o* __this, const MethodInfo* method);
// RVA 0x54860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Update(UIRoot *__this,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  UIWidget *__this_00;
  void *method_00;
  System_String *methodName;
  System_String *methodName_00;
  void *parameter;
  UnityEngine_Transform *__this_01;
  UnityEngine_Object *pUVar8;
  undefined *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r10;
  int unaff_r11;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float fVar10;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined8 unaff_d8;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStackY_a4;
  int iStackY_9c;
  int iStackY_98;
  int ***pppiStackY_94;
  undefined4 uStackY_90;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  System_String *pSStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  UnityEngine_Object *pUStack_70;
  UnityEngine_Object *pUStack_6c;
  undefined *puStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  void *pvStack_20;
  int iStack_1c;
  
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    iVar4 = get_activeHeight(__this,method_00);
    uVar12 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    if (0.0 < (float)uVar12) {
      if (__this->mTrans != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (undefined *)0x0;
        uVar11 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0.0 / (float)uVar12);
        UVar1 = UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)&pvStack_24,__this->mTrans);
        fVar10 = 1.4013e-45;
        x = 1.4013e-45;
        uVar12 = FloatVectorSub(CONCAT44(UVar1.y,pvStack_24),uVar11,2,0x20);
        uVar12 = FloatVectorAbsolute(uVar12,4);
        fVar9 = (float)uVar12;
        uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if (fVar9 <= 1.4013e-45) {
          uVar12 = FloatVectorSub(CONCAT44(uVar5,pvStack_20),uVar11,2,0x20);
          fVar9 = 1.4013e-45;
          uVar5 = 1;
          uVar12 = FloatVectorAbsolute(uVar12,4);
          fVar10 = (float)uVar12;
          x = (float)((ulonglong)uVar12 >> 0x20);
          if (fVar10 <= 1.4013e-45) {
            uVar12 = FloatVectorSub(CONCAT44(1,iStack_1c),uVar11,2,0x20);
            fVar9 = 1.4013e-45;
            uVar5 = 1;
            uVar12 = FloatVectorAbsolute(uVar12,4);
            fVar10 = (float)uVar12;
            x = (float)((ulonglong)uVar12 >> 0x20);
            if (fVar10 <= 1.4013e-45) {
              return;
            }
          }
        }
        __this_01 = __this->mTrans;
        uStack_2c = 0;
        pvStack_30 = (void *)0x0;
        uStack_28 = 0;
        uStack_34 = 0;
        UVar1.y = (float)uVar5;
        UVar1.x = fVar9;
        UVar1.z = fVar10;
        UnityEngine.Vector3::_ctor(UVar1,x,y,z,&pvStack_30);
        if (__this_01 != (UnityEngine_Transform *)0x0) {
          uStack_34 = 0;
          value.y = (float)extraout_s1;
          value.x = (float)extraout_s0;
          value.z = extraout_s2;
          UnityEngine.Transform::set_localScale(__this_01,value,pvStack_30);
          return;
        }
      }
      func_0x00e899f0();
      uStack_38 = 0x5892f;
      pUVar8 = (UnityEngine_Object *)0x141c328;
      piStack_3c = (int *)((int)register0x00000054 + -8);
      if (cRam0141c328 == '\x01') {
        iVar4 = *(int *)PTR_DAT_0127c834;
      }
      else {
        iVar4 = func_0x00e8e7f8(0x4a);
        *(int *)PTR_DAT_0127c834 = iVar4;
        cRam0141c328 = '\x01';
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)PTR_DAT_0127c834;
      }
      if (**(int **)(iVar4 + 0x50) != 0) {
        func_0x00e97d5c(&uStack_5c,0x14);
        unaff_r11 = (*(code *)*puStack_58)(uStack_5c);
        unaff_r5 = PTR_DAT_0127c834;
        if (0 < unaff_r11) {
          unaff_r6 = 0;
          do {
            iVar4 = *(int *)unaff_r5;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)unaff_r5;
            }
            unaff_r10 = &uStack_5c;
            if (**(int **)(iVar4 + 0x50) == 0) goto LAB_00058a20;
            func_0x00e97d5c(&uStack_5c,0x1f);
            pUVar8 = (UnityEngine_Object *)(*(code *)*puStack_58)(uStack_5c,unaff_r6);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              unaff_r10 = &uStack_5c;
              if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00058a20;
              UnityEngine.Component::BroadcastMessage
                        ((UnityEngine_Component *)pUVar8,methodName,1,(void *)0x0);
            }
            unaff_r6 = unaff_r6 + 1;
          } while (unaff_r6 < unaff_r11);
        }
        return;
      }
LAB_00058a20:
      func_0x00e899f0();
      uStack_60 = 0x58a25;
      iVar4 = 0x141c32c;
      pSStack_7c = methodName;
      puStack_78 = (undefined1 *)unaff_r10;
      iStack_74 = unaff_r11;
      pUStack_70 = pUVar8;
      pUStack_6c = (UnityEngine_Object *)unaff_r5;
      puStack_68 = (undefined *)unaff_r6;
      ppiStack_64 = &piStack_3c;
      if (cRam0141c32c == '\0') {
        uVar5 = func_0x00e8e7f8(0x4a);
        *(undefined4 *)PTR_DAT_0127c834 = uVar5;
        uVar5 = func_0x00e8f1d0(0xb1);
        *(undefined4 *)PTR_DAT_0127cd84 = uVar5;
        cRam0141c32c = '\x01';
      }
      puVar2 = PTR_DAT_0127c834;
      if (parameter == (void *)0x0) {
        iVar4 = *(int *)PTR_DAT_0127cd84;
        puStack_68 = (undefined *)pUStack_6c;
        pUStack_6c = pUStack_70;
        if (cRam0142463c == '\0') {
          uVar5 = func_0x00e8f1d0(0x7c5,iVar4,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar5;
          cRam0142463c = '\x01';
        }
        if (iVar4 == 0) {
          uVar5 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(&iStack_74,3,iVar4);
          uVar5 = (*pUStack_70->klass)(iStack_74);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(2,uVar5,0);
        return;
      }
      iVar6 = *(int *)PTR_DAT_0127c834;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar2;
      }
      if (**(int **)(iVar6 + 0x50) == 0) {
LAB_00058b42:
        __this_00 = (UIWidget *)func_0x00e899f0();
        uStackY_90 = 0x58b47;
        *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
        __this_00[1].mMat = (UnityEngine_Material *)0x4;
        __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
        iStackY_98 = iVar4;
        pppiStackY_94 = &ppiStack_64;
        UnityEngine.Vector3::get_one(&uStackY_a4,(void *)0x0);
        __this_00[1].mVisibleFlag = iStackY_9c;
        __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_a4;
        __this_00[1].mDiffScale.z = (float)uStackY_a4._4_4_;
        UIWidget::_ctor(__this_00,(void *)0x0);
        return;
      }
      func_0x00e97d5c(&uStack_84,0x14);
      iVar6 = (*(code *)*puStack_80)(uStack_84);
      if (0 < iVar6) {
        iVar4 = 0;
        do {
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (**(int **)(iVar7 + 0x50) == 0) goto LAB_00058b42;
          func_0x00e97d5c(&uStack_84,0x1f);
          pUVar8 = (UnityEngine_Object *)(*(code *)*puStack_80)(uStack_84,iVar4);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,pUVar8,(UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            if (pUVar8 == (UnityEngine_Object *)0x0) goto LAB_00058b42;
            UnityEngine.Component::BroadcastMessage
                      ((UnityEngine_Component *)pUVar8,methodName_00,parameter,1,(void *)0x0);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar6);
      }
      return;
    }
  }
  return;
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, const MethodInfo* method);
// RVA 0x54930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  UIWidget *__this_00;
  System_String *methodName;
  void *parameter;
  UnityEngine_Object *pUVar7;
  undefined *unaff_r5;
  int unaff_r6;
  int *unaff_r10;
  int unaff_r11;
  undefined8 uStackY_70;
  int iStackY_68;
  int iStackY_64;
  int **ppiStackY_60;
  undefined4 uStackY_5c;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  System_String *pSStack_48;
  int *piStack_44;
  int iStack_40;
  UnityEngine_Object *pUStack_3c;
  UnityEngine_Object *pUStack_38;
  undefined *puStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  pUVar7 = (UnityEngine_Object *)0x141c328;
  if (cRam0141c328 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x4a);
    *(int *)PTR_DAT_0127c834 = iVar3;
    cRam0141c328 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127c834;
  }
  if (**(int **)(iVar3 + 0x50) != 0) {
    func_0x00e97d5c(&iStack_28,0x14);
    unaff_r11 = (*(code *)*puStack_24)(iStack_28);
    unaff_r5 = PTR_DAT_0127c834;
    if (0 < unaff_r11) {
      unaff_r6 = 0;
      do {
        iVar3 = *(int *)unaff_r5;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r5;
        }
        unaff_r10 = &iStack_28;
        if (**(int **)(iVar3 + 0x50) == 0) goto LAB_00058a20;
        func_0x00e97d5c(&iStack_28,0x1f);
        pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_24)(iStack_28,unaff_r6);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar2) {
          unaff_r10 = &iStack_28;
          if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_00058a20;
          UnityEngine.Component::BroadcastMessage
                    ((UnityEngine_Component *)pUVar7,funcName,1,(void *)0x0);
        }
        unaff_r6 = unaff_r6 + 1;
      } while (unaff_r6 < unaff_r11);
    }
    return;
  }
LAB_00058a20:
  func_0x00e899f0();
  uStack_2c = 0x58a25;
  iVar3 = 0x141c32c;
  pSStack_48 = funcName;
  piStack_44 = unaff_r10;
  iStack_40 = unaff_r11;
  pUStack_3c = pUVar7;
  pUStack_38 = (UnityEngine_Object *)unaff_r5;
  puStack_34 = (undefined *)unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c32c == '\0') {
    uVar4 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar4;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (parameter == (void *)0x0) {
    iVar3 = *(int *)PTR_DAT_0127cd84;
    puStack_34 = (undefined *)pUStack_38;
    pUStack_38 = pUStack_3c;
    if (cRam0142463c == '\0') {
      uVar4 = func_0x00e8f1d0(0x7c5,iVar3,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar4;
      cRam0142463c = '\x01';
    }
    if (iVar3 == 0) {
      uVar4 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c(&iStack_40,3,iVar3);
      uVar4 = (*pUStack_3c->klass)(iStack_40);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar4,0);
    return;
  }
  iVar5 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (**(int **)(iVar5 + 0x50) == 0) {
LAB_00058b42:
    __this_00 = (UIWidget *)func_0x00e899f0();
    uStackY_5c = 0x58b47;
    *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
    __this_00[1].mMat = (UnityEngine_Material *)0x4;
    __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
    iStackY_64 = iVar3;
    ppiStackY_60 = &piStack_30;
    UnityEngine.Vector3::get_one(&uStackY_70,(void *)0x0);
    __this_00[1].mVisibleFlag = iStackY_68;
    __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_70;
    __this_00[1].mDiffScale.z = (float)uStackY_70._4_4_;
    UIWidget::_ctor(__this_00,(void *)0x0);
    return;
  }
  func_0x00e97d5c(&uStack_50,0x14);
  iVar5 = (*(code *)*puStack_4c)(uStack_50);
  if (0 < iVar5) {
    iVar3 = 0;
    do {
      iVar6 = *(int *)puVar1;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (**(int **)(iVar6 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_50,0x1f);
      pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_4c)(uStack_50,iVar3);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_00058b42;
        UnityEngine.Component::BroadcastMessage
                  ((UnityEngine_Component *)pUVar7,methodName,parameter,1,(void *)0x0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}



// void UIRoot__Broadcast (Il2CppObject* __this, System_String_o* funcName, Il2CppObject* param, const MethodInfo* method);
// RVA 0x54a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRoot::Broadcast(void *__this,System_String *funcName,void *param,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object *x;
  UIWidget *__this_00;
  undefined4 *unaff_r4;
  int iVar6;
  undefined4 unaff_r11;
  undefined8 uStackY_48;
  int iStackY_40;
  int iStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = 0x141c32c;
  if (cRam0141c32c == '\0') {
    uVar3 = func_0x00e8e7f8(0x4a);
    *(undefined4 *)PTR_DAT_0127c834 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb1);
    *(undefined4 *)PTR_DAT_0127cd84 = uVar3;
    cRam0141c32c = '\x01';
  }
  puVar1 = PTR_DAT_0127c834;
  if (param == (void *)0x0) {
    iVar6 = *(int *)PTR_DAT_0127cd84;
    if (cRam0142463c == '\0') {
      uVar3 = func_0x00e8f1d0(0x7c5,iVar6,0);
      *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
      cRam0142463c = '\x01';
    }
    if (iVar6 == 0) {
      uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
    }
    else {
      func_0x00e97d5c((int)register0x00000054 + -0x18,3,iVar6);
      uVar3 = (*(code *)*unaff_r4)(unaff_r11);
    }
    if (pcRam014249d8 == (code *)0x0) {
      pcRam014249d8 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                  );
    }
    (*pcRam014249d8)(2,uVar3,0);
    return;
  }
  iVar4 = *(int *)PTR_DAT_0127c834;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  if (**(int **)(iVar4 + 0x50) == 0) {
LAB_00058b42:
    __this_00 = (UIWidget *)func_0x00e899f0();
    uStackY_34 = 0x58b47;
    *(undefined1 *)&__this_00[1].m_UnityRuntimeReferenceData.instanceID = 1;
    __this_00[1].mMat = (UnityEngine_Material *)0x4;
    __this_00[1].mTex = (UnityEngine_Texture *)0x3f800000;
    iStackY_3c = iVar6;
    iStackY_38 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_one(&uStackY_48,(void *)0x0);
    __this_00[1].mVisibleFlag = iStackY_40;
    __this_00[1].mDiffScale.y = (float)(undefined4)uStackY_48;
    __this_00[1].mDiffScale.z = (float)uStackY_48._4_4_;
    UIWidget::_ctor(__this_00,(void *)0x0);
    return;
  }
  func_0x00e97d5c(&uStack_28,0x14);
  iVar4 = (*(code *)*uStack_24)(uStack_28);
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      if (**(int **)(iVar5 + 0x50) == 0) goto LAB_00058b42;
      func_0x00e97d5c(&uStack_28,0x1f);
      x = (UnityEngine_Object *)(*(code *)*uStack_24)(uStack_28,iVar6);
      bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar2) {
        if (x == (UnityEngine_Object *)0x0) goto LAB_00058b42;
        UnityEngine.Component::BroadcastMessage
                  ((UnityEngine_Component *)x,funcName,param,1,(void *)0x0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  return;
}



