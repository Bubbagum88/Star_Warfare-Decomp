// ImpactWaveScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ImpactWaveScript__Start (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0x1e94cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::Start(ImpactWaveScript *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  UISprite *x;
  UnityEngine_Material *pUVar3;
  
  if (cRam00e724e9 == '\0') {
    func_0x00b9583c(0x157d);
    cRam00e724e9 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar2;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar2,_DAT_00e68e9c);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = x->mMat;
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    x->mMat = (UnityEngine_Material *)
              ((float)pUVar3 * *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x18));
    x->mTex = (UnityEngine_Texture *)0x3f266666;
    *(undefined1 *)&(x->mColor).r = 1;
  }
  return;
}
