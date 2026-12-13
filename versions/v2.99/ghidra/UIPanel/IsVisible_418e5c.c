// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__IsVisible (UIPanel_o* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x418e5c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::IsVisible(UIPanel *__this,UIWidget *w,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_GameObject *go;
  float extraout_r0;
  UnityEngine_Transform *method_00;
  float fVar5;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float fVar6;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float fVar7;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float fVar8;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s10;
  float extraout_s11;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 c;
  UnityEngine_Vector3 d;
  undefined4 uVar9;
  UnityEngine_Transform UStack_b8;
  undefined1 auStack_ac [12];
  UnityEngine_Transform UStack_a0;
  undefined1 auStack_94 [12];
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnityEngine_Transform UStack_80;
  undefined1 auStack_74 [8];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_60;
  undefined1 auStack_54 [8];
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [8];
  void *pvStack_38;
  UnityEngine_Material *pUStack_34;
  
  if (cRam00e72dc8 == '\0') {
    func_0x00b9583c(0x2db1);
    cRam00e72dc8 = '\x01';
  }
  bVar4 = false;
  if (0.001 <= __this->mAlpha) {
    if (w == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    bVar4 = false;
    bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)w,(void *)0x0);
    if (bVar3) {
      if (w == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = false;
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)w,(void *)0x0);
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
      if (bVar3) {
        if (w == (UIWidget *)0x0) {
          func_0x00bbf674();
        }
        bVar4 = false;
        UIWidget::get_alpha(w,(void *)0x0);
        if (0.001 <= extraout_r0) {
          bVar4 = true;
          if (__this->mClipping != 0) {
            if (w == (UIWidget *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)w->klass + 0x114))
                      (&pvStack_38,w,*(undefined4 *)((int)w->klass + 0x118));
            if (w == (UIWidget *)0x0) {
              func_0x00bbf674();
            }
            UVar1 = UIWidget::get_pivotOffset((UIWidget *)auStack_40,w);
            fVar5 = UVar1.x;
            fVar6 = UVar1.y;
            fVar7 = extraout_s2;
            fVar8 = extraout_s3;
            if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar5 = extraout_s0;
              fVar6 = extraout_s1;
              fVar7 = extraout_s2_00;
              fVar8 = extraout_s3_00;
            }
            UVar1.y = fVar6;
            UVar1.x = fVar5;
            b.y = fVar8;
            b.x = fVar7;
            UVar1 = UnityEngine.Vector2::Scale(&fStack_48,UVar1,b,(void *)0x0);
            if (w == (UIWidget *)0x0) {
              func_0x00bbf674(fStack_44 - (float)pUStack_34,UVar1.y);
            }
            method_00 = UIWidget::get_cachedTransform(w,(void *)0x0);
            v.y = extraout_s1_00;
            v.x = extraout_s0_00;
            UVar2 = UnityEngine.Vector2::op_Implicit(auStack_54,v,(void *)0x0);
            fVar5 = UVar2.x;
            fVar6 = UVar2.y;
            fVar7 = UVar2.z;
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              fVar5 = extraout_s0_01;
              fVar6 = extraout_s1_01;
              fVar7 = extraout_s2_01;
            }
            uVar9 = 0;
            UVar2.y = fVar6;
            UVar2.x = fVar5;
            UVar2.z = fVar7;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_60,UVar2,method_00);
            uStack_64 = 0;
            uStack_68 = 0;
            UVar1 = (UnityEngine_Vector2)
                    func_0x00ae916c(UVar2.x,UVar2.y,UVar2.z,&uStack_68,(float)pvStack_38 + fStack_48
                                    ,fStack_44,0,uStack_4c,uVar9);
            UVar2 = UnityEngine.Vector2::op_Implicit(auStack_74,UVar1,(void *)0x0);
            fVar5 = UVar2.x;
            fVar6 = UVar2.y;
            fVar7 = UVar2.z;
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              fVar5 = extraout_s0_02;
              fVar6 = extraout_s1_02;
              fVar7 = extraout_s2_02;
            }
            uVar9 = 0;
            position.y = fVar6;
            position.x = fVar5;
            position.z = fVar7;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_80,position,method_00);
            uStack_84 = 0;
            uStack_88 = 0;
            UVar1 = (UnityEngine_Vector2)
                    func_0x00ae916c(UVar2.x,UVar2.y,UVar2.z,&uStack_88,fStack_48,
                                    fStack_44 - (float)pUStack_34,0,uStack_6c,uVar9);
            UVar2 = UnityEngine.Vector2::op_Implicit(auStack_94,UVar1,(void *)0x0);
            fVar5 = UVar2.x;
            fVar6 = UVar2.y;
            fVar7 = UVar2.z;
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              fVar5 = extraout_s0_03;
              fVar6 = extraout_s1_03;
              fVar7 = extraout_s2_03;
            }
            position_00.y = fVar6;
            position_00.x = fVar5;
            position_00.z = fVar7;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_a0,position_00,method_00);
            UVar2 = UnityEngine.Vector2::op_Implicit(auStack_ac,UVar2._0_8_,(void *)0x0);
            fVar5 = UVar2.x;
            fVar6 = UVar2.y;
            fVar7 = UVar2.z;
            if (method_00 == (UnityEngine_Transform *)0x0) {
              func_0x00bbf674();
              fVar5 = extraout_s0_04;
              fVar6 = extraout_s1_04;
              fVar7 = extraout_s2_04;
            }
            position_01.y = fVar6;
            position_01.x = fVar5;
            position_01.z = fVar7;
            UVar2 = UnityEngine.Transform::TransformPoint(&UStack_b8,position_01,method_00);
            b_00.y = (float)extraout_s4;
            b_00.x = (float)extraout_s3_01;
            b_00.z = extraout_s5;
            c.y = (float)extraout_s7;
            c.x = (float)extraout_s6;
            c.z = extraout_s8;
            d.y = (float)extraout_s10;
            d.x = (float)extraout_s9;
            d.z = extraout_s11;
            bVar4 = IsVisible(__this,UVar2,b_00,c,d,UStack_60.klass);
          }
        }
      }
    }
  }
  return bVar4;
}
