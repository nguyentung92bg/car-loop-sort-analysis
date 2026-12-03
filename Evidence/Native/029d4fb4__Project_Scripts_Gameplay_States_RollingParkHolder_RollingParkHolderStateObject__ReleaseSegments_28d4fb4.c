/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$ReleaseSegments
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ReleaseSegments (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, int32_t startIndex, int32_t count, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$ReleaseSegments
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ReleaseSegments
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   int32_t startIndex, int32_t count, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__ReleaseSegments_28d4fb4
               (long param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646d618 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071a08);
    FUN_028c25b8(PTR_DAT_06071a10);
    bRam000000000646d618 = 1;
  }
  puVar2 = PTR_DAT_06071a10;
  puVar1 = PTR_DAT_06071a08;
  param_3 = param_3 + param_2;
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < param_2) {
      return;
    }
    if (*(long *)(param_1 + 0x70) == 0) break;
    uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(param_1 + 0x70),param_3,*(undefined8 *)puVar2);
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar3,1,0);
    if (*(long *)(param_1 + 0x70) == 0) break;
    System_Collections_Generic_List_object___RemoveAt_35b5154
              (*(long *)(param_1 + 0x70),param_3,*(undefined8 *)puVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

