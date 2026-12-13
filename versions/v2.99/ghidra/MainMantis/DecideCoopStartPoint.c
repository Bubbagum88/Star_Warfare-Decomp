// MainMantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantis__DecideCoopStartPoint (MainMantis_o* __this, const MethodInfo* method);
// RVA 0x276604

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantis::DecideCoopStartPoint(MainMantis *__this,void *method)

{
  int iVar1;
  UnityEngine_Transform *pUVar2;
  CoopMantis *pCVar3;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform UStack_2c;
  
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  if (iVar1 < 0x32) {
    pUVar2 = __this->enemyTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar2);
    pCVar3 = __this->mCoopMantis;
    if (pCVar3 == (CoopMantis *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = Enemy::GetTransform((Enemy *)pCVar3,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_38,pUVar2);
    if ((float)UStack_38.klass <= (float)UStack_2c.klass) {
      CoopMantis::SetTargetPoint((CoopMantis *)__this,1,(void *)0x0);
      pCVar3 = __this->mCoopMantis;
      if (pCVar3 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = 0;
    }
    else {
      CoopMantis::SetTargetPoint((CoopMantis *)__this,0,(void *)0x0);
      pCVar3 = __this->mCoopMantis;
      if (pCVar3 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      iVar1 = 1;
    }
  }
  else {
    iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pUVar2 = __this->enemyTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 < 0x32) {
      UnityEngine.Transform::get_position(&UStack_2c,pUVar2);
      pCVar3 = __this->mCoopMantis;
      if (pCVar3 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Enemy::GetTransform((Enemy *)pCVar3,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_38,pUVar2);
      if ((float)UStack_38.klass <= (float)UStack_2c.klass) {
        CoopMantis::SetTargetPoint((CoopMantis *)__this,5,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = 2;
      }
      else {
        CoopMantis::SetTargetPoint((CoopMantis *)__this,4,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = 3;
      }
    }
    else {
      UnityEngine.Transform::get_position(&UStack_2c,pUVar2);
      pCVar3 = __this->mCoopMantis;
      if (pCVar3 == (CoopMantis *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = Enemy::GetTransform((Enemy *)pCVar3,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_38,pUVar2);
      if ((float)UStack_38.klass <= (float)UStack_2c.klass) {
        CoopMantis::SetTargetPoint((CoopMantis *)__this,3,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = 4;
      }
      else {
        CoopMantis::SetTargetPoint((CoopMantis *)__this,2,(void *)0x0);
        pCVar3 = __this->mCoopMantis;
        if (pCVar3 == (CoopMantis *)0x0) {
          func_0x00bbf674();
        }
        iVar1 = 5;
      }
    }
  }
  CoopMantis::SetTargetPoint(pCVar3,iVar1,(void *)0x0);
  return;
}
