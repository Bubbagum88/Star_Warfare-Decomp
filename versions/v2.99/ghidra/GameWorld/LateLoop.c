// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__LateLoop (GameWorld_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x152210

/* WARNING: Possible PIC construction at 0x00befd8e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00befd94) */
/* WARNING: Removing unreachable block (ram,0x00befda4) */
/* WARNING: Removing unreachable block (ram,0x00befda8) */
/* WARNING: Removing unreachable block (ram,0x00befdac) */
/* WARNING: Removing unreachable block (ram,0x00befdb0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::LateLoop(GameWorld *__this,float deltaTime,void *method)

{
  undefined4 *unaff_r7;
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 auStack_28 [4];
  
  software_interrupt(0x60);
  software_interrupt(0x20);
  func_0x001127c8(2);
  pcVar2 = GameApp::_cctor;
  puVar1 = auStack_28 + 4;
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
