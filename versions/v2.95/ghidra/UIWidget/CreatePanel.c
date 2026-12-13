// UIWidget - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIWidget__CreatePanel (UIWidget_o* __this, const MethodInfo* method);
// RVA 0x4090c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIWidget::CreatePanel(UIWidget *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Transform *trans;
  UIPanel *x_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c0e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar2;
    cRam0141c0e4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0), bVar1
     )) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_02 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_02 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,go,method_02);
    if (bVar1) {
      func_0x00e97d5c(&uStack_18,4,__this);
      x = (UnityEngine_Object *)(*(code *)*puStack_14)(uStack_18);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        trans = get_cachedTransform(__this,method_00);
        if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        x_00 = UIPanel::Find((void *)0x0,trans,(void *)0x0);
        __this->mPanel = x_00;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          CheckLayer(__this,method_01);
          if (__this->mPanel == (UIPanel *)0x0) {
            func_0x00e899f0();
            return;
          }
          UIPanel::AddWidget(__this->mPanel,__this,(void *)0x0);
          __this->mChanged = true;
        }
      }
    }
  }
  return;
}
