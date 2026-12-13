// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Color_o NGUIMath__HexToColor (Il2CppObject* __this, uint32_t val, const MethodInfo* method);
// RVA 0x3bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::HexToColor(void *__this,uint val,void *method)

{
  UnityEngine_Color UVar1;
  undefined1 in_q8 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auStack_20 [16];
  
  UVar1 = UnityEngine.Color::get_black(auStack_20,(void *)0x0);
  auVar2._8_8_ = in_q8._8_8_ & 0xffff0000ffff0000 | (ulonglong)(((uint)method & 0xffff) >> 8);
  auVar2._0_8_ = in_q8._0_8_ & 0xffff0000ffff0000 | (ulonglong)((uint)method >> 0x18);
  auVar2 = FixedToFP(auVar2,0,0,0,0x20);
  auVar3._8_8_ = 0x3b8080813b808081;
  auVar3._0_8_ = 0x3b8080813b808081;
  auVar3 = FloatVectorMult(auVar2,auVar3,2,0x20);
  *(longlong *)__this = auVar3._0_8_;
  *(longlong *)((int)__this + 8) = auVar3._8_8_;
  return UVar1;
}
