/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetCellCoordinates
System_ValueTuple_int__int__o _Project_Scripts_Gameplay_Items_Holder_Holder__GetCellCoordinates (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetCellCoordinates
   System_ValueTuple_int__int__o _Project_Scripts_Gameplay_Items_Holder_Holder__GetCellCoordinates
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t index, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__GetCellCoordinates_2b6aeb4(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uStack_28;
  
  puVar3 = PTR_DAT_06073040;
  if ((bRam000000000646ece5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073040);
    bRam000000000646ece5 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  uStack_28 = 0;
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_2 / iVar1;
  }
  System_ValueTuple_int__int____ctor_3e0091c
            (&uStack_28,param_2 - iVar2 * iVar1,iVar2,*(undefined8 *)puVar3);
  return uStack_28;
}

