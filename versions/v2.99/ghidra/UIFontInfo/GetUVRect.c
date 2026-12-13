// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIFontInfo__GetUVRect (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x4c0cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFontInfo::GetUVRect(UIFontInfo *__this,ushort ch,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  UnityEngine_Material *pUVar4;
  int iVar5;
  UnityEngine_TextAsset *pUVar6;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  
  iVar5 = *(int *)(ch + 0x10);
  if (iVar5 == 0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    iVar5 = 0;
    iVar1 = *(int *)(ch + 0x10);
    if (iRam0000000c <= (int)method) {
      method = (void *)0x0;
    }
    if (iVar1 == 0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
    }
    else {
      iVar5 = iVar1;
    }
  }
  else if (*(int *)(iVar5 + 0xc) <= (int)method) {
    method = (void *)0x0;
  }
  if (*(void **)(iVar5 + 0xc) <= method) {
    uVar2 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar2,0);
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  iVar5 = iVar5 + (int)method * 0x10;
  pvVar3 = *(void **)(iVar5 + 0x14);
  pUVar4 = *(UnityEngine_Material **)(iVar5 + 0x18);
  pUVar6 = *(UnityEngine_TextAsset **)(iVar5 + 0x1c);
  __this->klass = *(void **)(iVar5 + 0x10);
  __this->monitor = pvVar3;
  __this->m_Material = pUVar4;
  __this->m_Conf = pUVar6;
  return in_q0;
}
