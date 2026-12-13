// UILabel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabel__OnStart (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4fd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnStart(UILabel *__this,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *pUVar2;
  void *__this_00;
  UnityEngine_Object *x;
  UnityEngine_Component *__this_01;
  int iVar3;
  UnityEngine_GameObject *__this_02;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_Material *pUVar6;
  UnityEngine_Shader *__this_03;
  System_String *__this_04;
  UIWidget *w;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_03;
  uint uVar7;
  float method_04;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UILabel *pUStack_20;
  uint uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141c290 == '\0') {
    uVar4 = func_0x00e8f1d0(0x9e);
    *(undefined4 *)PTR_DAT_0127cd38 = uVar4;
    cRam0141c290 = '\x01';
  }
  method_04 = __this->mLineWidth;
  if (0.0 < method_04) {
    iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,method_04,(void *)method_04);
    __this->mMaxLineWidth = iVar5;
    __this->mLineWidth = 0.0;
  }
  uVar7 = 0;
  if (__this->mMultiline == false) {
    __this->mMaxLineCount = 1;
    __this->mMultiline = true;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFont,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mFont == (UIFont *)0x0) goto UIWidget_MarkAsChanged;
    pUVar6 = UIFont::get_material(__this->mFont,method_01);
    uVar7 = 0;
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((((__this->mFont == (UIFont *)0x0) ||
           (pUVar6 = UIFont::get_material(__this->mFont,method_02),
           pUVar6 == (UnityEngine_Material *)0x0)) ||
          (__this_03 = UnityEngine.Material::get_shader(pUVar6,(void *)0x0),
          __this_03 == (UnityEngine_Shader *)0x0)) ||
         (__this_04 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_03,(void *)0x0),
         __this_04 == (System_String *)0x0)) goto UIWidget_MarkAsChanged;
      bVar1 = System.String::Contains(__this_04,*(System_String **)PTR_DAT_0127cd38,(void *)0x0);
      uVar7 = (uint)bVar1;
    }
  }
  if (__this != (UILabel *)0x0) {
    __this->mPremultiply = SUB41(uVar7,0);
    return;
  }
UIWidget_MarkAsChanged:
  w = (UIWidget *)func_0x00e899f0();
  w->mChanged = true;
  *(undefined1 *)((int)&w[1].mDiffPos.x + 1) = 1;
  uStack_14 = 0x53dfb;
  pUStack_20 = __this;
  uStack_1c = uVar7;
  iStack_18 = (int)register0x00000054 + -8;
  if (cRam0141c0e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37,0);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c0e0 = '\x01';
  }
  w->mChanged = true;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)w->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((bVar1) &&
     (bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0), bVar1)) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    method_03 = extraout_r2;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_03 = extraout_r2_00;
    }
    bVar1 = NGUITools::GetActive(__this_00,pUVar2,method_03);
    if ((bVar1) && (bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0), !bVar1)
       ) {
      func_0x00e97d5c(&uStack_28,4,w);
      x = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28);
      bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      if (bVar1) {
        if (w->mPanel == (UIPanel *)0x0) {
          __this_01 = (UnityEngine_Component *)func_0x00e899f0();
          if (cRam0141c0e8 == '\0') {
            uVar4 = func_0x00e8f1d0(0x9a);
            *(undefined4 *)PTR_DAT_0127c968 = uVar4;
            cRam0141c0e8 = '\x01';
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,__this_01[3].monitor,(UnityEngine_Object *)0x0,(void *)0x0)
          ;
          if (bVar1) {
            if ((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
               (pUVar2 = UnityEngine.Component::get_gameObject(__this_01[3].monitor,(void *)0x0),
               pUVar2 != (UnityEngine_GameObject *)0x0)) {
              iVar5 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
              pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
              if (pUVar2 != (UnityEngine_GameObject *)0x0) {
                iVar3 = UnityEngine.GameObject::get_layer(pUVar2,(void *)0x0);
                if (iVar5 == iVar3) {
                  return;
                }
                UnityEngine.Debug::LogWarning
                          ((void *)0x0,*(void **)PTR_DAT_0127c968,(UnityEngine_Object *)__this_01,
                           (void *)0x0);
                pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
                if (((__this_01[3].monitor != (UnityEngine_Component *)0x0) &&
                    (__this_02 = UnityEngine.Component::get_gameObject
                                           (__this_01[3].monitor,(void *)0x0),
                    __this_02 != (UnityEngine_GameObject *)0x0)) &&
                   (iVar5 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0),
                   pUVar2 != (UnityEngine_GameObject *)0x0)) {
                  if (pcRam01423e88 == (code *)0x0) {
                    pcRam01423e88 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::set_layer(System.Int32)");
                  }
                    /* WARNING: Could not recover jumptable at 0x004f10b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e88)(pUVar2,iVar5);
                  return;
                }
              }
            }
            func_0x00e899f0();
          }
          return;
        }
        UIPanel::AddWidget(w->mPanel,w,(void *)0x0);
        UIWidget::CheckLayer(w,method_00);
      }
    }
  }
  return;
}
