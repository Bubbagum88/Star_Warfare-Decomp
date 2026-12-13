// FADScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FADScript__OnGUI (FADScript_o* __this, const MethodInfo* method);
// RVA 0x2381e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FADScript::OnGUI(FADScript *__this,void *method)

{
  UnityEngine_Rect position;
  undefined8 uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  System_String *url;
  UnityEngine_Object *x;
  UnityEngine_Texture2D *pUVar5;
  uint in_fpscr;
  float extraout_s0;
  float fVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar7 [12];
  undefined8 extraout_d1_01;
  UnityEngine_Texture *pUStack_28;
  UnityEngine_GUIStyle *pUStack_24;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72639 == '\0') {
    func_0x00b9583c(0x11b1);
    cRam00e72639 = '\x01';
  }
  x = (UnityEngine_Object *)__this->texture;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar5 = __this->texture;
    if (pUVar5 == (UnityEngine_Texture2D *)0x0) {
      func_0x00bbf674();
    }
    uVar3 = (**(code **)((int)pUVar5->klass + 0xd4))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xd8));
    pUVar5 = __this->texture;
    if (pUVar5 == (UnityEngine_Texture2D *)0x0) {
      func_0x00bbf674();
    }
    uVar4 = (**(code **)((int)pUVar5->klass + 0xdc))
                      (pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xe0));
    uVar3 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    uVar4 = VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    uStack_1c = 0;
    pvStack_20 = (void *)0x0;
    pUStack_24 = (UnityEngine_GUIStyle *)0x0;
    pUStack_28 = (UnityEngine_Texture *)0x0;
    func_0x00ae90c0(&pUStack_28,0,0,uVar3,uVar4,0);
    auVar7._4_8_ = extraout_d1;
    auVar7._0_4_ = extraout_s1;
    if (((*(byte *)(_DAT_00e64578 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64578 + 0x60) == 0)) {
      func_0x00ba83b8();
      auVar7._4_8_ = extraout_d1_00;
      auVar7._0_4_ = extraout_s1_00;
    }
    UnityEngine.GUIStyle::get_none((void *)0x0,(void *)0x0);
    fVar6 = extraout_s0;
    if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
      uVar1 = func_0x00ba83b8();
      fVar6 = (float)uVar1;
      auVar7._4_8_ = extraout_d1_01;
      auVar7._0_4_ = (int)((ulonglong)uVar1 >> 0x20);
    }
    position.m_YMin = (float)auVar7._0_4_;
    position.m_Width = (float)auVar7._4_4_;
    position.m_Height = (float)auVar7._8_4_;
    position.m_XMin = fVar6;
    bVar2 = UnityEngine.GUI::Button((void *)0x0,position,pUStack_28,pUStack_24,pvStack_20);
    if (bVar2) {
      url = AndroidSwPluginScript::GetVersionUrl((void *)0x0,(void *)0x0);
      UnityEngine.Application::OpenURL((void *)0x0,url,(void *)0x0);
    }
  }
  return;
}
