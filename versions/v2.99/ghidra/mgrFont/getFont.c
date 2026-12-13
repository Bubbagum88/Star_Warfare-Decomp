// mgrFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FrFont_o* mgrFont__getFont (mgrFont_o* __this, System_String_o* fontName, const MethodInfo* method);
// RVA 0x29d8a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrFont * mgrFont::getFont(mgrFont *__this,System_String *fontName,void *method)

{
  bool bVar1;
  int iVar2;
  FrFont *pFVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  void *pvVar8;
  uint uVar9;
  void *pvVar10;
  System_Collections_Hashtable *pSVar11;
  System_Collections_ArrayList *pSVar12;
  FrFont *pFVar13;
  UnityEngine_Material *y;
  uint uVar14;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  
  if (cRam00e727e1 == '\0') {
    func_0x00b9583c(0x1b35);
    cRam00e727e1 = '\x01';
  }
  pSVar11 = __this->_fonts;
  if (pSVar11 == (System_Collections_Hashtable *)0x0) {
    pSVar11 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
    System.Collections.Hashtable::_ctor(pSVar11,(void *)0x0);
    __this->_fonts = pSVar11;
    if (pSVar11 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  iVar2 = (**(code **)((int)pSVar11->klass + 0x1a4))
                    (pSVar11,fontName,*(undefined4 *)((int)pSVar11->klass + 0x1a8));
  if (iVar2 == 1) {
    pSVar11 = __this->_fonts;
    if (pSVar11 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    pFVar3 = (FrFont *)
             (**(code **)((int)pSVar11->klass + 0x17c))
                       (pSVar11,fontName,*(undefined4 *)((int)pSVar11->klass + 0x180));
    pFVar13 = (FrFont *)0x0;
    if (pFVar3 != (FrFont *)0x0) {
      pvVar10 = pFVar3->klass;
      if (((uint)*(byte *)((int)pvVar10 + 0xac) < (uint)*(byte *)(_DAT_00e6571c + 0xac)) ||
         (pFVar13 = pFVar3,
         *(int *)(*(int *)((int)pvVar10 + 0x58) + (uint)*(byte *)(_DAT_00e6571c + 0xac) * 4 + -4) !=
         _DAT_00e6571c)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar10 + 0x18));
        uVar4 = func_0x00bc0478(uStack_28);
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_28);
        pFVar13 = (FrFont *)0x0;
      }
    }
  }
  else {
    pFVar3 = (FrFont *)func_0x00bcd2dc(_DAT_00e6571c);
    FrFont::_ctor(pFVar3,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e7172c,fontName,_DAT_00e71730,(void *)0x0);
    pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
    if (pFVar3 == (FrFont *)0x0) {
      func_0x00bbf674();
    }
    y = (UnityEngine_Material *)0x0;
    if (pUVar6 != (UnityEngine_Object *)0x0) {
      if ((uint)*(byte *)(_DAT_00e64ef0 + 0xac) <= (uint)*(byte *)((int)pUVar6->klass + 0xac)) {
        if (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + (uint)*(byte *)(_DAT_00e64ef0 + 0xac) * 4
                    + -4) != _DAT_00e64ef0) {
          pUVar6 = (UnityEngine_Object *)0x0;
        }
        y = (UnityEngine_Material *)pUVar6;
      }
    }
    pFVar3->_Material = y;
    if (pFVar3 == (FrFont *)0x0) {
      func_0x00bbf674();
      y = (UnityEngine_Material *)pURam00000008;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
    pFVar13 = (FrFont *)0x0;
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = System.String::Concat((void *)0x0,_DAT_00e7172c,fontName,_DAT_00e71734,(void *)0x0);
      pUVar7 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
      pUVar6 = (UnityEngine_Object *)0x0;
      if (pUVar7 != (UnityEngine_Object *)0x0) {
        if ((uint)*(byte *)(_DAT_00e6511c + 0xac) <= (uint)*(byte *)((int)pUVar7->klass + 0xac)) {
          if (*(int *)(*(int *)((int)pUVar7->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e6511c + 0xac) * 4 + -4) != _DAT_00e6511c) {
            pUVar7 = (UnityEngine_Object *)0x0;
          }
          pUVar6 = pUVar7;
        }
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,pUVar6,(void *)0x0);
      pFVar13 = (FrFont *)0x0;
      if (bVar1) {
        if (pUVar6 == (UnityEngine_Object *)0x0) {
          func_0x00bbf674();
        }
        pSVar5 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)pUVar6,(void *)0x0);
        pFVar13 = (FrFont *)0x0;
        if (pSVar5 != (System_String *)0x0) {
          if (pUVar6 == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          pSVar5 = UnityEngine.TextAsset::get_text((UnityEngine_TextAsset *)pUVar6,(void *)0x0);
          uVar4 = _DAT_00e635cc;
          func_0x00b89484(_DAT_00e635cc);
          pvVar10 = (void *)func_0x00bd28a4(uVar4,1);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 10;
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pvVar10 = System.String::Split(pSVar5,pvVar10,(void *)0x0);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          uVar4 = _DAT_00e635cc;
          pSVar5 = *(System_String **)((int)pvVar10 + 0x10);
          func_0x00b89484(_DAT_00e635cc);
          pvVar8 = (void *)func_0x00bd28a4(uVar4,1);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined2 *)((int)pvVar8 + 0x10) = 0x20;
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          pvVar8 = System.String::Split(pSVar5,pvVar8,(void *)0x0);
          if (pvVar8 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar8 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x10),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_TextureWidth(pFVar3,iVar2,(void *)0x0);
          if (*(uint *)((int)pvVar8 + 0xc) < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x14),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_TextureHeight(pFVar3,iVar2,(void *)0x0);
          if (*(uint *)((int)pvVar8 + 0xc) < 3) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x18),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_CellWidth(pFVar3,iVar2,(void *)0x0);
          if (*(uint *)((int)pvVar8 + 0xc) < 4) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x1c),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_CellHeight(pFVar3,iVar2,(void *)0x0);
          if (*(uint *)((int)pvVar8 + 0xc) < 5) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x20),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_OffsetX(pFVar3,iVar2,(void *)0x0);
          if (*(uint *)((int)pvVar8 + 0xc) < 6) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          iVar2 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar8 + 0x24),
                                      (void *)0x0);
          if (pFVar3 == (FrFont *)0x0) {
            func_0x00bbf674();
          }
          FrFont::set_OffsetY(pFVar3,iVar2,(void *)0x0);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar10 + 0xc) < 2) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          uVar4 = _DAT_00e635cc;
          pSVar5 = *(System_String **)((int)pvVar10 + 0x14);
          func_0x00b89484(_DAT_00e635cc);
          pvVar10 = (void *)func_0x00bd28a4(uVar4,1);
          if (pvVar10 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            uVar4 = func_0x00bc04b4();
            func_0x00bbf534(uVar4,0);
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          if (pSVar5 == (System_String *)0x0) {
            func_0x00bbf674();
          }
          uVar14 = 0;
          pvVar10 = System.String::Split(pSVar5,pvVar10,(void *)0x0);
          while( true ) {
            if (pvVar10 == (void *)0x0) {
              func_0x00bbf674();
            }
            uVar9 = *(uint *)((int)pvVar10 + 0xc);
            if ((int)uVar9 <= (int)uVar14) break;
            if (pFVar3 == (FrFont *)0x0) {
              func_0x00bbf674();
              uVar9 = *(uint *)((int)pvVar10 + 0xc);
            }
            pSVar12 = pFVar3->_widths;
            if (uVar9 <= uVar14) {
              uVar4 = func_0x00bc04b4();
              func_0x00bbf534(uVar4,0);
            }
            System.Single::Parse
                      ((void *)0x0,*(System_String **)((int)pvVar10 + uVar14 * 4 + 0x10),(void *)0x0
                      );
            uVar4 = func_0x00bcd24c(_DAT_00e637f0,auStack_2c);
            if (pSVar12 == (System_Collections_ArrayList *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pSVar12->klass + 0x1a4))
                      (pSVar12,uVar4,*(undefined4 *)((int)pSVar12->klass + 0x1a8));
            uVar14 = uVar14 + 1;
          }
          pSVar11 = __this->_fonts;
          if (pSVar11 == (System_Collections_Hashtable *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)pSVar11->klass + 0x184))
                    (pSVar11,fontName,pFVar3,*(undefined4 *)((int)pSVar11->klass + 0x188));
          pFVar13 = pFVar3;
        }
      }
    }
  }
  return pFVar13;
}
