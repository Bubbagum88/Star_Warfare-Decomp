// UILocalize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
