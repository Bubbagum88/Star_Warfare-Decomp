// UIFontInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o UIFontInfo__GetUVRect (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFontInfo::GetUVRect(UIFontInfo *__this,ushort ch,void *method)

{
  int iVar1;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(ch + 0x10);
  if (iVar1 == 0) {
    UVar2.m_XMin = (float)func_0x00e899f0();
    UVar2.m_YMin = (float)extraout_var_00._0_4_;
    UVar2.m_Width = (float)extraout_var_00._4_4_;
    UVar2.m_Height = (float)extraout_var_00._8_4_;
    return UVar2;
  }
  if ((int)*(void **)(iVar1 + 0xc) <= (int)method) {
    method = (void *)0x0;
  }
  if (*(void **)(iVar1 + 0xc) <= method) {
    func_0x00e89b48();
    in_q0.m_XMin = (float)func_0x00e89944();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
  }
  iVar1 = iVar1 + (int)method * 0x10;
  uVar3 = *(undefined8 *)(iVar1 + 0x10);
  uVar4 = *(undefined8 *)(iVar1 + 0x18);
  __this->klass = (void *)(int)uVar3;
  __this->monitor = (void *)(int)((ulonglong)uVar3 >> 0x20);
  __this->m_Material = (UnityEngine_Material *)(int)uVar4;
  __this->m_Conf = (UnityEngine_TextAsset *)(int)((ulonglong)uVar4 >> 0x20);
  return in_q0;
}
