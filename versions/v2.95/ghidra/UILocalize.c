// UILocalize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UILocalize___ctor (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50a1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::_ctor(UILocalize *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UILocalize__OnLocalize (UILocalize_o* __this, Localization_o* loc, const MethodInfo* method);
// RVA 0x50a24

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnLocalize(UILocalize *__this,Localization *loc,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  UILocalize *__this_00;
  UILabel *pUVar5;
  int iVar6;
  UnityEngine_GameObject *go;
  UILocalize *pUVar7;
  Localization *x;
  void *pvVar8;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  UILocalize *unaff_r4;
  UIInput *unaff_r5;
  UIInput *__this_01;
  System_String *a;
  uint uVar9;
  UILabel *unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar10;
  UILocalize *unaff_r8;
  UILocalize *pUVar11;
  UILabel *unaff_r10;
  Localization *unaff_r11;
  undefined4 unaff_lr;
  undefined1 *puVar12;
  undefined1 auStack_98 [128];
  
  puVar10 = auStack_98 + 0x90;
  puVar12 = auStack_98 + 0x80;
  __this_01 = (UIInput *)&cRam0141c2a0;
  pUVar11 = unaff_r8;
  if (cRam0141c2a0 == '\0') {
    pUVar11 = (UILocalize *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c2a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (loc == (Localization *)0x0) {
    unaff_lr = 0x54ab3;
    pUVar7 = (UILocalize *)func_0x00e899f0();
    unaff_r6 = (UILabel *)0x0;
  }
  else {
    a = __this->mLanguage;
    pSVar4 = Localization::get_currentLanguage(loc,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,pSVar4,(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar7 = __this;
    __this = unaff_r4;
    __this_01 = unaff_r5;
    puVar10 = unaff_r7;
    pUVar11 = unaff_r8;
    puVar12 = (undefined1 *)register0x00000054;
  }
  do {
    __this_00 = pUVar7;
    *(undefined4 *)(puVar12 + -4) = unaff_lr;
    *(undefined1 **)(puVar12 + -8) = puVar10;
    *(UILabel **)(puVar12 + -0xc) = unaff_r6;
    *(UIInput **)(puVar12 + -0x10) = __this_01;
    *(UILocalize **)(puVar12 + -0x14) = __this;
    *(Localization **)(puVar12 + -0x18) = unaff_r11;
    *(UILabel **)(puVar12 + -0x1c) = unaff_r10;
    *(UILocalize **)(puVar12 + -0x20) = pUVar11;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (UILabel *)0x0;
    unaff_r11 = Localization::get_instance((void *)0x0,(void *)0x0);
    pUVar5 = (UILabel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_00,*(void **)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (pUVar5 == (UILabel *)0x0) {
      unaff_r10 = (UILabel *)0x0;
    }
    else {
      pvVar8 = pUVar5->klass;
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (UILabel *)0x0;
      if ((uVar9 <= *(byte *)((int)pvVar8 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar8 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = pUVar5;
      }
      uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (UILabel *)0x0;
      if ((uVar9 <= *(byte *)((int)pvVar8 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar8 + 0x58) + uVar9 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = pUVar5;
      }
    }
    pSVar4 = __this_00->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar4,(void *)0x0);
    if (bVar2) {
      __this_01 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_01,(void *)0x0);
      if ((!bVar2) ||
         (bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                             (void *)0x0), !bVar2)) goto LAB_00054c4e;
      if (unaff_r6 != (UILabel *)0x0) {
        __this_00->key = unaff_r6->mText;
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      __this_01 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_01,(void *)0x0);
      if (bVar2) {
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) == 0) || (*(int *)(iVar6 + 0x60) != 0)) {
          *(Localization **)(puVar12 + -0x2c) = unaff_r11;
        }
        else {
          *(Localization **)(puVar12 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        unaff_r11 = (Localization *)**(undefined4 **)(iVar6 + 0x50);
      }
      else {
        if (unaff_r11 == (Localization *)0x0) goto LAB_00054d8e;
        pSVar4 = __this_00->key;
        *(Localization **)(puVar12 + -0x2c) = unaff_r11;
        unaff_r11 = (Localization *)Localization::Get(unaff_r11,pSVar4,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (unaff_r6 == (UILabel *)0x0) goto LAB_00054d8e;
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127cbfc);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this_01,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar8 = extraout_r2;
        if (bVar2) {
          if (__this_01 == (UIInput *)0x0) goto LAB_00054d8e;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)__this_01->label,
                             (UnityEngine_Object *)unaff_r6,(void *)0x0);
          pvVar8 = method_00;
          if (bVar2) {
            UIInput::set_defaultText(__this_01,(System_String *)unaff_r11,method_00);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,(System_String *)unaff_r11,pvVar8);
      }
      else {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (unaff_r10 == (UILabel *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName((UISprite *)unaff_r10,(System_String *)unaff_r11,method_01);
          func_0x00e97d5c(puVar12 + -0x28,0xb,unaff_r10);
          (*(code *)**(undefined4 **)(puVar12 + -0x24))(*(undefined4 *)(puVar12 + -0x28));
        }
      }
LAB_00054d78:
      if (*(Localization **)(puVar12 + -0x2c) != (Localization *)0x0) {
        pSVar4 = Localization::get_currentLanguage(*(Localization **)(puVar12 + -0x2c),(void *)0x0);
        __this_00->mLanguage = pSVar4;
        return;
      }
    }
LAB_00054d8e:
    pUVar7 = (UILocalize *)func_0x00e899f0();
    *(undefined4 *)(puVar12 + -0x30) = 0x54d93;
    *(undefined1 **)(puVar12 + -0x34) = puVar12 + -8;
    *(undefined **)(puVar12 + -0x38) = puVar1;
    if (pUVar7->mStarted == false) {
      return;
    }
    x = Localization::get_instance((void *)0x0,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this = *(UILocalize **)(puVar12 + -0x38);
    puVar10 = *(undefined1 **)(puVar12 + -0x34);
    unaff_lr = *(undefined4 *)(puVar12 + -0x30);
    puVar12 = puVar12 + -0x2c;
    pUVar11 = __this_00;
  } while( true );
}



// void UILocalize__Localize (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::Localize(UILocalize *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UILocalize *__this_00;
  undefined4 uVar3;
  UILabel *pUVar4;
  int iVar5;
  UnityEngine_GameObject *go;
  Localization *x;
  void *pvVar6;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  undefined4 unaff_r4;
  UIInput *unaff_r5;
  uint uVar7;
  System_String *pSVar8;
  UILabel *unaff_r6;
  int unaff_r7;
  UILocalize *unaff_r8;
  UILabel *unaff_r10;
  Localization *unaff_r11;
  undefined4 unaff_lr;
  
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(UILabel **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIInput **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(Localization **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UILabel **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UILocalize **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (UILabel *)0x0;
    unaff_r11 = Localization::get_instance((void *)0x0,(void *)0x0);
    pUVar4 = (UILabel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_00,*(void **)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (pUVar4 == (UILabel *)0x0) {
      unaff_r10 = (UILabel *)0x0;
    }
    else {
      pvVar6 = pUVar4->klass;
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (UILabel *)0x0;
      if ((uVar7 <= *(byte *)((int)pvVar6 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar6 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = pUVar4;
      }
      uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (UILabel *)0x0;
      if ((uVar7 <= *(byte *)((int)pvVar6 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar6 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = pUVar4;
      }
    }
    pSVar8 = __this_00->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar8,(void *)0x0);
    if (bVar2) {
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if ((!bVar2) ||
         (bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                             (void *)0x0), !bVar2)) goto LAB_00054c4e;
      if (unaff_r6 != (UILabel *)0x0) {
        __this_00->key = unaff_r6->mText;
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if (bVar2) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        unaff_r11 = (Localization *)**(undefined4 **)(iVar5 + 0x50);
      }
      else {
        if (unaff_r11 == (Localization *)0x0) goto LAB_00054d8e;
        pSVar8 = __this_00->key;
        *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = (Localization *)Localization::Get(unaff_r11,pSVar8,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (unaff_r6 == (UILabel *)0x0) goto LAB_00054d8e;
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127cbfc);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar6 = extraout_r2;
        if (bVar2) {
          if (unaff_r5 == (UIInput *)0x0) goto LAB_00054d8e;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5->label,
                             (UnityEngine_Object *)unaff_r6,(void *)0x0);
          pvVar6 = method_00;
          if (bVar2) {
            UIInput::set_defaultText(unaff_r5,(System_String *)unaff_r11,method_00);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,(System_String *)unaff_r11,pvVar6);
      }
      else {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (unaff_r10 == (UILabel *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName((UISprite *)unaff_r10,(System_String *)unaff_r11,method_01);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(Localization **)((int)register0x00000054 + -0x2c) != (Localization *)0x0) {
        pSVar8 = Localization::get_currentLanguage
                           (*(Localization **)((int)register0x00000054 + -0x2c),(void *)0x0);
        __this_00->mLanguage = pSVar8;
        return;
      }
    }
LAB_00054d8e:
    __this = (UILocalize *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x54d93;
    *(int *)((int)register0x00000054 + -0x34) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x38) = puVar1;
    if (__this->mStarted == false) {
      return;
    }
    x = Localization::get_instance((void *)0x0,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar2) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = __this_00;
  } while( true );
}



// void UILocalize__OnEnable (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50d94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::OnEnable(UILocalize *__this,void *method)

{
  bool bVar1;
  UILabel *pUVar2;
  int iVar3;
  UnityEngine_GameObject *go;
  UILocalize *__this_00;
  Localization *x;
  void *pvVar4;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  undefined *unaff_r4;
  undefined4 uVar5;
  uint uVar6;
  System_String *pSVar7;
  UIInput *unaff_r5;
  UILabel *unaff_r6;
  undefined4 *unaff_r7;
  UILocalize *unaff_r8;
  UILabel *unaff_r10;
  Localization *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar8;
  
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar8 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar8 = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (__this_00->mStarted == false) {
      return;
    }
    x = Localization::get_instance((void *)0x0,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    uVar5 = *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar8 = *puVar8;
    *(UILabel **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIInput **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar5;
    *(Localization **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UILabel **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UILocalize **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar5 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar5;
      uVar5 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
      uVar5 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar5;
      uVar5 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar5;
    }
    unaff_r6 = (UILabel *)0x0;
    unaff_r11 = Localization::get_instance((void *)0x0,(void *)0x0);
    pUVar2 = (UILabel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_00,*(void **)PTR_DAT_0127c6a4);
    unaff_r4 = PTR_DAT_0127c380;
    if (pUVar2 == (UILabel *)0x0) {
      unaff_r10 = (UILabel *)0x0;
    }
    else {
      pvVar4 = pUVar2->klass;
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (UILabel *)0x0;
      if ((uVar6 <= *(byte *)((int)pvVar4 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = pUVar2;
      }
      uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (UILabel *)0x0;
      if ((uVar6 <= *(byte *)((int)pvVar4 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar4 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = pUVar2;
      }
    }
    pSVar7 = __this_00->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if (bVar1) {
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if ((!bVar1) ||
         (bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                             (void *)0x0), !bVar1)) goto LAB_00054c4e;
      if (unaff_r6 != (UILabel *)0x0) {
        __this_00->key = unaff_r6->mText;
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if (bVar1) {
        iVar3 = *(int *)unaff_r4;
        if (((*(byte *)(iVar3 + 0xad) & 1) == 0) || (*(int *)(iVar3 + 0x60) != 0)) {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar3 = *(int *)unaff_r4;
        }
        unaff_r11 = (Localization *)**(undefined4 **)(iVar3 + 0x50);
      }
      else {
        if (unaff_r11 == (Localization *)0x0) goto LAB_00054d8e;
        pSVar7 = __this_00->key;
        *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = (Localization *)Localization::Get(unaff_r11,pSVar7,(void *)0x0);
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (unaff_r6 == (UILabel *)0x0) goto LAB_00054d8e;
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127cbfc);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar4 = extraout_r2;
        if (bVar1) {
          if (unaff_r5 == (UIInput *)0x0) goto LAB_00054d8e;
          bVar1 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5->label,
                             (UnityEngine_Object *)unaff_r6,(void *)0x0);
          pvVar4 = method_00;
          if (bVar1) {
            UIInput::set_defaultText(unaff_r5,(System_String *)unaff_r11,method_00);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,(System_String *)unaff_r11,pvVar4);
      }
      else {
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          if (unaff_r10 == (UILabel *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName((UISprite *)unaff_r10,(System_String *)unaff_r11,method_01);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(Localization **)((int)register0x00000054 + -0x2c) != (Localization *)0x0) {
        pSVar7 = Localization::get_currentLanguage
                           (*(Localization **)((int)register0x00000054 + -0x2c),(void *)0x0);
        __this_00->mLanguage = pSVar7;
        return;
      }
    }
LAB_00054d8e:
    unaff_lr = 0x54d93;
    __this = (UILocalize *)func_0x00e899f0();
    unaff_r7 = puVar8;
    unaff_r8 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
  } while( true );
}



// void UILocalize__Start (UILocalize_o* __this, const MethodInfo* method);
// RVA 0x50dc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILocalize::Start(UILocalize *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UILocalize *__this_00;
  undefined4 uVar3;
  UILabel *pUVar4;
  int iVar5;
  UnityEngine_GameObject *go;
  Localization *pLVar6;
  void *pvVar7;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  undefined4 unaff_r4;
  uint uVar8;
  System_String *pSVar9;
  UIInput *unaff_r5;
  UILabel *unaff_r6;
  int unaff_r7;
  UILocalize *unaff_r8;
  UILabel *unaff_r10;
  Localization *unaff_r11;
  undefined4 unaff_lr;
  
  __this->mStarted = true;
  pLVar6 = Localization::get_instance((void *)0x0,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pLVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar2) {
    return;
  }
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(UILabel **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIInput **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(Localization **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UILabel **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UILocalize **)((int)register0x00000054 + -0x20) = unaff_r8;
    if (cRam0141c2a4 == '\0') {
      uVar3 = func_0x00e8e7f8(0x53);
      *(undefined4 *)PTR_DAT_0127ccf4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x50);
      *(undefined4 *)PTR_DAT_0127c85c = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar3;
      uVar3 = func_0x00e8e864(0x8000008d);
      *(undefined4 *)PTR_DAT_0127c6a4 = uVar3;
      uVar3 = func_0x00e8e864(0x800000e3);
      cRam0141c2a4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cbfc = uVar3;
    }
    unaff_r6 = (UILabel *)0x0;
    unaff_r11 = Localization::get_instance((void *)0x0,(void *)0x0);
    pUVar4 = (UILabel *)
             UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_00,*(void **)PTR_DAT_0127c6a4);
    puVar1 = PTR_DAT_0127c380;
    if (pUVar4 == (UILabel *)0x0) {
      unaff_r10 = (UILabel *)0x0;
    }
    else {
      pvVar7 = pUVar4->klass;
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127ccf4 + 0xa8);
      unaff_r6 = (UILabel *)0x0;
      if ((uVar8 <= *(byte *)((int)pvVar7 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127ccf4)) {
        unaff_r6 = pUVar4;
      }
      uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127c85c + 0xa8);
      unaff_r10 = (UILabel *)0x0;
      if ((uVar8 <= *(byte *)((int)pvVar7 + 0xa8)) &&
         (*(int *)(*(int *)((int)pvVar7 + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127c85c)) {
        unaff_r10 = pUVar4;
      }
    }
    pSVar9 = __this_00->mLanguage;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar9,(void *)0x0);
    if (bVar2) {
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if ((!bVar2) ||
         (bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                             (void *)0x0), !bVar2)) goto LAB_00054c4e;
      if (unaff_r6 != (UILabel *)0x0) {
        __this_00->key = unaff_r6->mText;
        goto LAB_00054c4e;
      }
    }
    else {
LAB_00054c4e:
      unaff_r5 = __this_00->key;
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)unaff_r5,(void *)0x0);
      if (bVar2) {
        iVar5 = *(int *)puVar1;
        if (((*(byte *)(iVar5 + 0xad) & 1) == 0) || (*(int *)(iVar5 + 0x60) != 0)) {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        }
        else {
          *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        unaff_r11 = (Localization *)**(undefined4 **)(iVar5 + 0x50);
      }
      else {
        if (unaff_r11 == (Localization *)0x0) goto LAB_00054d8e;
        pSVar9 = __this_00->key;
        *(Localization **)((int)register0x00000054 + -0x2c) = unaff_r11;
        unaff_r11 = (Localization *)Localization::Get(unaff_r11,pSVar9,(void *)0x0);
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)unaff_r6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (unaff_r6 == (UILabel *)0x0) goto LAB_00054d8e;
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = NGUITools::FindInParents<UIInput>((void *)0x0,go,*(void **)PTR_DAT_0127cbfc);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r5,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar7 = extraout_r2;
        if (bVar2) {
          if (unaff_r5 == (UIInput *)0x0) goto LAB_00054d8e;
          bVar2 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(UnityEngine_Object *)unaff_r5->label,
                             (UnityEngine_Object *)unaff_r6,(void *)0x0);
          pvVar7 = method_00;
          if (bVar2) {
            UIInput::set_defaultText(unaff_r5,(System_String *)unaff_r11,method_00);
            goto LAB_00054d78;
          }
        }
        UILabel::set_text(unaff_r6,(System_String *)unaff_r11,pvVar7);
      }
      else {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          if (unaff_r10 == (UILabel *)0x0) goto LAB_00054d8e;
          UISprite::set_spriteName((UISprite *)unaff_r10,(System_String *)unaff_r11,method_01);
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xb,unaff_r10);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                    (*(undefined4 *)((int)register0x00000054 + -0x28));
        }
      }
LAB_00054d78:
      if (*(Localization **)((int)register0x00000054 + -0x2c) != (Localization *)0x0) {
        pSVar9 = Localization::get_currentLanguage
                           (*(Localization **)((int)register0x00000054 + -0x2c),(void *)0x0);
        __this_00->mLanguage = pSVar9;
        return;
      }
    }
LAB_00054d8e:
    __this = (UILocalize *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x54d93;
    *(int *)((int)register0x00000054 + -0x34) = (int)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x38) = puVar1;
    if (__this->mStarted == false) {
      return;
    }
    pLVar6 = Localization::get_instance((void *)0x0,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pLVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar2) {
      return;
    }
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x38);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x34);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x30);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x2c);
    unaff_r8 = __this_00;
  } while( true );
}



