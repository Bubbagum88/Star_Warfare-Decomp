// StateJoyStick - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o StateJoyStick__GetPT (StateJoyStick_o* __this, UnityEngine_Vector2_o s, UnityEngine_Vector2_o e, float r, const MethodInfo* method);
// RVA 0x11cf5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
StateJoyStick::GetPT
          (StateJoyStick *__this,UnityEngine_Vector2 s,UnityEngine_Vector2 e,float r,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  void *in_r2;
  void *in_r3;
  float fVar3;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  void *pvVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  
  fVar3 = s.y;
  if (cRam00e62f69 == '\0') {
    func_0x00b9583c(s.x,fVar3,e.x,0x2771);
    cRam00e62f69 = '\x01';
    fVar3 = extraout_s1;
  }
  if ((float)in_r2 == in_stack_00000000) {
    pvVar4 = (void *)((float)in_r3 + in_stack_00000008);
    in_r3 = (void *)((float)in_r3 - in_stack_00000008);
    pvVar5 = in_r2;
  }
  else if ((float)in_r3 == in_stack_00000004) {
    pvVar5 = (void *)((float)in_r2 - in_stack_00000008);
    in_r2 = (void *)((float)in_r2 + in_stack_00000008);
    pvVar4 = in_r3;
  }
  else {
    fVar7 = ((float)in_r3 - in_stack_00000004) / ((float)in_r2 - in_stack_00000000);
    fVar8 = (float)in_r3 - (float)in_r2 * fVar7;
    fVar9 = fVar7 * fVar7 + 1.0;
    fVar10 = (fVar7 * (fVar8 + fVar8) - ((float)in_r3 + (float)in_r3) * fVar7) -
             ((float)in_r2 + (float)in_r2);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar3 = extraout_s1_00;
    }
    fVar6 = fVar10 * fVar10 +
            fVar9 * -4.0 *
            (((float)in_r2 * (float)in_r2 + (fVar8 - (float)in_r3) * (fVar8 - (float)in_r3)) -
            in_stack_00000008 * in_stack_00000008);
    fVar11 = SQRT(fVar6);
    fVar2 = fVar11;
    if (NAN(fVar11)) {
      fVar2 = (float)func_0x00112d34(fVar6);
      fVar3 = extraout_s1_01;
    }
    in_r2 = (void *)(((-fVar10 - fVar2) / fVar9) * 0.5);
    if (NAN(fVar11)) {
      fVar11 = (float)func_0x00112d34(fVar6);
      fVar3 = extraout_s1_02;
    }
    pvVar5 = (void *)(((fVar11 - fVar10) / fVar9) * 0.5);
    pvVar4 = (void *)(fVar8 + fVar7 * (float)in_r2);
    in_r3 = (void *)(fVar8 + fVar7 * (float)pvVar5);
  }
  if (((float)in_r3 - in_stack_00000004) * ((float)in_r3 - in_stack_00000004) +
      ((float)pvVar5 - in_stack_00000000) * ((float)pvVar5 - in_stack_00000000) <
      ((float)pvVar4 - in_stack_00000004) * ((float)pvVar4 - in_stack_00000004) +
      ((float)in_r2 - in_stack_00000000) * ((float)in_r2 - in_stack_00000000)) {
    pvVar4 = in_r3;
    in_r2 = pvVar5;
  }
  __this->klass = in_r2;
  __this->monitor = pvVar4;
  UVar1.y = fVar3;
  UVar1.x = (float)in_r3;
  return UVar1;
}
