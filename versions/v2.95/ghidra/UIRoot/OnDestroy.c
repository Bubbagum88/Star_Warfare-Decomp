// UIRoot - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
