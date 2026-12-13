// Sprite2DCollider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Sprite2DCollider__Collide (Il2CppObject* __this, Sprite2D_o* sprite1, Sprite2D_o* sprite2, UnityEngine_Vector2_o* collide_position, const MethodInfo* method);
// RVA 0x10f070

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0011f358 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Sprite2DCollider::Collide
               (void *__this,Sprite2D *sprite1,Sprite2D *sprite2,
               UnityEngine_Vector2 *collide_position,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  int iVar1;
  Sprite2D *method_00;
  Sprite2D *extraout_r1;
  Sprite2D *extraout_r1_00;
  Sprite2D *extraout_r1_01;
  Sprite2D *extraout_r1_02;
  void *method_01;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_02;
  void *method_03;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  float fVar2;
  float a;
  float fVar3;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 UVar4;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  void *method_04;
  void *pvVar5;
  void *method_05;
  void *pvVar6;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  
  method_00 = sprite1;
  if (cRam00e62f35 == '\0') {
    func_0x00b9583c(0x26d7);
    method_00 = (Sprite2D *)0x1;
    cRam00e62f35 = '\x01';
  }
  if (sprite1 == (Sprite2D *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1;
  }
  if (sprite1->m_UpdateCollideInfo != false) {
    Sprite2D::CalculateCollideInfo(sprite1,method_00);
    method_00 = extraout_r1_00;
  }
  if (sprite1->m_GlobalCollideType != 0) {
    if (sprite2 == (Sprite2D *)0x0) {
      func_0x00bbf674();
      method_00 = extraout_r1_01;
    }
    if (sprite2->m_UpdateCollideInfo != false) {
      Sprite2D::CalculateCollideInfo(sprite2,method_00);
      method_00 = extraout_r1_02;
    }
    if (sprite2->m_GlobalCollideType != 0) {
      if (sprite1 == (Sprite2D *)0x0) {
        func_0x00bbf674();
        Sprite2D::get_WorldRotation((Sprite2D *)0x0,method_01);
        func_0x00bbf674();
        fVar3 = extraout_r0_00;
      }
      else {
        Sprite2D::get_WorldRotation(sprite1,method_00);
        fVar3 = extraout_r0;
      }
      if (fVar3 == 0.0) {
        in_d0 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_60,sprite1);
        pvVar5 = pvStack_5c;
        pvVar6 = pvStack_60;
        fVar3 = extraout_s2;
        if (sprite1 == (Sprite2D *)0x0) {
          func_0x00bbf674();
          fVar3 = extraout_s2_00;
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar3 = extraout_s2_01;
        }
        UnityEngine.Vector2::op_Division(&fStack_68,in_d0,fVar3,(void *)0x0);
        method_05 = (void *)((float)pvVar6 + fStack_68);
        method_04 = (void *)((float)pvVar5 + fStack_64);
        pvVar5 = (void *)((float)pvVar5 - fStack_64);
        method_02 = extraout_r1_03;
      }
      else {
        Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_60,sprite1);
        pvVar5 = pvStack_5c;
        pvVar6 = pvStack_60;
        method_02 = extraout_r1_04;
        if (sprite1 == (Sprite2D *)0x0) {
          func_0x00bbf674();
          method_02 = extraout_r1_05;
        }
        fVar2 = (sprite1->m_Size).x;
        fVar3 = (sprite1->m_Size).y;
        if (fVar3 <= fVar2) {
          fVar3 = fVar2;
        }
        fVar3 = fVar3 * 0.75;
        method_04 = (void *)((float)pvVar5 + fVar3);
        method_05 = (void *)((float)pvVar6 + fVar3);
        pvVar5 = (void *)((float)pvVar5 - fVar3);
      }
      pvVar6 = (void *)((float)pvVar6 - in_d0.x);
      if (sprite2 == (Sprite2D *)0x0) {
        func_0x00bbf674();
        Sprite2D::get_WorldRotation((Sprite2D *)0x0,method_03);
        func_0x00bbf674();
        fVar3 = extraout_r0_02;
      }
      else {
        Sprite2D::get_WorldRotation(sprite2,method_02);
        fVar3 = extraout_r0_01;
      }
      if (fVar3 == 0.0) {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_60,sprite2);
        fVar3 = extraout_s2_02;
        if (sprite2 == (Sprite2D *)0x0) {
          func_0x00bbf674();
          fVar3 = extraout_s2_03;
        }
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar3 = extraout_s2_04;
        }
        UVar4 = UnityEngine.Vector2::op_Division(&fStack_68,UVar4,fVar3,(void *)0x0);
      }
      else {
        UVar4 = Sprite2D::get_WorldPosition((Sprite2D *)&pvStack_60,sprite2);
        if (sprite2 == (Sprite2D *)0x0) {
          func_0x00bbf674();
        }
        fVar3 = (sprite2->m_Size).x;
        fStack_64 = (sprite2->m_Size).y;
        if (fStack_64 <= fVar3) {
          fStack_64 = fVar3;
        }
        fVar3 = fStack_64 * 0.75;
        method_04 = (void *)((float)pvStack_5c + fVar3);
        method_05 = (void *)((float)pvStack_60 + fVar3);
        pvVar5 = (void *)((float)pvStack_5c - fVar3);
        pvVar6 = (void *)((float)pvStack_60 - fVar3);
      }
      fVar3 = UVar4.x;
      fVar2 = UVar4.y;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8(fVar3,fVar2,fStack_64);
      }
      a = UnityEngine.Mathf::Max((void *)0x0,fVar3,fVar2,pvVar6);
      UnityEngine.Mathf::Min((void *)0x0,a,fVar2,method_05);
      if (extraout_r0_03 <= extraout_r0_04) {
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        fVar3 = UnityEngine.Mathf::Max((void *)0x0,fVar3,fVar2,pvVar5);
        UnityEngine.Mathf::Min((void *)0x0,fVar3,fVar2,method_04);
        if (extraout_r0_05 <= extraout_r0_06) {
          pvVar6 = extraout_r1_06;
          if (sprite1 == (Sprite2D *)0x0) {
            func_0x00bbf674();
            pvVar6 = extraout_r1_07;
          }
          if (sprite1->m_UpdateCollideInfo != false) {
            Sprite2D::CalculateCollideInfo(sprite1,pvVar6);
            pvVar6 = extraout_r1_08;
          }
          iVar1 = sprite1->m_GlobalCollideType;
          if ((iVar1 == 3 || iVar1 == 2) || (iVar1 == 1)) {
            if (sprite2 == (Sprite2D *)0x0) {
              func_0x00bbf674();
              pvVar6 = extraout_r1_09;
            }
            if (sprite2->m_UpdateCollideInfo != false) {
              Sprite2D::CalculateCollideInfo(sprite2,pvVar6);
            }
          }
        }
      }
    }
  }
  return false;
}
