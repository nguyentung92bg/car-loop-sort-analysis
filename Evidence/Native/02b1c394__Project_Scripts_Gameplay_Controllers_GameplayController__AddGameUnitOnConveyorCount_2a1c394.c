/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$AddGameUnitOnConveyorCount
void _Project_Scripts_Gameplay_Controllers_GameplayController__AddGameUnitOnConveyorCount (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this, System_Collections_Generic_List_Vehicle__o* vehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.GameplayController$$AddGameUnitOnConveyorCount
   void _Project_Scripts_Gameplay_Controllers_GameplayController__AddGameUnitOnConveyorCount
   (_Project_Scripts_Gameplay_Controllers_GameplayController_o* __this,
   System_Collections_Generic_List_Vehicle__o* vehicles, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_GameplayController__AddGameUnitOnConveyorCount_2a1c394
               (long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  if ((bRam000000000646e202 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060734a0);
    bRam000000000646e202 = 1;
  }
  puVar3 = PTR_DAT_06073490;
  puVar2 = PTR_DAT_06073488;
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (param_2 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,param_2,*(undefined8 *)PTR_DAT_060734a0);
    while( true ) {
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar3);
      if ((uVar5 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)puVar2);
        _Project_Scripts_Gameplay_Controllers_GameplayController__UpdateConveyorCapacityText_2a1c044
                  (param_1);
        if (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0x84)) {
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x84);
        }
        return;
      }
      if (plStack_38 == (long *)0x0) break;
      iVar1 = *(int *)(param_1 + 0x84);
      iVar4 = (**(code **)(*plStack_38 + 600))(plStack_38,*(undefined8 *)(*plStack_38 + 0x260));
      *(int *)(param_1 + 0x84) = iVar4 + iVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

