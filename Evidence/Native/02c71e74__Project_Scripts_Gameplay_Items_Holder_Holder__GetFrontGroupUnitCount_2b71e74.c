/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontGroupUnitCount
int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupUnitCount (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontGroupUnitCount
   int32_t _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupUnitCount
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupUnitCount_2b71e74(undefined8 param_1)

{
  long lStack_18;
  
  if ((bRam000000000646ed1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    bRam000000000646ed1d = 1;
  }
  lStack_18 = 0;
  _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0(param_1,&lStack_18);
  if (lStack_18 != 0) {
    return *(undefined4 *)(lStack_18 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

