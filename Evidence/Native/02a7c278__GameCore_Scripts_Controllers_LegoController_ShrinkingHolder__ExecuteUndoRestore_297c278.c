/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ExecuteUndoRestore
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ExecuteUndoRestore (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, System_Collections_Generic_List_Vehicle__o* undoGameUnits, System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate, System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$ExecuteUndoRestore
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ExecuteUndoRestore
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this,
   System_Collections_Generic_List_Vehicle__o* undoGameUnits,
   System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate,
   System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__ExecuteUndoRestore_297c278
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  
  if ((bRam000000000646dc49 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060734a0);
    bRam000000000646dc49 = 1;
  }
  puVar7 = PTR_DAT_06073490;
  puVar6 = PTR_DAT_06073488;
  uStack_68 = 0;
  uStack_60 = 0;
  plStack_58 = (long *)0x0;
  if (param_2 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_68,param_2,*(undefined8 *)PTR_DAT_060734a0);
    while( true ) {
      uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                         (&uStack_68,*(undefined8 *)puVar7);
      plVar8 = plStack_58;
      if ((uVar11 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_68,*(undefined8 *)puVar6);
        uVar2 = *(uint *)(param_1 + 0x20);
        uVar1 = *(uint *)(param_1 + 0x230) & ((int)*(uint *)(param_1 + 0x230) >> 0x1f ^ 0xffffffffU)
        ;
        if ((int)uVar2 < 2) {
          uVar2 = 1;
        }
        uVar5 = 0;
        if (uVar2 != 0) {
          uVar5 = uVar1 / uVar2;
        }
        iVar3 = *(int *)(param_1 + 0x22c) - uVar5;
        if (iVar3 < 2) {
          iVar3 = 1;
        }
        *(uint *)(param_1 + 0x230) = uVar1;
        if (*(int *)(param_1 + 0x24) < iVar3) {
          _Project_Scripts_Gameplay_Items_Holder_Holder__UpdateHeight_2b6aaf0(param_1,iVar3,0);
        }
        uVar4 = *(undefined1 *)(param_1 + 0x24c);
        *(undefined1 *)(param_1 + 0x24c) = 1;
        _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ExecuteUndoRestore_2976fb0
                  (param_1,param_2,param_3,param_4);
        *(undefined1 *)(param_1 + 0x24c) = uVar4;
        return;
      }
      if (plStack_58 == (long *)0x0) break;
      iVar3 = *(int *)(param_1 + 0x230);
      iVar9 = (**(code **)(*plStack_58 + 0x248))(plStack_58,*(undefined8 *)(*plStack_58 + 0x250));
      lVar12 = *plVar8;
      iVar10 = (**(code **)(lVar12 + 600))(plVar8,*(undefined8 *)(lVar12 + 0x260));
      *(int *)(param_1 + 0x230) = iVar3 - iVar10 * iVar9;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

