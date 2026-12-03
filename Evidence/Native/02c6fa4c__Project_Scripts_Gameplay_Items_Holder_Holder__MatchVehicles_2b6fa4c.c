/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MatchVehicles
void _Project_Scripts_Gameplay_Items_Holder_Holder__MatchVehicles (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$MatchVehicles
   void _Project_Scripts_Gameplay_Items_Holder_Holder__MatchVehicles
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__MatchVehicles_2b6fa4c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646ed10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646ed10 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if (lVar2 != 0) {
                    /* try { // try from 02c6faac to 02d6fb2b has its CatchHandler @ 02c70dbc */
                    /* WARNING: Could not recover jumptable at 0x02c6fac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),param_2,param_1,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
  return;
}

