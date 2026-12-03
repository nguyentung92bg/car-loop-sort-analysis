/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$DecreaseDurability
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__DecreaseDurability (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$DecreaseDurability
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__DecreaseDurability
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, int32_t
   amount, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__DecreaseDurability_28e8f18
               (long *param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  
  if (0 < *(int *)((long)param_1 + 0x44)) {
    uVar1 = *(int *)((long)param_1 + 0x44) - param_2;
    _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__SetDurability_28e8bd8
              (param_1,uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
    lVar3 = *param_1;
    if (*(int *)((long)param_1 + 0x44) == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x1c8);
      uVar2 = *(undefined8 *)(lVar3 + 0x1d0);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x1b8);
      uVar2 = *(undefined8 *)(lVar3 + 0x1c0);
    }
                    /* WARNING: Could not recover jumptable at 0x029e8f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar2);
    return;
  }
  return;
}

