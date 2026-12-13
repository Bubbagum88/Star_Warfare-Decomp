// GameApp - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x15236c

/* WARNING: Possible PIC construction at 0x00befd8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00befd94) */
/* WARNING: Removing unreachable block (ram,0x00befda4) */
/* WARNING: Removing unreachable block (ram,0x00befda8) */
/* WARNING: Removing unreachable block (ram,0x00befdac) */
/* WARNING: Removing unreachable block (ram,0x00befdb0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Save(GameApp *__this,void *method)

{
  undefined4 *unaff_r7;
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 auStack_2c [4];
  
  *(short *)&__this->klass = (short)__this;
  func_0x001127c8();
  pcVar2 = _cctor;
  puVar1 = auStack_2c + 4;
  do {
    puVar1[-1] = pcVar2;
    puVar1[-2] = unaff_r7;
    func_0x00112088();
    pcVar2 = (code *)func_0x00112540();
    puVar1[-3] = &UNK_00befd89;
    unaff_r7 = puVar1 + -4;
    *unaff_r7 = puVar1 + -2;
    (*pcVar2)();
    pcVar2 = (code *)&UNK_00befd93;
    puVar1 = unaff_r7;
  } while( true );
}
