/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetInGameBooster<object>
Il2CppObject* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_object_ (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const MethodInfo_31632E0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetInGameBooster<object>
   Il2CppObject*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_object_
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, const
   MethodInfo_31632E0* method); */

long _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_object__31632e0
               (long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  if (*(long *)(param_2 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060823d0);
    FUN_028c25b8(PTR_DAT_060823d8);
    if (*(long *)(param_2 + 0x38) == 0) {
      FUN_028afdac(param_2);
    }
  }
  lVar3 = *(long *)(param_1 + 0x28);
  uVar4 = 0;
  if (lVar3 != 0) {
    lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50();
    }
    if (*(int *)(lVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
    if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
      lVar1 = FUN_028afd50();
    }
    lVar1 = *(long *)(*(long *)(lVar1 + 0xb8) + 8);
    if (lVar1 == 0) {
      lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
      if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = FUN_028afd50();
      }
      if (*(int *)(lVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 8);
      if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
        lVar1 = FUN_028afd50();
      }
      uVar4 = **(undefined8 **)(lVar1 + 0xb8);
      lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060823d8);
      System_Predicate_object____ctor_3873ed0
                (lVar1,uVar4,*(undefined8 *)(*(long *)(param_2 + 0x38) + 0x10),0);
      lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      *(long *)(*(long *)(lVar2 + 0xb8) + 8) = lVar1;
      lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 8);
      if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
        lVar2 = FUN_028afd50();
      }
      thunk_FUN_028d9024(*(long *)(lVar2 + 0xb8) + 8,lVar1);
    }
    uVar4 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar3,lVar1,*(undefined8 *)PTR_DAT_060823d0);
  }
  lVar3 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_028afd50(lVar3);
  }
  lVar3 = thunk_FUN_0287a254(uVar4,lVar3);
  lVar1 = *(long *)(*(long *)(param_2 + 0x38) + 0x18);
  if ((*(byte *)(lVar1 + 0x135) & 1) == 0) {
    lVar1 = FUN_028afd50(lVar1);
  }
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_0287a254(lVar3,lVar1);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar3,lVar1);
    }
  }
                    /* try { // try from 03263494 to 03363497 has its CatchHandler @ 03264244 */
                    /* try { // try from 03263498 to 033634bf has its CatchHandler @ 03264270 */
  return lVar2;
}

