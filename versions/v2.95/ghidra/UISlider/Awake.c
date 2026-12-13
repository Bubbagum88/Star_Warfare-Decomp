// UISlider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISlider__Awake (UISlider_o* __this, const MethodInfo* method);
// RVA 0x37d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Awake(UISlider *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Collider *pUVar3;
  UnityEngine_BoxCollider *pUVar4;
  
  if (cRam0141bf70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar1;
    cRam0141bf70 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  pUVar4 = (UnityEngine_BoxCollider *)0x0;
  if ((pUVar3 != (UnityEngine_Collider *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c62c)) {
    pUVar4 = (UnityEngine_BoxCollider *)pUVar3;
  }
  __this->mCol = pUVar4;
  return;
}
