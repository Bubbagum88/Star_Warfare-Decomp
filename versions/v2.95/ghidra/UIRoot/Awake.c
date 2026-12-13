// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
