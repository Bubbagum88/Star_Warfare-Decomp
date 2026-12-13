// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__OnGUI (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::OnGUI(CreateRoomUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  UIStateManager *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GUIStyle *pUVar5;
  UIStateManager *x;
  System_String *text;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined4 uStack_28;
  
  if (cRam00e72751 == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0xab3);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e72751 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00ba83b8();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (Lobby *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  Lobby::GetUserName(__this_00,(void *)0x0);
  pUVar2 = __this->stateMgr;
  x = (UIStateManager *)0x0;
  if (pUVar2 != (UIStateManager *)0x0) {
    pvVar4 = pUVar2->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
       (x = pUVar2,
       *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4) !=
       _DAT_00e651b0)) {
      func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar3 = func_0x00bc0478(uStack_28);
      x = (UIStateManager *)0x0;
      func_0x00bbf534(uVar3,0);
      in_q0.m_XMin = (float)func_0x00bf260c(&uStack_28);
      in_q0.m_YMin = (float)extraout_var_02._0_4_;
      in_q0.m_Width = (float)extraout_var_02._4_4_;
      in_q0.m_Height = (float)extraout_var_02._8_4_;
    }
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    in_q0.m_XMin = (float)func_0x00ba83b8();
    in_q0.m_YMin = (float)extraout_var_03._0_4_;
    in_q0.m_Width = (float)extraout_var_03._4_4_;
    in_q0.m_Height = (float)extraout_var_03._8_4_;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x == (UIStateManager *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_04._0_4_;
      in_q0.m_Width = (float)extraout_var_04._4_4_;
      in_q0.m_Height = (float)extraout_var_04._8_4_;
    }
    pUVar5 = (UnityEngine_GUIStyle *)x[2].nPhasePrevious;
    if (pUVar5 == (UnityEngine_GUIStyle *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_05._0_4_;
      in_q0.m_Width = (float)extraout_var_05._4_4_;
      in_q0.m_Height = (float)extraout_var_05._8_4_;
    }
    UnityEngine.GUIStyle::set_alignment(pUVar5,4,(void *)0x0);
    text = (System_String *)(__this->nameRect).m_XMin;
    pUVar5 = (UnityEngine_GUIStyle *)(__this->nameRect).m_YMin;
    pvVar4 = (void *)(__this->nameRect).m_Width;
    if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
      in_q0.m_XMin = (float)func_0x00ba83b8();
      in_q0.m_YMin = (float)extraout_var_06._0_4_;
      in_q0.m_Width = (float)extraout_var_06._4_4_;
      in_q0.m_Height = (float)extraout_var_06._8_4_;
    }
    UnityEngine.GUI::Label((void *)0x0,in_q0,text,pUVar5,pvVar4);
  }
  return;
}
