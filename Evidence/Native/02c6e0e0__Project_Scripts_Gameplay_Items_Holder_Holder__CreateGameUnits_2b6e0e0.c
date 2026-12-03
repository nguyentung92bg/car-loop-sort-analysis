/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CreateGameUnits
void _Project_Scripts_Gameplay_Items_Holder_Holder__CreateGameUnits (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$CreateGameUnits
   void _Project_Scripts_Gameplay_Items_Holder_Holder__CreateGameUnits
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Data_HolderData_o*
   data, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__CreateGameUnits_2b6e0e0
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  
  if ((bRam000000000646ed05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ff00);
    FUN_028c25b8(PTR_DAT_0607ff08);
    bRam000000000646ed05 = 1;
  }
  puVar1 = PTR_DAT_0607ff08;
  if ((param_2 != 0) && (lVar2 = *(long *)(param_2 + 0x30), lVar2 != 0)) {
    iVar4 = 0;
    do {
                    /* try { // try from 02c6e138 to 02d6e13f has its CatchHandler @ 02c6e1ec */
      if (*(int *)(lVar2 + 0x18) <= iVar4) {
                    /* try { // try from 02c6e174 to 02d6e17b has its CatchHandler @ 02c6e1c8 */
        return;
      }
      uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar4,*(undefined8 *)puVar1);
                    /* try { // try from 02c6e150 to 02d6e15b has its CatchHandler @ 02c6e1e8 */
      _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnUnitInCell_2b6ac00(param_1,uVar3,0);
      lVar2 = *(long *)(param_2 + 0x30);
      iVar4 = iVar4 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

