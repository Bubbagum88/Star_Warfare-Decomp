// UIScrollBar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIScrollBar__CenterOnPos (UIScrollBar_o* __this, UnityEngine_Vector2_o localPos, const MethodInfo* method);
// RVA 0x425f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::CenterOnPos(UIScrollBar *__this,UnityEngine_Vector2 localPos,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *method_00;
  float in_r2;
  UISprite *pUVar3;
  float fStack_a4;
  float fStack_a0;
  UnityEngine_Bounds UStack_98;
  UnityEngine_Bounds UStack_80;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  void *pvStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e72e20 == '\0') {
    func_0x00b9583c(localPos.x,0x2e09);
    cRam00e72e20 = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  func_0x00112de0(&fStack_68,0x18);
  pUVar3 = __this->mBG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return;
  }
  pUVar3 = __this->mFG;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    return;
  }
  pUVar2 = get_cachedTransform(__this,method_00);
  NGUIMath::CalculateRelativeInnerBounds(&UStack_80,(void *)0x0,pUVar2,__this->mBG,(void *)0x0);
  fStack_50 = UStack_80.m_Center.x;
  pvStack_4c = (void *)UStack_80.m_Center.y;
  fStack_48 = UStack_80.m_Center.z;
  fStack_44 = UStack_80.m_Extents.x;
  fStack_40 = UStack_80.m_Extents.y;
  fStack_3c = UStack_80.m_Extents.z;
  pUVar2 = get_cachedTransform(__this,(void *)UStack_80.m_Center.y);
  NGUIMath::CalculateRelativeInnerBounds(&UStack_98,(void *)0x0,pUVar2,__this->mFG,(void *)0x0);
  fStack_68 = UStack_98.m_Center.x;
  fStack_64 = UStack_98.m_Center.y;
  fStack_60 = UStack_98.m_Center.z;
  fStack_5c = UStack_98.m_Extents.x;
  fStack_58 = UStack_98.m_Extents.y;
  fStack_54 = UStack_98.m_Extents.z;
  if (__this->mDir == 0) {
    func_0x00919c04(&UStack_80,&fStack_50,0);
    func_0x00919c04(&UStack_98,&fStack_68,0);
    func_0x009199e8(&fStack_a4,&fStack_50,0);
    UStack_80.m_Center.x = UStack_80.m_Center.x - UStack_98.m_Center.x;
    if (0.0 < UStack_80.m_Center.x) {
      UStack_80.m_Center.x =
           ((float)method - (fStack_a4 + UStack_80.m_Center.x * -0.5)) / UStack_80.m_Center.x;
      goto LAB_00436170;
    }
  }
  else {
    func_0x00919c04(&UStack_80,&fStack_50,0);
    func_0x00919c04(&UStack_98,&fStack_68,0);
    func_0x009199e8(&fStack_a4,&fStack_50,0);
    UStack_80.m_Center.y = UStack_80.m_Center.y - UStack_98.m_Center.y;
    if (0.0 < UStack_80.m_Center.y) {
      UStack_80.m_Center.x =
           1.0 - (in_r2 - (fStack_a0 + UStack_80.m_Center.y * -0.5)) / UStack_80.m_Center.y;
      goto LAB_00436170;
    }
  }
  UStack_80.m_Center.x = 0.0;
LAB_00436170:
  if (__this->mInverted != false) {
    UStack_80.m_Center.x = 1.0 - UStack_80.m_Center.x;
  }
  set_scrollValue(__this,UStack_80.m_Center.x,(void *)UStack_80.m_Center.x);
  return;
}
