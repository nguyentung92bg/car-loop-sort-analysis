/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ExecuteUndoRestore
void _GameCore_Scripts_Controllers_LegoController_Tunnel__ExecuteUndoRestore (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, System_Collections_Generic_List_Vehicle__o* undoGameUnits, System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate, System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$ExecuteUndoRestore
   void _GameCore_Scripts_Controllers_LegoController_Tunnel__ExecuteUndoRestore
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this,
   System_Collections_Generic_List_Vehicle__o* undoGameUnits,
   System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate,
   System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__ExecuteUndoRestore_29818bc
               (long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646dc6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073638);
    FUN_028c25b8(PTR_DAT_06073640);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_06076050);
    FUN_028c25b8(PTR_DAT_06076058);
    bRam000000000646dc6f = 1;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore_2b73230
            (param_1,param_2,param_3,param_4,0);
  (**(code **)(*param_1 + 0x378))(param_1,*(undefined8 *)(*param_1 + 0x380));
  puVar5 = PTR_DAT_06076058;
  puVar4 = PTR_DAT_06076050;
  puVar3 = PTR_DAT_06073640;
  puVar2 = PTR_DAT_060721a8;
  if (param_3 != 0) {
    iVar1 = *(int *)(param_3 + 0x18);
    while( true ) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      System_Collections_Generic_List_ValueTuple_object__Vector3____get_Item_3512158
                (&lStack_70,param_3,iVar1,*(undefined8 *)puVar3);
      lVar6 = lStack_70;
      if (lStack_70 == 0) break;
      uVar7 = UnityEngine_Component__get_transform_58657bc(lStack_70,0);
      DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar7,0,0);
      if ((*(long *)(lVar6 + 0x58) == 0) ||
         (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(lVar6 + 0x58),0,*(undefined8 *)puVar2), lVar8 == 0)) break;
      lVar8 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetBehindCell_2b69b94(lVar8,0);
      if (lVar8 == 0) {
        _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition_2c81084
                  (*(undefined8 *)(lVar6 + 0x58),0);
      }
      else {
        if (lVar8 == 0) break;
        _Project_Scripts_Gameplay_Items_Holder_Cell__get_WorldPosition_2b69890(lVar8,0);
      }
      lStack_88 = 0;
      uStack_80 = 0;
      uStack_78 = 0;
      System_ValueTuple_object__Vector3____ctor_3e0dfe8(&lStack_88,lVar6,*(undefined8 *)puVar5);
      uStack_68 = uStack_80;
      lStack_70 = lStack_88;
      uStack_60 = uStack_78;
      System_Collections_Generic_List_ValueTuple_object__Vector3____set_Item_35121c0
                (param_3,iVar1,&lStack_70,*(undefined8 *)puVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

