/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$SetBoardPlayers
void _Project_Scripts_Backend_Models_Tourney__SetBoardPlayers (_Project_Scripts_Backend_Models_Tourney_o* __this, System_Collections_Generic_List_BoardPlayer__o* players, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$SetBoardPlayers
   void _Project_Scripts_Backend_Models_Tourney__SetBoardPlayers
   (_Project_Scripts_Backend_Models_Tourney_o* __this,
   System_Collections_Generic_List_BoardPlayer__o* players, const MethodInfo* method); */

void _Project_Scripts_Backend_Models_Tourney__SetBoardPlayers_2ce5008
               (long param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)(param_1 + 0x28);
  *puVar2 = param_2;
  thunk_FUN_028d9024(puVar2);
  lVar1 = *(long *)(param_1 + 0x40);
  if (lVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02de5038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),*puVar2,*(undefined8 *)(lVar1 + 0x28))
    ;
    return;
  }
  return;
}

