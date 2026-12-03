/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_HasPendingKickMessage
bool _Project_Scripts_Backend_Services_TeamService__get_HasPendingKickMessage (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_HasPendingKickMessage
   bool _Project_Scripts_Backend_Services_TeamService__get_HasPendingKickMessage
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_HasPendingKickMessage_2cc6dd0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02dc6de4 to 02ec6de7 has its CatchHandler @ 02dc6e08 */
                    /* try { // try from 02dc6de8 to 02ec6deb has its CatchHandler @ 02dc6e00 */
  if ((bRam000000000646f90c & 1) == 0) {
                    /* try { // try from 02dc6dec to 02ec6def has its CatchHandler @ 02dc6dfc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6db0 with catch @ 02dc6df0
                       try { // try from 02dc6df0 to 02ec6e1f has its CatchHandler @ 02dc6cac */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6d5c with catch @ 02dc6df4
                        */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6d34 with catch @ 02dc6df8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6dec with catch @ 02dc6dfc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6de8 with catch @ 02dc6e00
                        */
    FUN_028c25b8(PTR_DAT_060886f0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6dc8 with catch @ 02dc6e04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6de4 with catch @ 02dc6e08
                        */
    bRam000000000646f90c = 1;
  }
  puVar2 = PTR_DAT_060886f0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02dc6d80 with catch @ 02dc6e0c
                        */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02dc6e20 to 02ec6e23 has its CatchHandler @ 02dc6e50 */
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02dc6e24 to 02ec6e6f has its CatchHandler @ 02dc6cac */
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam000000000646face & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,0,0);
    bRam000000000646face = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar4,0,0);
  return iVar3 != 0;
}

