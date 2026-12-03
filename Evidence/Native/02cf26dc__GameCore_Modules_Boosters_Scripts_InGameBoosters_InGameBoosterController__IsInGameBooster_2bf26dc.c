/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$IsInGameBooster
bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__IsInGameBooster (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, int32_t itemType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$IsInGameBooster
   bool _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__IsInGameBooster
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, int32_t
   itemType, const MethodInfo* method); */

byte _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__IsInGameBooster_2bf26dc
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646f15a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082518);
    FUN_028c25b8(PTR_DAT_06082520);
    FUN_028c25b8(PTR_DAT_06082528);
    FUN_028c25b8(PTR_DAT_06082530);
    bRam000000000646f15a = 1;
  }
  puVar2 = PTR_DAT_06082520;
  puVar1 = PTR_DAT_06082518;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(long *)(param_1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06082530);
  do {
    bVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_48,*(undefined8 *)puVar2);
    if ((bVar3 & 1) == 0) {
      iVar4 = 5;
      goto LAB_02cf27a0;
    }
    if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  } while (*(int *)(lStack_38 + 0x10) != param_2);
  iVar4 = 4;
LAB_02cf27a0:
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_48,*(undefined8 *)puVar1);
  return bVar3 & iVar4 == 4;
}

