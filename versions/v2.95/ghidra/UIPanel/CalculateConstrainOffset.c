// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o UIPanel__CalculateConstrainOffset (UIPanel_o* __this, UnityEngine_Vector2_o min, UnityEngine_Vector2_o max, const MethodInfo* method);
// RVA 0x53ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIPanel::CalculateConstrainOffset
          (UIPanel *__this,UnityEngine_Vector2 min,UnityEngine_Vector2 max,void *method)

{
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 maxRect;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  float extraout_s0;
  float extraout_s0_00;
  float fVar3;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float fVar4;
  float x;
  float extraout_s2;
  float fVar5;
  float y;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float fVar6;
  UnityEngine_Vector2 extraout_d2;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 extraout_d3;
  UnityEngine_Vector2 maxArea;
  undefined4 extraout_s9;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined8 uVar11;
  undefined1 auStack_68 [8];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0;
  uStack_4c = 0;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  uStack_48 = 0;
  uStack_50 = 0;
  fStack_58 = 0.0;
  fStack_60 = 0.0;
  uVar8 = *(undefined4 *)((int)method + 0x28);
  uVar10 = *(undefined4 *)((int)method + 0x2c);
  UnityEngine.Vector2::_ctor(min,max.x,max.y,&uStack_48);
  UVar7.y = extraout_s1;
  UVar7.x = extraout_s0;
  UnityEngine.Vector2::_ctor(UVar7,x,y,&uStack_50);
  uVar9 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),0x3f0000003f000000,2,
                          0x20);
  uVar11 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar10),0x3f0000003f000000,2,
                           0x20);
  UVar7 = (UnityEngine_Vector2)
          FloatVectorSub(CONCAT44(extraout_s1_00,*(undefined4 *)((int)method + 0x20)),uVar9,2,0x20);
  uVar2 = FloatVectorSub(CONCAT44(extraout_s3,*(undefined4 *)((int)method + 0x24)),uVar11,2,0x20);
  UnityEngine.Vector2::_ctor(UVar7,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),&fStack_58);
  UVar7 = (UnityEngine_Vector2)
          FloatVectorAdd(uVar9,CONCAT44(extraout_s1_01,*(undefined4 *)((int)method + 0x20)),2);
  uVar2 = FloatVectorAdd(uVar11,CONCAT44(extraout_s3_00,*(undefined4 *)((int)method + 0x24)),2);
  UnityEngine.Vector2::_ctor(UVar7,(float)uVar2,(float)((ulonglong)uVar2 >> 0x20),&fStack_60);
  if (*(int *)((int)method + 0x1c) == 3) {
    UVar7 = (UnityEngine_Vector2)
            FloatVectorAdd(CONCAT44(extraout_d2.y,fStack_58),
                           CONCAT44(extraout_s1_02,*(undefined4 *)((int)method + 0x30)),2);
    uVar2 = FloatVectorSub(CONCAT44(extraout_s9,fStack_60),
                           CONCAT44(extraout_s1_02,*(undefined4 *)((int)method + 0x30)),2,0x20);
    fVar3 = (float)uVar2;
    fVar4 = (float)((ulonglong)uVar2 >> 0x20);
    fStack_58 = UVar7.x;
    maxArea = (UnityEngine_Vector2)
              FloatVectorAdd(CONCAT44(extraout_d3.y,fStack_54),
                             CONCAT44(extraout_s3_01,*(undefined4 *)((int)method + 0x34)),2);
    uVar2 = FloatVectorSub(CONCAT44(extraout_s9,fStack_5c),
                           CONCAT44(extraout_s3_01,*(undefined4 *)((int)method + 0x34)),2,0x20);
    fVar5 = (float)uVar2;
    fVar6 = (float)((ulonglong)uVar2 >> 0x20);
    fStack_54 = maxArea.x;
    fStack_60 = fVar3;
    fStack_5c = fVar5;
  }
  else {
    fVar3 = extraout_s0_00;
    fVar4 = extraout_s1_02;
    fVar5 = extraout_s2;
    fVar6 = extraout_s3_01;
    UVar7 = extraout_d2;
    maxArea = extraout_d3;
  }
  minRect.y = fVar4;
  minRect.x = fVar3;
  maxRect.y = fVar6;
  maxRect.x = fVar5;
  UVar7 = NGUIMath::ConstrainRect(auStack_68,minRect,maxRect,UVar7,maxArea,(void *)0x0);
  UVar1 = UnityEngine.Vector2::op_Implicit(__this,UVar7,(void *)0x0);
  return UVar1;
}
