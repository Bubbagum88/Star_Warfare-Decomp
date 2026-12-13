// MImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o MImage__GetRect (MImage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x29e490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect MImage::GetRect(MImage *__this,int index,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  
  iVar4 = *(int *)(index + 0xc);
  if (iVar4 == 0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
  }
  if (*(void **)(iVar4 + 0xc) <= method) {
    uVar1 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar1,0);
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  iVar4 = iVar4 + (int)method * 0x10;
  pvVar2 = *(void **)(iVar4 + 0x14);
  pvVar3 = *(void **)(iVar4 + 0x18);
  pvVar5 = *(void **)(iVar4 + 0x1c);
  __this->klass = *(void **)(iVar4 + 0x10);
  __this->monitor = pvVar2;
  __this->sData = pvVar3;
  __this->rect = pvVar5;
  return in_q0;
}
