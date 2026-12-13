// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o NGUIMath__IntToColor (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x2e23fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::IntToColor(void *__this,int val,void *method)

{
  uint uVar1;
  uint in_fpscr;
  UnityEngine_Color UVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  undefined1 auStack_20 [16];
  
  UVar2 = UnityEngine.Color::get_black(auStack_20,(void *)0x0);
  uVar1 = ((uint)method & 0xffffff) >> 0x10;
  auVar3._4_12_ = UVar2._4_12_;
  auVar3._0_4_ = (uint)method >> 0x18;
  auVar4._12_4_ = UVar2.a;
  auVar4._0_8_ = auVar3._0_8_;
  auVar4._8_4_ = uVar1;
  auVar5._4_12_ = auVar4._4_12_;
  auVar5._0_4_ = (float)VectorSignedToFloat((uint)method >> 0x18,(byte)(in_fpscr >> 0x16) & 3);
  auVar6._0_8_ = auVar5._0_8_;
  auVar6._8_4_ = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  auVar6._12_4_ = auVar4._12_4_;
  fVar8 = (float)VectorSignedToFloat(((uint)method & 0xffff) >> 8,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat((uint)method & 0xff,(byte)(in_fpscr >> 0x16) & 3);
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = auVar5._0_4_ * 0.003921569;
  UVar2._0_8_ = auVar7._0_8_;
  UVar2.b = auVar6._8_4_ * 0.003921569;
  UVar2.a = auVar4._12_4_;
  *(float *)__this = auVar7._0_4_;
  *(float *)((int)__this + 4) = UVar2.b;
  *(float *)((int)__this + 8) = fVar8 * 0.003921569;
  *(float *)((int)__this + 0xc) = fVar9 * 0.003921569;
  return UVar2;
}
