/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetUnit
_Project_Scripts_Gameplay_Items_GameUnit_o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetUnit (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t x, int32_t y, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetUnit
   _Project_Scripts_Gameplay_Items_GameUnit_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetUnit
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t x, int32_t y, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__GetUnit_2b6b500(long param_1,int param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetCell_2b6a758
                    (param_1,param_2 + *(int *)(param_1 + 0x20) * param_3);
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x20);
  }
  return uVar2;
}

