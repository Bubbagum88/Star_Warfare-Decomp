// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sprite2D__Pick (Sprite2D_o* __this, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x10e3a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2D::Pick(Sprite2D *__this,UnityEngine_Vector2 position,void *method)

{
  UnityEngine_Vector2 b;
  void *pvVar1;
  void *pvVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float in_r2;
  float fVar6;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 a;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 a_00;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float fVar7;
  void *pvVar8;
  void *pvVar9;
  undefined4 uVar10;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  UnitUI *pUStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  if (cRam00e62f2e == '\0') {
    position.x = (float)func_0x00b9583c(0x26d1);
    position.y = extraout_s1;
    cRam00e62f2e = '\x01';
  }
  fStack_5c = 0.0;
  fStack_64 = 0.0;
  fStack_60 = 0.0;
  pUStack_68 = (UnitUI *)0x0;
  fVar7 = __this->m_LocalRotation;
  if (fVar7 == 0.0) {
    bVar3 = PickNoRotation(__this,position,method);
  }
  else {
    a = get_WorldPosition((Sprite2D *)&pvStack_70,__this);
    pvVar2 = pvStack_6c;
    pvVar1 = pvStack_70;
    fVar6 = extraout_s2;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = extraout_s1_00;
      fVar6 = extraout_s2_00;
    }
    bVar3 = false;
    UnityEngine.Vector2::op_Division(&fStack_78,a,fVar6,(void *)0x0);
    fVar6 = fStack_74;
    if (fStack_74 <= fStack_78) {
      fVar6 = fStack_78;
    }
    fVar6 = fVar6 * 1.5;
    if (((((float)pvVar1 - fVar6 <= (float)method) && ((float)method <= (float)pvVar1 + fVar6)) &&
        ((float)pvVar2 - fVar6 <= in_r2)) && (in_r2 <= (float)pvVar2 + fVar6)) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      fVar4 = (float)func_0x00112a00(-fVar7);
      fVar5 = (float)func_0x00112e58(fVar7);
      a_00.y = extraout_s1_01;
      a_00.x = extraout_s0;
      fVar7 = extraout_s2_01;
      fVar6 = extraout_s3;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        a_00.x = (float)func_0x00ba83b8();
        a_00.y = extraout_s1_02;
        fVar7 = extraout_s2_02;
        fVar6 = extraout_s3_00;
      }
      bVar3 = false;
      uVar10 = 0;
      b.y = fVar6;
      b.x = fVar7;
      pvVar8 = pvVar1;
      pvVar9 = pvVar2;
      UnityEngine.Vector2::op_Subtraction(&pvStack_70,a_00,b,(void *)0x0);
      func_0x00ae916c(&fStack_60,fVar5 * (float)pvStack_70 - fVar4 * (float)pvStack_6c,
                      fVar4 * (float)pvStack_70 + fVar5 * (float)pvStack_6c,0,pvVar8,pvVar9,uVar10);
      func_0x00ae916c(&pUStack_68,(float)pvVar1 + fStack_60,(float)pvVar2 + fStack_5c,0);
      if ((((float)pvVar1 - fStack_78 <= (float)pUStack_68) &&
          ((float)pUStack_68 <= (float)pvVar1 + fStack_78)) &&
         ((float)pvVar2 - fStack_74 <= fStack_64)) {
        bVar3 = fStack_64 <= (float)pvVar2 + fStack_74;
      }
    }
  }
  return bVar3;
}
