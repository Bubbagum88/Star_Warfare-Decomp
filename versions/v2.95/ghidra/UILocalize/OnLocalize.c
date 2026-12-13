// UILocalize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
