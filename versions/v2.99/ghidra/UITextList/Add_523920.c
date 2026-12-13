// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__Add (UITextList_o* __this, System_String_o* text, bool updateVisible, const MethodInfo* method);
// RVA 0x523920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Add(UITextList *__this,System_String *text,bool updateVisible,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Renderer *item;
  UIFont *pUVar3;
  System_String *pSVar4;
  UnityEngine_Transform *method_00;
  void *pvVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  int iVar6;
  void *pvVar7;
  UILabel *pUVar8;
  int index;
  int iVar9;
  float fVar10;
  UnityEngine_Transform UStack_44;
  
  if (cRam00e731a3 == '\0') {
    func_0x00b9583c(0x2ef4);
    cRam00e731a3 = '\x01';
  }
  pvVar7 = __this->mParagraphs;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69930);
  if (iVar2 < __this->maxEntries) {
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65d48);
    System.Object::_ctor(item,(void *)0x0);
  }
  else {
    pvVar7 = __this->mParagraphs;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    item = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar7,0,_DAT_00e69934);
    pvVar7 = __this->mParagraphs;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<UserStateUI.KillInfoUI>::RemoveAt(pvVar7,0,_DAT_00e69938);
  }
  if (item == (UnityEngine_Renderer *)0x0) {
    func_0x00bbf674();
  }
  item->m_CachedPtr = text;
  pvVar7 = __this->mParagraphs;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar7,item,_DAT_00e6993c);
  pUVar8 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pvVar7 = extraout_r1;
  if (bVar1) {
    pUVar8 = __this->textLabel;
    if (pUVar8 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UILabel::get_font(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar7 = extraout_r1_00;
    if (bVar1) {
      pUVar8 = __this->textLabel;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UILabel::get_font(pUVar8,(void *)0x0);
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = __this->textLabel;
      fVar10 = __this->maxWidth;
      pSVar4 = item->m_CachedPtr;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (method_00 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_44,method_00);
      pUVar8 = __this->textLabel;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UILabel::get_maxLineCount(pUVar8,(void *)0x0);
      pUVar8 = __this->textLabel;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UILabel::get_supportEncoding(pUVar8,(void *)0x0);
      pUVar8 = __this->textLabel;
      if (pUVar8 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = (void *)UILabel::get_symbolStyle(pUVar8,(void *)0x0);
      if (pUVar3 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      fVar10 = fVar10 / (float)UStack_44.monitor;
      pSVar4 = UIFont::WrapText(pUVar3,pSVar4,fVar10,(int)fVar10,SUB41(iVar2,0),(uint)bVar1,pvVar7);
      pvVar7 = __this->mSeparator;
      if (pSVar4 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      pvVar7 = System.String::Split(pSVar4,pvVar7,(void *)0x0);
      if (item == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      item[1].klass = pvVar7;
      __this->mTotalLines = 0;
      pvVar7 = __this->mParagraphs;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69930);
      pvVar7 = extraout_r1_01;
      if (0 < iVar2) {
        index = 0;
        iVar6 = __this->mTotalLines;
        do {
          pvVar7 = __this->mParagraphs;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar7,index,_DAT_00e69934);
          pvVar7 = extraout_r1_02;
          if (pvVar5 == (void *)0x0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1_03;
          }
          iVar9 = *(int *)((int)pvVar5 + 0xc);
          if (iVar9 == 0) {
            func_0x00bbf674();
            pvVar7 = extraout_r1_04;
          }
          index = index + 1;
          iVar6 = *(int *)(iVar9 + 0xc) + iVar6;
          __this->mTotalLines = iVar6;
        } while (iVar2 != index);
      }
    }
  }
  if (updateVisible) {
    UpdateVisibleText(__this,pvVar7);
  }
  return;
}
