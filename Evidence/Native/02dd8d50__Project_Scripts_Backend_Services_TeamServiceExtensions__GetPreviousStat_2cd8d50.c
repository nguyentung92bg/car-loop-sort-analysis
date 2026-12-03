/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPreviousStat
int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousStat (ElephantSocial_Team_Team_o* team, System_String_o* statID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetPreviousStat
   int64_t _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousStat
   (ElephantSocial_Team_Team_o* team, System_String_o* statID, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_TeamServiceExtensions__GetPreviousStat_2cd8d50
          (long param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  uVar2 = 0;
  if ((uVar1 & 1) != 0) {
    return 0;
  }
  if ((param_1 != 0) && (lVar3 = *(long *)(param_1 + 0x58), lVar3 != 0)) {
    uVar4 = 0;
    do {
      lVar3 = *(long *)(lVar3 + 0x10);
      if (lVar3 == 0) break;
      if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar4) {
        return 0;
      }
      if (*(uint *)(lVar3 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854(uVar2);
      }
      lVar3 = *(long *)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
      if (lVar3 == 0) break;
      uVar2 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar3 + 0x10),param_2,0);
      if ((uVar2 & 1) != 0) {
        return *(undefined8 *)(lVar3 + 0x28);
      }
      lVar3 = *(long *)(param_1 + 0x58);
      uVar4 = uVar4 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

