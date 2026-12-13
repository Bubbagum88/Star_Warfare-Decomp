// Sprite2D - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Sprite2D__Pick (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0xf3350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::Pick(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float in_r2;
  UnityEngine_Vector2 UVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float d;
  undefined8 uVar5;
  UnityEngine_Vector2 b;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  UnitUI *pUStack_60;
  float fStack_5c;
  int iStack_58;
  float fStack_54;
  
  bVar1 = false;
  fStack_54 = 0.0;
  fStack_5c = 0.0;
  iStack_58 = 0;
  pUStack_60 = (UnitUI *)0x0;
  fVar10 = __this->m_LocalRotation;
  if (fVar10 == 0.0) {
    bVar1 = PickNoRotation(__this,position,method);
  }
  else {
    UVar4 = get_WorldPosition((Sprite2D *)&pvStack_68,__this);
    UnityEngine.Vector2::op_Division(&fStack_70,UVar4,d,(void *)0x0);
    uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    uVar7 = CONCAT44(uVar2,fStack_70);
    uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fStack_6c);
    uVar8 = CONCAT44(pvStack_68,pvStack_68);
    uVar5 = uVar7;
    if (fStack_70 < fStack_6c) {
      uVar5 = CONCAT44(uVar2,fStack_6c);
    }
    uVar11 = FloatVectorMult(uVar5,0x3fc000003fc00000,2,0x20);
    uVar5 = FloatVectorSub(uVar8,uVar11,2,0x20);
    if (((float)uVar5 <= (float)method) &&
       (uVar5 = FloatVectorAdd(uVar8,uVar11,2), (float)method <= (float)uVar5)) {
      uVar9 = CONCAT44(pvStack_64,pvStack_64);
      bVar1 = false;
      uVar5 = FloatVectorSub(uVar9,uVar11,2,0x20);
      UVar4.y = in_r2;
      UVar4.x = in_r2;
      if (((float)uVar5 <= in_r2) &&
         (b = (UnityEngine_Vector2)FloatVectorAdd(uVar9,uVar11,2), in_r2 <= b.x)) {
        bVar1 = false;
        UnityEngine.Vector2::op_Subtraction(&uStack_78,UVar4,b,(void *)0x0);
        uVar2 = _sinf(-fVar10);
        uVar3 = _cosf(fVar10);
        uVar12 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar13 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s3,uStack_74),2,0x20);
        uVar11 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(extraout_s1,uStack_78),2,0x20);
        uVar5 = FloatVectorMult(CONCAT44(uVar3,uVar3),CONCAT44(extraout_s3,uStack_74),2,0x20);
        UVar4 = (UnityEngine_Vector2)FloatVectorSub(uVar12,uVar13,2,0x20);
        uVar5 = FloatVectorAdd(uVar11,uVar5,2);
        UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&iStack_58);
        UVar4 = (UnityEngine_Vector2)FloatVectorAdd(uVar8,CONCAT44(extraout_s1_00,iStack_58),2);
        uVar5 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3_00,fStack_54),2);
        UnityEngine.Vector2::_ctor(UVar4,(float)uVar5,(float)((ulonglong)uVar5 >> 0x20),&pUStack_60)
        ;
        uVar5 = FloatVectorSub(uVar8,uVar7,2,0x20);
        if (((float)uVar5 <= (float)pUStack_60) &&
           (uVar5 = FloatVectorAdd(uVar8,uVar7,2), (float)pUStack_60 <= (float)uVar5)) {
          uVar5 = FloatVectorSub(uVar9,uVar6,2,0x20);
          uVar6 = FloatVectorAdd(uVar9,uVar6,2);
          return fStack_5c <= (float)uVar6 && (float)uVar5 <= fStack_5c;
        }
      }
    }
  }
  return bVar1;
}
