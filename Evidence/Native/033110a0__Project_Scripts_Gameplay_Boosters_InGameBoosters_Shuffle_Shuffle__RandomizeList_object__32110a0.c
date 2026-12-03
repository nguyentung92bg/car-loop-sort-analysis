/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$RandomizeList<object>
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object_ (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_T__o* list, const MethodInfo_32110A0* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$RandomizeList<object>
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object_
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_T__o* list, const MethodInfo_32110A0* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object__32110a0
               (undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*(long *)(param_3 + 0x38) == 0) {
    FUN_028afdac(param_3);
  }
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0x18);
    if (0 < *(int *)(param_2 + 0x18) + -1) {
      do {
        iVar1 = iVar2 + -1;
        uVar3 = UnityEngine_Random__Range_58631a8(0,iVar2,0);
        uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,uVar3,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x10));
        uVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar1,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x10));
        System_Collections_Generic_List_object___set_Item_35b3574
                  (param_2,iVar1,uVar4,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x20));
        System_Collections_Generic_List_object___set_Item_35b3574
                  (param_2,uVar3,uVar5,*(undefined8 *)(*(long *)(param_3 + 0x38) + 0x20));
        iVar2 = iVar1;
      } while (1 < iVar1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

