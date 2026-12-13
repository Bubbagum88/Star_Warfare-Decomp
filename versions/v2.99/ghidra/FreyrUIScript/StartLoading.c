// FreyrUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FreyrUIScript__StartLoading (FreyrUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x245da8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreyrUIScript::StartLoading(FreyrUIScript *__this,byte mode,int nMax,void *method)

{
  bool bVar1;
  UnityEngine_Object *pUVar2;
  System_String *b;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_Transform *context;
  UnityEngine_Transform *pUVar6;
  code *pcVar7;
  undefined4 *unaff_r4;
  undefined4 *index;
  undefined4 uVar8;
  undefined4 uVar9;
  void *unaff_r6;
  System_String *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uVar10;
  undefined4 *unaff_r11;
  int *in_r12;
  undefined1 uStack00000000;
  uint uStack_4;
  
  uStack_4 = 0x255dae;
  index = unaff_r4;
  do {
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674(__this);
    }
    pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (unaff_r6,(int)index,(void *)*unaff_r10);
    if (pUVar2 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    b = UnityEngine.Object::get_name(pUVar2,(void *)0x0);
    if (((*(byte *)(*unaff_r8 + 0xb2) & 1) != 0) && (*(int *)(*unaff_r8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Equality((void *)0x0,unaff_r7,b,(void *)0x0);
    if (!bVar1) {
      index = (undefined4 *)((int)index + 1);
      goto LAB_002565f4;
    }
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (unaff_r6,(int)index,(void *)*unaff_r4);
    if (in_r12 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar3 != (void *)0x0) &&
       (iVar4 = func_0x00bcd4d4(pvVar3,*(undefined4 *)(*in_r12 + 0x18)), iVar4 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)in_r12[3] <= uStack_4) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    in_r12[uStack_4 + 4] = (int)pvVar3;
    do {
      uStack_4 = uStack_4 + 1;
      if (&uStack00000000 == (undefined1 *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = UnityEngine.SkinnedMeshRenderer::get_bones
                         ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = *(int *)((int)pvVar3 + 0xc);
      if (&uStack00000000 == (undefined1 *)0x0) {
        func_0x00bbf674();
      }
      if (iVar4 <= (int)uStack_4) {
        UnityEngine.SkinnedMeshRenderer::set_bones
                  ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,in_r12,(void *)0x0);
        if (&uStack00000000 == (undefined1 *)0x0) {
          func_0x00bbf674();
        }
        context = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)&uStack00000000,(void *)0x0);
        if (method == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UnityEngine.GameObject::get_transform(method,(void *)0x0);
        if (context == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        uVar5 = unaff_r11[-5];
        uVar10 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = unaff_r11[-6];
        unaff_r11[-2] = unaff_r11[-7];
        if (cRam00e75f0c == '\0') {
          func_0x00b9583c(0x2a70,pUVar6,0);
          cRam00e75f0c = '\x01';
        }
        if ((context != (UnityEngine_Transform *)0x0) && (context->klass == _DAT_00e64494)) {
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::LogWarning
                    ((void *)0x0,_DAT_00e6eaac,(UnityEngine_Object *)context,(void *)0x0);
        }
        uVar8 = unaff_r11[-2];
        uVar9 = unaff_r11[-1];
        unaff_r11[1] = unaff_r11[1];
        *unaff_r11 = *unaff_r11;
        unaff_r11[-1] = uVar10;
        unaff_r11[-2] = uVar5;
        unaff_r11[-3] = uVar9;
        unaff_r11[-4] = uVar8;
        if (pcRam00e75f14 == (code *)0x0) {
          pcVar7 = (code *)func_0x00bebd04(&UNK_00c4bdf8);
          if (pcVar7 == (code *)0x0) {
            uVar5 = func_0x00bc07f0(&UNK_00c4bdf8);
            func_0x00bbf534(uVar5,0);
          }
          pcRam00e75f14 = pcVar7;
        }
                    /* WARNING: Could not recover jumptable at 0x00af4b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00e75f14)(context,pUVar6);
        return;
      }
      pvVar3 = UnityEngine.SkinnedMeshRenderer::get_bones
                         ((UnityEngine_SkinnedMeshRenderer *)&uStack00000000,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uStack_4) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pUVar2 = *(UnityEngine_Object **)((int)pvVar3 + uStack_4 * 4 + 0x10);
      if (pUVar2 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      index = (undefined4 *)0x0;
      unaff_r7 = UnityEngine.Object::get_name(pUVar2,(void *)0x0);
LAB_002565f4:
      if (unaff_r6 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this = (FreyrUIScript *)
               System.Collections.Generic.List<IEventSystemHandler>::get_Count
                         (unaff_r6,(void *)*unaff_r9);
    } while ((int)__this <= (int)index);
  } while( true );
}
