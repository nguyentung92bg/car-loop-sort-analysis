/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$get_BoardPlayersExist
bool _Project_Scripts_Backend_Models_Tourney__get_BoardPlayersExist (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$get_BoardPlayersExist
   bool _Project_Scripts_Backend_Models_Tourney__get_BoardPlayersExist
   (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Models_Tourney__get_BoardPlayersExist_2ce4b6c(long param_1)

{
  bool bVar1;
  
  if ((bRam000000000646f9dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080278);
    bRam000000000646f9dc = 1;
  }
  if (*(long *)(param_1 + 0x28) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = 0 < *(int *)(*(long *)(param_1 + 0x28) + 0x18);
  }
                    /* try { // try from 02de4bb8 to 02ee4bdb has its CatchHandler @ 02de4fa4 */
  return bVar1;
}

