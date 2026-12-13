// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList__Awake (UITextList_o* __this, const MethodInfo* method);
// RVA 0x523d34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::Awake(UITextList *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  UnityEngine_Transform *pUVar2;
  UILabel *pUVar3;
  UnityEngine_Transform UStack_90;
  float fStack_84;
  float fStack_80;
  UnityEngine_Bounds UStack_78;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e731a4 == '\0') {
    func_0x00b9583c(0x2ef5);
    cRam00e731a4 = '\x01';
  }
  func_0x00112de0(&fStack_48,0x18);
  func_0x00112de0(&fStack_60,0x18);
  pUVar3 = __this->textLabel;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = (UILabel *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,_DAT_00e69614);
    __this->textLabel = pUVar3;
  }
  else {
    pUVar3 = __this->textLabel;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar3 = __this->textLabel;
    if (pUVar3 == (UILabel *)0x0) {
      func_0x00bbf674();
    }
    UILabel::set_lineWidth(pUVar3,0,(void *)0x0);
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e68b70);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->maxHeight <= 0.0) {
      if (x == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_78,(UnityEngine_Collider *)x,(void *)0x0);
      fStack_48 = UStack_78.m_Center.x;
      fStack_44 = UStack_78.m_Center.y;
      fStack_40 = UStack_78.m_Center.z;
      fStack_3c = UStack_78.m_Extents.x;
      fStack_38 = UStack_78.m_Extents.y;
      fStack_34 = UStack_78.m_Extents.z;
      func_0x00919c04(&fStack_84,&fStack_48,0);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_lossyScale(&UStack_90,pUVar2);
      __this->maxHeight = fStack_80 / (float)UStack_90.monitor;
    }
    if (__this->maxWidth <= 0.0) {
      if (x == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Collider::get_bounds(&UStack_78,(UnityEngine_Collider *)x,(void *)0x0);
      fStack_60 = UStack_78.m_Center.x;
      fStack_5c = UStack_78.m_Center.y;
      fStack_58 = UStack_78.m_Center.z;
      fStack_54 = UStack_78.m_Extents.x;
      fStack_50 = UStack_78.m_Extents.y;
      fStack_4c = UStack_78.m_Extents.z;
      func_0x00919c04(&fStack_84,&fStack_60,0);
      pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_lossyScale(&UStack_90,pUVar2);
      __this->maxWidth = fStack_84 / (float)UStack_90.klass;
    }
  }
  return;
}
