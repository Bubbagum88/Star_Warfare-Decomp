// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__Draw (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6ff4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::Draw(UIButtonBase *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  void *in_r2;
  void *extraout_r2;
  int *piVar7;
  ushort uVar8;
  UISpriteX *pUVar9;
  UnityEngine_Vector2 value;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined4 uVar11;
  void *apvStack_c8 [2];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [20];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [20];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (cRam00e72390 == '\0') {
    func_0x00b9583c(0x2bc1);
    cRam00e72390 = '\x01';
    in_r2 = extraout_r2;
  }
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  fStack_44 = 0.0;
  fStack_4c = 0.0;
  pvStack_50 = (void *)0x0;
  pvStack_54 = (void *)0x0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  fStack_64 = 0.0;
  fStack_6c = 0.0;
  pvStack_70 = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  if (__this->m_Enable == false) {
    DrawSpriteSet(__this,2,in_r2);
  }
  else if (__this->m_State == 1) {
    DrawSpriteSet(__this,1,in_r2);
    pUVar9 = __this->m_HoverSprite;
    if (pUVar9 != (UISpriteX *)0x0) {
      UIControl::get_Rect((UIControl *)(auStack_98 + 0x10),__this);
      pvStack_48 = (void *)auStack_98._16_4_;
      fStack_44 = fStack_84;
      fStack_40 = fStack_80;
      fStack_3c = fStack_7c;
      fVar1 = (float)func_0x00ae9118(&pvStack_48,0);
      UIControl::get_Rect((UIControl *)auStack_98,__this);
      pvStack_58 = (void *)auStack_98._0_4_;
      pvStack_54 = (void *)auStack_98._4_4_;
      pvStack_50 = (void *)auStack_98._8_4_;
      fStack_4c = (float)auStack_98._12_4_;
      fVar2 = (float)func_0x00ae9298(&pvStack_58,0);
      UIControl::get_Rect((UIControl *)(auStack_b8 + 0x10),__this);
      pvStack_68 = (void *)auStack_b8._16_4_;
      fStack_64 = fStack_a4;
      fStack_60 = fStack_a0;
      fStack_5c = fStack_9c;
      fVar3 = (float)func_0x00ae9138(&pvStack_68,0);
      UIControl::get_Rect((UIControl *)auStack_b8,__this);
      pvStack_78 = (void *)auStack_b8._0_4_;
      pvStack_74 = (void *)auStack_b8._4_4_;
      pvStack_70 = (void *)auStack_b8._8_4_;
      fStack_6c = (float)auStack_b8._12_4_;
      fVar4 = (float)func_0x00ae92b8(&pvStack_78,0);
      uStack_bc = 0;
      uStack_c0 = 0;
      auVar10._0_4_ = func_0x00ae916c(&uStack_c0,fVar1 + fVar2 * 0.5,fVar3 + fVar4 * 0.5,0);
      auVar10._4_12_ = extraout_var;
      fVar1 = (__this->m_HoverCenterDelta).x;
      fVar2 = (__this->m_HoverCenterDelta).y;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar10._0_4_ = func_0x00ba83b8();
        auVar10._4_12_ = extraout_var_00;
      }
      uVar11 = 0;
      value = UnityEngine.Vector2::op_Addition(apvStack_c8,auVar10._0_8_,auVar10._8_8_,(void *)0x0);
      UISpriteX::set_Position(pUVar9,value,apvStack_c8[0]);
      piVar7 = __this->m_Parent;
      pUVar9 = __this->m_HoverSprite;
      if (piVar7 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = *piVar7;
      if (*(ushort *)(iVar5 + 0xaa) != 0) {
        uVar8 = 0;
        do {
          if (*(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8) == _DAT_00e64fec) {
            puVar6 = (undefined4 *)
                     (iVar5 + *(int *)(*(int *)(iVar5 + 0x4c) + (uint)uVar8 * 8 + 4) * 8 + 0xb4);
            goto LAB_001b72b0;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(iVar5 + 0xaa));
      }
      puVar6 = (undefined4 *)func_0x00b8bcb4(piVar7,_DAT_00e64fec,0);
LAB_001b72b0:
      (*(code *)*puVar6)(piVar7,pUVar9,puVar6[1],(code *)*puVar6,fVar1,fVar2,uVar11);
    }
  }
  else if (__this->m_State == 0) {
    DrawSpriteSet(__this,0,in_r2);
  }
  return;
}
