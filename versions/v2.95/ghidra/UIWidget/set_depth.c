// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__set_depth (UIWidget_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x35614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::set_depth(UIWidget *__this,int value,void *method)

{
  bool bVar1;
  UnityEngine_Material *mat;
  undefined4 uVar2;
  UnityEngine_SpriteRenderer *x;
  int iVar3;
  UnityEngine_GameObject *__this_00;
  undefined4 *extraout_r2;
  UIPanel *__this_01;
  undefined8 uVar4;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mDepth != value) {
    __this->mDepth = value;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      __this_01 = __this->mPanel;
      func_0x00e97d5c(&uStack_18,4,__this);
      mat = (UnityEngine_Material *)(*(code *)*puStack_14)(uStack_18);
      if (__this_01 == (UIPanel *)0x0) {
        func_0x00e899f0();
        if (cRam0141c0c0 == '\0') {
          uVar2 = func_0x00e8e864(0x80000080);
          *(undefined4 *)PTR_DAT_0127c728 = uVar2;
          uVar2 = func_0x00e8e864(0x800000ac);
          *(undefined4 *)PTR_DAT_0127c708 = uVar2;
          cRam0141c0c0 = '\x01';
        }
        if (__this_00 == (UnityEngine_GameObject *)0x0) {
          uVar4 = func_0x00e899f0();
          iVar3 = (int)uVar4;
          *(undefined4 *)(iVar3 + 8) = *extraout_r2;
          *(int *)(iVar3 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
          *(undefined4 **)(iVar3 + 0x14) = extraout_r2;
          return;
        }
        x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (__this_00,*(void **)PTR_DAT_0127c728);
        bVar1 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (bVar1) {
          UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                    (__this_00,*(void **)PTR_DAT_0127c708);
        }
        return;
      }
      UIPanel::MarkMaterialAsChanged(__this_01,mat,true,(void *)0x0);
    }
  }
  return;
}
