// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__Start (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5255ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Start(UITooltip *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  void *pvVar3;
  UnityEngine_GameObject *__this_00;
  int layer;
  UnityEngine_Camera *pUVar4;
  UnityEngine_Object *x;
  float val;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Transform UStack_28;
  UnityEngine_Transform UStack_1c;
  
  if (cRam00e731b4 == '\0') {
    func_0x00b9583c(0x2f08);
    cRam00e731b4 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pvVar3 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,_DAT_00e690f8);
  __this->mWidgets = pvVar3;
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_localPosition(&UStack_1c,pUVar2);
  (__this->mPos).x = (float)UStack_1c.klass;
  (__this->mPos).y = (float)UStack_1c.monitor;
  (__this->mPos).z = (float)UStack_1c.m_CachedPtr;
  pUVar2 = __this->mTrans;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar5 = UnityEngine.Transform::get_localScale(&UStack_28,pUVar2);
  (__this->mSize).x = (float)UStack_28.klass;
  (__this->mSize).y = (float)UStack_28.monitor;
  (__this->mSize).z = (float)UStack_28.m_CachedPtr;
  x = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)(int)extraout_var;
    UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  val = UVar5.x;
  if (bVar1) {
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      UVar5.x = (float)func_0x00bbf674();
      UVar5.y = (float)(int)extraout_var_00;
      UVar5.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    layer = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      UVar5.x = (float)func_0x00ba83b8();
      UVar5.y = (float)(int)extraout_var_01;
      UVar5.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    pUVar4 = NGUITools::FindCameraForLayer((void *)0x0,layer,(void *)0x0);
    val = UVar5.x;
    __this->uiCamera = pUVar4;
  }
  SetAlpha(__this,val,(void *)0x0);
  return;
}
