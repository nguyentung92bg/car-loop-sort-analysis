/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetInGameBooster
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$GetInGameBooster
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, int32_t
   type, const MethodInfo* method); */

undefined8
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__GetInGameBooster_2becccc
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_060823c8;
  if ((bRam000000000646f15d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060823d0);
    FUN_028c25b8(PTR_DAT_060823d8);
    FUN_028c25b8(PTR_DAT_060823e0);
    FUN_028c25b8(PTR_DAT_060823c8);
    bRam000000000646f15d = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar3 + 0x10) = param_2;
  puVar2 = PTR_DAT_060823e0;
  puVar1 = PTR_DAT_060823d0;
  lVar6 = *(long *)(param_1 + 0x28);
  if (lVar6 == 0) {
    return 0;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060823d8);
  System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)puVar1);
  }
  if (0 < *(int *)(lVar6 + 0x18)) {
    uVar7 = 0;
    do {
      lVar3 = *(long *)(lVar6 + 0x10);
      if (lVar3 == 0) goto LAB_036b3ef8;
      if (*(uint *)(lVar3 + 0x18) <= uVar7) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar4 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = (**(code **)(lVar4 + 0x18))
                        (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar3 + uVar7 * 8 + 0x20),
                         *(undefined8 *)(lVar4 + 0x28));
      if ((uVar5 & 1) != 0) {
        lVar3 = *(long *)(lVar6 + 0x10);
        if (lVar3 != 0) {
          if ((uint)uVar7 < *(uint *)(lVar3 + 0x18)) {
            return *(undefined8 *)(lVar3 + uVar7 * 8 + 0x20);
          }
          goto LAB_036b3efc;
        }
        goto LAB_036b3ef8;
      }
      uVar7 = uVar7 + 1;
    } while ((long)uVar7 < (long)*(int *)(lVar6 + 0x18));
  }
  return 0;
}

