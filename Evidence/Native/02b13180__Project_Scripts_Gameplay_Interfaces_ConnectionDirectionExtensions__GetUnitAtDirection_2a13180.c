/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ConnectionDirectionExtensions$$GetUnitAtDirection
_Project_Scripts_Gameplay_Items_GameUnit_o* _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection (int32_t direction, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.ConnectionDirectionExtensions$$GetUnitAtDirection
   _Project_Scripts_Gameplay_Items_GameUnit_o*
   _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection (int32_t
   direction, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection_2a13180
          (undefined4 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((bRam000000000646e1be & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    bRam000000000646e1be = 1;
  }
  uVar1 = 0;
  switch(param_1) {
  case 1:
    if (((param_2 == 0) || (lVar2 = *(long *)(param_2 + 0x58), lVar2 == 0)) ||
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,*(int *)(lVar2 + 0x18) + -1,*(undefined8 *)PTR_DAT_060721a8),
       lVar2 == 0)) {
code_r0x02b132c8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0);
    }
    lVar2 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetFrontCell_2b69af8(lVar2,0);
    if (lVar2 == 0) {
      return 0;
    }
    break;
  case 2:
    if (((param_2 == 0) || (*(long *)(param_2 + 0x58) == 0)) ||
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_2 + 0x58),0,*(undefined8 *)PTR_DAT_060721a8), lVar2 == 0)
       ) goto code_r0x02b132c8;
    lVar2 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetBehindCell_2b69b94(lVar2,0);
    if (lVar2 == 0) {
      return 0;
    }
    break;
  default:
    goto LAB_02b132bc;
  case 4:
    if (((param_2 == 0) || (lVar2 = *(long *)(param_2 + 0x58), lVar2 == 0)) ||
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar2,*(int *)(lVar2 + 0x18) + -1,*(undefined8 *)PTR_DAT_060721a8),
       lVar2 == 0)) goto code_r0x02b132c8;
    lVar2 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetLeftCell_2b69bb0(lVar2,0);
    if (lVar2 == 0) {
      return 0;
    }
    break;
  case 8:
    if (((param_2 == 0) || (*(long *)(param_2 + 0x58) == 0)) ||
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(param_2 + 0x58),0,*(undefined8 *)PTR_DAT_060721a8), lVar2 == 0)
       ) goto code_r0x02b132c8;
    lVar2 = _Project_Scripts_Gameplay_Items_Holder_Cell__GetRightCell_2b69c54(lVar2,0);
    if (lVar2 == 0) {
      return 0;
    }
  }
  uVar1 = *(undefined8 *)(lVar2 + 0x20);
LAB_02b132bc:
  return uVar1;
}

