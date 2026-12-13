// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISpriteSet__GetSpriteSize (UISpriteSet_o* __this, const MethodInfo* method);
// RVA 0x519264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UISpriteSet::GetSpriteSize(UISpriteSet *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  UISpriteSet UStack_28;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  UStack_28.m_Sprite = (System_Collections_ArrayList *)0x0;
  UStack_28.monitor = (void *)0x0;
  UStack_28.klass = (void *)0x0;
  GetSpritesRect(&UStack_28,method);
  pvVar1 = (void *)func_0x00ae9298(&UStack_28,0);
  pvVar2 = (void *)func_0x00ae92b8(&UStack_28,0);
  auVar3._4_12_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  __this->klass = pvVar1;
  __this->monitor = pvVar2;
  return auVar3._0_8_;
}
