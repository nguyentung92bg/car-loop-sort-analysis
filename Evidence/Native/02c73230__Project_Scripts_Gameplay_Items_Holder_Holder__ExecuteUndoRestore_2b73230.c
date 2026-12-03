/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ExecuteUndoRestore
void _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_Collections_Generic_List_Vehicle__o* undoGameUnits, System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate, System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$ExecuteUndoRestore
   void _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   System_Collections_Generic_List_Vehicle__o* undoGameUnits,
   System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate,
   System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore_2b73230
               (undefined8 param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
                    /* try { // try from 02c73244 to 02d7324b has its CatchHandler @ 02c73508 */
                    /* try { // try from 02c73250 to 02d7325b has its CatchHandler @ 02c73504 */
  if ((bRam000000000646ed28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080008);
                    /* try { // try from 02c73278 to 02d7327b has its CatchHandler @ 02c734f4 */
    FUN_028c25b8(PTR_DAT_060734b0);
                    /* try { // try from 02c73280 to 02d7328b has its CatchHandler @ 02c73500 */
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* try { // try from 02c732a0 to 02d7336b has its CatchHandler @ 02c73550 */
    FUN_028c25b8(PTR_DAT_06076058);
    bRam000000000646ed28 = 1;
  }
  puVar6 = PTR_DAT_06080008;
  puVar5 = PTR_DAT_06076058;
  puVar4 = PTR_DAT_060734b8;
  puVar3 = PTR_DAT_0606d978;
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x18);
    while( true ) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_2,iVar1,*(undefined8 *)puVar4);
      if ((param_4 == 0) ||
         ((**(code **)(param_4 + 0x18))
                    (*(undefined8 *)(param_4 + 0x40),lVar7,*(undefined8 *)(param_4 + 0x28)),
         lVar7 == 0)) break;
      _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale_2b67540(lVar7);
      lVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetNextEmptyCell_2b6a298(param_1);
      if (lVar8 == 0) break;
      uStack_a8 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_a8,*(undefined4 *)(lVar8 + 0x10),*(undefined8 *)puVar3);
      _Project_Scripts_Gameplay_Items_Holder_Holder__AddUnitToCells_2b6a39c
                (param_1,lVar7,uStack_a8,0);
      _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition_2c81084
                (*(undefined8 *)(lVar7 + 0x58),0);
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_b0 = 0;
      System_ValueTuple_object__Vector3____ctor_3e0dfe8(&uStack_c0,lVar7,*(undefined8 *)puVar5);
      if (param_3 == 0) break;
                    /* try { // try from 02c7337c to 02d73403 has its CatchHandler @ 02c73548 */
      lVar8 = *(long *)puVar6;
      uStack_98 = uStack_b8;
      uStack_a0 = uStack_c0;
      uStack_90 = uStack_b0;
      lVar7 = *(long *)(param_3 + 0x10);
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
      if (lVar7 == 0) break;
      uVar2 = *(uint *)(param_3 + 0x18);
      if (uVar2 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(param_3 + 0x18) = uVar2 + 1;
        lVar7 = lVar7 + (long)(int)uVar2 * 0x18;
        *(undefined8 *)(lVar7 + 0x30) = uStack_b0;
        *(undefined8 *)(lVar7 + 0x28) = uStack_b8;
        *(undefined8 *)(lVar7 + 0x20) = uStack_c0;
        thunk_FUN_028d9024(lVar7 + 0x20,0);
      }
      else {
        uStack_78 = uStack_b8;
        uStack_80 = uStack_c0;
        uStack_70 = uStack_b0;
        System_Collections_Generic_List_ValueTuple_object__Vector3____AddWithResize_3512514
                  (param_3,&uStack_80,
                   *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

