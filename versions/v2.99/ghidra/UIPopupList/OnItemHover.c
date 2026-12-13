// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__OnItemHover (UIPopupList_o* __this, UnityEngine_GameObject_o* go, bool isOver, const MethodInfo* method);
// RVA 0x41df24

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::OnItemHover
               (UIPopupList *__this,UnityEngine_GameObject *go,bool isOver,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_GameObject *go_00;
  TweenPosition *pTVar8;
  UILabel *__this_00;
  UISprite *pUVar9;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar10;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  void *apvStack_64 [3];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  UnityEngine_Transform UStack_4c;
  
  if (cRam00e72def == '\0') {
    func_0x00b9583c(0x2dd8);
    cRam00e72def = '\x01';
  }
  if (!isOver) {
    return;
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (UILabel *)UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e6970c);
  if (cRam00e72dee == '\0') {
    func_0x00b9583c(0x2dd6);
    cRam00e72dee = '\x01';
  }
  pUVar9 = __this->mHighlight;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (__this_00 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this_00,_DAT_00e6947c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if (pUVar9 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar9,(void *)0x0);
      if (bVar1) {
        return;
      }
    }
    __this->mHighlightedLabel = __this_00;
    pUVar9 = __this->mHighlight;
    if (pUVar9 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UISprite::GetAtlasSprite(pUVar9,(void *)0x0);
    if (pUVar2 != (UIAtlas_Sprite *)0x0) {
      fVar3 = (float)func_0x00ae9204(&pUVar2->inner,0);
      fVar4 = (float)func_0x00ae9204(&pUVar2->outer,0);
      fVar5 = (float)func_0x00ae920c(&pUVar2->inner,0);
      fVar6 = (float)func_0x00ae920c(&pUVar2->outer,0);
      if (__this_00 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_4c,pUVar7);
      uStack_50 = 0;
      uStack_54 = 0;
      uStack_58 = 0;
      a.x = (float)func_0x00ae7d38(&uStack_58,-(fVar3 - fVar4),fVar5 - fVar6,0,0);
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar10 = extraout_s3;
      uVar11 = extraout_s4;
      fVar3 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_00;
        a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        uVar10 = extraout_s3_00;
        uVar11 = extraout_s4_00;
        fVar3 = extraout_s5_00;
      }
      b.y = (float)uVar11;
      b.x = (float)uVar10;
      b.z = fVar3;
      value = UnityEngine.Vector3::op_Addition(apvStack_64,a,b,(void *)0x0);
      if (__this->isAnimated == false) {
        pUVar9 = __this->mHighlight;
        if (pUVar9 == (UISprite *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_02;
          value.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        }
        pUVar7 = UIWidget::get_cachedTransform((UIWidget *)pUVar9,(void *)0x0);
        if (pUVar7 == (UnityEngine_Transform *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_03;
          value.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        }
        UnityEngine.Transform::set_localPosition(pUVar7,value,apvStack_64[0]);
      }
      else {
        pUVar9 = __this->mHighlight;
        if (pUVar9 == (UISprite *)0x0) {
          value.x = (float)func_0x00bbf674();
          value.y = (float)(int)extraout_var_01;
          value.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        }
        go_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
        pos.z = extraout_s3_01;
        pos.x = value.y;
        pos.y = value.z;
        pTVar8 = TweenPosition::Begin((void *)0x0,go_00,value.x,pos,(void *)0x3dcccccd);
        if (pTVar8 == (TweenPosition *)0x0) {
          func_0x00bbf674();
        }
        pTVar8->method = 2;
      }
    }
  }
  return;
}
