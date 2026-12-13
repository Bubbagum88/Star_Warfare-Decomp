// UILocalize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
