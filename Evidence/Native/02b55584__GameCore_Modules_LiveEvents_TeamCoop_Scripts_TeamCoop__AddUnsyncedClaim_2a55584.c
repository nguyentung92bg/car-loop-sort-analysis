/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$AddUnsyncedClaim
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AddUnsyncedClaim (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t rewardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$AddUnsyncedClaim
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AddUnsyncedClaim
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, int32_t rewardID, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AddUnsyncedClaim_2a55584
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646e3d5 & 1) == 0) {
                    /* try { // try from 02b555a0 to 02c5569b has its CatchHandler @ 02b55368 */
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_06071ca8);
    bRam000000000646e3d5 = 1;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x78), lVar2 != 0)) {
    uVar3 = System_Collections_Generic_List_int___Contains_358b8b4
                      (lVar2,param_2,*(undefined8 *)PTR_DAT_06071ca8);
    if ((uVar3 & 1) != 0) {
      return;
    }
    if ((*(long *)(param_1 + 0x20) != 0) &&
       (lVar2 = *(long *)(*(long *)(param_1 + 0x20) + 0x78), lVar2 != 0)) {
      lVar4 = *(long *)(lVar2 + 0x10);
      lVar5 = *(long *)PTR_DAT_0606f920;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(lVar2 + 0x18);
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)(lVar2 + 0x18) = uVar1 + 1;
          *(undefined4 *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) = param_2;
          return;
        }
        uVar1 = *(uint *)(lVar2 + 0x18);
        System_Collections_Generic_List_int___EnsureCapacity_358baec
                  (lVar2,uVar1 + 1,
                   *(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70)
                                        + 0x20) + 0xc0) + 0x78));
        lVar4 = *(long *)(lVar2 + 0x10);
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        if (lVar4 != 0) {
          if (*(uint *)(lVar4 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          *(undefined4 *)(lVar4 + (long)(int)uVar1 * 4 + 0x20) = param_2;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b55408 with catch @ 02b5566c
                        */
  FUN_028c284c();
}

