// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
