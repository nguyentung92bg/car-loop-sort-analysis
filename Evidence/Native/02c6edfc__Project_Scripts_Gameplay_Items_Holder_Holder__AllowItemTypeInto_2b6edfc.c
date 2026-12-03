/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowItemTypeInto
bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowItemTypeInto (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AllowItemTypeInto
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowItemTypeInto
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* gameUnitID, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Items_Holder_Holder__AllowItemTypeInto_2b6edfc
               (undefined8 param_1,long param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  ulong uStack_28;
  
                    /* try { // try from 02c6ee14 to 02d6eec7 has its CatchHandler @ 02c6f0b4 */
  if ((bRam000000000646ed09 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ff60);
    FUN_028c25b8(PTR_DAT_0607ff68);
    FUN_028c25b8(PTR_DAT_0607ff70);
    bRam000000000646ed09 = 1;
  }
  lVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(param_1);
  bVar2 = false;
  if (lVar3 != 0) {
    lVar3 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetRightCell_2b69c54();
    if (lVar3 == 0) {
      return true;
    }
    plVar4 = *(long **)(lVar3 + 0x20);
    if (plVar4 == (long *)0x0) {
      uVar1 = 0;
    }
    else {
      lVar3 = (**(code **)(*plVar4 + 0x238))(plVar4,*(undefined8 *)(*plVar4 + 0x240));
      if (lVar3 == 0) goto LAB_02c6eed8;
      uStack_28 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58
                (&uStack_28,*(undefined4 *)(lVar3 + 0x10),*(undefined8 *)PTR_DAT_0607ff68);
      uVar1 = uStack_28;
    }
    if (param_2 == 0) {
LAB_02c6eed8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c6eed8 to 02d6ef5f has its CatchHandler @ 02c6f0b8 */
      FUN_028c284c();
    }
    bVar2 = (uVar1 & 0xff) != 0 && *(int *)(param_2 + 0x10) == (int)(uVar1 >> 0x20);
  }
  return bVar2;
}

