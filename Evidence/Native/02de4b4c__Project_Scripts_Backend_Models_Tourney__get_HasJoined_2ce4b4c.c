/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$get_HasJoined
bool _Project_Scripts_Backend_Models_Tourney__get_HasJoined (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.Tourney$$get_HasJoined
   bool _Project_Scripts_Backend_Models_Tourney__get_HasJoined
   (_Project_Scripts_Backend_Models_Tourney_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Models_Tourney__get_HasJoined_2ce4b4c(long param_1)

{
  if (*(long *)(param_1 + 0x18) != 0) {
    return *(char *)(*(long *)(param_1 + 0x18) + 0x20) != '\0';
  }
  return false;
}

