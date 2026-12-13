// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e48d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector3 *velocity,float strength,float deltaTime,void *method)

{
  int iVar1;
  float in_r3;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UnityEngine_Vector3 UVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined8 extraout_var;
  float extraout_s3;
  float extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  float extraout_s3_02;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  float in_stack_00000000;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72956 == '\0') {
    func_0x00b9583c(0x1d1f);
    cRam00e72956 = '\x01';
  }
  if (1.0 < in_stack_00000000) {
    in_stack_00000000 = 1.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,in_stack_00000000 * 1000.0,(void *)(in_stack_00000000 * 1000.0));
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar5 = UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
  uVar2 = uStack_40;
  uVar3 = uStack_44;
  uVar4 = uStack_3c;
  if (0 < iVar1) {
    auVar6._4_8_ = UVar5._4_8_;
    auVar6._0_4_ = in_r3;
    auVar7._0_8_ = auVar6._0_8_;
    auVar7._8_4_ = 0xba83126f;
    UVar5._4_8_ = auVar7._4_8_;
    UVar5.x = in_r3 * -0.001;
    d = extraout_s3;
    do {
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        UVar5.x = (float)func_0x00ba83b8();
        UVar5.y = (float)(int)extraout_var;
        UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        d = extraout_s3_00;
      }
      UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_44,UVar5,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3_01;
      b.z = extraout_s5;
      UVar5 = UnityEngine.Vector3::op_Addition(&uStack_50,UVar5,b,(void *)0x0);
      uVar4 = uStack_48;
      uVar2 = uStack_4c;
      uVar3 = uStack_50;
      UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_60,UVar5,d_00,(void *)0x0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)method = uStack_60;
      *(undefined4 *)((int)method + 4) = uStack_5c;
      *(undefined4 *)((int)method + 8) = uStack_58;
      d = extraout_s3_02;
    } while (iVar1 != 0);
  }
  *(undefined4 *)__this = uVar3;
  *(undefined4 *)((int)__this + 4) = uVar2;
  *(undefined4 *)((int)__this + 8) = uVar4;
  return UVar5;
}
