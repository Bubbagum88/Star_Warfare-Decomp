// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x4c225c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyTransform
               (UIGeometry *__this,UnityEngine_Matrix4x4 widgetToPanel,bool normals,void *method)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *__this_00;
  void *i;
  undefined8 extraout_var;
  UnityEngine_Vector3 item;
  undefined8 extraout_var_00;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [12];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  fStack_4c = widgetToPanel.m21;
  fStack_48 = widgetToPanel.m31;
  fStack_44 = widgetToPanel.m02;
  fStack_40 = widgetToPanel.m12;
  fStack_54 = widgetToPanel.m01;
  fStack_58 = widgetToPanel.m30;
  fStack_50 = widgetToPanel.m11;
  fStack_3c = widgetToPanel.m22;
  fStack_38 = widgetToPanel.m32;
  fStack_30 = widgetToPanel.m13;
  fStack_34 = widgetToPanel.m03;
  fStack_2c = widgetToPanel.m23;
  fStack_28 = widgetToPanel.m33;
  if (cRam00e72fba == '\0') {
    func_0x00b9583c(0x2cd4);
    cRam00e72fba = '\x01';
  }
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_70 = 0;
  uStack_80 = 0;
  pvVar2 = __this->verts;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = __this->mRtpVerts;
  iVar3 = *(int *)((int)pvVar2 + 0xc);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  BetterList<Vector3>::Clear(pvVar1,_DAT_00e695f4);
  if (0 < iVar3) {
    pvVar2 = __this->verts;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = *(void **)((int)pvVar2 + 0xc);
    if (0 < (int)pvVar2) {
      pvVar1 = (void *)0x0;
      do {
        i = __this->verts;
        __this_00 = __this->mRtpVerts;
        if (i == (void *)0x0) {
          func_0x00bbf674();
        }
        BetterList<Vector3>::get_Item(&fStack_e0,(int)i,pvVar1);
        item.x = (float)func_0x00929a94(&pvStack_8c,auStack_64,fStack_e0,fStack_dc,fStack_d8,0);
        item.y = (float)(int)extraout_var;
        item.z = (float)(int)((ulonglong)extraout_var >> 0x20);
        if (__this_00 == (void *)0x0) {
          item.x = (float)func_0x00bbf674();
          item.y = (float)(int)extraout_var_00;
          item.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        }
        BetterList<Vector3>::Add(__this_00,item,pvStack_8c);
        pvVar1 = (void *)((int)pvVar1 + 1);
      } while (pvVar2 != pvVar1);
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_back(&pvStack_8c,(void *)0x0);
    func_0x00929b4c(&uStack_98,auStack_64,pvStack_8c,uStack_88,uStack_84,0);
    uStack_70 = uStack_98;
    uStack_6c = uStack_94;
    uStack_68 = uStack_90;
    func_0x00ae8d14(&fStack_a4,&uStack_70,0);
    (__this->mRtpNormal).x = fStack_a4;
    (__this->mRtpNormal).y = fStack_a0;
    (__this->mRtpNormal).z = fStack_9c;
    UnityEngine.Vector3::get_right(&uStack_b0,(void *)0x0);
    func_0x00929b4c(&uStack_c0,auStack_64,uStack_b0,uStack_ac,uStack_a8,0);
    uStack_80 = uStack_c0;
    uStack_7c = uStack_bc;
    uStack_78 = uStack_b8;
    func_0x00ae8d14(&uStack_cc,&uStack_80,0);
    fStack_d4 = 0.0;
    fStack_d8 = 0.0;
    fStack_dc = 0.0;
    fStack_e0 = 0.0;
    func_0x00af98ac(&fStack_e0,uStack_cc,uStack_c8,uStack_c4,0xbf800000,0);
    (__this->mRtpTan).x = fStack_e0;
    (__this->mRtpTan).y = fStack_dc;
    (__this->mRtpTan).z = fStack_d8;
    (__this->mRtpTan).w = fStack_d4;
  }
  return;
}
