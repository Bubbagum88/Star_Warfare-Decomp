// TestSocketScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestSocketScript__OnGUI (TestSocketScript_o* __this, const MethodInfo* method);
// RVA 0x1a3764

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestSocketScript::OnGUI(TestSocketScript *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  SynQueue *pSVar3;
  undefined4 uVar4;
  void *__this_00;
  TimeManager *pTVar5;
  void *arg0;
  int iVar6;
  System_String *pSVar7;
  void *method_00;
  void *method_01;
  Connection *__this_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  float in_s4;
  float extraout_s4;
  float in_s5;
  float extraout_s5;
  float in_s6;
  float extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  void *pvStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  short **ppsStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  short *psStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  System_String *pSStack_2c;
  undefined4 uStack_28;
  short asStack_24 [2];
  System_String *pSStack_20;
  void *pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141ddec == '\0') {
    uVar4 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x33);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    cRam0141ddec = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar4;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pvStack_1c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_20 = (System_String *)0x0;
  uStack_30 = 0x42c80000;
  pSStack_2c = (System_String *)0x0;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pSStack_20);
  pTVar5 = TimeManager::GetInstance(__this_00,method_01);
  if (pTVar5 != (TimeManager *)0x0) {
    asStack_24[0] = pTVar5->Ping;
    arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_24);
    puVar1 = PTR_DAT_0127c380;
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
    position.m_XMin = extraout_s0_00;
    iVar6 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_01._0_4_;
      position.m_Width = (float)extraout_var_01._4_4_;
      position.m_Height = (float)extraout_var_01._8_4_;
      iVar6 = *(int *)puVar1;
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,arg0,(void *)**(undefined4 **)(iVar6 + 0x50),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_02._0_4_;
      position.m_Width = (float)extraout_var_02._4_4_;
      position.m_Height = (float)extraout_var_02._8_4_;
    }
    uStack_30 = uStack_14;
    uStack_28 = 0;
    pSStack_2c = pSVar7;
    UnityEngine.GUI::Label((void *)0x0,position,pSStack_20,pvStack_1c);
    return;
  }
  iVar6 = func_0x00e899f0();
  uStack_34 = 0x1a7875;
  iVar6 = *(int *)(iVar6 + 0x14);
  psStack_38 = asStack_24 + 0xe;
  if (iVar6 == 0) {
    iVar6 = func_0x00e899f0();
  }
  pvStack_c8 = *(void **)(iVar6 + 0x1c);
  System.Threading.Monitor::Enter((void *)0x0,pvStack_c8,(void *)0x0);
  __this_01 = *(Connection **)(iVar6 + 0x14);
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125aaf4;
  puStack_a0 = &UNK_001a3a47;
  ppsStack_a4 = &psStack_38;
  puStack_9c = auStack_d0;
  __Unwind_SjLj_Register(auStack_c4);
  if (__this_01 != (Connection *)0x0) {
    uStack_c0 = 1;
    iStack_cc = iVar6;
    Connection::Close(__this_01,method_00);
    iVar6 = iStack_cc;
  }
  *(undefined4 *)(iVar6 + 0x14) = 0;
  iVar2 = *(int *)(iVar6 + 0x34);
  pSVar3 = (SynQueue *)0x0;
  if (iVar2 != 0) {
    pSVar3 = *(SynQueue **)(iVar2 + 8);
  }
  if (iVar2 != 0 && pSVar3 != (SynQueue *)0x0) {
    uStack_c0 = 2;
    iStack_cc = iVar6;
    SynQueue::clear(pSVar3,(void *)0x2);
    iVar6 = iStack_cc;
  }
  iVar6 = *(int *)(iVar6 + 0x38);
  pSVar3 = (SynQueue *)0x0;
  if (iVar6 != 0) {
    pSVar3 = *(SynQueue **)(iVar6 + 8);
  }
  if (iVar6 != 0 && pSVar3 != (SynQueue *)0x0) {
    uStack_c0 = 3;
    SynQueue::clear(pSVar3,(void *)0x3);
  }
  uStack_c0 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_c8,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_c4);
  return;
}
