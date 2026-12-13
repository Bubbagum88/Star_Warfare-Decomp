// Interpolate - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Interpolate__Ease (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_o start, UnityEngine_Vector3_o distance, float elapsedTime, float duration, const MethodInfo* method);
// RVA 0x18df5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
Interpolate::Ease(void *__this,Interpolate_Function *ease,UnityEngine_Vector3 start,
                 UnityEngine_Vector3 distance,float elapsedTime,float duration,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *in_r3;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float b;
  float b_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar7;
  float c;
  float c_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  float d_00;
  void *in_stack_00000000;
  void *in_stack_00000004;
  float in_stack_00000014;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  if (method != (void *)0x0) {
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,in_stack_00000014,start.y,start.z,distance.x,in_r3);
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,fVar6,b,c,d,in_stack_00000000);
    uStack_2c = 0;
    fVar6 = Interpolate.Function::Invoke(method,fVar6,b_00,c_00,d_00,in_stack_00000004);
    *(undefined4 *)__this = extraout_r0;
    *(undefined4 *)((int)__this + 4) = extraout_r0_00;
    *(undefined4 *)((int)__this + 8) = extraout_r0_01;
    UVar1.y = (float)extraout_s1;
    UVar1.x = fVar6;
    UVar1.z = extraout_s2;
    return UVar1;
  }
  iVar3 = func_0x00e899f0();
  uStack_34 = 0x191fe3;
  uVar4 = extraout_s0;
  uVar7 = extraout_s1_00;
  fVar6 = extraout_s2_00;
  pvStack_40 = __this;
  pvStack_3c = method;
  iStack_38 = (int)register0x00000054 + -8;
  if (cRam0141db8c == '\0') {
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    cRam0141db8c = '\x01';
    uVar4 = extraout_s0_00;
    uVar7 = extraout_s1_01;
    fVar6 = extraout_s2_01;
  }
  iVar5 = *(int *)(iVar3 + 0x40);
  *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
  if ((iVar5 == 1) && (*(int *)(iVar3 + 0x30) != 0)) {
    func_0x00e97d9c(&uStack_48,0,*(undefined4 *)PTR_DAT_0127c314);
    (*(code *)*puStack_44)(uStack_48);
    uVar4 = extraout_s0_01;
    uVar7 = extraout_s1_02;
    fVar6 = extraout_s2_02;
  }
  UVar2.y = (float)uVar7;
  UVar2.x = (float)uVar4;
  UVar2.z = fVar6;
  return UVar2;
}
