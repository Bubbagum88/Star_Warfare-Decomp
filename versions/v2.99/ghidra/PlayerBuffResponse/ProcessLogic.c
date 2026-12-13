// PlayerBuffResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerBuffResponse__ProcessLogic (PlayerBuffResponse_o* __this, const MethodInfo* method);
// RVA 0x30d634

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerBuffResponse::ProcessLogic(PlayerBuffResponse *__this,void *method)

{
  GameApp *__this_00;
  GameWorld *__this_01;
  RemotePlayer *pRVar1;
  
  if (cRam00e72a06 == '\0') {
    func_0x00b9583c(0x1f35);
    cRam00e72a06 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 == (GameWorld *)0x0) ||
     (pRVar1 = GameWorld::GetRemotePlayerByUserID(__this_01,__this->m_PlayerID,(void *)0x0),
     pRVar1 == (RemotePlayer *)0x0)) {
LAB_0031d73c:
    return;
  }
  switch(__this->m_buff) {
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0031d758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,0,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 1:
                    /* WARNING: Could not recover jumptable at 0x0031d774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,1,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 2:
                    /* WARNING: Could not recover jumptable at 0x0031d790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,2,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 3:
                    /* WARNING: Could not recover jumptable at 0x0031d7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,3,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x0031d7c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,4,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 5:
                    /* WARNING: Could not recover jumptable at 0x0031d7e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,5,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 6:
  case 9:
                    /* WARNING: Could not recover jumptable at 0x0031d738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,6,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  case 7:
    goto LAB_0031d73c;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x0031d800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pRVar1->klass + 0xf4))(pRVar1,1,8,*(undefined4 *)((int)pRVar1->klass + 0xf8));
    return;
  default:
    return;
  }
}
