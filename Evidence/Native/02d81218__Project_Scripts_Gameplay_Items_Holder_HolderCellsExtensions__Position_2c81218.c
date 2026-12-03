/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$Position
UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.HolderCellsExtensions$$Position
   UnityEngine_Vector3_o _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position
   (System_Collections_Generic_List_Cell__o* cells, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__Position_2c81218(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646f6bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075f20);
    FUN_028c25b8(PTR_DAT_06075f28);
    FUN_028c25b8(PTR_DAT_06075f30);
    FUN_028c25b8(PTR_DAT_06075f38);
    FUN_028c25b8(PTR_DAT_06071838);
    bRam000000000646f6bb = 1;
  }
  puVar2 = PTR_DAT_06075f28;
  puVar1 = PTR_DAT_06075f20;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,param_1,*(undefined8 *)PTR_DAT_06075f38);
  do {
    uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_48,*(undefined8 *)puVar2);
    if ((uVar3 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)puVar1);
      return;
    }
  } while (lStack_38 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

