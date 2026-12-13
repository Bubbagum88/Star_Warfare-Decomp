// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector2_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4ae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector2 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector2 b;
  int iVar1;
  float in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  UnityEngine_Vector2 UVar4;
  float extraout_s1;
  float d;
  float extraout_s2;
  float extraout_s2_00;
  float d_00;
  float extraout_s2_01;
  float extraout_s3;
  float in_stack_00000000;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72957 == '\0') {
    strength = (float)func_0x00b9583c(0x1d20);
    cRam00e72957 = '\x01';
  }
  if (1.0 < in_stack_00000000) {
    in_stack_00000000 = 1.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(strength);
  }
  iVar1 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,in_stack_00000000 * 1000.0,(void *)(in_stack_00000000 * 1000.0));
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar4 = UnityEngine.Vector2::get_zero(&uStack_40,(void *)0x0);
  uVar2 = uStack_40;
  uVar3 = uStack_3c;
  if (0 < iVar1) {
    d = -0.001;
    UVar4.x = in_r3 * -0.001;
    do {
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        UVar4.x = (float)func_0x00ba83b8();
        UVar4.y = extraout_s1;
        d = extraout_s2;
      }
      UVar4 = UnityEngine.Vector2::op_Multiply(&uStack_40,UVar4,d,(void *)0x0);
      b.y = extraout_s3;
      b.x = extraout_s2_00;
      UVar4 = UnityEngine.Vector2::op_Addition(&uStack_48,UVar4,b,(void *)0x0);
      uVar3 = uStack_44;
      uVar2 = uStack_48;
      UVar4 = UnityEngine.Vector2::op_Multiply(&uStack_50,UVar4,d_00,(void *)0x0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)method = uStack_50;
      *(undefined4 *)((int)method + 4) = uStack_4c;
      d = extraout_s2_01;
    } while (iVar1 != 0);
  }
  *(undefined4 *)__this = uVar2;
  *(undefined4 *)((int)__this + 4) = uVar3;
  return UVar4;
}
