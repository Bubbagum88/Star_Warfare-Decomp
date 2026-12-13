// TestSocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestSocketScript__OnGUI (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x185d78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::OnGUI(TestSocketScript *__this,void *method)

{
  TimeManager *pTVar1;
  void *arg0;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined8 uVar2;
  short sStack_22;
  System_String *pSStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e722e4 == '\0') {
    func_0x00b9583c(0x2928);
    cRam00e722e4 = '\x01';
  }
  uStack_14 = 0;
  uStack_18 = 0;
  pvStack_1c = (void *)0x0;
  pSStack_20 = (System_String *)0x0;
  uVar2 = func_0x00ae90c0(&pSStack_20,0x41200000,0x41200000,0x43480000,0x42c80000,0);
  pTVar1 = TimeManager::GetInstance((void *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  if (pTVar1 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  sStack_22 = pTVar1->Ping;
  arg0 = (void *)func_0x00bcd24c(_DAT_00e6385c,&sStack_22);
  position.m_YMin = (float)extraout_var._0_4_;
  position.m_Width = (float)extraout_var._4_4_;
  position.m_Height = (float)extraout_var._8_4_;
  position.m_XMin = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
  }
  System.String::Concat
            ((void *)0x0,arg0,(void *)**(undefined4 **)(_DAT_00e6359c + 0x50),(void *)0x0);
  if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
    position.m_XMin = (float)func_0x00ba83b8();
    position.m_YMin = (float)extraout_var_01._0_4_;
    position.m_Width = (float)extraout_var_01._4_4_;
    position.m_Height = (float)extraout_var_01._8_4_;
  }
  UnityEngine.GUI::Label((void *)0x0,position,pSStack_20,pvStack_1c);
  return;
}
