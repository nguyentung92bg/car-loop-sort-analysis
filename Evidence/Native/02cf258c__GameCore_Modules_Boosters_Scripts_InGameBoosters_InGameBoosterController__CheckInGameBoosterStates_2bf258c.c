/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$CheckInGameBoosterStates
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckInGameBoosterStates (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, bool isLevelSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$CheckInGameBoosterStates
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckInGameBoosterStates
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, bool
   isLevelSucceeded, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__CheckInGameBoosterStates_2bf258c
               (long param_1,ulong param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646f159 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082518);
    FUN_028c25b8(PTR_DAT_06082520);
    FUN_028c25b8(PTR_DAT_06082528);
    FUN_028c25b8(PTR_DAT_06082530);
    bRam000000000646f159 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  if ((param_2 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06082530);
    puVar1 = PTR_DAT_06082520;
    while (uVar2 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar1), (uVar2 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__CheckState_2bf2170();
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_06082518);
  }
  return;
}

