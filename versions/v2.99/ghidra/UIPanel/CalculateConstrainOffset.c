// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIPanel__CalculateConstrainOffset (UIPanel_o* __this, UnityEngine_Vector2_o min, UnityEngine_Vector2_o max, const MethodInfo* method);
// RVA 0x41be00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIPanel::CalculateConstrainOffset
          (UIPanel *__this,UnityEngine_Vector2 min,UnityEngine_Vector2 max,void *method)

{
  UnityEngine_Vector2 maxRect;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector2 minArea;
  UnityEngine_Vector2 maxArea;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 UVar2;
  float extraout_s2;
  float extraout_s3;
  float extraout_s4;
  float fVar3;
  float extraout_s5;
  float extraout_s6;
  float fVar4;
  float extraout_s7;
  float fVar5;
  float fVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined1 auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72dda == '\0') {
    func_0x00b9583c(min.x,min.y,max.x,0x2da6);
    cRam00e72dda = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  fStack_44 = 0.0;
  fStack_4c = 0.0;
  uStack_38 = 0;
  uStack_40 = 0;
  fStack_48 = 0.0;
  fStack_50 = 0.0;
  fVar5 = *(float *)((int)method + 0x24);
  fVar6 = *(float *)((int)method + 0x28);
  func_0x00ae916c(&uStack_38);
  func_0x00ae916c(&uStack_40,in_stack_00000000,in_stack_00000004,0);
  fVar6 = fVar6 * 0.5;
  fVar5 = fVar5 * 0.5;
  func_0x00ae916c(&fStack_48,*(float *)((int)method + 0x1c) - fVar5,
                  *(float *)((int)method + 0x20) - fVar6,0);
  func_0x00ae916c(&fStack_50,fVar5 + *(float *)((int)method + 0x1c),
                  fVar6 + *(float *)((int)method + 0x20),0);
  if (*(int *)((int)method + 0x18) == 3) {
    fVar5 = fStack_48 + *(float *)((int)method + 0x2c);
    fVar6 = fStack_50 - *(float *)((int)method + 0x2c);
    fVar4 = fStack_44 + *(float *)((int)method + 0x30);
    fVar3 = fStack_4c - *(float *)((int)method + 0x30);
    fStack_50 = fVar6;
    fStack_4c = fVar3;
    fStack_48 = fVar5;
    fStack_44 = fVar4;
  }
  else {
    fVar5 = extraout_s0;
    fVar6 = extraout_s2;
    fVar3 = extraout_s4;
    fVar4 = extraout_s6;
  }
  UVar2.y = extraout_s1;
  UVar2.x = fVar5;
  maxRect.y = extraout_s3;
  maxRect.x = fVar6;
  minArea.y = extraout_s5;
  minArea.x = fVar3;
  maxArea.y = extraout_s7;
  maxArea.x = fVar4;
  UVar2 = NGUIMath::ConstrainRect(auStack_58,UVar2,maxRect,minArea,maxArea,(void *)0x0);
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    UVar2 = (UnityEngine_Vector2)func_0x00ba83b8();
  }
  UVar1 = UnityEngine.Vector2::op_Implicit(__this,UVar2,(void *)0x0);
  return UVar1;
}
