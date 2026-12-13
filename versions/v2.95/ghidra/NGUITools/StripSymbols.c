// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUITools__StripSymbols (Il2CppObject* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x3cd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::StripSymbols(void *__this,System_String *text,void *method)

{
  undefined *puVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  void *__this_00;
  int count;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *x;
  UnityEngine_Object *x_00;
  UnityEngine_Object *original;
  int iVar8;
  UnityEngine_Object *x_01;
  undefined4 unaff_r11;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Quaternion UVar10;
  void *apvStackY_b4 [3];
  void *apvStackY_a8 [4];
  void *apvStackY_98 [3];
  undefined *puStackY_8c;
  undefined4 uStackY_88;
  UnityEngine_Object *pUStackY_84;
  UnityEngine_GameObject *pUStackY_80;
  UnityEngine_Transform *pUStackY_7c;
  void ***pppvStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  undefined4 uStackY_6c;
  void *apvStackY_68 [3];
  void *apvStackY_5c [3];
  undefined4 uStackY_50;
  void *apvStackY_4c [3];
  undefined *puStackY_40;
  void **ppvStackY_2c;
  undefined4 uStackY_28;
  void *in_stack_ffffffe0;
  
  if (cRam0141c03c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141c03c = '\x01';
  }
  if (text == (System_String *)0x0) {
    text = (System_String *)0x0;
  }
  else {
    pUVar5 = (UnityEngine_Transform *)System.String::get_Length(text,(void *)0x0);
    puVar1 = PTR_DAT_0127c7d4;
    if (0 < (int)pUVar5) {
      iVar8 = 0;
LAB_00040dc8:
      if (text != (System_String *)0x0) {
        do {
          uVar3 = System.String::get_Chars(text,iVar8,(void *)0x0);
          if (uVar3 == 0x5b) {
            __this_00 = *(void **)puVar1;
            if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
               (*(int *)((int)__this_00 + 0x60) == 0)) {
              __this_00 = (void *)func_0x00e97f1c();
            }
            count = ParseSymbol(__this_00,text,iVar8,(void *)0x0,false,in_stack_ffffffe0);
            if (0 < count) goto LAB_00040e0e;
          }
          iVar8 = iVar8 + 1;
          if ((int)pUVar5 <= iVar8) {
            return text;
          }
        } while( true );
      }
      func_0x00e899f0();
      goto LAB_00040e3c;
    }
  }
  return text;
LAB_00040e0e:
  text = System.String::Remove(text,iVar8,count,(void *)0x0);
  if (text == (System_String *)0x0) {
LAB_00040e3c:
    func_0x00e899f0();
    uStackY_28 = 0x40e41;
    puStackY_40 = puVar1;
    ppvStackY_2c = apvStackY_4c + 0x11;
    if (cRam0141c048 == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127c750;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar4;
      cRam0141c048 = '\x01';
    }
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(uVar4);
    UnityEngine.GameObject::_ctor(__this_01,(void *)0x0);
    bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         x != (UnityEngine_Object *)0x0)) {
        unaff_r11 = 0;
        pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)x,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
          UVar9 = UnityEngine.Vector3::get_zero(apvStackY_4c,(void *)0x0);
          uStackY_70 = 0;
          UnityEngine.Transform::set_localPosition(pUVar5,UVar9,apvStackY_4c[0]);
          UVar10 = UnityEngine.Quaternion::get_identity(apvStackY_5c,(void *)0x0);
          uStackY_70 = uStackY_50;
          uStackY_6c = 0;
          UnityEngine.Transform::set_localRotation(pUVar5,UVar10,apvStackY_5c[0]);
          UVar9 = UnityEngine.Vector3::get_one(apvStackY_68,(void *)0x0);
          uStackY_70 = 0;
          UnityEngine.Transform::set_localScale(pUVar5,UVar9,apvStackY_68[0]);
          iVar8 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x,(void *)0x0);
          UnityEngine.GameObject::set_layer(__this_01,iVar8,(void *)0x0);
          return (System_String *)__this_01;
        }
      }
      func_0x00e899f0();
      uStackY_74 = 0x40f37;
      puStackY_8c = puVar1;
      uStackY_88 = unaff_r11;
      pUStackY_84 = x;
      pUStackY_80 = __this_01;
      pUStackY_7c = pUVar5;
      pppvStackY_78 = &ppvStackY_2c;
      if (cRam0141c04c == '\0') {
        uVar4 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar4;
        cRam0141c04c = '\x01';
      }
      pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
      x_01 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        x_01 = pUVar7;
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,x_01,(UnityEngine_Object *)0x0,(void *)0x0);
      if ((bVar2) &&
         (bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,x_00,(UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
        if ((x_01 == (UnityEngine_Object *)0x0) ||
           ((pUVar5 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_01,(void *)0x0),
            x_00 == (UnityEngine_Object *)0x0 ||
            (pUVar6 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)x_00,(void *)0x0),
            pUVar5 == (UnityEngine_Transform *)0x0)))) {
          iVar8 = func_0x00e899f0();
          return *(System_String **)(iVar8 + 0x2c);
        }
        UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
        UVar9 = UnityEngine.Vector3::get_zero(apvStackY_98,(void *)0x0);
        UnityEngine.Transform::set_localPosition(pUVar5,UVar9,apvStackY_98[0]);
        UVar10 = UnityEngine.Quaternion::get_identity(apvStackY_a8,(void *)0x0);
        UnityEngine.Transform::set_localRotation(pUVar5,UVar10,apvStackY_a8[0]);
        UVar9 = UnityEngine.Vector3::get_one(apvStackY_b4,(void *)0x0);
        UnityEngine.Transform::set_localScale(pUVar5,UVar9,apvStackY_b4[0]);
        iVar8 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)x_00,(void *)0x0);
        UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)x_01,iVar8,(void *)0x0);
      }
      return (System_String *)x_01;
    }
    return (System_String *)__this_01;
  }
  pUVar5 = (UnityEngine_Transform *)System.String::get_Length(text,(void *)0x0);
  if ((int)pUVar5 <= iVar8) {
    return text;
  }
  goto LAB_00040dc8;
}
