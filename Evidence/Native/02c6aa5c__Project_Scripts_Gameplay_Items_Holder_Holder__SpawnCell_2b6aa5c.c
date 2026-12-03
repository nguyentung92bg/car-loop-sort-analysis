/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SpawnCell
_Project_Scripts_Gameplay_Items_Holder_Cell_o* _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$SpawnCell
   _Project_Scripts_Gameplay_Items_Holder_Cell_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo*
   method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__SpawnCell_2b6aa5c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071438;
  if ((bRam000000000646ecdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fe48);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ecdd = 1;
  }
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetClassObject_object__31df76c
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_0607fe48),
     lVar2 != 0)) {
    _Project_Scripts_Gameplay_Items_Holder_Cell__Init_2b6990c(lVar2,param_2,param_1);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

